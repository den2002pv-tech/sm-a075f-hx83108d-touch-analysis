# Bug Report: Touch Regression & Dead High-Sensitivity Path on Samsung Galaxy A07 4G (`SM-A075F`, Himax `HX83108D`)

## 1. Device & Firmware Summary

- **Model / SoC:** Samsung Galaxy A07 4G (`SM-A075F`), MediaTek `MT6789`
- **Display / Touch Panel:** HKC `18×32` (`720×1600` @ 90 Hz), TDDI IC **Himax `HX83108D`**
- **Controller Firmware Files:** `hx83108d_xx_hkc_firmware.bin` (`131,072 B`), `hx83108d_xx_hkc_mpfw.bin` (`131,072 B`), `hx83108d_xx_hkc_criteria.csv` (`17,194 B`, `HKC_V062`)

Byte-for-byte comparison across 5 official builds shows `mpfw.bin` and `criteria.csv` never changed, while `hx83108d_xx_hkc_firmware.bin` changed **exactly once** (`43,045` bytes diff) starting in `DZJ5`:

| Build | Epoch | `hx83108d_xx_hkc_firmware.bin` SHA-256 | Ghidra / ITB |
|---|---|---|---|
| `A075FXXU1BYK1` | Epoch 1 (pre-regression) | `5c4bc68d2311075ef672ffea36baa53656942bf29be2e0450033d5f0883317d3` | 224 function bodies, ITB `0xACCC..0xB4CC` |
| `A075FXXS6CZF6` | Epoch 1 (identical) | `5c4bc68d2311075ef672ffea36baa53656942bf29be2e0450033d5f0883317d3` | 224 function bodies, ITB `0xACCC..0xB4CC` |
| `A075FXXS7CZI1` | Epoch 1 (identical) | `5c4bc68d2311075ef672ffea36baa53656942bf29be2e0450033d5f0883317d3` | 224 function bodies, ITB `0xACCC..0xB4CC` |
| `A075FXXU7DZJ5` | **Epoch 2 (regression)** | `0cc1c59408b5344ed703006f5b5eabf81581d8928fe1993854be78917868152b` | 224 function bodies, ITB `0xAF48..0xB748` |
| `A075FXXS7DZK3` | **Epoch 2 (identical)** | `0cc1c59408b5344ed703006f5b5eabf81581d8928fe1993854be78917868152b` | 224 function bodies, ITB `0xAF48..0xB748` |

The C decompilations for `CZI1` and `DZJ5` each contain 224 function bodies. ITB is `0xACCC..0xB4CC` for `BYK1`/`CZF6`/`CZI1` and `0xAF48..0xB748` for `DZJ5`/`DZK3`.

---

## 2. Symptoms & Trigger-Based Reproduction on `DZK3`

While the internal noise/matrix trigger is inactive, touch works normally. Toggling the screen off/on while holding a finger on the display with micro-movements is not a normal user scenario; it is an artificial way to force the trigger, because the controller re-samples the matrix baseline on wake and catches a delta spike. In ordinary use, charger interference, heating, or weak grounding can lead to the same state.

When the trigger is active on `DZK3` (verified with Android `Pointer Location`):

1. **In hand:** Center touches work, but swipes starting from the side edge skip the initial segment and register late.
2. **On table (ungrounded, no cable):** Both edges and center drop/skip touches.
3. **On table with a shielded USB-C cable (even unplugged at the other end):** **Center touches fully recover**, whereas **edge-started touches do NOT recover**.
4. **Wired headphones:** Weak intermediate improvement in the center only.
5. **Swipe started in center toward edge:** Reaches the edge cleanly without dropping.

---

## 3. Root Cause in `HX83108D` Controller Firmware (`DZJ5 / DZK3`)

*(RAM function addresses from Ghidra NDS32 decompilation of `hx83108d_xx_hkc_firmware_all_decompiled.c`.)*

1. **Forced Candidate Thresholds `450` and `600` (`FUN_ram_00002b98` → `FUN_ram_00002b94`):**
   - Absent in `BYK1..CZI1`.
   - In `DZJ5/DZK3`, `FUN_ram_00002b94` forces minimum threshold **`450`** (`0x1c2`) when `*(short *)(gp - 0x71a) == 1`, and **`600`** when `*(char *)(gp - 1999) != '\0'`.
   - Any unconfirmed candidate with `*(uint *)(iVar7 + 8) >> 1 < uVar4` is dropped (`0xffff` in `DAT_ram_500018ac` / `DAT_ram_500018b0`).
   - **Why center-to-edge swipes still work:** Confirmed slots (`uVar4 == 0xff`) bypass the threshold check in `FUN_ram_00002b94`, explaining the `DOWN` vs `MOVE` asymmetry.

