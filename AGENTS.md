# Project Notes

## Структура
- `archives/` — 5 официальных архивов прошивок (`01_…BYK1`..`05_…DZK3`). Каждый содержит `01_controller_fw/`, `02_kernel_driver/`, `04_vendor_hal_init/`, `INDEX.md`.
- `versions/` — распакованные файлы по сборкам (плоско). Регенерация: `unzip -o -j archives/<архив> <путь внутри> -d versions/<папка>`.

## Ключевые факты
- `hx83108d_xx_hkc_firmware.bin` SHA-256: BYK1/CZF6/CZI1 = `5c4bc68d…` (эпоха 1), DZJ5/DZK3 = `0cc1c594…` (эпоха 2).
- `hx83108d_xx_hkc_mpfw.bin` и `hx83108d_xx_hkc_criteria.csv` идентичны во всех 5 сборках.
- `hxchipset_hs07.ko`: CZI1 = 556920 Б, DZJ5/DZK3 = 554960 Б.
- Файл анализа: `FIRMWARE_ANALYSIS.md` (не `Firmware_Analysis.md`).