2. **72-Channel Noise Trigger (`FUN_ram_0000760a` → `FUN_ram_00007794`, `730 → 938 B`):**
   - Accumulates `0x48` (72) channels from `0x500040a4`, shifts per `0x125c6` (`>> 3`), clamps to `0x7fff`.
   - Compares against new threshold pairs written to `Ram5000501c` / `Ram5000501e`: `2000 / 3000` (`gp - 0x742 == 1`) or `3200 / 4200` (`0xc80 / 0x1068`).
   - Latches `gp - 0x71a = 1` (enabling the `450` threshold) and sets hold counter `gp - 0x7b2 = 100` cycles. In `FUN_ram_00007794`, the counter decrements by `1` when noise falls below threshold. The `gp - 0x71a` flag resets either on a full state reset (for example, screen off/on) or when the reverse quiet-background condition is met and the baseline is recalculated by `FUN_ram_0000777c`.

3. **`600`-Threshold Timer Branch (`FUN_ram_00003320` + `FUN_ram_00007394`):**
   - New function `FUN_ram_00003320` (`186 B`) sets `gp - 0x7c4 = 1` from matrix conditions, and expanded `FUN_ram_00007394` (`148 → 532 B`) manages the `gp - 1999` timer that switches `FUN_ram_00002b94` to threshold `600`. `FUN_ram_00007394` also decrements this timer when exit conditions are met, or resets it when the state restarts. When interference/noise disappears, the controller returns to normal on its own; if it persists (for example, on an ungrounded table), the trigger keeps re-arming.

4. **Additional Code & Parameter Table Changes (`0x10000..0x20000`):**
   - `FUN_ram_00004522` → `FUN_ram_000045f4` (`* 3` scaling when `gp - 0x7b7 == 1`), `FUN_ram_000079e2` → `FUN_ram_00007c3a` (`200`), and `67 / 65,536` changed parameter bytes (`0x1243b`, `0x12500`, `0x1252b: 0x00 → 0x11`, `0x125d2: 100 → 200`, `0x139b0..0x139bd: 0x00 → 0x1f`, 6 updated CRCs).
   - *Note:* Existing lower-corner rejection (`FUN_ram_00001838` / `0x1836`) and the narrow `<= 50 px` edge filter (`0x164e`/`0x164c`) are unchanged since `BYK1` and unrelated to this regression.

---

## 4. Why "Touch Sensitivity" / `HSEN` (`SIP`) Does Not Work on `DZK3`

- **Controller Firmware (`DZJ5/DZK3`):** Register `0x50007f14` / `0x10007f14` (`HSEN`) has **0 references** in `hx83108d_xx_hkc_firmware_all_decompiled.c`.
- **Kernel Driver (`hxchipset_hs07.ko`, `554,960 B`):** `himax_mcu_set_HSEN_enable` (`0x115b0`) is only assigned to `hx_s_core_fp + 0xc8` and has **0 callers** across the module; `himax_mcu_resend_cmd_func` skips `+0xc8`, and there is no `glove_mode` `sec_cmd` handler or `/proc` HSEN node.
- **Android / HAL (`DZK3` `dumpstate.txt`):** Toggling Touch Sensitivity in One UI only updates `auto_adjust_touch` (`1`) and `GLOVE: 1` in `SemInputDeviceManagerService`. Calls to `SemInputCommandService.setPropertyAllTouch` (`SIP,1`, `SIP,0`) fail with `retDefault=-5` (`EIO`) and `retExtra=-2` (`ENOENT`), and `InputReader` remains `Glove mode enabled: false`.

---

## 5. Requested Fix

1. Re-tune or remove the forced `450` / `600` candidate rejection thresholds in `FUN_ram_00002b94` and the aggressive trigger latching in `FUN_ram_00007794` / `FUN_ram_00003320` / `FUN_ram_00007394` so edge-started touches and ungrounded center touches are not dropped (restoring `BYK1..CZI1` touch acquisition behavior).
2. Either implement `HSEN` (`0x50007f14`) / `glove_mode` end-to-end in `HX83108D` firmware and `hxchipset_hs07.ko`, or avoid exposing a non-functional Touch Sensitivity toggle to the controller.
