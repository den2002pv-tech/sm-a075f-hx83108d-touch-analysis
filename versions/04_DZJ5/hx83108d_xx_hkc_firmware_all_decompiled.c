/* =================================================
 * FUN_ram_00000728 @ 0x00000728
 * ================================================= */

void FUN_ram_00000728(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_a1;
  uint extraout_a2;
  int unaff_gp;
  
  ex9(0x12);
  FUN_ram_0000a990(&UNK_ram_50006500,0);
  ex9(0x12);
  FUN_ram_0000a990(&UNK_ram_50002510,0);
  ex9(0x12);
  uVar1 = FUN_ram_0000a990(unaff_gp + 0x3b0,0);
  ex9(5);
  ex9(0x73);
  ex9(0x12);
  FUN_ram_0000a990(uVar1,0);
  *(undefined4 *)(unaff_gp + -0x654) = 0;
  uVar2 = *(uint *)(unaff_gp + -0x65c);
  if (((uVar2 == 6) || (uVar2 == 1)) || (uVar2 == 8)) {
    ex9(0x3b);
    ex9(0x7c);
    ex9(99);
    FUN_ram_0000a9b2(uVar2,extraout_a1 | 0xf68,extraout_a2 | 0x88);
  }
  uVar2 = *(uint *)(unaff_gp + -0x65c);
  if ((uVar2 == 6) || (uVar2 == 8)) {
    ex9(0x28);
    FUN_ram_0000a990(uVar2 | 0xff8,0,0x90);
  }
  return;
}



/* =================================================
 * FUN_ram_000007a6 @ 0x000007a6
 * ================================================= */

uint FUN_ram_000007a6(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  uint extraout_a3;
  uint extraout_a3_00;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint unaff_s1;
  int iVar17;
  short *psVar18;
  uint uVar19;
  int unaff_gp;
  
  ex9(0xe6);
  bVar1 = *(byte *)(unaff_gp + -0x192);
  if (param_2 == 1) {
    bVar1 = *(byte *)(unaff_gp + -0x193);
  }
  iVar15 = *(int *)(unaff_gp + -0x65c);
  if (iVar15 != 8) {
    iVar16 = 1;
    if (iVar15 == 1) goto LAB_ram_000007d4;
    if (iVar15 != 6) {
      iVar16 = 8;
      goto LAB_ram_000007d4;
    }
  }
  iVar16 = 1;
LAB_ram_000007d4:
  if (*(uint *)(unaff_gp + -0x654) <
      (uint)*(byte *)(unaff_gp + -0x7af) + (uint)*(byte *)(unaff_gp + -0x7c8)) {
    *(undefined1 *)(unaff_gp + -0x5b0) = 0;
    if (*(int *)(unaff_gp + -0x654) == 0) {
      ex9(5);
      ex9(0x73);
      ex9(0x12);
      FUN_ram_0000a990();
      param_4 = extraout_a3;
    }
    bVar6 = false;
    if (*(uint *)(unaff_gp + -0x654) < (uint)*(byte *)(unaff_gp + -0x7c8)) {
      uVar8 = *(uint *)(unaff_gp + -0x648);
      iVar15 = FUN_ram_00006c76(*(undefined1 *)(unaff_gp + -0x1bd));
      iVar9 = FUN_ram_00006c6c(*(undefined1 *)(unaff_gp + -499));
      iVar17 = 0;
      ex9(0x3b);
      unaff_s1 = (uint)*(byte *)(unaff_gp + -0x195) * (iVar9 + iVar15) & 0xffff;
      psVar18 = (short *)&DAT_ram_50001c10;
      bVar6 = false;
      do {
        sVar7 = *(short *)(&UNK_ram_50002e10 + iVar17) - *(short *)(uVar8 + iVar17);
        iVar10 = (int)sVar7;
        param_4 = uVar8;
        if (iVar10 < 1) {
          if (((iVar10 == 0) || (iVar10 = -iVar10, (int)unaff_s1 <= iVar10)) ||
             (iVar10 = FUN_ram_00001268(), param_4 = extraout_a3_00, iVar10 != 0))
          goto LAB_ram_00000868;
LAB_ram_0000086c:
          *psVar18 = sVar7 + *psVar18;
        }
        else {
          if (iVar10 < (int)unaff_s1) goto LAB_ram_0000086c;
LAB_ram_00000868:
          ex9(0x6f);
          if (iVar10 == 0) goto LAB_ram_0000086c;
        }
        sVar7 = *psVar18;
        psVar18 = psVar18 + 1;
        if (56000 < (ushort)(sVar7 + 28000U)) {
          bVar6 = true;
        }
        iVar17 = iVar17 + 2;
      } while (iVar17 != iVar16 * (iVar9 + iVar15));
    }
    *(int *)(unaff_gp + -0x654) = *(int *)(unaff_gp + -0x654) + 1;
    if (bVar6) {
      iVar15 = 0;
      iVar9 = *(int *)(unaff_gp + -0x648);
      ex9(0x21);
      unaff_s1 = 0;
      do {
        psVar18 = (short *)(iVar9 + iVar15 * 2);
        ex9(0x5a);
        *psVar18 = (short)*(undefined4 *)(unaff_gp + -0x654) + *psVar18;
        *(undefined2 *)((param_4 | 0xc10) + iVar15 * 2) = 0;
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar16 * 0x48);
      *(undefined4 *)(unaff_gp + -0x654) = 0;
    }
  }
  bVar2 = *(byte *)(unaff_gp + -0x7c8);
  uVar8 = (uint)*(byte *)(unaff_gp + -0x7af) + (uint)bVar2;
  if (uVar8 <= *(uint *)(unaff_gp + -0x654)) {
    iVar15 = *(byte *)(unaff_gp + -0x5b0) + 1;
    iVar9 = 0;
    *(char *)(unaff_gp + -0x5b0) = (char)iVar15;
    *(undefined4 *)(unaff_gp + -0x654) = 0;
    iVar17 = *(int *)(unaff_gp + -0x648);
    uVar14 = (uint)*(byte *)(unaff_gp + -0x7a9);
    ex9(0x61);
    bVar3 = *(byte *)(unaff_gp + -0x795);
    uVar19 = (uint)bVar3 + iVar15;
    ex9(0x3b);
    bVar6 = false;
    ex9(0xba);
    ex9(0x14d);
    ex9(0x126);
    do {
      puVar12 = (ushort *)(iVar17 + iVar9);
      uVar11 = (int)*(short *)((unaff_s1 | 0xc10) + iVar9) / (int)(uint)bVar2 + (uint)*puVar12;
      uVar8 = uVar11 & 0xffff;
      *puVar12 = (ushort)uVar11;
      ex9(0x6f);
      *(undefined2 *)((unaff_s1 | 0xc10) + iVar9) = 0;
      if (uVar8 == 0) {
        puVar13 = (ushort *)(iVar9 + iVar16);
        if (*puVar13 < *puVar12) {
          uVar4 = *puVar12;
          uVar5 = *puVar13;
        }
        else {
          uVar4 = *puVar13;
          uVar5 = *puVar12;
        }
        uVar8 = (uint)uVar4 - (uint)uVar5;
        if ((int)((uint)bVar1 << 1) < (int)uVar8) {
          uVar8 = uVar14 - 1;
          if ((*(byte *)(unaff_gp + -0x7a0) == uVar8) && (ex9(0xcd), (int)uVar8 < (int)uVar19)) {
            uVar8 = (uint)*(byte *)(unaff_gp + -0x194);
            uVar14 = (uVar19 & 0xff) + bVar3 * uVar8 & 0xff;
          }
          else {
            ex9(0xcd);
            if ((int)uVar19 < (int)uVar8) {
              bVar6 = true;
            }
          }
        }
      }
      iVar9 = iVar9 + 2;
    } while (iVar9 != iVar16 * iVar15);
    *(char *)(unaff_gp + -0x7a9) = (char)uVar14;
    if (!bVar6) {
      ex9(0x61);
      uVar8 = uVar8 + *(byte *)(unaff_gp + -0x795);
      if ((int)uVar8 < (int)(uint)*(byte *)(unaff_gp + -0x7a0)) {
        uVar8 = uVar8 + (uint)*(byte *)(unaff_gp + -0x795) * (uint)*(byte *)(unaff_gp + -0x194) &
                0xff;
        ex9(0x11b);
      }
    }
    if ((*(int *)(unaff_gp + -0x65c) == 0) &&
       (uVar14 = (uint)*(byte *)(unaff_gp + -300), uVar14 != 0)) {
      uVar8 = (uint)*(byte *)(unaff_gp + -0x7da);
      if (uVar8 < uVar14) {
        if (((*(char *)(unaff_gp + -0x1f9) < '\0') &&
            (ex9(0x108), *(uint *)(unaff_gp + -0x5bc) <= uVar14)) &&
           (ex9(0xeb), *(uint *)(unaff_gp + -0x5c0) <= uVar14)) {
          uVar8 = uVar8 + 1;
          *(char *)(unaff_gp + -0x7da) = (char)uVar8;
        }
      }
      else {
        uVar8 = 1;
        *(undefined4 *)(unaff_gp + -0x674) = 1;
        *(undefined1 *)(unaff_gp + -0x7da) = 0;
      }
    }
  }
  return uVar8;
}



/* =================================================
 * FUN_ram_000009f6 @ 0x000009f6
 * ================================================= */

void FUN_ram_000009f6(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int unaff_gp;
  
  bVar1 = *(byte *)(unaff_gp + -0x192);
  ex9(0x17);
  if (param_1 == 1) {
    bVar1 = *(byte *)(unaff_gp + -0x193);
  }
  uVar4 = (uint)bVar1;
  ex9(0xcd);
  bVar1 = *(byte *)(unaff_gp + -0x771);
  if (param_1 < bVar1) {
    ex9(0x102);
    if ((param_1 == 1) && (param_1 = bVar1 - 1, *(byte *)(unaff_gp + -0x7a0) == param_1)) {
      iVar6 = 0;
      do {
        puVar5 = (ushort *)(*(int *)(unaff_gp + -0x648) + iVar6);
        puVar7 = (ushort *)(&UNK_ram_50002e10 + iVar6);
        if (*puVar7 < *puVar5) {
          uVar2 = *puVar5;
          uVar3 = *puVar7;
        }
        else {
          uVar2 = *puVar7;
          uVar3 = *puVar5;
        }
        param_1 = (uint)uVar2 - (uint)uVar3;
        if ((int)uVar4 < (int)param_1) {
          param_1 = 0;
          *(undefined1 *)(unaff_gp + -0x7c6) = 0;
          break;
        }
        iVar6 = iVar6 + 2;
      } while (iVar6 != 0x480);
      ex9(0x102);
      if (param_1 == 1) {
        *(byte *)(unaff_gp + -0x7a9) = bVar1;
        return;
      }
    }
    ex9(0x102);
    if ((param_1 == 0) && (ex9(0x92), uVar4 < 9)) {
      uVar4 = 1 << (uVar4 & 0x1f);
      if ((uVar4 & 0x142) == 0) {
        if ((uVar4 & 0x85) == 0) {
          return;
        }
        uVar4 = 0x480;
      }
      else {
        ex9(0x3b);
      }
      FUN_ram_0000a9b2(uVar4,*(int *)(unaff_gp + -0x648),&UNK_ram_50002e10);
    }
  }
  else {
    FUN_ram_000007a6();
  }
  return;
}



/* =================================================
 * FUN_ram_00000afc @ 0x00000afc
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00000b66) */
/* WARNING: Removing unreachable block (ram,0x00000b6e) */
/* WARNING: Removing unreachable block (ram,0x00000b88) */
/* WARNING: Removing unreachable block (ram,0x00000b82) */
/* WARNING: Removing unreachable block (ram,0x00000b8c) */

char FUN_ram_00000afc(void)

{
  char cVar1;
  int iVar2;
  int unaff_gp;
  
  if (*(byte *)(unaff_gp + -0x7a0) < *(byte *)(unaff_gp + -0x7a9)) {
    ex9(0x10c);
    iVar2 = FUN_ram_000091fe(0);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_00006c5e();
    }
    else {
      iVar2 = FUN_ram_00006c5e();
    }
    if (iVar2 == 1) {
      ex9(0xb0);
    }
    ex9(9);
    ex9(0x13f);
    cVar1 = '\0';
  }
  else {
    ex9(0x10c);
    ex9(0x150);
    ex9(0x13f);
    cVar1 = '\n';
  }
  ex9(9);
  *(char *)(unaff_gp + -0x7af) = cVar1;
  ex9(0x6f);
  if (cVar1 == '\0') {
    FUN_ram_000009f6();
    cVar1 = *(char *)(unaff_gp + -0x769) + '\x01';
    ex9(0xf9);
  }
  else {
    FUN_ram_00000728(1);
    *(undefined1 *)(unaff_gp + -0x7c6) = 1;
    *(undefined1 *)(unaff_gp + -0x771) = 2;
    ex9(0xd);
    ex9(0xf9);
    cVar1 = *(char *)(unaff_gp + -0x7ab) + '\x01';
    *(char *)(unaff_gp + -0x7ab) = cVar1;
  }
  ex9(0xcd);
  ex9(0x11b);
  return cVar1 + '\x01';
}



/* =================================================
 * FUN_ram_00000bb8 @ 0x00000bb8
 * ================================================= */

undefined4 FUN_ram_00000bb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int unaff_s0;
  int iVar4;
  int unaff_gp;
  
  iVar4 = *(int *)(unaff_gp + -0x648);
  iVar3 = 0;
  ex9(0x14d);
  ex9(0x126);
  ex9(0x12);
  do {
    puVar2 = (ushort *)(iVar4 + iVar3);
    puVar1 = (ushort *)(iVar3 + unaff_s0);
    iVar3 = iVar3 + 2;
    *puVar2 = (ushort)((int)((uint)*puVar1 + (uint)*puVar2 * 3) >> 2);
  } while (iVar3 != param_3);
  ex9(0x14c);
  return 3;
}



/* =================================================
 * FUN_ram_00000be4 @ 0x00000be4
 * ================================================= */

void FUN_ram_00000be4(void)

{
  int iVar1;
  bool bVar2;
  int unaff_gp;
  
  iVar1 = *(int *)(unaff_gp + -0x65c);
  if (((iVar1 == 8) || (iVar1 == 1)) || (iVar1 == 6)) {
    ex9(5);
    ex9(0x3c);
    *(bool *)(unaff_gp + -0x792) = iVar1 == 0;
  }
  else {
    bVar2 = false;
    if (*(int *)(unaff_gp + -0x670) == 0) {
      if (*(char *)(unaff_gp + -0x770) == '\0') {
        bVar2 = false;
        if (*(char *)(unaff_gp + -0x78e) == '\0') {
          bVar2 = *(short *)(unaff_gp + -0x6d2) == 0;
        }
      }
      else {
        bVar2 = false;
      }
    }
    *(bool *)(unaff_gp + -0x792) = bVar2;
    iVar1 = 0;
    *(undefined1 *)(unaff_gp + -0x78e) = 0;
  }
  ex9(0x1f);
  ex9(0x40);
  if (((iVar1 == 0) || (*(char *)(unaff_gp + -0x792) == '\0')) || (*(int *)(unaff_gp + -0x674) == 2)
     ) {
    iVar1 = *(ushort *)(unaff_gp + -0x6e4) + 1;
    *(short *)(unaff_gp + -0x6e4) = (short)iVar1;
    *(undefined4 *)(unaff_gp + -0x654) = 0;
    ex9(5);
    ex9(0x73);
    ex9(0x12);
    FUN_ram_0000a990(iVar1,0);
    if (*(int *)(unaff_gp + -0x674) == 2) {
      FUN_ram_00000bb8();
    }
    else {
      *(undefined1 *)(unaff_gp + -0x7da) = 0;
    }
  }
  else {
    FUN_ram_000007a6();
    *(undefined1 *)(unaff_gp + -0x7ca) = 0;
    ex9(0x5c);
    *(undefined2 *)(unaff_gp + -0x6e4) = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_00000c7c @ 0x00000c7c
 * ================================================= */

void FUN_ram_00000c7c(void)

{
  ex9(0x6f);
  return;
}



/* =================================================
 * FUN_ram_00000c80 @ 0x00000c80
 * ================================================= */

undefined1 FUN_ram_00000c80(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x5b0);
}



/* =================================================
 * FUN_ram_00000c86 @ 0x00000c86
 * ================================================= */

void FUN_ram_00000c86(void)

{
  bool bVar1;
  int iVar2;
  int unaff_gp;
  
  bVar1 = false;
  while (*(char *)(unaff_gp + -0x7c2) == '\0') {
    FUN_ram_0000a536();
    FUN_ram_00007f2a();
    FUN_ram_00009a58();
    *(undefined1 *)(unaff_gp + -0x77b) = 0;
    FUN_ram_00007c00();
    FUN_ram_00000afc();
    iVar2 = FUN_ram_000091fe();
    if (iVar2 == 0) {
      ex9(0x11d);
      *(undefined2 *)(unaff_gp + -0x6ee) = 1;
    }
    else {
      ex9(0xa3);
      *(short *)(unaff_gp + -0x6fe) = (short)iVar2 + 1;
    }
    bVar1 = true;
  }
  if (!bVar1) {
    iVar2 = FUN_ram_000091fe();
    if (iVar2 != 0) {
      ex9(0xa3);
      *(short *)(unaff_gp + -0x6fe) = (short)iVar2 + 1;
      return;
    }
    ex9(0x11d);
    *(undefined2 *)(unaff_gp + -0x6ee) = 1;
  }
  return;
}



/* =================================================
 * FUN_ram_00000ce0 @ 0x00000ce0
 * ================================================= */

void FUN_ram_00000ce0(void)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x78e) = 1;
  return;
}



/* =================================================
 * FUN_ram_00000ce8 @ 0x00000ce8
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00000ce8(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;
  
  ex9(2);
  ex9(0x84);
  if ((int)(uint)*(ushort *)(unaff_gp + -0x6de) <= (int)(param_2 * (uint)*(byte *)(param_2 + 0x3f6))
     ) {
    return;
  }
  if (*(int *)(unaff_gp + -0x694) == 3) {
    ex9(2);
    *(short *)(unaff_gp + -0x6d8) = (short)((int)((uint)bRam00000400 * param_1) / 10);
    ex9(2);
    ex9(0xc2);
    ex9(0x6b);
    ex9(2);
    bVar1 = DAT_ram_00000402;
  }
  else {
    ex9(2);
    bVar1 = *(byte *)(*(int *)(unaff_gp + -0x694) + 0x3fa);
    if (*(short *)(unaff_gp + -0x742) == 1) {
      ex9(0x5a);
      iVar4 = 10;
      ex9(0x6e);
      ex9(0x96);
      goto LAB_ram_00000d6a;
    }
    ex9(0xc2);
    *(ushort *)(unaff_gp + -0x6d8) = (short)param_1 * (ushort)bVar1;
    ex9(2);
    ex9(0xc2);
    ex9(0x6b);
    ex9(2);
    bVar1 = *(byte *)(bVar1 + 0x3fc);
  }
  iVar4 = (int)(param_1 * (uint)bVar1) / 10;
LAB_ram_00000d6a:
  ex9(9);
  ex9(0x4e);
  ex9(0);
  uVar5 = (uint)*(byte *)(iVar4 + 0x401) * 10;
  if (*(ushort *)(unaff_gp + -0x6da) < uVar5) {
    ex9(0x4e);
  }
  if (*(ushort *)(unaff_gp + -0x6dc) < uVar5) {
    ex9(0x6b);
  }
  if (*(ushort *)(unaff_gp + -0x6d8) < uVar5) {
    ex9(0x6e);
  }
  ex9(2);
  bVar1 = *(byte *)(*(byte *)(iVar4 + 0x401) + 0x402);
  uVar3 = (ushort)bVar1 * 10;
  bVar2 = uVar3 < *(ushort *)(unaff_gp + -0x6da);
  if (*(short *)(unaff_gp + -0x742) == 1) {
    if (bVar2) {
      *(ushort *)(unaff_gp + -0x6da) = uVar3 + 0x32;
    }
    if (uVar3 < *(ushort *)(unaff_gp + -0x6dc)) {
      ex9(0x6b);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar2) {
    ex9(0x4e);
  }
  if (uVar3 < *(ushort *)(unaff_gp + -0x6dc)) {
    ex9(0x6b);
  }
  if (uVar3 < *(ushort *)(unaff_gp + -0x6d8)) {
    *(ushort *)(unaff_gp + -0x6d8) = (ushort)bVar1 * 10;
  }
  return;
}



/* =================================================
 * FUN_ram_00000df8 @ 0x00000df8
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00000df8(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int unaff_gp;
  
  ex9(0);
  ex9(0x14);
  param_1 = param_1 * (uint)*(byte *)(param_1 + 0x3f6);
  sVar5 = *(short *)(unaff_gp + -0x742);
  if ((int)(uint)*(ushort *)(unaff_gp + -0x6de) <= param_1) {
    if (sVar5 == 1) {
      ex9(5);
      ex9(0x30);
      ex9(9);
      ex9(0x27);
      ex9(0xca);
      ex9(0x4e);
      ex9(0x96);
      ex9(0x6e);
    }
    else {
      ex9(0xca);
      ex9(0x6e);
      ex9(0x96);
      ex9(0x4e);
    }
    ex9(0x28);
    ex9(0xe5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar3 = *(byte *)(unaff_gp + -0x618);
  ex9(0);
  bVar1 = *(byte *)(param_1 + 0x3f8);
  uVar6 = *(ushort *)(unaff_gp + -0x6d8);
  ex9(0);
  bVar2 = *(byte *)(param_1 + 0x3f9);
  uVar16 = bVar3 - 1;
  uVar7 = *(ushort *)(unaff_gp + -0x6dc);
  uVar8 = *(ushort *)(unaff_gp + -0x6da);
  sVar9 = *(short *)(unaff_gp + -0x702);
  ex9(5);
  ex9(0x30);
  uVar17 = *(byte *)(unaff_gp + -0x617) - 1;
  iVar13 = 1 - (uint)*(byte *)(unaff_gp + -0x617);
  cVar4 = *(char *)(unaff_gp + -0x770);
  uVar12 = 0;
  uVar18 = uVar16;
  do {
    if (uVar12 < uVar16) {
      uVar19 = uVar18;
    }
    else {
      uVar19 = uVar12 + (1 - (uint)bVar3);
    }
    puVar10 = (ushort *)(&UNK_ram_50000600 + uVar12 * 0x40);
    uVar11 = 0;
    uVar14 = uVar17;
    do {
      if (uVar11 < uVar17) {
        uVar15 = uVar14;
      }
      else {
        uVar15 = uVar11 + iVar13;
      }
      if (uVar15 + uVar19 < (uint)bVar1) {
        *puVar10 = uVar6;
      }
      else {
        if (uVar11 < uVar17) {
          uVar15 = uVar14;
        }
        else {
          uVar15 = uVar11 + iVar13;
        }
        if (uVar15 + uVar19 < (uint)bVar2 + (uint)bVar1) {
          *puVar10 = uVar7;
        }
        else {
          *puVar10 = uVar8;
        }
      }
      if ((uVar12 - 3 < 0xd) && (uVar11 < 5)) {
        if ((sVar9 == 0) && (sVar5 == 0)) {
          if (bVar2 < 0x7d1) {
            if ((cVar4 == '\0') && (*puVar10 < 0xfa)) {
              *puVar10 = 0xfa;
            }
          }
          else {
LAB_ram_00000ee0:
            *puVar10 = 0x15e;
          }
        }
        else if (*puVar10 < 0x15e) goto LAB_ram_00000ee0;
      }
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar11 != 0x20);
    uVar12 = uVar12 + 1;
    uVar18 = uVar18 - 1;
    if (uVar12 == 0x12) {
      return;
    }
  } while( true );
}



/* =================================================
 * FUN_ram_00000fb8 @ 0x00000fb8
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00000fb8(int param_1,uint param_2,ushort param_3,undefined4 param_4,ushort param_5,
                     uint param_6,ushort param_7)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int in_ta;
  uint uVar6;
  int unaff_gp;
  undefined2 local_1e;
  
  *(short *)(unaff_gp + -0x59a) = (short)param_2;
  *(short *)(unaff_gp + -0x59c) = (short)param_6;
  *(ushort *)(unaff_gp + -0x5ac) = param_3;
  local_1e = (undefined2)((uint)param_4 >> 0x10);
  *(undefined2 *)(unaff_gp + -0x5a6) = local_1e;
  *(ushort *)(unaff_gp + -0x5a4) = param_5;
  *(ushort *)(unaff_gp + -0x5a0) = param_7;
  sVar3 = *(short *)(unaff_gp + -0x742);
  ex9(0x35);
  bVar1 = *(byte *)(param_5 + 0x3f4);
  if (sVar3 == 1) {
    uVar5 = 0xd;
    uVar6 = 0x12;
  }
  else {
    bVar2 = DAT_ram_500073f3;
    uVar6 = (uint)bVar2;
    uVar5 = (uint)bVar1;
  }
  ex9(0x153);
  *(short *)(in_ta + 0xf68) = (short)uVar6;
  ex9(0x153);
  *(short *)(in_ta + 0xf6a) = (short)uVar5;
  ex9(0x35);
  bVar2 = *(byte *)(bVar1 + 0x3f6);
  if ((bVar1 < param_6) && (0x14 < param_7)) {
    ex9(0x51);
    sVar4 = (ushort)*(byte *)(param_7 + 0x3f5) * 10 + (ushort)bVar2 * 100;
LAB_ram_0000103a:
    *(short *)(unaff_gp + -0x6e0) = sVar4;
  }
  else if (*(short *)(unaff_gp + -0x6e0) != 0) {
    sVar4 = *(short *)(unaff_gp + -0x6e0) + -1;
    goto LAB_ram_0000103a;
  }
  if ((uVar6 < param_2) && (uVar5 < param_6)) {
    ex9(2);
    if (sVar3 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    ex9(0x84);
    *(ushort *)(unaff_gp + -0x6de) =
         (ushort)bVar2 * (short)param_2 + (ushort)*(byte *)(param_2 + 0x3f5) * 10 + 100;
    sVar3 = *(short *)(unaff_gp + -0x6de);
LAB_ram_00001070:
    if (sVar3 == 0) {
      ex9(0x113);
    }
  }
  else {
    if (param_2 < 0x29) {
      if (param_3 < 0x3c) {
LAB_ram_00001096:
        if (param_3 < 0x32) goto LAB_ram_000010cc;
        goto LAB_ram_0000109c;
      }
      if (param_6 != 0) goto LAB_ram_0000109c;
LAB_ram_000010ae:
      if (sVar3 == 1) {
LAB_ram_000010b2:
        ex9(2);
        sVar3 = (ushort)*(byte *)(param_2 + 0x3f5) * 10 + (ushort)bVar2 * 100;
        ex9(0x113);
        goto LAB_ram_00001070;
      }
    }
    else if (param_6 == 0) {
      if (0x13 < param_3) goto LAB_ram_000010b2;
    }
    else {
      if (param_3 < 0x3c) goto LAB_ram_00001096;
LAB_ram_0000109c:
      if (0x31 < param_6) {
        ex9(0x18);
        param_2 = (uint)*(ushort *)(param_2 + 0xc08);
        if (599 < param_2) goto LAB_ram_000010ae;
      }
    }
LAB_ram_000010cc:
    ex9(0xb9);
    if (param_1 != 0) {
      param_1 = param_1 + -1;
      *(short *)(unaff_gp + -0x6de) = (short)param_1;
    }
    ex9(0x14);
    if ((uint)*(ushort *)(unaff_gp + -0x6de) != (uint)bVar2 * param_1) goto LAB_ram_000010ea;
    param_1 = 0;
  }
  *(short *)(unaff_gp + -0x59e) = (short)param_1;
LAB_ram_000010ea:
  ex9(0x139);
  return;
}



/* =================================================
 * FUN_ram_000010ee @ 0x000010ee
 * ================================================= */

void FUN_ram_000010ee(void)

{
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + -0x6de) = 0;
  *(undefined2 *)(unaff_gp + -0x6e0) = 0;
  *(undefined2 *)(unaff_gp + -0x59a) = 0;
  *(undefined2 *)(unaff_gp + -0x59c) = 0;
  *(undefined2 *)(unaff_gp + -0x59e) = 0;
  *(undefined2 *)(unaff_gp + -0x5a0) = 0;
  ex9(0x6e);
  ex9(0x96);
  ex9(0x4e);
  ex9(0x28);
  ex9(0xe5);
  FUN_ram_0000a980(0,0x50,0x240);
  *(undefined1 *)(unaff_gp + -0x617) = 0xff;
  *(undefined1 *)(unaff_gp + -0x618) = 0xff;
  return;
}



/* =================================================
 * FUN_ram_0000112c @ 0x0000112c
 * ================================================= */

void FUN_ram_0000112c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined2 param_7)

{
  FUN_ram_00000fb8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* =================================================
 * FUN_ram_00001144 @ 0x00001144
 * ================================================= */

void FUN_ram_00001144(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int unaff_gp;
  
  uVar4 = (uint)*(ushort *)(unaff_gp + -0x6de);
  ex9(0);
  ex9(0x14);
  uVar2 = param_1 * (uint)*(byte *)(param_1 + 0x3f6);
  if ((int)uVar2 < (int)uVar4) {
    ex9(2);
    ex9(0xa6);
    if (uVar4 != uVar2) {
      uVar3 = uVar2 + 100;
      if (uVar4 != uVar3) {
        return;
      }
      ex9(200);
      uVar2 = 1;
      if (uVar3 != 1) {
        return;
      }
    }
    ex9(0);
    bVar5 = *(byte *)(uVar2 + 0x3f7) & 0x7f;
    if ((char)*(byte *)(uVar2 + 0x3f7) < '\0') {
      ex9(5);
      ex9(0);
      ex9(0x46);
      uVar2 = 0;
      ex9(0xba);
      for (; uVar2 < *(byte *)(unaff_gp + -0x18a); uVar2 = uVar2 + 1) {
      }
      ex9(0x5a);
      ex9(0xfe);
      *(undefined1 *)(unaff_gp + -0x618) = 9;
      return;
    }
    if (bVar5 < 0x20) {
      *(byte *)(unaff_gp + -0x617) = bVar5;
    }
    else {
      ex9(5);
      ex9(0xfe);
    }
    uVar1 = 9;
  }
  else {
    if (uVar4 != uVar2) {
      return;
    }
    uVar1 = 0xff;
    ex9(0xfe);
  }
  ex9(9);
  *(undefined1 *)(unaff_gp + -0x618) = uVar1;
  return;
}



/* =================================================
 * FUN_ram_00001244 @ 0x00001244
 * ================================================= */

void FUN_ram_00001244(void)

{
  ex9(0x28);
  ex9(0xe5);
  return;
}



/* =================================================
 * FUN_ram_0000124a @ 0x0000124a
 * ================================================= */

undefined4 FUN_ram_0000124a(int param_1,int param_2)

{
  ex9(2);
  ex9(0xb9);
  if ((int)((uint)*(byte *)(param_2 + 0x3f6) * 100) < param_1) {
    return 1;
  }
  if (param_1 == 0) {
    return 0;
  }
  return 2;
}



/* =================================================
 * FUN_ram_00001268 @ 0x00001268
 * ================================================= */

undefined2 FUN_ram_00001268(void)

{
  int unaff_gp;
  
  return *(undefined2 *)(unaff_gp + -0x6e0);
}



/* =================================================
 * FUN_ram_0000126e @ 0x0000126e
 * ================================================= */

void FUN_ram_0000126e(int param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  int unaff_gp;
  
  bVar1 = DAT_ram_500073f6;
  if ((ushort)((ushort)bVar1 * 100) < *(ushort *)(unaff_gp + -0x6de)) {
    if (param_1 == 2) {
      ex9(0);
      iVar2 = (uint)*param_2 + (uint)DAT_ram_00000406 * 0x10;
      *param_2 = (byte)iVar2;
      ex9(0);
      bVar1 = *(byte *)(iVar2 + 0x404);
    }
    else {
      ex9(0);
      iVar2 = (uint)*param_2 + (uint)*(byte *)(param_1 + 0x405) * 0x10;
      *param_2 = (byte)iVar2;
      ex9(0);
      bVar1 = *(byte *)(iVar2 + 0x405);
    }
    *param_3 = (bVar1 & 0xf) + *param_3;
  }
  return;
}



/* =================================================
 * FUN_ram_000012ba @ 0x000012ba
 * ================================================= */

void FUN_ram_000012ba(void)

{
  FUN_ram_0000126e();
  ex9(0x139);
  FUN_ram_00000ce8();
  FUN_ram_00000df8();
  return;
}



/* =================================================
 * FUN_ram_000012cc @ 0x000012cc
 * ================================================= */

void FUN_ram_000012cc(int param_1,uint param_2)

{
  uint uVar1;
  int unaff_gp;
  undefined2 local_58 [4];
  undefined2 local_50;
  ushort local_4e;
  ushort local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  ushort local_30;
  undefined2 local_28;
  
  local_58[0] = FUN_ram_0000a990(local_58,0,0x40);
  ex9(5);
  ex9(0x30);
  ex9(0xb9);
  local_58[1] = local_58[0];
  local_58[2] = *(undefined2 *)(unaff_gp + -0x59a);
  local_58[3] = *(undefined2 *)(unaff_gp + -0x59c);
  local_50 = *(undefined2 *)(unaff_gp + -0x5ac);
  local_4e = (ushort)*(byte *)(unaff_gp + -0x618);
  local_4c = (ushort)*(byte *)(unaff_gp + -0x617);
  local_4a = 0x2b67;
  local_48 = *(undefined2 *)(unaff_gp + -0x6d8);
  local_46 = *(undefined2 *)(unaff_gp + -0x6dc);
  local_44 = *(undefined2 *)(unaff_gp + -0x6da);
  ex9(0x139);
  local_42 = *(undefined2 *)(unaff_gp + -0x6da);
  local_3a = 0x8ae;
  local_38 = *(undefined2 *)(unaff_gp + -0x6e0);
  local_36 = *(undefined2 *)(unaff_gp + -0x5a0);
  local_34 = *(undefined2 *)(unaff_gp + -0x5a4);
  local_40 = 0x457;
  local_3e = 0x457;
  local_3c = 0x457;
  local_32 = 0x115c;
  local_30 = *(ushort *)(unaff_gp + -0x5a6);
  ex9(0x28);
  local_28 = *(undefined2 *)(*(ushort *)(unaff_gp + -0x5a6) + 0x846);
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    *(undefined2 *)(param_1 + uVar1 * 2) = local_58[uVar1];
  }
  return;
}



/* =================================================
 * FUN_ram_00001398 @ 0x00001398
 * ================================================= */

uint FUN_ram_00001398(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  ex9(0x35);
  bVar1 = *(byte *)(param_3 + 0x408) >> 1;
  uVar4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    return uVar4;
  }
  ex9(0x35);
  bVar1 = *(byte *)(uVar4 + 0x406);
  uVar4 = (uint)(bVar1 >> 4);
  if (uVar4 == 0) {
    return 0;
  }
  if (param_1 < uVar4) {
    uVar12 = 0;
  }
  else {
    uVar12 = param_1 - uVar4;
  }
  bVar2 = 0x12 - uVar4 <= param_1;
  if (bVar2) {
    uVar10 = 0x11;
  }
  else {
    uVar10 = param_1 + uVar4;
  }
  if (param_2 < uVar4) {
    uVar14 = 0;
  }
  else {
    uVar14 = param_2 - uVar4;
  }
  bVar3 = 0x20 - uVar4 <= param_2;
  if (bVar3) {
    uVar6 = 0x1f;
  }
  else {
    uVar6 = uVar4 + param_2;
  }
  uVar5 = 0;
  uVar7 = 0;
  uVar9 = 0;
  for (uVar13 = uVar12; uVar13 <= uVar10; uVar13 = uVar13 + 1) {
    iVar11 = uVar5 - uVar14;
    for (uVar8 = uVar14; uVar5 = iVar11 + uVar8 & 0xffff, uVar8 <= uVar6; uVar8 = uVar8 + 1) {
      uVar7 = uVar7 + (int)*(short *)(&UNK_ram_50002090 + uVar8 * 2 + uVar13 * 0x40);
      if (0 < *(short *)(&UNK_ram_50002090 + uVar8 * 2 + uVar13 * 0x40)) {
        uVar9 = uVar9 + 1;
      }
    }
  }
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  uVar13 = 0;
  for (; uVar12 <= uVar10; uVar12 = uVar12 + 1) {
    for (uVar8 = uVar14; uVar8 <= uVar6; uVar8 = uVar8 + 1) {
      iVar11 = (int)*(short *)(&UNK_ram_50002090 + uVar8 * 2 + uVar12 * 0x40) -
               (uVar7 / uVar5 & 0xffff);
      uVar13 = uVar13 + iVar11 * iVar11;
    }
  }
  if (bVar3 || (param_2 < uVar4 || (bVar2 || param_1 < uVar4))) {
    return 0;
  }
  ex9(0x51);
  if (((uVar13 / uVar5 >> 8 & 0xffff) < (uint)*(byte *)(uVar6 + 0x407)) &&
     ((uint)((int)(uVar5 * (bVar1 & 0xf)) >> 4) < uVar9)) {
    ex9(0x136);
    ex9(0);
    return (uint)((int)*(short *)(&UNK_ram_50002090 + param_1 * 2) <
                 (int)((uint)*(byte *)(param_1 + 0x3f0) * 10));
  }
  return 0;
}



/* =================================================
 * FUN_ram_000014b0 @ 0x000014b0
 * ================================================= */

uint FUN_ram_000014b0(int param_1,uint param_2)

{
  return param_1 >> (param_2 & 0x1f) & 1;
}



/* =================================================
 * FUN_ram_000014b8 @ 0x000014b8
 * ================================================= */

void FUN_ram_000014b8(void)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 extraout_a1;
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + 0x1b0) = 0;
  *(undefined2 *)(unaff_gp + 0x1b2) = 0;
  *(undefined2 *)(unaff_gp + 0x1b8) = 0;
  *(undefined2 *)(unaff_gp + 0x1ba) = 0;
  *(int *)(unaff_gp + 0x1c0) = unaff_gp + -0xa9e8;
  *(undefined2 *)(unaff_gp + 0x1b4) = 0xffff;
  *(undefined2 *)(unaff_gp + 0x1b6) = 0xffff;
  *(undefined4 *)(unaff_gp + -0x5e4) = 0;
  FUN_ram_0000a990(unaff_gp + 0x180,0,0xc);
  ex9(0x160);
  FUN_ram_0000a990(unaff_gp + 0xd0,extraout_a1,0x60);
  FUN_ram_0000a990(unaff_gp + 0x198,0,0xc);
  uVar1 = FUN_ram_0000a990(unaff_gp + 0x18c,0x5050505,0xc);
  ex9(0);
  pbVar2 = (byte *)(uVar1 | 0x266);
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x610) = (uint)*pbVar2;
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5f4) = (uint)pbVar2[2];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x614) = (uint)pbVar2[5];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5f0) = (uint)pbVar2[7];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5ec) = (uint)pbVar2[10];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5e8) = (uint)pbVar2[0xc];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5f8) = (uint)pbVar2[0xf];
  *(uint *)(unaff_gp + -0x604) = (uint)CONCAT11(pbVar2[0x11],pbVar2[0x12]);
  return;
}



/* =================================================
 * FUN_ram_0000157c @ 0x0000157c
 * ================================================= */

void FUN_ram_0000157c(void)

{
  FUN_ram_000014b8();
  return;
}



/* =================================================
 * FUN_ram_00001584 @ 0x00001584
 * ================================================= */

undefined4 FUN_ram_00001584(byte *param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  while( true ) {
    bVar1 = *param_1;
    bVar2 = (&UNK_ram_50007348)[bVar1];
    if (bVar2 == 0xff) break;
    if (((param_3 == bVar2 >> 4) && ((bVar2 & 0xf) <= param_4)) &&
       ((uint)(byte)(&UNK_ram_50007349)[bVar1] <=
        *(uint *)(&UNK_ram_50001ab0 + (uint)(byte)(&UNK_ram_5000187c)[param_2] * 4))) {
      uVar3 = 1;
    }
    *param_1 = bVar1 + 2;
  }
  return uVar3;
}



/* =================================================
 * FUN_ram_000015fa @ 0x000015fa
 * ================================================= */

undefined4 FUN_ram_000015fa(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  
  ex9(0x78);
  if (*(char *)(unaff_gp + -0x75e) == '\0') {
    iVar2 = 2;
    iVar3 = 1;
  }
  else {
    iVar2 = 1;
    iVar3 = 2;
  }
  uVar1 = *(uint *)(unaff_gp + 0xd0 + param_3 * 8);
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
  }
  else {
    uVar1 = uVar1 - param_1;
  }
  ex9(0);
  if (uVar1 <= iVar3 * (uint)*(byte *)(param_1 + 0x27f)) {
    uVar1 = *(uint *)(unaff_gp + 0xd0 + param_3 * 8 + 4);
    if (uVar1 < param_2) {
      param_2 = param_2 - uVar1;
    }
    else {
      param_2 = uVar1 - param_2;
    }
    if (param_2 <= iVar2 * (uint)*(byte *)(param_1 + 0x27f)) {
      return 0;
    }
  }
  return 1;
}



/* =================================================
 * FUN_ram_0000164c @ 0x0000164c
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000164c(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int in_a5;
  int unaff_gp;
  
  ex9(0);
  ex9(0x7a);
  ex9(0);
  bVar1 = *(byte *)(param_1 + 0x26a);
  ex9(0);
  bVar2 = *(byte *)(param_1 + 0x26f);
  if (in_a5 != -0x5ee55ee6) {
    ex9(2);
    ex9(0x14b);
    ex9(0x123);
    if (_DAT_ram_a11ab056 != -0x5ee55ee6) {
      *(undefined1 *)(unaff_gp + -0x75e) = 1;
      *(ushort *)(unaff_gp + -0x48) = (ushort)bVar1;
      *(ushort *)(unaff_gp + -0x46) = (ushort)bVar2;
      ex9(0x132);
      *(ushort *)(unaff_gp + -0x36) = (*(byte *)(unaff_gp + -0x10b) & 0xf) * 10;
      *(undefined2 *)(unaff_gp + -0x44) = 0;
      *(undefined2 *)(unaff_gp + -0x42) = 0;
      *(undefined2 *)(unaff_gp + -0x34) = 0;
      *(ushort *)(unaff_gp + -0x38) = (ushort)bVar2 * 10;
      *(undefined2 *)(unaff_gp + -0x32) = 0;
      uVar5 = FUN_ram_000091fe();
      if (uVar5 == 1) {
        ex9(0);
        ex9(2);
        ex9(0x8d);
        ex9(0x15a);
        ex9(0);
        uVar5 = (uint)*(byte *)(bRam00000287 + 0x288);
        ex9(2);
        ex9(0x8d);
        *(ushort *)(unaff_gp + -0x4a) = (ushort)*(byte *)(bRam00000287 + 0x288);
      }
      else {
        *(undefined2 *)(unaff_gp + -0x4c) = 0;
        *(undefined2 *)(unaff_gp + -0x4a) = 0;
      }
      ex9(0);
      *(ushort *)(unaff_gp + -0x40) = (ushort)*(byte *)(uVar5 + 0x28c);
      uVar3 = 0;
      goto LAB_ram_00001774;
    }
  }
  *(undefined1 *)(unaff_gp + -0x75e) = 0;
  ex9(2);
  uVar5 = (uint)bRam00000274;
  *(ushort *)(unaff_gp + -0x48) = (ushort)bRam00000274;
  ex9(2);
  *(ushort *)(unaff_gp + -0x46) = (ushort)*(byte *)(uVar5 + 0x279);
  *(ushort *)(unaff_gp + -0x44) = (ushort)bVar1;
  *(ushort *)(unaff_gp + -0x42) = (ushort)bVar2;
  uVar3 = *(byte *)(unaff_gp + -0x10a) & 0xf;
  *(ushort *)(unaff_gp + -0x38) = (ushort)(*(byte *)(unaff_gp + -0x10a) >> 4) * 10;
  *(ushort *)(unaff_gp + -0x36) = uVar3 * 10;
  ex9(0x132);
  *(ushort *)(unaff_gp + -0x34) = uVar3 * 100;
  *(ushort *)(unaff_gp + -0x32) = (*(byte *)(unaff_gp + -0x10b) & 0xf) * 10;
  iVar4 = FUN_ram_000091fe();
  if (iVar4 == 1) {
    ex9(0);
    ex9(2);
    ex9(0x8d);
    ex9(0x15a);
    ex9(0);
    uVar5 = (uint)*(byte *)(bRam00000283 + 0x284);
    ex9(2);
    ex9(0x8d);
  }
  else {
    uVar5 = 0;
    ex9(0x15a);
  }
  *(short *)(unaff_gp + -0x4a) = (short)uVar5;
  ex9(0);
  uVar3 = (ushort)*(byte *)(uVar5 + 0x28c);
  *(ushort *)(unaff_gp + -0x40) = (ushort)*(byte *)(uVar5 + 0x28c);
LAB_ram_00001774:
  *(ushort *)(unaff_gp + -0x3e) = uVar3;
  ex9(0x14);
  *(ushort *)(unaff_gp + -0x3c) = uVar3;
  *(ushort *)(unaff_gp + -0x3a) = uVar3;
  return;
}



/* =================================================
 * FUN_ram_00001788 @ 0x00001788
 * ================================================= */

undefined4 FUN_ram_00001788(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  
  uVar1 = 0;
  if (*(uint *)(unaff_gp + 0x134) != 0) {
    uVar3 = *param_2;
    ex9(8);
    uVar2 = param_2[1];
    if (uVar3 == *(uint *)(unaff_gp + 0x134)) {
      uVar1 = 0;
    }
    else {
      if (((uVar3 <= *(uint *)(unaff_gp + -0x610)) || (*(uint *)(unaff_gp + -0x5f4) <= uVar3)) ||
         ((uVar1 = 1, *(ushort *)(unaff_gp + -0x48) <= uVar2 &&
          (uVar1 = 2, *(ushort *)(unaff_gp + -0x38) <= uVar2)))) {
        uVar1 = 0;
      }
      if ((*(uint *)(unaff_gp + -0x614) < uVar3) && (uVar3 < *(uint *)(unaff_gp + -0x5f0))) {
        if (0x2cf - *(ushort *)(unaff_gp + -0x46) < uVar2) {
          uVar1 = 1;
        }
        else if (0x2cf - *(ushort *)(unaff_gp + -0x36) < uVar2) {
          uVar1 = 2;
        }
      }
      if ((*(uint *)(unaff_gp + -0x5ec) < uVar2) && (uVar2 < *(uint *)(unaff_gp + -0x5e8))) {
        if (uVar3 < *(ushort *)(unaff_gp + -0x44)) {
          uVar1 = 1;
        }
        else if (uVar3 < *(ushort *)(unaff_gp + -0x34)) {
          uVar1 = 2;
        }
      }
      if ((*(uint *)(unaff_gp + -0x5f8) < uVar2) && (uVar2 < *(uint *)(unaff_gp + -0x604))) {
        ex9(0x94);
        if (*(ushort *)(unaff_gp + -0x42) < uVar3) {
          uVar1 = 1;
        }
        else {
          ex9(0x94);
          if (*(ushort *)(unaff_gp + -0x32) < uVar3) {
            uVar1 = 2;
          }
        }
      }
    }
  }
  return uVar1;
}



/* =================================================
 * FUN_ram_00001836 @ 0x00001836
 * ================================================= */

byte FUN_ram_00001836(int param_1)

{
  byte bVar1;
  uint *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int unaff_gp;
  undefined8 uVar12;
  
  uVar12 = FUN_ram_000075b0();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  ex9(0x104);
  if ((iVar4 == 0) || ((int)uVar12 == 0)) {
    return 0;
  }
  iVar4 = iVar4 + param_1 * 0x40;
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x4a);
  uVar8 = (uint)*(ushort *)(unaff_gp + -0x4c);
  ex9(2);
  puVar2 = (uint *)((int)uVar12 + param_1 * 0xc);
  uVar10 = 0x2cf - uVar6;
  uVar7 = *(uint *)(iVar4 + 0x10);
  uVar9 = 0x63f - uVar8;
  bVar1 = *(byte *)(iVar4 + 0x28f) >> 4;
  bVar3 = 0;
  iVar11 = 2;
  uVar5 = *(uint *)(iVar4 + 0x14);
  do {
    if (uVar7 != 0xffff) {
      if (*(char *)(unaff_gp + -0x75e) == '\x01') {
        if (((uVar5 < uVar6) || (uVar10 < uVar5)) && (uVar9 < uVar7)) {
          bVar3 = 1;
        }
        if ((599 < uVar5 - 0x3c) && (0x5db < uVar7)) {
LAB_ram_00001904:
          bVar3 = 1;
        }
      }
      else {
        iVar4 = Ram50007f3c;
        if (iVar4 == -0x5ee55ee6) {
          if (uVar7 < uVar8) {
            if (uVar10 < uVar5) {
LAB_ram_000018cc:
              if (bVar1 == 1) {
                bVar3 = bVar1;
              }
              if (uVar8 <= uVar7) goto LAB_ram_000018d6;
            }
LAB_ram_0000191a:
            if ((uVar5 < uVar6) && (bVar1 == 2)) {
              bVar3 = 1;
            }
          }
          else if (uVar9 < uVar7) {
            if (uVar10 < uVar5) goto LAB_ram_000018cc;
LAB_ram_000018d6:
            if (uVar9 < uVar7) goto LAB_ram_0000191a;
          }
        }
        iVar4 = Ram50007f3c;
        if (iVar4 == -0x5cc55cc6) {
          if (uVar7 < uVar8) {
            if (uVar5 < uVar6) {
LAB_ram_000018f2:
              if (bVar1 == 1) {
                bVar3 = bVar1;
              }
              if (uVar8 <= uVar7) goto LAB_ram_00001926;
            }
LAB_ram_000018fc:
            if ((uVar10 < uVar5) && (bVar1 == 2)) goto LAB_ram_00001904;
          }
          else if (uVar9 < uVar7) {
            if (uVar5 < uVar6) goto LAB_ram_000018f2;
LAB_ram_00001926:
            if (uVar9 < uVar7) goto LAB_ram_000018fc;
          }
        }
      }
    }
    if (iVar11 == 1) {
      return bVar3;
    }
    iVar11 = 1;
    uVar7 = *puVar2;
    uVar5 = puVar2[1];
  } while( true );
}



/* =================================================
 * FUN_ram_00001936 @ 0x00001936
 * ================================================= */

undefined4 FUN_ram_00001936(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_a5;
  int extraout_a5_00;
  int extraout_a5_01;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uStack_40;
  
  uVar4 = 0;
  uVar1 = 0xa11aa11a;
  iVar9 = 0x10;
  uVar6 = 0;
  cVar5 = '\0';
  uStack_40 = 0xa11aa11a;
  for (uVar7 = 0; ex9(0x1e), uVar7 < uVar1; uVar7 = uVar7 + 1) {
    uVar3 = uVar7 & 0xff;
    uVar8 = *(uint *)(param_4 + iVar9);
    uVar1 = FUN_ram_00001836(uVar3);
    if (uVar1 == 0) {
      ex9(0x104);
      uVar1 = FUN_ram_00001788(uVar3,uVar3 + iVar9);
      if ((uVar1 == 0) && (ex9(8), uVar8 != 0)) {
        ex9(0);
        ex9(0x7a);
        cVar5 = cVar5 + '\x01';
        if (extraout_a5 == -0x5ee55ee6) {
          if (uVar8 < 800) {
            uVar6 = 1;
          }
          else {
            uVar4 = 1;
          }
        }
        ex9(0);
        ex9(0x7a);
        uVar1 = uStack_40;
        if (extraout_a5 == -0x5cc55cc6) {
          if (uVar8 < 800) {
            uVar4 = 1;
          }
          else {
            uVar6 = 1;
          }
        }
      }
    }
    iVar9 = iVar9 + 0x40;
  }
  if (cVar5 == '\0') {
LAB_ram_000019c4:
    uVar6 = 0;
  }
  else {
    ex9(0x1c);
    iVar2 = FUN_ram_000014b0(uVar1,param_1);
    iVar9 = extraout_a5_00;
    if (iVar2 == 0) {
      ex9(0x23);
      iVar9 = FUN_ram_000014b0(0,param_1);
      if ((iVar9 == 0) || (iVar2 = FUN_ram_00001836(param_1), iVar9 = extraout_a5_01, iVar2 == 0))
      goto LAB_ram_000019c4;
    }
    ex9(0);
    ex9(0x7a);
    if (iVar9 == -0x5ee55ee6) {
      if (799 < param_2) {
        uVar6 = uVar4;
      }
    }
    else {
      ex9(0);
      ex9(0x7a);
      ex9(0x1d);
      ex9(0x1b);
      if (iVar9 == -0x5ee55ee6) {
        if (param_2 < 800) {
          uVar6 = uVar4;
        }
      }
      else {
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}



/* =================================================
 * FUN_ram_00001a1a @ 0x00001a1a
 * ================================================= */

short FUN_ram_00001a1a(int param_1,int param_2)

{
  ex9(0x18);
  ex9(0xfa);
  ex9(0x9b);
  param_2 = param_2 + (uint)*(byte *)(param_2 + param_1) * 4;
  return (ushort)*(byte *)(param_2 + 2) - (ushort)*(byte *)(param_2 + 3);
}



/* =================================================
 * FUN_ram_00001a32 @ 0x00001a32
 * ================================================= */

short FUN_ram_00001a32(int param_1,int param_2)

{
  ex9(0x18);
  ex9(0xfa);
  ex9(0x9b);
  return (ushort)*(byte *)(param_2 + (uint)*(byte *)(param_2 + param_1) * 4 + 1) -
         (ushort)*(byte *)(param_2 + (uint)*(byte *)(param_2 + param_1) * 4);
}



/* =================================================
 * FUN_ram_00001a4c @ 0x00001a4c
 * ================================================= */

void FUN_ram_00001a4c(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  uint uVar11;
  int unaff_gp;
  
  ex9(99);
  uVar7 = (uint)*(byte *)((param_3 | 0x87c) + param_1);
  ex9(0xdc);
  if ((param_3 | 0x87c) == 1) {
    uVar1 = (uint)(*(byte *)(unaff_gp + -0x103) >> 4);
  }
  else {
    uVar1 = *(byte *)(unaff_gp + -0x103) & 0xf;
  }
  iVar9 = uVar1 * 10;
  uVar1 = 0;
  iVar8 = unaff_gp + -0x7c + uVar7 * 4;
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  uVar11 = 0;
  puVar10 = (undefined *)(unaff_gp + -0x30);
  while( true ) {
    bVar6 = *(byte *)(unaff_gp + -0x7c + uVar7 * 4);
    uVar2 = (uint)bVar6;
    uVar3 = (uint)*(byte *)(iVar8 + 1);
    if (uVar3 < uVar2) {
      uVar3 = (uint)bVar6;
      uVar2 = (uint)*(byte *)(iVar8 + 1);
    }
    if (*(byte *)(iVar8 + 3) < 3) {
      uVar1 = uVar11;
    }
    else if (0xe < *(byte *)(iVar8 + 2)) {
      if (puVar10 == &UNK_ram_50002090) {
        bVar6 = 0x11 - (char)uVar11;
      }
      else {
        bVar6 = (char)uVar11 + 2;
      }
      uVar1 = (uint)bVar6;
    }
    while ((uVar2 != 0 && (iVar9 < *(short *)(puVar10 + (uVar1 * 0x20 + uVar2) * 2)))) {
      uVar2 = uVar2 - 1 & 0xff;
    }
    uVar3 = uVar3 * (uVar3 < 0x1f) | (uint)(0x1e < uVar3) * 0x1f;
    while ((uVar3 != 0x1f && (iVar9 < *(short *)(puVar10 + (uVar1 * 0x20 + uVar3) * 2)))) {
      uVar3 = uVar3 + 1 & 0xff;
    }
    uVar4 = 0;
    uVar5 = 0;
    for (; uVar2 <= uVar3; uVar2 = uVar2 + 1 & 0xff) {
      if (iVar9 < *(short *)(puVar10 + (uVar1 * 0x20 + uVar2) * 2)) {
        uVar4 = uVar4 + 1 & 0xff;
        uVar5 = uVar5 + (int)*(short *)(puVar10 + (uVar1 * 0x20 + uVar2) * 2) & 0xffff;
      }
    }
    if (uVar11 == 0) {
      param_2[2] = uVar4;
      *param_2 = (short)uVar5;
    }
    else {
      param_2[3] = uVar4;
      param_2[1] = (short)uVar5;
    }
    if (uVar11 == 1) break;
    uVar11 = 1;
  }
  return;
}



/* =================================================
 * FUN_ram_00001b36 @ 0x00001b36
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00001b36(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [8];
  
  ex9(0x78);
  FUN_ram_0000ae50(auStack_38,0,8);
  FUN_ram_00001a1a(param_3);
  FUN_ram_00001a32(param_3);
  ex9(0x23);
  iVar1 = FUN_ram_000014b0(0,param_3);
  ex9(0x1c);
  iVar2 = FUN_ram_000014b0(iVar1,param_3);
  if ((iVar2 != 0) || (iVar2 = FUN_ram_00001836(param_3), iVar2 != 0)) {
    ex9(0);
  }
  if (iVar1 == 0) {
    ex9(0x7b);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00001c4e @ 0x00001c4e
 * ================================================= */

void FUN_ram_00001c4e(ushort *param_1,uint param_2)

{
  *param_1 = (ushort)(1 << (param_2 & 0x1f)) | *param_1;
  return;
}



/* =================================================
 * FUN_ram_00001c5c @ 0x00001c5c
 * ================================================= */

void FUN_ram_00001c5c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}



/* =================================================
 * FUN_ram_00001c6e @ 0x00001c6e
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00001c6e(void)

{
  ex9(0x8f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00001c9e @ 0x00001c9e
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00001c9e(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int unaff_gp;
  
  ex9(0x78);
  uVar1 = (ushort)(1 << (param_3 & 0x1f));
  *(ushort *)(unaff_gp + 0x1b2) = *(ushort *)(unaff_gp + 0x1b2) | uVar1;
  *(ushort *)(unaff_gp + 0x1b0) = uVar1 | *(ushort *)(unaff_gp + 0x1b0);
  ex9(0x32);
  ex9(0xdb);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00001d04 @ 0x00001d04
 * ================================================= */

void FUN_ram_00001d04(uint *param_1)

{
  uint uVar1;
  int unaff_gp;
  
  uVar1 = (uint)*(ushort *)(unaff_gp + -0x40);
  if (param_1[1] < uVar1) {
    param_1[1] = uVar1;
  }
  if (0x2cf - uVar1 < param_1[1]) {
    param_1[1] = 0x2cf - uVar1;
  }
  uVar1 = (uint)*(ushort *)(unaff_gp + -0x3e);
  if (*param_1 < uVar1) {
    *param_1 = uVar1;
  }
  ex9(0x94);
  if (uVar1 < *param_1) {
    *param_1 = uVar1;
  }
  return;
}



/* =================================================
 * FUN_ram_00001d34 @ 0x00001d34
 * ================================================= */

undefined4 FUN_ram_00001d34(int param_1,uint *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int unaff_gp;
  
  if (*(char *)(unaff_gp + -0x75e) == '\x01') {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    if ((uVar1 == 0) || (uVar2 <= *(byte *)(unaff_gp + -0x104))) {
      uVar3 = 3;
      if (uVar2 <= uVar1) {
        uVar3 = 0;
      }
      if (((uVar1 != 0) || (uVar2 != 0)) || (ex9(0x6d), param_1 + unaff_gp + 0xd0 != 1))
      goto LAB_ram_00001d64;
    }
  }
  uVar3 = 3;
LAB_ram_00001d64:
  if (((uint)*(ushort *)(unaff_gp + -0x40) <= param_2[1]) &&
     (param_2[1] <= 0x2cf - *(ushort *)(unaff_gp + -0x40))) {
    if (((uint)*(ushort *)(unaff_gp + -0x3e) <= *param_2) &&
       (*param_2 <= 0x63f - *(ushort *)(unaff_gp + -0x3e))) {
      return uVar3;
    }
  }
  return 2;
}



/* =================================================
 * FUN_ram_00001d8e @ 0x00001d8e
 * ================================================= */

undefined4 FUN_ram_00001d8e(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00001936(param_1,*param_2,param_2[1],param_3);
  if (iVar1 != 1) {
    uVar2 = 0;
    if (iVar1 != 2) goto LAB_ram_00001db8;
    ex9(0x23);
    iVar1 = FUN_ram_000014b0(2,param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_ram_00001db8;
    }
  }
  uVar2 = 3;
LAB_ram_00001db8:
  ex9(0xa5);
  iVar1 = FUN_ram_000014b0(iVar1,param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_00001836(param_1), iVar1 == 0)) {
    uVar2 = 4;
  }
  return uVar2;
}



/* =================================================
 * FUN_ram_00001dd0 @ 0x00001dd0
 * ================================================= */

undefined4 FUN_ram_00001dd0(int param_1,uint *param_2,uint *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  ex9(0xac);
  ex9(8);
  if ((*(int *)((param_5 | 0x81c) + param_1 * 8) != param_1) || (4 < param_4)) {
    return 0;
  }
  uVar2 = *param_3;
  uVar1 = *param_2;
  if (uVar1 < uVar2) {
    uVar2 = uVar2 - uVar1;
  }
  else {
    uVar2 = uVar1 - uVar2;
  }
  if (uVar2 < 5) {
    uVar2 = param_3[1];
    uVar1 = param_2[1];
    if (uVar1 < uVar2) {
      uVar2 = uVar2 - uVar1;
    }
    else {
      uVar2 = uVar1 - uVar2;
    }
    if (uVar2 < 5) {
      return 2;
    }
  }
  return 1;
}



/* =================================================
 * FUN_ram_00001e12 @ 0x00001e12
 * ================================================= */

void FUN_ram_00001e12(int param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (param_1 != 1) {
    return;
  }
  uVar4 = *param_2;
  uVar10 = param_2[1];
  uVar7 = uVar4 & 0xffff;
  uVar6 = uVar10 & 0xffff;
  uVar9 = 0x63f - uVar7 & 0xffff;
  uVar8 = 0x2cf - uVar6 & 0xffff;
  sVar2 = (short)*param_3;
  if (*param_3 < uVar4) {
    uVar5 = (short)uVar4 - sVar2;
  }
  else {
    uVar5 = sVar2 - (short)uVar4;
  }
  uVar4 = (uint)(param_3[1] < uVar10);
  sVar2 = (short)param_3[1];
  if (uVar4 == 0) {
    uVar3 = sVar2 - (short)uVar10;
  }
  else {
    uVar3 = (short)uVar10 - sVar2;
  }
  ex9(0x153);
  bVar1 = *(byte *)(uVar4 + 0x28f);
  uVar4 = bVar1 & 1;
  if (((bVar1 & 1) != 0) && (uVar4 = 0, uVar3 < uVar5)) {
    if ((uVar7 < uVar9) && ((uVar7 < uVar6 && (uVar7 < uVar8)))) {
      *param_2 = 0;
    }
    uVar4 = 0;
    if (((uVar9 < uVar7) && (uVar4 = 0, uVar9 < uVar6)) &&
       (uVar4 = (uint)(uVar9 < uVar8), uVar4 != 0)) {
      *param_2 = 0x63f;
    }
  }
  ex9(0x153);
  if (((*(byte *)(uVar4 + 0x28f) & 2) != 0) && (uVar5 < uVar3)) {
    if ((uVar6 < uVar7) && ((uVar6 < uVar9 && (uVar6 < uVar8)))) {
      param_2[1] = 0;
    }
    if (((uVar8 < uVar7) && (uVar8 < uVar9)) && (uVar8 < uVar6)) {
      param_2[1] = 0x2cf;
    }
  }
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  return;
}



/* =================================================
 * FUN_ram_00001ebc @ 0x00001ebc
 * ================================================= */

bool FUN_ram_00001ebc(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;
  undefined8 uVar3;
  
  ex9(99);
  ex9(0x8b);
  if (*(uint *)((param_3 | 0x81c) + param_1 * 8) != (param_3 | 0x81c)) {
    return false;
  }
  ex9(0x23);
  uVar1 = FUN_ram_000014b0(param_1,param_1);
  if (uVar1 == 0) {
    ex9(0x1c);
    uVar3 = FUN_ram_000014b0(0,param_1);
    if ((int)uVar3 == 0) {
      return false;
    }
    uVar1 = unaff_gp + 0xd0 + param_1;
    ex9(2);
    ex9(0x6d);
    ex9(0xa4);
    if ((uint)((ulonglong)uVar3 >> 0x20) < uVar1) {
      return false;
    }
  }
  ex9(0x74);
  iVar2 = FUN_ram_000014b0(uVar1,param_1);
  if (iVar2 == 0) {
    iVar2 = unaff_gp + 0xd0 + param_1;
    uVar1 = (uint)*(byte *)(iVar2 + 0xb0);
    if (((uVar1 <= param_2) && (1 < uVar1)) && (*(char *)(iVar2 + 0xd4) == '\0')) {
      return *(short *)(unaff_gp + 0xd0 + (param_1 + 0x40) * 2) == 0;
    }
  }
  return false;
}



/* =================================================
 * FUN_ram_00001f32 @ 0x00001f32
 * ================================================= */

void FUN_ram_00001f32(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  uint extraout_a2;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint extraout_t0;
  undefined4 extraout_t0_00;
  uint extraout_t1;
  undefined4 extraout_t1_00;
  int *piVar19;
  int unaff_gp;
  undefined8 uVar20;
  undefined1 local_4c;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [4];
  ushort local_34;
  
  piVar19 = (int *)(unaff_gp + -0x5e4);
  uVar5 = FUN_ram_0000ae50(auStack_38,0,8);
  ex9(0xbe);
  uVar5 = uVar5 >> 6 & 1;
  if (uVar5 != 0) {
    ex9(0);
    bVar1 = *(byte *)(uVar5 + 0x281);
    iVar13 = unaff_gp + 0xd0;
    uVar5 = FUN_ram_0000164c();
    *(int *)(unaff_gp + 0x134) = param_1;
    for (uVar12 = 0; ex9(0x1e), uVar12 < uVar5; uVar12 = uVar12 + 1 & 0xffff) {
      iVar17 = uVar12 * 0x40 + 0x10;
      puVar14 = (uint *)(param_1 + iVar17);
      local_40 = *puVar14;
      local_3c = puVar14[1];
      *(uint **)(unaff_gp + 0x130) = puVar14;
      uVar5 = uVar12 & 0xff;
      local_4c = (undefined1)uVar12;
      *(undefined1 *)(unaff_gp + 0x1bc) = local_4c;
      ex9(8);
      iVar15 = uVar12 + 0x34;
      if (*puVar14 == uVar5) {
        uVar20 = FUN_ram_00001ebc(uVar5,bVar1);
        iVar17 = (int)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 != 0) {
          ex9(0);
          cVar2 = *(char *)((int)uVar20 + 0x28a);
          iVar17 = iVar13 + uVar12;
          *(char *)(iVar17 + 200) = cVar2;
          if (cVar2 != '\0') {
            ex9(0x141);
            FUN_ram_00001d04();
            iVar17 = extraout_a1;
          }
        }
        iVar18 = iVar13 + uVar12;
        iVar6 = 0;
        if (*(char *)(iVar18 + 200) != '\0') {
          uVar20 = FUN_ram_00006704(uVar5);
          iVar17 = (int)((ulonglong)uVar20 >> 0x20);
          ex9(0x141);
          ex9(0x33);
          ex9(0x14);
          ex9(0x62);
          puVar14[2] = (uint)uVar20;
          iVar6 = *(byte *)(iVar18 + 200) - 1;
          *(char *)(iVar18 + 200) = (char)iVar6;
        }
        ex9(0x32);
        if (*(char *)(iVar6 + 200) == '\0') {
          ex9(8);
          iVar17 = iVar13 + uVar12 * 8;
          *(undefined4 *)(iVar13 + uVar12 * 8) = 0;
          *(undefined4 *)(iVar17 + 4) = 0;
        }
        ex9(0xf6);
        *(undefined1 *)(iVar17 + 0xbc) = 5;
        *(undefined1 *)(iVar17 + 0xb0) = 0;
        *(undefined1 *)(iVar17 + 0xd4) = 0;
        *(undefined2 *)(iVar13 + (uVar12 + 0x4c) * 2) = 0;
        *(undefined2 *)(iVar13 + iVar15 * 2) = 0;
        *(undefined2 *)(iVar13 + (uVar12 + 0x40) * 2) = 6;
        FUN_ram_00001c4e(unaff_gp + 0x1b4,uVar5);
        FUN_ram_00001c4e(unaff_gp + 0x1b6,uVar5);
        FUN_ram_00001c5c(unaff_gp + 0x1b0,uVar5);
        uVar7 = FUN_ram_00001c5c(unaff_gp + 0x1b2,uVar5);
        ex9(0xb6);
        uVar7 = FUN_ram_00001c5c(uVar7,uVar5);
        ex9(0x115);
        uVar5 = FUN_ram_00001c5c(uVar7,uVar5);
      }
      else {
        uVar20 = FUN_ram_000014b0(*(undefined2 *)(unaff_gp + 0x1b6),uVar5);
        uVar7 = 0;
        if ((int)uVar20 != 0) {
          ex9(0x104);
          iVar17 = FUN_ram_00001788(uVar5,(int)((ulonglong)uVar20 >> 0x20) + iVar17);
          if ((iVar17 == 1) || ((iVar17 == 2 && (iVar17 = FUN_ram_00001836(uVar5), iVar17 == 0)))) {
            iVar17 = unaff_gp + 0x1b0;
LAB_ram_00002096:
            FUN_ram_00001c4e(iVar17,uVar5);
            ex9(0x133);
            ex9(0xff);
            ex9(0x32);
            ex9(0xdb);
          }
          else {
            iVar17 = FUN_ram_00001836(uVar5);
            if (iVar17 == 1) {
              ex9(0xb6);
              iVar17 = 1;
              goto LAB_ram_00002096;
            }
          }
          uVar7 = FUN_ram_00001c5c(unaff_gp + 0x1b6,uVar5);
        }
        ex9(0x74);
        iVar17 = FUN_ram_000014b0(uVar7,uVar5);
        if (iVar17 == 0) {
          ex9(0x23);
          uVar20 = FUN_ram_000014b0(0,uVar5);
          if ((int)uVar20 == 0) {
            ex9(0x1c);
            uVar20 = FUN_ram_000014b0(0,uVar5);
            uVar8 = (uint)uVar20;
            if (uVar8 != 0) {
              ex9(0x9d);
              ex9(2);
              ex9(0x6d);
              ex9(0xa4);
              if (uVar8 <= (uint)((ulonglong)uVar20 >> 0x20)) goto LAB_ram_000020e8;
            }
            ex9(0xa5);
            uVar20 = FUN_ram_000014b0(uVar8,uVar5);
            iVar17 = 0;
            if ((int)uVar20 == 0) goto LAB_ram_000020fc;
          }
LAB_ram_000020e8:
          ex9(0xaf);
          uVar20 = FUN_ram_00001b36(uVar20,uVar5);
          iVar17 = 0;
          if ((int)uVar20 != 0) {
            ex9(0xaf);
            iVar17 = FUN_ram_00001c9e(uVar20,uVar5,1);
          }
        }
LAB_ram_000020fc:
        ex9(0x74);
        iVar17 = FUN_ram_000014b0(iVar17,uVar5);
        if (iVar17 == 0) {
          ex9(0x23);
          iVar17 = FUN_ram_000014b0(0,uVar5);
          if (iVar17 != 0) goto LAB_ram_0000211a;
          ex9(0x1c);
          uVar20 = FUN_ram_000014b0(0,uVar5);
          iVar17 = (int)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 != 0) goto LAB_ram_0000211a;
        }
        else {
LAB_ram_0000211a:
          FUN_ram_00001a4c(uVar5,auStack_38);
          iVar17 = extraout_a1_00;
        }
        ex9(0xf6);
        uVar8 = (uint)*(byte *)(iVar17 + 0xb0);
        if (uVar8 != 0xff) {
          uVar8 = uVar8 + 1;
          *(char *)(iVar17 + 0xb0) = (char)uVar8;
        }
        ex9(5);
        ex9(0x15e);
        ex9(0x18);
        ex9(0x14a);
        uVar8 = *(uint *)(iVar17 + (uint)*(byte *)(uVar8 + uVar12) * 4);
        if (*(ushort *)(iVar13 + iVar15 * 2) < uVar8) {
          *(short *)(iVar13 + iVar15 * 2) = (short)uVar8;
        }
        ex9(0x74);
        iVar15 = FUN_ram_000014b0(uVar8,uVar5);
        if (iVar15 == 0) {
          ex9(0x23);
          iVar15 = FUN_ram_000014b0(0,uVar5);
          if (iVar15 == 0) {
            ex9(0x1c);
            uVar20 = FUN_ram_000014b0(0,uVar5);
            uVar8 = (uint)uVar20;
            if (uVar8 != 0) {
              ex9(0x9d);
              ex9(2);
              ex9(0x6d);
              ex9(0xa4);
              if (uVar8 <= (uint)((ulonglong)uVar20 >> 0x20)) goto LAB_ram_000021de;
            }
          }
          else {
LAB_ram_000021de:
            iVar15 = FUN_ram_00001d34(uVar5,&local_40,auStack_38);
            if (iVar15 == 3) {
              *(undefined2 *)(iVar13 + (uVar12 + 0x40) * 2) = 0;
            }
            uVar8 = *(uint *)(iVar13 + uVar12 * 8);
            sVar11 = (short)uVar8;
            if (uVar8 < local_40) {
              uVar3 = (short)local_40 - sVar11;
            }
            else {
              uVar3 = sVar11 - (short)local_40;
            }
            iVar15 = uVar12 * 8;
            uVar9 = *(uint *)(iVar13 + iVar15 + 4);
            if (uVar9 < local_3c) {
              uVar9 = local_3c - uVar9;
            }
            else {
              uVar9 = uVar9 - local_3c;
            }
            ex9(0);
            uVar10 = (uint)*(byte *)(uVar9 + 0x280);
            if ((uVar10 < uVar3) || (uVar10 < (uVar9 & 0xffff))) {
LAB_ram_0000222e:
              ex9(0);
              if (((uint)uVar3 <= (uint)*(byte *)(uVar10 + 0x280)) &&
                 ((uVar9 & 0xffff) <= (uint)*(byte *)(uVar10 + 0x280))) {
                FUN_ram_00001d04(iVar13 + iVar15);
              }
              FUN_ram_00001c6e(uVar5);
              iVar15 = FUN_ram_00001836(uVar5);
              uVar8 = 0;
              if (iVar15 != 0) {
                ex9(0xb6);
                uVar8 = FUN_ram_00001c4e(iVar15,uVar5);
              }
            }
            else {
              ex9(0);
              uVar8 = (uint)*(byte *)(uVar10 + 0x28b);
              if ((uVar8 != 0xff) && (ex9(0xf6), uVar8 < *(byte *)(local_3c + 0xb0))) {
                ex9(0x1c);
                uVar10 = FUN_ram_000014b0(uVar8,uVar5);
                uVar8 = 0;
                if (uVar10 != 0) goto LAB_ram_0000222e;
              }
              ex9(0x32);
              uVar8 = (uint)*(byte *)(uVar8 + 0xb0);
              if (((*(byte *)(unaff_gp + -0x109) == uVar8) && (*(byte *)(unaff_gp + -0x109) != 0xff)
                  ) && (uVar8 = FUN_ram_00001788(uVar5,iVar13 + iVar15), uVar8 == 2)) {
                uVar8 = FUN_ram_00001836(uVar5);
                uVar10 = 0;
                if (uVar8 == 0) goto LAB_ram_0000222e;
              }
            }
          }
        }
        else {
          iVar15 = FUN_ram_00001d34(uVar5,&local_40,auStack_38);
          uVar8 = (uint)*(byte *)(unaff_gp + -0x75e);
          if ((*(byte *)(unaff_gp + -0x75e) == 1) &&
             (uVar8 = (uint)(*(byte *)(unaff_gp + -0x106) >> 4), uVar8 <= local_34)) {
            *(uint *)(iVar13 + uVar12 * 8) = local_40;
            uVar8 = local_40;
          }
          iVar17 = uVar12 + 0x40;
          if (iVar15 == 2) {
            uVar9 = 6;
            *(undefined2 *)(iVar13 + iVar17 * 2) = 6;
          }
          else {
            uVar9 = (uint)*(ushort *)(iVar13 + iVar17 * 2);
            if (uVar9 != 0) {
              uVar9 = uVar9 - 1;
              *(short *)(iVar13 + iVar17 * 2) = (short)uVar9;
            }
          }
          ex9(0xaf);
          iVar15 = FUN_ram_000015fa(uVar9,uVar8,uVar5);
          if ((iVar15 != 0) && (*(short *)(iVar13 + iVar17 * 2) == 0)) {
            FUN_ram_00001c6e(uVar5);
          }
          uVar8 = 0x2ff;
          *piVar19 = 0x2ff;
        }
        ex9(0x1c);
        iVar15 = FUN_ram_000014b0(uVar8,uVar5);
        if ((iVar15 != 0) && (iVar15 = FUN_ram_00001836(uVar5), iVar15 == 0)) {
          ex9(0xb6);
          uVar7 = FUN_ram_00001c5c(0,uVar5);
          ex9(0x74);
          iVar15 = FUN_ram_000014b0(uVar7,uVar5);
          if (iVar15 == 0) {
            ex9(0xa5);
            iVar15 = FUN_ram_000014b0(0,uVar5);
            if (iVar15 == 0) {
              ex9(0x9d);
              ex9(0);
              if ((uint)bRam000000b0 <= bRam0000028b + 1) {
                FUN_ram_00001c6e(uVar5);
              }
            }
          }
        }
        iVar15 = FUN_ram_00001d8e(uVar5,&local_40,param_1);
        if (iVar15 == 3) {
          ex9(0x115);
          iVar15 = FUN_ram_00001c4e(3,uVar5);
        }
        else if (iVar15 == 4) {
          ex9(0x115);
          iVar15 = FUN_ram_00001c5c(4,uVar5);
        }
        ex9(0x32);
        ex9(0);
        uVar8 = *(byte *)(iVar15 + 0x28b) + 1;
        if (*(byte *)(iVar15 + 0xb0) == uVar8) {
          ex9(0x1c);
          iVar15 = FUN_ram_000014b0(uVar8,uVar5);
          if (iVar15 != 0) {
            ex9(0x141);
            ex9(0x33);
            local_40 = extraout_t0;
            local_3c = extraout_t1;
          }
        }
        iVar15 = iVar13 + uVar12;
        if (*(byte *)(iVar15 + 0xbc) < 5) {
          *(byte *)(iVar15 + 0xbc) = *(byte *)(iVar15 + 0xbc) + 1;
          puVar16 = (undefined4 *)(iVar13 + uVar12 * 8);
          FUN_ram_00001e12(*(byte *)(iVar15 + 0xb0) <= bVar1,puVar16,&local_40);
          uVar8 = (uint)*(byte *)(iVar15 + 0xbc);
          uVar9 = puVar16[1];
          if (uVar8 == 1) {
            local_40 = *(uint *)(iVar13 + uVar12 * 8);
            local_3c = uVar9;
          }
          else {
            iVar15 = *(int *)(iVar13 + uVar12 * 8);
            local_40 = (int)((local_40 - iVar15) * uVar8) / 5 + iVar15;
            local_3c = (int)((local_3c - uVar9) * uVar8) / 5 + uVar9;
            ex9(0x133);
            *puVar16 = extraout_t0_00;
            puVar16[1] = extraout_t1_00;
          }
          uVar20 = FUN_ram_00001dd0(uVar5,&local_40,puVar14);
          if ((int)uVar20 == 1) {
            ex9(0xbc);
            ex9(0x84);
            ex9(0xff);
            *(int *)(uVar12 * 0x40 + param_1 + 0x28) = (int)((ulonglong)uVar20 >> 0x20);
            FUN_ram_00006704(uVar5);
          }
          else if ((int)uVar20 == 2) {
            ex9(0x32);
            ex9(0x8f);
          }
          ex9(0x32);
          ex9(0xdb);
        }
        iVar17 = FUN_ram_00001ebc(uVar5,bVar1);
        iVar15 = 0;
        if (iVar17 != 0) {
          uVar20 = FUN_ram_00006704(uVar5);
          iVar15 = (int)uVar20;
          ex9(2);
          ex9(0x32);
          *(undefined1 *)(iVar15 + 200) = *(undefined1 *)((int)((ulonglong)uVar20 >> 0x20) + 0x28a);
        }
        ex9(0x23);
        uVar8 = FUN_ram_000014b0(iVar15,uVar5);
        if (uVar8 == 0) {
          ex9(0x1c);
          uVar20 = FUN_ram_000014b0(0,uVar5);
          uVar8 = (uint)uVar20;
          if (uVar8 != 0) {
            ex9(0x9d);
            ex9(2);
            ex9(0x6d);
            ex9(0xa4);
            if (uVar8 <= (uint)((ulonglong)uVar20 >> 0x20)) goto LAB_ram_00002418;
          }
          ex9(0xa5);
          uVar8 = FUN_ram_000014b0(uVar8,uVar5);
          if (uVar8 == 0) {
            ex9(0x133);
            ex9(0x62);
            uVar5 = 0;
            goto LAB_ram_0000242a;
          }
        }
LAB_ram_00002418:
        ex9(8);
        *puVar14 = uVar8;
        puVar14[1] = uVar8;
        uVar5 = 0;
        puVar14[2] = 0;
      }
LAB_ram_0000242a:
    }
    if (*piVar19 != 0) {
      *piVar19 = *piVar19 + -1;
      FUN_ram_00000ce0();
    }
    uVar4 = FUN_ram_00001a1a(0);
    ex9(2);
    *(undefined2 *)(extraout_a1_01 + 0x3be) = uVar4;
    uVar20 = FUN_ram_00001a32(0);
    ex9(2);
    *(short *)((int)((ulonglong)uVar20 >> 0x20) + 0x3c0) = (short)uVar20;
    ex9(5);
    uVar5 = (uint)*(byte *)((uint)uVar20 + 0x87c);
    ex9(5);
    ex9(2);
    *(undefined2 *)(uVar5 + 0x3c2) = *(undefined2 *)(((uint)uVar20 | 0xab0) + uVar5 * 4);
    uVar9 = (uint)*(ushort *)(unaff_gp + 0x1b0);
    ex9(2);
    uVar8 = (uint)*(ushort *)(unaff_gp + 0x1b2);
    *(undefined2 *)(uVar5 + 0x3c4) = 0;
    ex9(2);
    *(undefined2 *)(uVar5 + 0x3c6) = 0;
    sVar11 = 5;
    uVar12 = 1;
    uVar5 = extraout_a2;
    do {
      ex9(0x35);
      uVar5 = (uint)*(ushort *)(uVar5 + 0x3c4) + uVar12 * (uVar9 & 1);
      ex9(0x145);
      *(short *)((uVar9 & 1) + 0x3c4) = (short)uVar5;
      ex9(0x35);
      uVar10 = (uint)*(ushort *)((uVar5 & 0xffff) + 0x3c6) + uVar12 * (uVar8 & 1);
      sVar11 = sVar11 + -1;
      uVar5 = uVar10 & 0xffff;
      ex9(0x145);
      *(short *)((uVar8 & 1) + 0x3c6) = (short)uVar10;
      uVar9 = uVar9 >> 1;
      uVar8 = uVar8 >> 1;
      uVar12 = uVar12 * 10 & 0xffff;
    } while (sVar11 != 0);
    ex9(2);
    uRam000003c8 = (ushort)*(byte *)(unaff_gp + 0x180);
  }
  return;
}



/* =================================================
 * FUN_ram_000024ca @ 0x000024ca
 * ================================================= */

void FUN_ram_000024ca(void)

{
  FUN_ram_00001f32();
  return;
}



/* =================================================
 * FUN_ram_000024d2 @ 0x000024d2
 * ================================================= */

void FUN_ram_000024d2(uint param_1,int param_2,int param_3)

{
  int unaff_gp;
  
  if (param_1 < 2) {
    param_2 = param_2 + param_1 * 0x20;
  }
  else if (param_1 == 0x10) {
    param_2 = param_2 + 0x60;
  }
  else {
    if (param_1 != 0x11) {
      return;
    }
    ex9(0xe8);
  }
  *(short *)(unaff_gp + -0x30 + param_2 * 2) = (short)(param_3 >> 1);
  return;
}



/* =================================================
 * FUN_ram_000024f8 @ 0x000024f8
 * ================================================= */

void FUN_ram_000024f8(void)

{
  ex9(0x23);
  return;
}



/* =================================================
 * FUN_ram_000024fc @ 0x000024fc
 * ================================================= */

void FUN_ram_000024fc(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;
  
  if ((-1 < *(char *)(unaff_gp + -0x188)) || (ex9(0x10e), *(char *)(unaff_gp + -0x188) != '\0')) {
    return;
  }
  uVar1 = *param_1;
  ex9(0x8b);
  if (uVar1 == param_3) {
    return;
  }
  uVar4 = param_1[1];
  if (uVar4 == param_3) {
    return;
  }
  uVar2 = (uint)*(ushort *)(unaff_gp + -0x62a);
  if (uVar2 < uVar1) {
    uVar2 = (uint)*(ushort *)(unaff_gp + -0x628);
    if (uVar2 < uVar1) {
      uVar2 = (uint)*(ushort *)(unaff_gp + -0x626);
      if (uVar2 < uVar1) goto LAB_ram_0000255e;
      iVar5 = 3;
    }
    else {
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 1;
  }
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x62c + (iVar5 + -1) * 2);
  uVar3 = (uint)*(ushort *)(unaff_gp + -0x68c + (iVar5 + -1) * 2);
  *param_1 = ((*(ushort *)(unaff_gp + -0x68c + iVar5 * 2) - uVar3) * (uVar1 - uVar6)) /
             (uVar2 - uVar6) + uVar3;
LAB_ram_0000255e:
  uVar1 = (uint)*(ushort *)(unaff_gp + -0x6aa);
  if (uVar1 < uVar4) {
    uVar1 = (uint)*(ushort *)(unaff_gp + -0x6a8);
    if (uVar1 < uVar4) {
      uVar1 = (uint)*(ushort *)(unaff_gp + -0x6a6);
      iVar5 = 3;
      if (uVar1 < uVar4) {
        return;
      }
    }
    else {
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 1;
  }
  uVar3 = (uint)*(ushort *)(unaff_gp + -0x6ac + (iVar5 + -1) * 2);
  uVar2 = (uint)*(ushort *)(unaff_gp + -0x650 + (iVar5 + -1) * 2);
  param_1[1] = ((uVar4 - uVar3) * (*(ushort *)(unaff_gp + -0x650 + iVar5 * 2) - uVar2)) /
               (uVar1 - uVar3) + uVar2;
  return;
}



/* =================================================
 * FUN_ram_000025aa @ 0x000025aa
 * ================================================= */

void FUN_ram_000025aa(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + -0x62c) = 0x19;
  *(undefined2 *)(unaff_gp + -0x626) = 0x627;
  sVar1 = *(byte *)(unaff_gp + -0x15c) + 0x19;
  *(short *)(unaff_gp + -0x62a) = sVar1;
  sVar2 = 0x627 - (ushort)*(byte *)(unaff_gp + -0x15b);
  *(short *)(unaff_gp + -0x628) = sVar2;
  if (*(byte *)(unaff_gp + -0x15c) == 0) {
    uVar3 = 0x19;
  }
  else {
    uVar3 = 0;
  }
  *(undefined2 *)(unaff_gp + -0x68c) = uVar3;
  *(short *)(unaff_gp + -0x68a) = sVar1;
  *(short *)(unaff_gp + -0x688) = sVar2;
  if (*(byte *)(unaff_gp + -0x15b) == 0) {
    uVar3 = 0x627;
  }
  else {
    uVar3 = 0x63f;
  }
  ex9(9);
  *(undefined2 *)(unaff_gp + -0x686) = uVar3;
  *(undefined2 *)(unaff_gp + -0x6ac) = 0x14;
  *(undefined2 *)(unaff_gp + -0x6a6) = 700;
  sVar1 = *(byte *)(unaff_gp + -0x15e) + 0x14;
  *(short *)(unaff_gp + -0x6aa) = sVar1;
  sVar2 = 700 - (ushort)*(byte *)(unaff_gp + -0x15d);
  *(short *)(unaff_gp + -0x6a8) = sVar2;
  if (*(byte *)(unaff_gp + -0x15e) == 0) {
    uVar3 = 0x14;
  }
  else {
    uVar3 = 0;
  }
  *(undefined2 *)(unaff_gp + -0x650) = uVar3;
  *(short *)(unaff_gp + -0x64e) = sVar1;
  *(short *)(unaff_gp + -0x64c) = sVar2;
  if (*(byte *)(unaff_gp + -0x15d) == 0) {
    uVar3 = 700;
  }
  else {
    uVar3 = 0x2cf;
  }
  ex9(9);
  *(undefined2 *)(unaff_gp + -0x64a) = uVar3;
  return;
}



/* =================================================
 * FUN_ram_00002650 @ 0x00002650
 * ================================================= */

void FUN_ram_00002650(int param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_s1;
  int unaff_gp;
  
  puVar2 = (uint *)(param_1 + 4);
  uVar6 = 0;
  ex9(0x10a);
  do {
    ex9(0xd3);
    if (param_2 <= uVar6) {
      return;
    }
    uVar3 = puVar2[-1];
    if ((uVar3 != unaff_s1) && (uVar5 = *puVar2, uVar5 != unaff_s1)) {
      ex9(199);
      if (*(char *)(unaff_gp + -0x188) != '\0') {
        iVar4 = 1;
        do {
          if (uVar3 <= *(ushort *)(&UNK_ram_5000721e + iVar4 * 2)) break;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xc);
        puVar2[-1] = (((uint)*(ushort *)(&UNK_ram_50007206 + iVar4 * 2) -
                      (uint)*(ushort *)(&UNK_ram_50007206 + (iVar4 + -1) * 2)) *
                     (uVar3 - *(ushort *)(&UNK_ram_5000721e + (iVar4 + -1) * 2))) /
                     ((uint)*(ushort *)(&UNK_ram_5000721e + iVar4 * 2) -
                     (uint)*(ushort *)(&UNK_ram_5000721e + (iVar4 + -1) * 2)) +
                     (uint)*(ushort *)(&UNK_ram_50007206 + (iVar4 + -1) * 2);
      }
      iVar4 = 1;
      bVar1 = *(byte *)(unaff_gp + -0x188) >> 5;
      param_2 = bVar1 & 1;
      if ((bVar1 & 1) != 0) {
        do {
          if (uVar5 <= *(ushort *)(&UNK_ram_5000724e + iVar4 * 2)) break;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xc);
        param_2 = ((uint)*(ushort *)(&UNK_ram_50007236 + iVar4 * 2) -
                  (uint)*(ushort *)(&UNK_ram_50007236 + (iVar4 + -1) * 2)) *
                  (uVar5 - *(ushort *)(&UNK_ram_5000724e + (iVar4 + -1) * 2));
        *puVar2 = param_2 / ((uint)*(ushort *)(&UNK_ram_5000724e + iVar4 * 2) -
                            (uint)*(ushort *)(&UNK_ram_5000724e + (iVar4 + -1) * 2)) +
                  (uint)*(ushort *)(&UNK_ram_50007236 + (iVar4 + -1) * 2);
      }
    }
    uVar6 = uVar6 + 1;
    puVar2 = puVar2 + 3;
  } while( true );
}



/* =================================================
 * FUN_ram_00002710 @ 0x00002710
 * ================================================= */

void FUN_ram_00002710(uint param_1)

{
  byte bVar1;
  byte bVar2;
  int unaff_gp;
  
  if (*(int *)(unaff_gp + -0x694) == 2) {
    bVar1 = *(byte *)(unaff_gp + -0x78b);
    bVar2 = *(byte *)(unaff_gp + -0x766);
  }
  else {
    bVar1 = *(byte *)(unaff_gp + -0x784);
    bVar2 = *(byte *)(unaff_gp + -0x7e0);
  }
  if (param_1 == 0) {
    if ((*(char *)(unaff_gp + -0x79c) == '\x01') &&
       (bVar1 = *(char *)(unaff_gp + -0x597) + 1, *(byte *)(unaff_gp + -0x597) = bVar1,
       bVar2 <= bVar1)) {
      *(undefined1 *)(unaff_gp + -0x79c) = 0;
      *(undefined1 *)(unaff_gp + -0x597) = 0;
      *(undefined1 *)(unaff_gp + -0x598) = 0;
    }
  }
  else if (((param_1 == 1) && (*(char *)(unaff_gp + -0x79c) == '\0')) &&
          (bVar2 = *(char *)(unaff_gp + -0x598) + 1, *(byte *)(unaff_gp + -0x598) = bVar2,
          bVar1 <= bVar2)) {
    *(undefined1 *)(unaff_gp + -0x79c) = 1;
    *(undefined1 *)(unaff_gp + -0x597) = 0;
    *(undefined1 *)(unaff_gp + -0x598) = 0;
  }
  if (*(byte *)(unaff_gp + -0x79c) == param_1) {
    *(undefined1 *)(unaff_gp + -0x597) = 0;
    *(undefined1 *)(unaff_gp + -0x598) = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_00002786 @ 0x00002786
 * ================================================= */

void FUN_ram_00002786(void)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  uint extraout_a1;
  uint extraout_a4;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  bool bVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  int unaff_gp;
  undefined8 uVar19;
  char local_cc [12];
  uint local_c0 [36];
  
  puVar18 = (uint *)(unaff_gp + -0x670);
  uVar3 = *puVar18;
  bVar13 = *(char *)(unaff_gp + -0x79c) == '\x01';
  uVar11 = 0;
  if (1 < uVar3) {
    uVar11 = (uVar3 - 1) * uVar3 >> 1;
  }
  FUN_ram_0000a990(local_cc,0,0xc);
  puVar16 = local_c0;
  uVar17 = 0;
  ex9(0xac);
  uVar9 = extraout_a4 | 0xa98;
  puVar15 = (uint *)&DAT_ram_50001b70;
  piVar14 = (int *)&DAT_ram_50001ae0;
  uVar3 = 0;
  puVar12 = puVar16;
  while (uVar4 = *puVar18, uVar3 < uVar4) {
    if (local_cc[uVar3] == '\0') {
      uVar1 = *(ushort *)(unaff_gp + -0x6ec);
      for (uVar10 = uVar3 + 1; uVar10 != uVar4; uVar10 = uVar10 + 1) {
        bVar6 = *(byte *)(uVar3 * 2 + uVar9 + 1);
        bVar2 = *(byte *)(uVar9 + uVar10 * 2 + 1);
        if (bVar2 < bVar6) {
          bVar6 = bVar6 - bVar2;
        }
        else {
          bVar6 = bVar2 - bVar6;
        }
        if (bVar6 < 0xc) {
          cVar7 = bVar6 * bVar6;
        }
        else {
          cVar7 = 'y';
        }
        bVar6 = *(byte *)(uVar9 + uVar3 * 2);
        bVar2 = *(byte *)(uVar9 + uVar10 * 2);
        if (bVar2 < bVar6) {
          bVar6 = bVar6 - bVar2;
        }
        else {
          bVar6 = bVar2 - bVar6;
        }
        if (bVar6 < 0xc) {
          cVar8 = bVar6 * bVar6;
        }
        else {
          cVar8 = 'y';
        }
        if ((uint)uVar1 < (uint)(byte)(cVar8 + cVar7)) {
          if ((uint)uVar1 << 1 < (uint)(byte)(cVar8 + cVar7)) {
            uVar17 = uVar17 + 1;
          }
        }
        else {
          local_cc[uVar3] = -1;
          bVar13 = true;
          local_cc[uVar10] = -1;
        }
      }
    }
    if ((*(uint *)(&UNK_ram_50001ab0 + uVar3 * 4) < (uint)*(byte *)(unaff_gp + -0x1cd)) &&
       (iVar5 = FUN_ram_00002a7e(uVar3 & 0xff), iVar5 == 0)) {
      puVar12[2] = puVar15[2];
      *puVar12 = *puVar15;
      uVar4 = puVar15[1];
    }
    else {
      puVar12[2] = puVar15[2] + piVar14[2];
      *puVar12 = *puVar15 + *piVar14;
      uVar4 = puVar15[1] + piVar14[1];
    }
    puVar12[1] = uVar4;
    puVar15 = puVar15 + 3;
    piVar14 = piVar14 + 3;
    puVar12 = puVar12 + 3;
    uVar3 = uVar3 + 1;
  }
  if (uVar17 == uVar11) {
    bVar13 = false;
  }
  puVar12 = (uint *)&DAT_ram_500018ac;
  FUN_ram_00002710(bVar13);
  uVar3 = extraout_a1;
  for (uVar11 = 0; uVar11 < *puVar18; uVar11 = uVar11 + 1) {
    uVar3 = puVar16[2];
    iVar5 = FUN_ram_0000ab1c((ulonglong)*puVar16 * 0x640 >> 5,uVar3,0);
    *puVar12 = iVar5 + 0x19;
    uVar19 = FUN_ram_0000ab1c((ulonglong)puVar16[1] * 0x2d0,0x12,0);
    iVar5 = FUN_ram_0000ab1c(uVar19,uVar3,0);
    puVar12[1] = iVar5 + 0x14;
    FUN_ram_000024fc(puVar12);
    if (0x63f < *puVar12) {
      *puVar12 = 0x63f;
    }
    uVar9 = puVar12[1];
    if (0x2cf < uVar9) {
      puVar12[1] = 0x2cf;
    }
    ex9(0xbe);
    uVar3 = 0;
    if ((uVar9 & 1) != 0) {
      uVar3 = *puVar12;
      ex9(0x94);
      *puVar12 = uVar3;
    }
    ex9(0xa2);
    if (uVar9 != 0) {
      puVar12[1] = 0x2cf - puVar12[1];
    }
    puVar12 = puVar12 + 2;
    puVar16 = puVar16 + 3;
  }
  ex9(5);
  uVar1 = *(ushort *)(*puVar18 + 0x8ac);
  ex9(2);
  *(ushort *)(uVar3 + 0xf5a) = uVar1;
  ex9(5);
  uVar1 = *(ushort *)(uVar1 + 0x8b0);
  ex9(2);
  *(ushort *)(uVar3 + 0xf5c) = uVar1;
  ex9(8);
  for (; uVar11 < 0xc; uVar11 = uVar11 + 1) {
    *(uint *)(&DAT_ram_500018ac + uVar11 * 8) = (uint)uVar1;
    *(uint *)(&DAT_ram_500018b0 + uVar11 * 8) = (uint)uVar1;
  }
  return;
}



/* =================================================
 * FUN_ram_000029b4 @ 0x000029b4
 * ================================================= */

void FUN_ram_000029b4(byte *param_1,byte *param_2,char *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int unaff_gp;
  
  if (param_4 == 0) {
    bVar2 = 0x20;
  }
  else {
    bVar2 = 0x12;
  }
  do {
    if (param_4 == 0) {
      bVar4 = 0x12;
    }
    else {
      bVar4 = 0x20;
    }
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    if (bVar4 <= (byte)(bVar1 + 1)) {
      return;
    }
    uVar3 = (uint)*(byte *)(unaff_gp + -0x67c);
    uVar6 = (uint)*(byte *)(unaff_gp + -0x67b);
    uVar5 = (uint)*(ushort *)(unaff_gp + -0x6f8);
    if ((((int)*(short *)(&UNK_ram_50006500 + (uVar3 * 0x20 + param_4 * -0x1f + uVar6 + -1) * 2) <
          (int)uVar5) ||
        ((int)(uint)*(ushort *)(unaff_gp + -0x716) <
         (int)*(short *)(&UNK_ram_50006500 + (uVar3 * 0x20 + param_4 * -0x1f + uVar6 + -1) * 2))) ||
       (*param_2 == 0)) {
      if (((int)*(short *)(&UNK_ram_50006500 + (uVar6 + uVar3 * 0x20) * 2) < (int)uVar5) ||
         ((int)(uint)*(ushort *)(unaff_gp + -0x716) <
          (int)*(short *)(&UNK_ram_50006500 + (uVar6 + uVar3 * 0x20) * 2))) {
        if ((int)*(short *)(&UNK_ram_50006502 + uVar6 * 2 + uVar3 * 0x40 + param_4 * 0x3e) <
            (int)uVar5) {
          return;
        }
        if ((int)(uint)*(ushort *)(unaff_gp + -0x716) <
            (int)*(short *)(&UNK_ram_50006502 + uVar6 * 2 + uVar3 * 0x40 + param_4 * 0x3e)) {
          return;
        }
        if ((uint)*param_2 == bVar2 - 1) {
          return;
        }
        bVar4 = *param_2 + 1;
        goto LAB_ram_00002a44;
      }
    }
    else {
      bVar4 = *param_2 - 1;
LAB_ram_00002a44:
      *param_2 = bVar4;
    }
    *param_3 = *param_3 + '\x01';
  } while( true );
}



/* =================================================
 * FUN_ram_00002a50 @ 0x00002a50
 * ================================================= */

undefined4 FUN_ram_00002a50(int param_1,uint param_2)

{
  byte bVar1;
  int unaff_gp;
  
  ex9(0x18);
  bVar1 = *(byte *)((param_2 | 0xa98) + param_1 * 2 + 1);
  if (bVar1 < *(byte *)(unaff_gp + -0x1e9)) {
    return 0;
  }
  if ((bVar1 < *(byte *)(unaff_gp + -0x1e8)) || (0x1f < bVar1)) {
    return 1;
  }
  return 2;
}



/* =================================================
 * FUN_ram_00002a7e @ 0x00002a7e
 * ================================================= */

undefined8 FUN_ram_00002a7e(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  ex9(99);
  uVar1 = *(byte *)((param_3 | 0xa98) + param_1 * 2 + 1) - 1;
  if (uVar1 < 0x1e) {
    ex9(0x48);
    return CONCAT44(0xf,(uint)(byte)(*(char *)((param_3 | 0xa98) + param_1 * 2) - 1));
  }
  return CONCAT44(uVar1,1);
}



/* =================================================
 * FUN_ram_00002aa2 @ 0x00002aa2
 * ================================================= */

bool FUN_ram_00002aa2(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_a2;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  int unaff_gp;
  
  ex9(0x18);
  ex9(0xfa);
  uVar9 = (uint)*(byte *)(param_2 + param_1);
  ex9(0x18);
  ex9(0x12a);
  ex9(0x10d);
  uVar7 = *(uint *)(param_2 + 8);
  bVar1 = *(byte *)(unaff_gp + -0x16a);
  bVar2 = *(byte *)(unaff_gp + -0x169);
  bVar3 = *(byte *)(unaff_gp + -0x168);
  bVar4 = *(byte *)(unaff_gp + -0x167);
  if ((*(int *)(unaff_gp + -0x65c) - 7U < 2) || (*(char *)(unaff_gp + -0x78f) != '\0')) {
    bVar8 = false;
  }
  else {
    ex9(99);
    ex9(0x75);
    uVar6 = *(uint *)(uVar9 * 4 + 0xc);
    uVar5 = param_1;
    if ((*(byte *)(unaff_gp + -0x1cd) <= uVar6) ||
       (uVar5 = FUN_ram_00002a7e(), uVar6 = extraout_a2, uVar5 != 0)) {
      ex9(5);
      uVar7 = uVar7 - *(int *)((uVar5 | 0xae0) + uVar9 * 0xc + 8);
    }
    bVar8 = false;
    if ((*(int *)(unaff_gp + -0x644) == 0) && (*(int *)(unaff_gp + -0x670) == 1)) {
      uVar5 = *(uint *)(unaff_gp + 0x2c0 + uVar9 * 4);
      if (uVar5 < uVar7) {
        uVar5 = uVar7 - uVar5;
      }
      else {
        uVar5 = uVar5 - uVar7;
      }
      if ((uint)*(byte *)(unaff_gp + -0x166) * 10 < uVar5) {
        bVar2 = bVar1;
      }
      uVar5 = (uint)bVar2 * 10;
      ex9(0x46);
      uVar6 = bVar4 * uVar6;
      if (10 < *(byte *)(unaff_gp + -0x75d)) {
        uVar6 = uVar6 * 2 & 0xffff;
        uVar5 = 300;
      }
      if ((*(uint *)(unaff_gp + 0x2c0 + param_1 * 4) < (uint)bVar3 * 10) && (uVar7 < uVar6)) {
        bVar8 = uVar7 / *(uint *)(unaff_gp + 0x290 + uVar9 * 4) < uVar5;
      }
    }
  }
  return bVar8;
}



/* =================================================
 * FUN_ram_00002b74 @ 0x00002b74
 * ================================================= */

undefined1 FUN_ram_00002b74(int param_1)

{
  char cVar1;
  int unaff_gp;
  
  ex9(0x4c);
  cVar1 = '\0';
  if (param_1 != 0) {
    if ((*(int *)(unaff_gp + -0x66c) != 0) || (*(char *)(unaff_gp + -0x75d) == -1))
    goto LAB_ram_00002b8e;
    cVar1 = *(char *)(unaff_gp + -0x75d) + '\x01';
  }
  ex9(9);
  *(char *)(unaff_gp + -0x75d) = cVar1;
LAB_ram_00002b8e:
  return *(undefined1 *)(unaff_gp + -0x75d);
}



/* =================================================
 * FUN_ram_00002b94 @ 0x00002b94
 * ================================================= */

void FUN_ram_00002b94(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_gp;
  undefined8 uVar10;
  longlong lVar11;
  
  uVar10 = FUN_ram_00002b74();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  ex9(5);
  ex9(2);
  uVar2 = *(ushort *)((int)uVar10 + 0xb78) >> 1;
  *(ushort *)(iVar7 + 0xf4c) = uVar2;
  ex9(5);
  ex9(2);
  *(ushort *)(iVar7 + 0xf4e) = *(ushort *)(uVar2 + 0xb84) >> 1;
  uVar3 = *(uint *)(unaff_gp + -0x670);
  if ((uVar3 != 0) && (*(uint *)(unaff_gp + -0x644) < uVar3)) {
    uVar8 = (uint)*(ushort *)(unaff_gp + -0x72a);
    uVar6 = (uint)*(ushort *)(unaff_gp + -0x6ea);
    uVar9 = (uint)*(ushort *)(unaff_gp + -0x72e);
    ex9(0x4b);
    if (uVar3 == 0) {
      lVar11 = (ulonglong)uVar6 << 0x20;
    }
    else {
      uVar6 = FUN_ram_00006c62(*(undefined1 *)(unaff_gp + -0x13b));
      lVar11 = FUN_ram_00006c62(*(undefined1 *)(unaff_gp + -0x13b));
      uVar9 = (int)lVar11 << 1;
    }
    uVar3 = 0;
    while( true ) {
      iVar7 = (int)((ulonglong)lVar11 >> 0x20);
      ex9(0x1e);
      if ((uint)lVar11 <= uVar3) break;
      if (*(int *)(&DAT_ram_500018ac + uVar3 * 8) != 0xffff) {
        ex9(5);
        uVar4 = (uint)*(byte *)(((uint)lVar11 | 0x75c) + uVar3);
        if (uVar4 == 0xff) {
          lVar11 = CONCAT44(iVar7,0xff);
        }
        else {
          ex9(5);
          ex9(0x15e);
          bVar1 = *(byte *)(uVar4 + uVar3);
          if (*(int *)(unaff_gp + -0x644) == 0) {
            uVar10 = FUN_ram_000091fe();
            iVar7 = (int)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 == 1) {
              uVar10 = FUN_ram_00002a50(0);
              iVar7 = (int)((ulonglong)uVar10 >> 0x20);
              if ((int)uVar10 == 0) {
                uVar4 = (uint)*(ushort *)(unaff_gp + -0x6e8);
                if (*(char *)(unaff_gp + -0x799) == '\0') {
                  uVar8 = uVar8 + uVar4;
                }
                else if ((int)uVar4 < (int)uVar8) {
                  uVar8 = uVar8 - uVar4;
                }
                else {
                  uVar8 = 0;
                }
              }
              else if ((int)uVar10 == 2) {
                uVar4 = (uint)*(ushort *)(unaff_gp + -0x714);
                if (*(char *)(unaff_gp + -0x7a7) == '\0') {
                  uVar8 = uVar8 + uVar4;
                }
                else if ((int)uVar4 < (int)uVar8) {
                  uVar8 = uVar8 - uVar4;
                }
                else {
                  uVar8 = 0;
                }
              }
            }
            else {
              uVar8 = (uint)*(ushort *)(unaff_gp + -0x72a);
            }
            if (*(char *)(unaff_gp + -0x7d9) != '\0') {
              uVar8 = uVar8 << 1;
            }
            if (*(int *)(unaff_gp + -0x694) == 2) {
              ex9(5);
              ex9(0x3c);
              if (*(byte *)(unaff_gp + -0x179) < 2) {
                iVar5 = ((int)(2 - (uint)*(byte *)(unaff_gp + -0x179)) >> 2) *
                        (uint)*(byte *)(unaff_gp + -0x178);
                if (iVar5 < (int)uVar8) {
                  uVar4 = uVar8 - iVar5;
                }
                else {
LAB_ram_00002ce4:
                  uVar4 = 0;
                }
                goto LAB_ram_00002ce6;
              }
            }
            uVar4 = uVar8;
          }
          else {
            if (*(int *)(unaff_gp + -0x644) == 1) {
              uVar4 = uVar6;
            }
            else {
              uVar4 = uVar9;
            }
            if (*(int *)(unaff_gp + -0x694) == 2) {
              ex9(0x18);
              if ((uint)*(byte *)(unaff_gp + -0x179) < (uint)*(ushort *)(iVar7 + 0xc0c)) {
                iVar5 = ((int)((uint)*(ushort *)(iVar7 + 0xc0c) - (uint)*(byte *)(unaff_gp + -0x179)
                              ) >> 2) * (uint)*(byte *)(unaff_gp + -0x178);
                if ((int)uVar4 <= iVar5) goto LAB_ram_00002ce4;
                uVar4 = uVar4 - iVar5;
              }
            }
          }
LAB_ram_00002ce6:
          if (*(short *)(unaff_gp + -0x71a) == 1) {
            uVar4 = 0x1c2;
          }
          if (*(char *)(unaff_gp + -1999) != '\0') {
            uVar4 = 600;
          }
          ex9(0x18);
          ex9(0x12a);
          iVar7 = iVar7 + (uint)bVar1 * 0xc;
          if (uVar4 <= *(uint *)(iVar7 + 8) >> 1) {
            lVar11 = FUN_ram_00002aa2(uVar3 & 0xff);
            iVar7 = (int)((ulonglong)lVar11 >> 0x20);
            if ((int)lVar11 != 1) goto LAB_ram_00002d2c;
          }
          iVar5 = *(int *)(unaff_gp + -0x670);
          *(undefined4 *)(&DAT_ram_500018ac + uVar3 * 8) = 0xffff;
          iVar5 = iVar5 + -1;
          lVar11 = CONCAT44(iVar7,iVar5);
          *(undefined4 *)(&DAT_ram_500018b0 + uVar3 * 8) = 0xffff;
          *(int *)(unaff_gp + -0x670) = iVar5;
        }
      }
LAB_ram_00002d2c:
      uVar3 = uVar3 + 1;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00002d34 @ 0x00002d34
 * ================================================= */

void FUN_ram_00002d34(void)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint in_a4;
  int iVar6;
  int iVar7;
  uint unaff_s6;
  int iVar8;
  int *piVar9;
  int unaff_gp;
  
  piVar9 = (int *)(unaff_gp + -0x670);
  iVar5 = *piVar9;
  if (iVar5 == 0) {
    *(undefined4 *)(unaff_gp + -0x3d8) = 0;
  }
  if ((*(char *)(unaff_gp + -0x77d) == '\0') && (*(short *)(unaff_gp + -0x6d2) == 0)) {
    if (*(char *)(unaff_gp + -0x779) == '\0') {
      iVar7 = *(int *)(unaff_gp + -0x644);
      sVar1 = *(short *)(unaff_gp + -0x702);
      sVar2 = *(short *)(unaff_gp + -0x742);
      iVar4 = (*(byte *)(unaff_gp + -0x17a) & 0xf) * (uint)*(ushort *)(unaff_gp + -0x72a);
      iVar8 = *(int *)(unaff_gp + -0x65c);
      ex9(0xac);
      ex9(299);
      iVar6 = 0;
      do {
        if (iVar6 == iVar5) {
LAB_ram_00002dfa:
          if (*(uint *)(unaff_gp + -0x3d8) < *(uint *)(unaff_gp + 0x2c0)) {
            *(uint *)(unaff_gp + -0x3d8) = *(uint *)(unaff_gp + 0x2c0);
            return;
          }
          return;
        }
        if (((iVar7 == 1) && (iVar5 == 1)) && ((&UNK_ram_50001888)[iVar6] == '\x01')) {
          if ((sVar1 == 1) || (sVar2 == 1)) {
            uVar3 = iVar4 >> 5;
          }
          else {
            uVar3 = iVar4 >> 4;
          }
        }
        else {
          uVar3 = 0;
        }
        if (iVar8 == 7) {
          uVar3 = 0;
        }
        *(int *)(unaff_gp + 0x2c0 + iVar6 * 4) =
             (int)*(short *)(&UNK_ram_50002090 +
                            ((uint)*(byte *)((in_a4 | 0xa98) + iVar6 * 2 + 1) +
                            (uint)*(byte *)((in_a4 | 0xa98) + iVar6 * 2) * 0x20) * 2);
        if ((uVar3 != 0) && (*(uint *)((unaff_s6 | 0xb70) + iVar6 * 0xc + 8) >> 1 < uVar3)) {
          *piVar9 = iVar6;
          goto LAB_ram_00002dfa;
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
    *(char *)(unaff_gp + -0x779) = *(char *)(unaff_gp + -0x779) + -1;
  }
  *piVar9 = 0;
  return;
}



/* =================================================
 * FUN_ram_00002e12 @ 0x00002e12
 * ================================================= */

void FUN_ram_00002e12(undefined4 param_1,uint param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_s0;
  char *pcVar11;
  uint in_t2;
  char *pcVar12;
  int unaff_gp;
  
  if (*(char *)(unaff_gp + -0x774) == '\x01') {
    if (*(byte *)(unaff_gp + -0x7bd) < 0x15) {
      *(byte *)(unaff_gp + -0x7bd) = *(byte *)(unaff_gp + -0x7bd) + 1;
    }
    else {
      *(undefined1 *)(unaff_gp + -0x774) = 0;
    }
  }
  pcVar12 = (char *)(uint)*(byte *)(unaff_gp + -0x18a);
  if ((0x1e < *(ushort *)(unaff_gp + -0x746)) && (ex9(0x4c), *(ushort *)(unaff_gp + -0x746) == 0)) {
    ex9(0x7c);
    param_2 = param_2 | 0xba4;
    ex9(0x8b);
    for (pcVar1 = (char *)0x0; pcVar1 < pcVar12; pcVar1 = pcVar1 + 1) {
      *(undefined4 *)(param_2 + (int)pcVar1 * 8) = param_3;
      *(undefined4 *)(param_2 + (int)pcVar1 * 8 + 4) = param_3;
    }
  }
  uVar7 = *(undefined1 *)(unaff_gp + -0x774);
  puVar6 = (uint *)(uint)*(byte *)(unaff_gp + -0x7bd);
  pcVar1 = (char *)0x0;
  ex9(0x18);
  pbVar3 = (byte *)(param_2 | 0x7e0);
  ex9(0x86);
  for (; pcVar1 < pcVar12; pcVar1 = pcVar1 + 1) {
    if (*(int *)(&DAT_ram_500018ac + (int)pcVar1 * 8) == unaff_s0) {
      if ((*pbVar3 - 1 < 0x13) && (pcVar1[0x50001888] == '\x01')) {
        puVar6 = (uint *)0x0;
        uVar7 = 1;
      }
      *pbVar3 = 0;
    }
    else if (*pbVar3 != 0xff) {
      *pbVar3 = *pbVar3 + 1;
    }
    pbVar3 = pbVar3 + 1;
  }
  *(undefined1 *)(unaff_gp + -0x774) = uVar7;
  *(char *)(unaff_gp + -0x7bd) = (char)puVar6;
  ex9(0x18);
  puVar4 = (uint *)((uint)pbVar3 | 0x780);
  ex9(0x21);
  ex9(0x125);
  ex9(0xba);
  pcVar11 = (char *)0x888;
  pcVar1 = &DAT_ram_50001774;
  ex9(0x166);
  for (; pcVar1 + -0x50001774 < pcVar12; pcVar1 = pcVar1 + 1) {
    uVar5 = *puVar6;
    if (uVar5 == in_t2) {
      *puVar4 = in_t2;
      *pcVar11 = '\x01';
      *pcVar1 = '\x01';
    }
    else if (*pcVar11 == '\x01') {
      uVar9 = *puVar4;
      if (uVar9 == in_t2) {
        ex9(0x6c);
      }
      else {
        if (uVar9 < uVar5) {
          iVar10 = uVar5 - uVar9;
        }
        else {
          iVar10 = uVar9 - uVar5;
        }
        uVar8 = puVar6[1];
        uVar9 = puVar4[1];
        if (uVar9 < uVar8) {
          iVar2 = uVar8 - uVar9;
        }
        else {
          iVar2 = uVar9 - uVar8;
        }
        if (2000 < (uint)(iVar10 * iVar10 + iVar2 * iVar2)) {
          *pcVar11 = '\0';
          *(undefined1 *)(unaff_gp + -0x774) = 0;
        }
      }
    }
    uVar9 = *puVar4;
    if (((uVar9 != in_t2) && (uVar5 != in_t2)) && (*pcVar1 == '\x01')) {
      if (uVar9 < uVar5) {
        iVar10 = uVar5 - uVar9;
      }
      else {
        iVar10 = uVar9 - uVar5;
      }
      uVar9 = puVar6[1];
      uVar5 = puVar4[1];
      if (uVar5 < uVar9) {
        iVar2 = uVar9 - uVar5;
      }
      else {
        iVar2 = uVar5 - uVar9;
      }
      if (0x3840 < (uint)(iVar10 * iVar10 + iVar2 * iVar2)) {
        *pcVar1 = '\0';
      }
    }
    puVar4 = puVar4 + 2;
    puVar6 = puVar6 + 2;
    pcVar11 = pcVar11 + 1;
  }
  return;
}



/* =================================================
 * FUN_ram_00002f7e @ 0x00002f7e
 * ================================================= */

void FUN_ram_00002f7e(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint unaff_s1;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;
  
  iVar5 = 0;
  iVar4 = *(byte *)(unaff_gp + -0x7cd) + 1;
  ex9(0xba);
  ex9(5);
  ex9(0x54);
  ex9(0x85);
  do {
    ex9(0xd3);
    if ((int)param_2 <= iVar5) {
      return;
    }
    iVar9 = 0;
    puVar1 = param_1;
    do {
      iVar9 = iVar9 + 1;
      *puVar1 = puVar1[4];
      puVar1[1] = puVar1[5];
      puVar1[2] = puVar1[6];
      puVar1[3] = puVar1[7];
      puVar1 = puVar1 + 4;
    } while (iVar9 < iVar4);
    uVar2 = *(uint *)(&DAT_ram_50001b78 + (uint)(byte)(&UNK_ram_5000187c)[iVar5] * 0xc) >>
            (*(byte *)(unaff_gp + -0x791) & 0x1f);
    if (uVar2 < 10) {
      uVar2 = 10;
    }
    uVar7 = *(uint *)((unaff_s1 | 0x8ac) + iVar5 * 8);
    uVar6 = 0;
    if (uVar7 != param_4) {
      uVar6 = (uint)*(byte *)(unaff_gp + -0x7b8);
      if (uVar2 <= *(byte *)(unaff_gp + -0x7b8)) {
        uVar6 = uVar2;
      }
      uVar7 = uVar6;
    }
    puVar1 = param_1 + iVar4 * 4;
    ex9(0xc5);
    *puVar1 = iVar5 << 3;
    puVar1[1] = uVar7;
    puVar1[2] = uVar6 + puVar1[2] * 7 >> 3;
    param_2 = *param_1;
    if (((param_2 == param_4) && (param_2 = param_1[4], param_2 != param_4)) && (iVar4 != 1)) {
      if ((2 < *(uint *)(unaff_gp + -0x670)) &&
         ((param_1[8] == param_4 || ((iVar4 == 3 && (param_1[0xc] == param_4)))))) {
        iVar9 = 1;
        puVar3 = param_1;
        do {
          iVar9 = iVar9 + 1;
          puVar3[4] = param_4;
          puVar3[5] = param_4;
          puVar3[6] = 0;
          puVar3 = puVar3 + 4;
        } while (iVar9 <= iVar4);
      }
      if (param_1[8] == param_4) {
        param_2 = 1;
        if (iVar4 == 3) {
LAB_ram_00003078:
          if ((param_1[0xc] != param_4) && (param_2 == 0)) goto LAB_ram_0000308c;
        }
      }
      else {
        param_2 = 0;
        if (iVar4 == 3) goto LAB_ram_00003078;
LAB_ram_0000308c:
        uVar2 = param_1[iVar4 * 4];
        iVar8 = uVar2 - param_1[4];
        iVar9 = puVar1[1] - param_1[5];
        param_2 = iVar9 * iVar9 + iVar8 * iVar8;
        if ((int)param_2 < 0xf4) {
          uVar6 = param_1[iVar4 * 4 + -4];
          param_2 = param_1[iVar4 * 4 + -3] + puVar1[1] >> 1;
          iVar9 = 1;
          puVar1 = param_1;
          do {
            iVar9 = iVar9 + 1;
            puVar1[4] = uVar6 + uVar2 >> 1;
            puVar1[5] = param_2;
            puVar1 = puVar1 + 4;
          } while (iVar9 <= iVar4);
        }
      }
    }
    iVar5 = iVar5 + 1;
    param_1 = param_1 + 0x10;
  } while( true );
}



/* =================================================
 * FUN_ram_000030da @ 0x000030da
 * ================================================= */

void FUN_ram_000030da(uint param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int unaff_gp;
  undefined1 local_4c [20];
  undefined1 local_38 [24];
  
  ex9(0xd7);
  if (param_1 == 1) {
    bVar1 = *param_2 - 10 < 0x34;
    if ((!bVar1) || (bVar1 = param_2[1] - 0x15 < 0x29, !bVar1)) {
      param_1 = *param_2 - 0x17;
      ex9(0xd2);
      if ((!bVar1) || (param_1 = param_2[1], 0x35 < param_1 - 0x1e3)) goto LAB_ram_0000314c;
    }
    *(undefined4 *)(unaff_gp + -0x8b0) = 0xb;
    *(undefined4 *)(unaff_gp + -0x8b4) = 9;
    *(undefined1 **)(unaff_gp + -0x55c) = local_38;
    *(undefined1 **)(unaff_gp + -0x560) = local_4c;
    ex9(0x70);
    param_1 = 10;
    ex9(0x13c);
  }
LAB_ram_0000314c:
  ex9(0x70);
  if (param_1 != 0) {
    ex9(0x13c);
    uVar13 = *(uint *)(unaff_gp + -0x8b0);
    iVar14 = *(int *)(unaff_gp + -0x55c);
    uVar11 = *(uint *)(unaff_gp + -0x8b4);
    iVar15 = *(int *)(unaff_gp + -0x560);
    uVar9 = 0;
    iVar10 = *(int *)(unaff_gp + -0x694);
    for (uVar2 = 0; uVar2 < uVar13; uVar2 = uVar2 + 1 & 0xff) {
      uVar7 = (uint)*(ushort *)(iVar14 + uVar2 * 2);
      for (uVar3 = 0; uVar3 < uVar11; uVar3 = uVar3 + 1 & 0xff) {
        uVar4 = *param_2;
        uVar8 = (uint)*(ushort *)(iVar15 + uVar3 * 2);
        if (uVar7 < uVar4) {
          iVar6 = uVar4 - uVar7;
        }
        else {
          iVar6 = uVar7 - uVar4;
        }
        uVar4 = param_2[1];
        if (uVar8 < uVar4) {
          iVar5 = uVar4 - uVar8;
        }
        else {
          iVar5 = uVar8 - uVar4;
        }
        if (iVar10 == 3) {
          iVar12 = 0x1a;
        }
        else {
          iVar12 = 0x17;
        }
        if ((iVar6 < iVar12) && (iVar5 < iVar12)) {
          *param_2 = uVar7;
          param_2[1] = uVar8;
          uVar9 = 5;
          break;
        }
      }
    }
    *(undefined1 *)(unaff_gp + -0x78f) = uVar9;
  }
  return;
}



/* =================================================
 * FUN_ram_000031c2 @ 0x000031c2
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000031e6) */

void FUN_ram_000031c2(int param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  undefined8 uVar8;
  
  ex9(0x87);
  if (param_1 == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(200);
  if (param_1 != 1) {
    *(undefined1 *)(unaff_gp + -0x7bc) = 0;
    *(undefined1 *)(unaff_gp + -0x7d3) = 0;
    ex9(0x47);
    bVar1 = *(byte *)(unaff_gp + -0xa8);
    uVar2 = *(undefined1 *)(unaff_gp + -0xa4);
    uVar5 = (uint)*(byte *)(unaff_gp + -0xa5);
    ex9(5);
    ex9(0x98);
    if (((int)param_2 < (int)((uint)*(byte *)(unaff_gp + -0x76b) * (uint)bVar1)) &&
       (*(ushort *)(unaff_gp + -0x6f8) < param_2)) {
      iVar7 = 0;
      do {
        iVar6 = 0;
        do {
          ex9(0xd4);
          if ((((int)(uint)*(ushort *)(unaff_gp + -0x6f8) <=
                (int)*(short *)(&UNK_ram_50006500 + iVar6 * 2 + iVar7 * 0x40)) &&
              ((int)*(short *)(&UNK_ram_50006500 + iVar6 * 2 + iVar7 * 0x40) <=
               (int)(uint)*(ushort *)(unaff_gp + -0x716))) && (*(char *)(unaff_gp + -0x7bc) == '\0')
             ) {
            *(char *)(unaff_gp + -0x67c) = (char)iVar7;
            *(char *)(unaff_gp + -0x67b) = (char)param_2;
            *(undefined1 *)(unaff_gp + -0x7bc) = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (*(char *)(unaff_gp + -0x7bc) != '\0') goto LAB_ram_00003282;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x20);
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x12);
LAB_ram_00003282:
      *(undefined1 *)(unaff_gp + -0x67c) = 0xff;
      *(undefined1 *)(unaff_gp + -0x67b) = 0xff;
      iVar7 = 0;
      do {
        iVar6 = 0;
        do {
          iVar3 = (int)*(short *)(&UNK_ram_50006500 + iVar7 * 2 + iVar6 * 0x40);
          ex9(0xd4);
          uVar8 = CONCAT44(param_2,iVar3);
          if ((((int)(uint)*(ushort *)(unaff_gp + -0x6f8) <= iVar3) &&
              (uVar8 = CONCAT44(param_2,iVar3), iVar3 <= (int)(uint)*(ushort *)(unaff_gp + -0x716)))
             && (ex9(0xdd), uVar8 = CONCAT44(param_2,iVar3), iVar3 == 0)) {
            *(char *)(unaff_gp + -0x67c) = (char)param_2;
            *(char *)(unaff_gp + -0x67b) = (char)iVar7;
            *(undefined1 *)(unaff_gp + -0x7d3) = 1;
            uVar8 = FUN_ram_000029b4(unaff_gp + -0x67b,unaff_gp + -0x67c,unaff_gp + -0x7d3,1);
          }
          param_2 = (uint)((ulonglong)uVar8 >> 0x20);
          uVar4 = (uint)uVar8;
          ex9(0xdd);
          if (uVar4 != 0) goto LAB_ram_000032e4;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x12);
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x20);
LAB_ram_000032e4:
      param_2 = (uint)*(byte *)(unaff_gp + -0x7bc);
      if (((uVar5 <= param_2) || (uVar5 <= uVar4)) || ((int)(uVar5 * 3) <= (int)(uVar4 + param_2)))
      {
        *(undefined1 *)(unaff_gp + -0x779) = uVar2;
      }
    }
    if (*(char *)(unaff_gp + -0x7bc) == '\0') {
      ex9(0xdd);
    }
    else {
      ex9(5);
      ex9(0x98);
      if ((int)param_2 < (int)((uint)bVar1 * 2 * (uint)*(byte *)(unaff_gp + -0x76b))) {
        return;
      }
    }
    *(undefined1 *)(unaff_gp + -0x779) = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_00003320 @ 0x00003320
 * ================================================= */

void FUN_ram_00003320(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_s1;
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + -0x6f4) = 0;
  *(undefined1 *)(unaff_gp + -0x7c4) = 0;
  uVar5 = *(uint *)(unaff_gp + -0x670);
  if (uVar5 == 0) {
    return;
  }
  uVar1 = 0;
  if (*(char *)(unaff_gp + -0x750) == '\x01') {
    ex9(0x9b);
    uVar6 = 0;
    ex9(0xba);
    do {
      uVar4 = (uint)*param_2;
      uVar2 = (uint)param_2[1];
      if (uVar2 < uVar4) {
        iVar3 = uVar4 - uVar2;
      }
      else {
        iVar3 = uVar2 - uVar4;
      }
      if (iVar3 == 2) {
LAB_ram_0000337a:
        uVar1 = uVar1 + 1 & 0xffff;
      }
      else {
        uVar4 = (uint)param_2[3];
        uVar2 = (uint)param_2[2];
        if (uVar2 < uVar4) {
          iVar3 = uVar4 - uVar2;
        }
        else {
          iVar3 = uVar2 - uVar4;
        }
        if ((iVar3 == 2) && (*(uint *)((unaff_s1 | 0xab0) + uVar6 * 4) < 4)) goto LAB_ram_0000337a;
      }
      uVar6 = uVar6 + 1;
      param_2 = param_2 + 4;
    } while (uVar6 != uVar5);
  }
  else {
    uVar6 = 0;
    ex9(0x18);
    ex9(0x14a);
    do {
      if (*(uint *)(param_2 + uVar6 * 4) < 2) {
        uVar1 = uVar1 + 1 & 0xffff;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar5);
  }
  ex9(9);
  *(short *)(unaff_gp + -0x6f4) = (short)uVar1;
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x6f4);
  if (5 < uVar6) {
    ex9(5);
    ex9(0x30);
    if (uVar1 < 0x17c) goto LAB_ram_000033d0;
  }
  if (uVar6 == uVar5) {
    ex9(5);
    ex9(0x30);
    if (uVar1 < 200) goto LAB_ram_000033d0;
  }
  ex9(5);
  ex9(0x3c);
  if (uVar1 != 1) {
    if (*(char *)(unaff_gp + -0x750) != '\0') {
      return;
    }
    if (uVar1 + 2 < uVar6) {
      return;
    }
    if (uVar6 < 5) {
      return;
    }
  }
LAB_ram_000033d0:
  *(undefined1 *)(unaff_gp + -0x7c4) = 1;
  return;
}



/* =================================================
 * FUN_ram_000033da @ 0x000033da
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_000033da(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint in_a3;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_t2;
  uint uVar11;
  uint uVar12;
  int unaff_gp;
  
  bVar1 = *(byte *)(unaff_gp + -0x86);
  uVar11 = (uint)(bVar1 >> 4);
  if (uVar11 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(unaff_gp + -0x670);
  if (uVar5 == 0) {
    *(undefined1 *)(unaff_gp + -0x8b8) = 0xff;
    *(undefined2 *)(unaff_gp + -0x564) = 0;
    *(undefined2 *)(unaff_gp + -0x566) = 0;
    ex9(0x9a);
    *(undefined2 *)(unaff_gp + -0x6d6) = 0;
    ex9(8);
    *(undefined4 *)(unaff_gp + -0x570) = 0;
    *(undefined4 *)(unaff_gp + -0x56c) = 0;
  }
  iVar9 = (int)*(char *)(unaff_gp + -0x8b8);
  if (iVar9 != -1) {
    uVar6 = *(uint *)(unaff_gp + -0x570);
    ex9(0x85);
    ex9(5);
    uVar5 = uVar5 | 0x8ac;
    if (uVar6 != in_a3) {
      uVar7 = *(uint *)(uVar5 + iVar9 * 8);
      if (uVar7 < uVar6) {
        uVar6 = uVar6 - uVar7;
      }
      else {
        uVar6 = uVar7 - uVar6;
      }
      if (uVar6 < 0x65) {
        uVar7 = *(uint *)(unaff_gp + -0x56c);
        uVar6 = *(uint *)(uVar5 + iVar9 * 8 + 4);
        uVar5 = 0x50;
        if (uVar6 < uVar7) {
          uVar7 = uVar7 - uVar6;
        }
        else {
          uVar7 = uVar6 - uVar7;
        }
        bVar3 = 0x50 < uVar7;
      }
      else {
        bVar3 = true;
      }
      goto LAB_ram_00003462;
    }
    uVar5 = uVar5 + iVar9 * 8;
    ex9(0x33);
    ex9(0x80);
  }
  bVar3 = false;
LAB_ram_00003462:
  ex9(0x11);
  if ((uVar5 == 1) || (bVar3)) {
    ex9(0x9a);
  }
  if (*(short *)(unaff_gp + -0x568) != 0) {
    ex9(0x9a);
  }
  bVar2 = *(byte *)(unaff_gp + -0x18a);
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x6d6);
  uVar7 = (uint)*(ushort *)(unaff_gp + -0x566);
  uVar5 = (uint)*(ushort *)(unaff_gp + -0x564);
  uVar4 = *(ushort *)(unaff_gp + -0x568);
  iVar8 = 0;
  ex9(0x166);
  do {
    if ((int)(uint)bVar2 <= iVar8) {
      ex9(0x9a);
      *(short *)(unaff_gp + -0x564) = (short)uVar5;
      *(short *)(unaff_gp + -0x566) = (short)uVar7;
      *(short *)(unaff_gp + -0x6d6) = (short)uVar6;
      uVar5 = uVar5 >> 1;
      _DAT_ram_4000b3d8 = (undefined2)uVar5;
      *(char *)(unaff_gp + -0x8b8) = (char)iVar9;
      ex9(0x51);
      ex9(2);
      *(short *)(uVar5 + 0x3da) = (short)(uVar7 >> 1);
      ex9(2);
      *(short *)(uVar5 + 0x3dc) = (short)uVar6;
      ex9(2);
      *(ushort *)(uVar5 + 0x3de) = uVar4;
      return 0;
    }
    if (*(int *)(&DAT_ram_500018ac + iVar8 * 8) != in_t2) {
      uVar12 = (uint)(byte)(&UNK_ram_5000187c)[iVar8];
      if ((byte)((&UNK_ram_50001a99)[uVar12 * 2] - 1) < 2) {
        iVar10 = (int)(short)*(ushort *)
                              (&UNK_ram_50006500 +
                              ((uint)(byte)((&UNK_ram_50001a99)[uVar12 * 2] - 1) +
                              (uint)(byte)((&UNK_ram_50001a98)[uVar12 * 2] - 1) * 0x20) * 2);
        if ((uVar4 == 0) && (iVar10 < 1)) {
          uVar5 = 0;
          uVar6 = 0;
          uVar7 = 0;
        }
        if (((int)uVar7 < iVar10) || (uVar5 < *(uint *)(&DAT_ram_50001b78 + uVar12 * 0xc) >> 1)) {
          uVar7 = (uint)*(ushort *)
                         (&UNK_ram_50006500 +
                         ((uint)(byte)((&UNK_ram_50001a99)[uVar12 * 2] - 1) +
                         (uint)(byte)((&UNK_ram_50001a98)[uVar12 * 2] - 1) * 0x20) * 2);
          iVar9 = (int)(char)iVar8;
          uVar5 = *(uint *)(&DAT_ram_50001b78 + uVar12 * 0xc) >> 1 & 0xffff;
        }
        if (iVar9 == iVar8) {
          if ((*(uint *)(&DAT_ram_50001b78 + uVar12 * 0xc) >> 1 < uVar5 >> 1) &&
             (iVar10 < (int)(uVar7 >> 1))) {
            if (uVar4 < 9) {
              uVar4 = uVar4 + 2;
            }
            uVar6 = uVar5 / uVar11 + (bVar1 & 0xf) * 100 & 0xffff;
          }
          else {
            if (uVar4 == 0) goto LAB_ram_00003576;
            uVar4 = uVar4 - 1;
          }
          if ((4 < uVar4) && (*(uint *)(&DAT_ram_50001b78 + uVar12 * 0xc) >> 1 < uVar6)) {
            *(int *)(&DAT_ram_500018ac + iVar8 * 8) = in_t2;
            *(int *)(&DAT_ram_500018b0 + iVar8 * 8) = in_t2;
          }
        }
      }
    }
LAB_ram_00003576:
    iVar8 = iVar8 + 1;
  } while( true );
}



/* =================================================
 * FUN_ram_000035c0 @ 0x000035c0
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_000035c0(void)

{
  int unaff_gp;
  
  if (*(char *)(unaff_gp + -0x7cd) == '\0') {
    return;
  }
  ex9(0x1e);
  if ((uint)*(byte *)(unaff_gp + -0x173) * (uint)*(byte *)(unaff_gp + -0x173) != 0) {
    ex9(5);
    ex9(0x54);
    ex9(99);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* =================================================
 * FUN_ram_00003944 @ 0x00003944
 * ================================================= */

void FUN_ram_00003944(void)

{
  uint uVar1;
  uint extraout_a1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint extraout_a2;
  uint extraout_a2_00;
  byte *pbVar5;
  uint extraout_a3;
  uint extraout_a3_00;
  uint uVar6;
  byte *pbVar7;
  uint extraout_a3_01;
  uint uVar8;
  uint extraout_a4;
  int iVar9;
  byte bVar10;
  uint unaff_s6;
  int iVar11;
  int unaff_gp;
  undefined8 uVar12;
  
  bVar10 = *(byte *)(unaff_gp + -0x7d8);
  uVar12 = FUN_ram_000091fe();
  uVar1 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar8 = extraout_a2;
  uVar6 = extraout_a3;
  if ((int)uVar12 == 1) {
    FUN_ram_000033da();
    uVar1 = extraout_a1;
    uVar8 = extraout_a2_00;
    uVar6 = extraout_a3_00;
  }
  ex9(0x18);
  piVar2 = (int *)(uVar1 | 0x8ac);
  uVar1 = 0;
  ex9(0x21);
  pbVar7 = (byte *)(uVar6 | 0x75c);
  ex9(99);
  pbVar5 = (byte *)(uVar8 | 0x768);
  ex9(299);
  piVar4 = piVar2;
  for (; uVar1 < *(byte *)(unaff_gp + -0x18a); uVar1 = uVar1 + 1) {
    if (*piVar4 == 0xffff) {
      if (*pbVar5 < *(byte *)(unaff_gp + -0x76c)) {
        *pbVar5 = *pbVar5 + 1;
        *piVar4 = 0xfffe;
        piVar4[1] = 0xfffe;
      }
      else {
        iVar11 = *(int *)(&UNK_ram_5000181c + uVar1 * 8);
        *pbVar7 = 0;
        *pbVar5 = 0xff;
        if (iVar11 != 0xffff) {
          ex9(0x62);
        }
      }
    }
    else {
      uVar8 = *(uint *)(unaff_gp + -0x670);
      if (1 < uVar8) {
        if (*(int *)(unaff_gp + -0x694) == 3) {
          bVar10 = *(byte *)(unaff_gp + -0x1d1) >> 4;
        }
        else {
          bVar10 = *(byte *)(unaff_gp + -0x1d1) & 0xf;
        }
      }
      if (((*(char *)(unaff_gp + -0x785) != '\0') && (uVar1 != 0)) &&
         (uVar6 = Ram500017ec, 200 < uVar6)) {
        bVar10 = *(byte *)(unaff_gp + -0x1a1);
        *(undefined1 *)(unaff_gp + -0x785) = 0x80;
      }
      if (uVar8 < 4) {
        ex9(0xac);
        if ((6 < *(uint *)(uVar8 + 0xab0)) ||
           (ex9(0xac), 6 < *(uint *)(*(uint *)(uVar8 + 0xab0) + 0xab4))) {
          bVar10 = *(byte *)(unaff_gp + -0x19d);
        }
      }
      if (*(char *)(unaff_gp + -1999) != '\0') {
        bVar10 = 3;
      }
      if (*pbVar7 < bVar10) {
        *pbVar7 = *pbVar7 + 1;
        *piVar4 = 0xffff;
        piVar4[1] = 0xffff;
        *(undefined1 *)((unaff_s6 | 0x894) + uVar1 * 2 + 1) = 0xff;
      }
      else {
        *pbVar5 = 0;
        *pbVar7 = 0xff;
      }
    }
    pbVar7 = pbVar7 + 1;
    pbVar5 = pbVar5 + 1;
    piVar4 = piVar4 + 2;
  }
  *(undefined4 *)(unaff_gp + -0x644) = 0;
  ex9(5);
  FUN_ram_0000a990(uVar1 | 0x894,0xffffffff,0x18);
  iVar11 = 0;
  ex9(0xac);
  ex9(0x86);
  ex9(0x21);
  do {
    iVar9 = piVar2[iVar11];
    iVar3 = iVar11 * 4;
    if (iVar9 == 0) {
      *(undefined4 *)(&DAT_ram_500017ec + iVar11 * 2) = 0;
LAB_ram_00003ac0:
      piVar4 = piVar2 + iVar11;
      ex9(0xc5);
      ex9(0x80);
      uVar1 = extraout_a3_01 | 0x81c;
    }
    else {
      *(int *)(unaff_gp + -0x644) = *(int *)(unaff_gp + -0x644) + 1;
      if (iVar9 != 0xfffe) goto LAB_ram_00003ac0;
      ex9(0xc5);
      piVar4 = (int *)(&UNK_ram_50001894 + iVar11);
      ex9(0x80);
      (&UNK_ram_50001895)[iVar11] = 0xfe;
      uVar1 = extraout_a4 | 0x8ac;
    }
    iVar11 = iVar11 + 2;
    if (iVar11 == 0x18) {
      FUN_ram_000035c0(0x18,piVar4,uVar1 + iVar3);
      FUN_ram_00002e12();
      return;
    }
  } while( true );
}



/* =================================================
 * FUN_ram_00003ad8 @ 0x00003ad8
 * ================================================= */

void FUN_ram_00003ad8(void)

{
  int iVar1;
  uint uVar2;
  uint extraout_a2;
  uint extraout_a3;
  uint uVar3;
  int unaff_s1;
  int unaff_gp;
  
  iVar1 = FUN_ram_000075b0();
  *(undefined1 *)(unaff_gp + -0x75b) = 0;
  if (*(byte *)(unaff_gp + -0x1f7) >> 4 == 0) {
    ex9(0x111);
    ex9(0x10a);
    uVar3 = extraout_a3;
    for (uVar2 = 0; uVar2 < extraout_a2; uVar2 = uVar2 + 1) {
      uVar3 = uVar2 * 8;
      if ((*(int *)(&DAT_ram_500018ac + uVar2 * 8) != unaff_s1) &&
         ((((uVar3 = *(uint *)(&DAT_ram_500018b0 + uVar3), 0x230 < uVar3 - 0x50 ||
            (0x578 < *(int *)(&DAT_ram_500018ac + uVar2 * 8) - 100U)) ||
           (uVar3 = *(uint *)(&DAT_ram_500017ec + uVar2 * 4), 2000 < uVar3)) ||
          (1 < *(uint *)(unaff_gp + -0x670))))) {
        *(undefined1 *)(unaff_gp + -0x75c) = 0x32;
        break;
      }
    }
    if (*(char *)(unaff_gp + -0x75c) == '\0') {
      *(undefined1 *)(unaff_gp + -0x7cd) = 0;
    }
    else {
      if ((*(uint *)(unaff_gp + -0x670) == 0) && (ex9(0xd7), iVar1 == 0)) {
        *(char *)(unaff_gp + -0x75c) = *(char *)(unaff_gp + -0x75c) + -1;
      }
      else {
        *(undefined1 *)(unaff_gp + -0x75c) = 0x32;
      }
      if (*(char *)(unaff_gp + -0x7cd) == '\0') {
        ex9(0x21);
        uVar3 = uVar3 | 0x45c;
        while ((extraout_a2 & 0x3ffffff) != 0) {
          *(undefined4 *)(uVar3 + 0x20) = *(undefined4 *)(uVar3 + 0x10);
          *(undefined4 *)(uVar3 + 0x24) = *(undefined4 *)(uVar3 + 0x14);
          *(undefined4 *)(uVar3 + 0x28) = *(undefined4 *)(uVar3 + 0x18);
          *(undefined4 *)(uVar3 + 0x2c) = *(undefined4 *)(uVar3 + 0x1c);
          ex9(0x97);
        }
        *(undefined1 *)(unaff_gp + -0x75b) = 1;
      }
      *(undefined1 *)(unaff_gp + -0x7cd) = 1;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00003b9c @ 0x00003b9c
 * ================================================= */

uint FUN_ram_00003b9c(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  code *pcVar8;
  int unaff_gp;
  
  if (*(char *)(unaff_gp + -0x752) != '\0') {
LAB_ram_00003ba2:
    ex9(0x16);
    ex9(0x159);
    return unaff_gp + -0x848 + param_1 * 8;
  }
  ex9(0x46);
  if (param_2 / param_3 < 0xb) {
    if (4 < param_2 / param_3) {
      return param_1;
    }
    puVar2 = (uint *)(unaff_gp + -0x848 + param_1 * 8);
    uVar5 = *puVar2;
    uVar3 = puVar2[1];
    if ((0 < (int)uVar3) || ((uVar3 == 0 && (20000 < uVar5)))) {
      uVar1 = uVar5 - 10000;
      puVar2 = (uint *)(param_1 * 8 + unaff_gp + -0x848);
      *puVar2 = uVar1;
      puVar2[1] = (uVar3 - 1) + (uint)(uVar1 < uVar5);
      return uVar1;
    }
    goto LAB_ram_00003ba2;
  }
  uVar5 = *(byte *)(unaff_gp + -0x177) * param_3;
  ex9(0x11a);
  uVar3 = param_2 - 1000;
  if (uVar5 < param_2 - 1000) {
    uVar3 = uVar5;
  }
  ex9(0x16);
  ex9(0xc0);
  param_1 = param_1 * 8;
  iVar7 = unaff_gp + -0x848;
  pcVar8 = (code *)((uVar3 * param_3) / uVar5);
  pcVar6 = *(code **)(iVar7 + param_1);
  uVar3 = ((undefined4 *)(iVar7 + param_1))[1];
  if (((int)uVar3 < 0) || ((uVar3 == 0 && (pcVar6 < pcVar8)))) {
    uVar5 = -(uint)(pcVar8 < pcVar8 + -(int)pcVar6);
    if (((int)(uVar5 - uVar3) < 1) &&
       ((uVar5 != uVar3 || (pcVar8 + -(int)pcVar6 < FUN_ram_00002710)))) goto LAB_ram_00003c42;
    pcVar8 = FUN_ram_00002710 + (int)pcVar6;
  }
  else {
    uVar5 = (uint)(pcVar6 < pcVar6 + -(int)pcVar8);
    if ((((int)(uVar3 - uVar5) < 1) &&
        ((uVar3 != uVar5 || (pcVar6 + -(int)pcVar8 < FUN_ram_00002710)))) ||
       (((int)uVar3 < 1 && ((uVar3 != 0 || (pcVar6 <= pcVar8)))))) goto LAB_ram_00003c42;
    pcVar8 = pcVar6 + -10000;
    uVar3 = uVar3 - 1;
  }
  *(undefined4 *)(iVar7 + param_1) = pcVar8;
  ((undefined4 *)(iVar7 + param_1))[1] = uVar3 + (pcVar8 < pcVar6);
LAB_ram_00003c42:
  iVar4 = ((int *)(iVar7 + param_1))[1];
  if ((iVar4 < 1) && ((iVar4 != 0 || (ex9(0x11a), *(int *)(iVar7 + param_1) == 0)))) {
    return param_1;
  }
  ex9(0x11a);
  ex9(0x159);
  return param_1 + iVar7;
}



/* =================================================
 * FUN_ram_00003c94 @ 0x00003c94
 * ================================================= */

ulonglong FUN_ram_00003c94(int param_1,uint param_2,uint param_3,undefined2 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;
  
  iVar8 = unaff_gp + -0x3d4;
  uVar6 = *(uint *)(iVar8 + param_1 * 8);
  if (uVar6 < param_2) {
    uVar3 = param_2 - uVar6;
  }
  else {
    uVar3 = uVar6 - param_2;
  }
  iVar9 = param_1 * 8;
  uVar7 = *(uint *)(iVar8 + iVar9 + 4);
  if (uVar7 < param_3) {
    uVar5 = param_3 - uVar7;
  }
  else {
    uVar5 = uVar7 - param_3;
  }
  if (((uVar6 != param_2) || (uVar7 != param_3)) || (*(char *)(unaff_gp + -0x374 + param_1) != '\0')
     ) {
    param_4 = FUN_ram_000075c2((uVar3 >> 5) * (uVar3 >> 5) + (uVar5 >> 5) * (uVar5 >> 5));
    *(undefined1 *)(unaff_gp + -0x374 + param_1) = 1;
  }
  iVar4 = unaff_gp + 0x284;
  uVar6 = (uint)*(byte *)(iVar4 + param_1);
  *(undefined2 *)(unaff_gp + 0x1c4 + (uVar6 + iVar9) * 2) = param_4;
  iVar2 = unaff_gp + -0x368;
  bVar1 = *(byte *)(iVar2 + param_1);
  *(uint *)(iVar8 + iVar9) = param_2;
  ((uint *)(iVar8 + iVar9))[1] = param_3;
  if (bVar1 < 3) {
    *(byte *)(iVar2 + param_1) = bVar1 + 1;
  }
  uVar3 = (uint)*(byte *)(iVar2 + param_1);
  iVar8 = 0;
  uVar7 = uVar6;
  for (uVar5 = 0; uVar5 < uVar3; uVar5 = uVar5 + 1) {
    iVar8 = iVar8 + (uint)*(ushort *)(unaff_gp + 0x1c4 + (uVar7 + iVar9) * 2);
    if (uVar7 == 0) {
      uVar7 = 7;
    }
    else {
      uVar7 = uVar7 - 1;
    }
  }
  uVar3 = (iVar8 + uVar3 * 2) / uVar3;
  if ((uVar6 + 1 & 0xff) == 8) {
    *(undefined1 *)(iVar4 + param_1) = 0;
  }
  else {
    *(char *)(iVar4 + param_1) = (char)(uVar6 + 1);
  }
  uVar6 = *(byte *)(unaff_gp + -0x176) + 1;
  ex9(0x14f);
  if (0xf < uVar6) {
    return CONCAT44(uVar3,0x10);
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  return CONCAT44(uVar3,uVar6) & 0xffffffff000000ff;
}



/* =================================================
 * FUN_ram_00003d7e @ 0x00003d7e
 * ================================================= */

void FUN_ram_00003d7e(undefined1 *param_1,int param_2)

{
  int unaff_gp;
  
  *param_1 = *(undefined1 *)(unaff_gp + -0x1dd);
  param_1[1] = *(undefined1 *)(unaff_gp + -0x1dc);
  param_1[2] = *(undefined1 *)(unaff_gp + -0x1e1);
  param_1[3] = *(undefined1 *)(unaff_gp + -0x1e0);
  param_1[4] = *(undefined1 *)(unaff_gp + -0x16b);
  param_1[5] = 0;
  *(ushort *)(param_1 + param_2 * 2 + 6) = (ushort)*(byte *)(unaff_gp + -0x16c);
  return;
}



/* =================================================
 * FUN_ram_00003db0 @ 0x00003db0
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00003e1c) */
/* WARNING: Removing unreachable block (ram,0x00003e24) */
/* WARNING: Removing unreachable block (ram,0x00003e4a) */

void FUN_ram_00003db0(undefined1 *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int unaff_gp;
  
  ex9(5);
  ex9(0x15e);
  ex9(5);
  uVar2 = *(uint *)(((uint)param_1 | 0xab0) + (uint)(byte)param_1[param_2] * 4);
  if (*(byte *)(unaff_gp + -0x79f) < uVar2) {
    ex9(0x9f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0x11);
  if (uVar2 != 0) {
    ex9(0x2c);
    uVar2 = (uint)(*(byte *)(unaff_gp + -0x79f) >> 4) * 10;
    *param_1 = (char)uVar2;
    ex9(0x2c);
    bVar1 = (char)(uVar2 >> 4) * '\n';
    param_1[1] = bVar1;
    ex9(0x2c);
    param_1[2] = (bVar1 & 0xf) * '\n';
    ex9(0x2c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0x70);
  ex9(0x87);
  return;
}



/* =================================================
 * FUN_ram_00003e78 @ 0x00003e78
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0000446e) */
/* WARNING: Removing unreachable block (ram,0x00004484) */
/* WARNING: Removing unreachable block (ram,0x00004478) */
/* WARNING: Removing unreachable block (ram,0x0000447c) */
/* WARNING: Removing unreachable block (ram,0x00004480) */
/* WARNING: Removing unreachable block (ram,0x00004486) */
/* WARNING: Removing unreachable block (ram,0x000044ae) */
/* WARNING: Removing unreachable block (ram,0x000044b0) */
/* WARNING: Removing unreachable block (ram,0x000044b4) */

void FUN_ram_00003e78(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     code *param_5)

{
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined *puVar9;
  undefined *extraout_a1;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_a4;
  uint uVar15;
  code *extraout_a4_00;
  byte bVar16;
  uint uVar17;
  uint unaff_s1;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  short *psVar23;
  undefined *puVar24;
  undefined *extraout_t0;
  undefined *puVar25;
  undefined *extraout_t1;
  int unaff_gp;
  short *local_70;
  undefined *local_38;
  undefined *local_34;
  
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x92) = 0;
  if (*(char *)(unaff_gp + -0x79c) == '\0') {
    ex9(0x161);
    ex9(0x10e);
    uVar17 = *(byte *)(unaff_gp + -0x1db) & 0xf;
  }
  else {
    uVar17 = (uint)(*(byte *)(unaff_gp + -0x1db) >> 4);
  }
  uVar17 = uVar17 + 1;
  uVar17 = uVar17 * (uVar17 < 8) | (uint)(7 < uVar17) * 8;
  bVar16 = *(byte *)(unaff_gp + -0x7df);
  if (bVar16 < uVar17) {
    bVar16 = bVar16 + 1;
  }
  else {
    if (bVar16 <= uVar17) goto LAB_ram_00003ed2;
    bVar16 = bVar16 - 1;
  }
  uVar17 = (uint)bVar16;
LAB_ram_00003ed2:
  if (param_2 != 0) {
    *(undefined1 *)(unaff_gp + -0x76d) = 1;
  }
  ex9(5);
  local_70 = (short *)(param_2 != 0 | 0x11e);
  iVar19 = 0;
  ex9(0xba);
  puVar18 = (undefined4 *)(unaff_s1 | 0x90c);
  puVar22 = &UNK_ram_5000145c;
  psVar23 = (short *)0x0;
  puVar20 = param_1;
  do {
    puVar25 = local_34;
    ex9(0x1e);
    if (local_70 <= psVar23) {
      *(char *)(unaff_gp + -0x7df) = (char)uVar17;
      return;
    }
    puVar10 = (undefined *)*puVar18;
    puVar21 = (undefined *)puVar18[1];
    if (param_2 == 0) {
      ex9(5);
      ex9(0x15d);
      puVar3 = (undefined *)(iVar19 * 8);
    }
    else {
      puVar3 = &UNK_ram_50000ae0 + (int)psVar23 * 8;
    }
    ex9(0x33);
    ex9(0x62);
    ex9(8);
    ex9(0xac);
    if ((local_38 == puVar3) && (local_34 == local_38)) {
      ex9(0x18);
      ex9(0x110);
      ex9(0x18);
      ex9(0x110);
      *(undefined1 *)(((uint)param_5 | 0x150) + (int)psVar23) = 0;
      ex9(5);
      ex9(0xf8);
      FUN_ram_00003d7e(0,psVar23);
      *(undefined **)(unaff_gp + -0x438 + (int)psVar23 * 8) = puVar25;
      *(undefined **)(unaff_gp + -0x438 + iVar19 + 4) = puVar25;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(char *)((int)param_1 + 0x92) = *(char *)((int)param_1 + 0x92) + '\x01';
    *(ushort *)(param_1 + 0x24) =
         *(ushort *)(param_1 + 0x24) | (ushort)(1 << ((uint)psVar23 & 0x1f));
    cVar2 = *(char *)(((uint)param_5 | 0x150) + (int)psVar23);
    if (cVar2 == '\0') {
      ex9(5);
      *(undefined1 *)(psVar23 + 0xa8) = 1;
      iVar4 = FUN_ram_000091fe();
      if (iVar4 == 1) {
        FUN_ram_000030da(param_1,&local_38);
      }
      local_38 = (undefined *)((int)local_38 * 0x20);
      local_34 = (undefined *)((int)local_34 * 0x20);
      iVar4 = 0;
      do {
        ex9(0xac);
        ex9(0xbc);
        iVar4 = iVar4 + 1;
        ex9(0x80);
      } while (iVar4 != 8);
      ex9(0xea);
      ex9(0xea);
      ex9(0xea);
      puVar7 = (undefined4 *)(unaff_gp + -0x848 + iVar19);
      param_5 = FUN_ram_00002710;
      *puVar7 = FUN_ram_00002710;
      puVar7[1] = 0;
      puVar24 = &DAT_ram_0000ea60;
      puVar25 = (undefined *)0x0;
      ex9(0x6c);
      ex9(0x16);
      piVar8 = (int *)(unaff_gp + -0x498 + iVar19);
      *piVar8 = (int)local_38 * (unaff_gp + -0x374);
      iVar4 = 0;
      piVar8[1] = 0;
      piVar8 = (int *)(unaff_gp + -0x4f8 + iVar19);
      *piVar8 = (unaff_gp + -0x374) * (int)local_34;
      piVar8[1] = 0;
      puVar7 = (undefined4 *)(unaff_gp + -0x558 + iVar19);
      *puVar7 = FUN_ram_00002710;
      puVar7[1] = 0;
      ex9(0xbc);
      ex9(0x6c);
      do {
        iVar11 = iVar4 + iVar19;
        iVar4 = iVar4 + 1;
        *(undefined2 *)(unaff_gp + 0x1c4 + iVar11 * 2) = 0;
      } while (iVar4 != 8);
      puVar9 = (undefined *)0x0;
      *(undefined1 *)(unaff_gp + 0x284 + (int)psVar23) = 0;
    }
    else {
      if (puVar10 < local_38) {
        puVar25 = local_38 + -(int)puVar10;
      }
      else {
        puVar25 = puVar10 + -(int)local_38;
      }
      if (puVar21 < local_34) {
        puVar3 = local_34 + -(int)puVar21;
      }
      else {
        puVar3 = puVar21 + -(int)local_34;
      }
      ex9(5);
      ex9(0xf8);
      iVar4 = FUN_ram_00003db0(cVar2,psVar23);
      ex9(5);
      ex9(0x124);
      param_5 = (code *)(uint)*(byte *)(iVar4 + (int)psVar23);
      if (param_5 == (code *)0x0) {
        ex9(5);
        puVar9 = (undefined *)(uint)*(byte *)(iVar4 + 0x11a);
        ex9(5);
        puVar5 = (undefined *)(uint)*(byte *)(iVar4 + 0x11b);
        if ((local_38 < puVar9) && (puVar10 != (undefined *)0x0)) {
          puVar9 = (undefined *)0x0;
        }
        else if (((undefined *)(0x63f - (int)puVar9) < local_38) && (puVar10 != (undefined *)0x63f))
        {
          puVar9 = (undefined *)0x0;
        }
        if (((local_34 < puVar5) && (puVar21 != (undefined *)0x0)) ||
           (((undefined *)(0x2cf - (int)puVar5) < local_34 && (puVar21 != (undefined *)0x2cf)))) {
          puVar5 = (undefined *)0x0;
        }
      }
      else {
        if (*local_70 != 0) {
          *local_70 = *local_70 + -1;
        }
        ex9(5);
        puVar9 = (undefined *)(uint)*(byte *)(local_70 + 0x8c);
        ex9(5);
        puVar5 = (undefined *)(uint)*(byte *)((int)local_70 + 0x119);
        if (*local_70 != 0) {
          bVar16 = DAT_ram_5000111c;
          puVar9 = (undefined *)((uint)(puVar9 + bVar16) & 0xff);
          puVar5 = (undefined *)((uint)(puVar5 + bVar16) & 0xff);
        }
      }
      puVar24 = &DAT_ram_50001b70 + (uint)*(byte *)(psVar23 + 0x28000c3e) * 0xc;
      if ((*(int *)(&DAT_ram_50001b78 + (uint)*(byte *)(psVar23 + 0x28000c3e) * 0xc) != 0) ||
         (param_5 != (code *)0x0)) {
        if ((puVar25 < puVar9) && (puVar3 < puVar5)) {
          local_38 = puVar10;
          local_34 = puVar21;
        }
        else {
          puVar5 = (undefined *)0x0;
          ex9(0x18);
          puVar9 = (undefined *)((uint)puVar9 | 0x138);
          ex9(0x110);
        }
      }
      ex9(0x70);
      if (puVar5 == (undefined *)0x5) {
        ex9(5);
        ex9(0x124);
        if (*(char *)((int)psVar23 + 5) == '\0') {
          ex9(0x18);
          ex9(0x14a);
          puVar9 = *(undefined **)(puVar9 + (int)psVar23 * 4);
          if (puVar9 < (undefined *)0xd) {
            ex9(0x13c);
          }
        }
      }
      if (*(char *)(unaff_gp + -0x75b) == '\0') {
        ex9(0x28);
        ex9(0x28);
        iVar4 = *(int *)((int)psVar23 * 4 + 0xb74);
        iVar11 = (int)psVar23 * 4;
        ex9(0x106);
        uVar6 = FUN_ram_000075c2(iVar4 * iVar4 * 10000);
        ex9(0x14);
        ex9(0x14f);
        *(undefined4 *)(unaff_gp + -0x8ac) = 1;
        ex9(5);
        uVar13 = *(uint *)(puVar22 + 0x14);
        uVar12 = (uint)*(byte *)(unaff_gp + -0x7cd);
        if (*(int *)(iVar19 + 0x785) - 0x32U < 0x26d) {
          if (uVar12 != 0) {
            ex9(0xac);
            iVar4 = (extraout_a4 | 0x45c) + (iVar11 + uVar12) * 0x10;
            ex9(8);
            if ((*(int *)(iVar4 + 0x10) == iVar4) && (uVar13 - 0x65 < 0x207)) goto LAB_ram_000041da;
            goto LAB_ram_00004202;
          }
LAB_ram_0000422c:
          bVar1 = false;
        }
        else {
          if (uVar12 == 0) goto LAB_ram_0000422c;
          ex9(0x21);
          uVar13 = uVar13 | 0x45c;
          iVar4 = uVar13 + (iVar11 + uVar12) * 0x10;
          ex9(8);
          if (*(int *)(iVar4 + 0x10) == iVar4) {
LAB_ram_000041da:
            iVar4 = 0;
            *(undefined4 *)(unaff_gp + -0x8ac) = 0;
          }
LAB_ram_00004202:
          if (uVar12 == 0) goto LAB_ram_0000422c;
          ex9(5);
          ex9(0x54);
          ex9(8);
          if (*(int *)(iVar4 + (uVar12 + iVar11) * 0x10 + 0x10) != iVar4) goto LAB_ram_0000422c;
          if (uVar6 < 0x1f) {
            ex9(5);
            ex9(0x124);
            if (*(char *)(uVar6 + (int)psVar23) != '\0') goto LAB_ram_0000422c;
          }
          bVar1 = param_2 == 0;
        }
        ex9(0x21);
        local_34 = (undefined *)((int)local_34 << 5);
        ex9(5);
        uVar12 = (uint)*(byte *)(((uint)local_34 | 0x144) + (int)psVar23);
        ex9(0xbc);
        puVar25 = (undefined *)((uVar13 | 0x15c) + (uVar12 + iVar19) * 8);
        ex9(0xff);
        local_38 = (undefined *)((int)local_38 << 5);
        if (!bVar1) {
          uVar13 = (uint)*(byte *)(unaff_gp + -0x35c + (int)psVar23);
          if (uVar13 < uVar17) {
            uVar17 = uVar13 + 1 & 0xff;
            *(char *)(unaff_gp + -0x35c + (int)psVar23) = (char)(uVar13 + 1);
          }
          iVar4 = 0;
          iVar11 = 0;
          uVar15 = uVar12;
          for (uVar14 = 0; uVar14 < uVar17; uVar14 = uVar14 + 1) {
            ex9(5);
            uVar13 = uVar13 | 0x15c;
            iVar11 = iVar11 + *(int *)(uVar13 + (uVar15 + iVar19) * 8);
            iVar4 = iVar4 + *(int *)(uVar13 + (uVar15 + iVar19) * 8 + 4);
            if (uVar15 == 0) {
              uVar15 = 7;
            }
            else {
              uVar15 = uVar15 - 1 & 0xff;
            }
          }
          puVar25 = (undefined *)((iVar11 + (uVar17 >> 1)) / uVar17);
          local_34 = (undefined *)(((uVar17 >> 1) + iVar4) / uVar17);
          local_38 = puVar25;
        }
        if ((uVar12 + 1 & 0xff) == 8) {
          ex9(99);
          *(undefined1 *)(psVar23 + 0xa6) = 0;
        }
        else {
          ex9(5);
          *(char *)(((uint)puVar25 | 0x144) + (int)psVar23) = (char)(uVar12 + 1);
        }
        FUN_ram_00003b9c(psVar23,uVar6);
        if (!bVar1) {
          ex9(0xb8);
          ex9(0x16);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        FUN_ram_00003c94(psVar23,local_38,local_34,uVar6);
        puVar9 = extraout_a1;
        param_5 = extraout_a4_00;
        puVar24 = extraout_t0;
        puVar25 = extraout_t1;
      }
      else {
        local_38 = (undefined *)((int)puVar10 << 5);
        local_34 = (undefined *)((int)puVar21 << 5);
        puVar25 = (undefined *)0xc;
      }
    }
    ex9(0x160);
    if ((local_38 != puVar9) || (local_34 != local_38)) {
      ex9(0x33);
      ex9(0x6c);
      local_38 = (undefined *)((uint)local_38 >> 5);
      puVar25 = (undefined *)((uint)puVar25 >> 5);
      local_34 = puVar25;
    }
    ex9(0x33);
    *puVar20 = puVar24;
    puVar20[1] = puVar25;
    iVar4 = *(int *)(puVar22 + 0x18);
    *(char *)(puVar20 + 2) = (char)iVar4;
    ex9(0xbf);
    ex9(0x40);
    if ((iVar4 != 0) && (((undefined *)*puVar18 != puVar24 || ((undefined *)puVar18[1] != puVar25)))
       ) {
      *(undefined1 *)(unaff_gp + -0x76d) = 0;
    }
    *puVar18 = *puVar20;
    puVar18[1] = puVar20[1];
    psVar23 = (short *)((int)psVar23 + 1);
    local_70 = local_70 + 1;
    puVar20 = puVar20 + 3;
    puVar18 = puVar18 + 2;
    iVar19 = iVar19 + 8;
    puVar22 = puVar22 + 0x40;
  } while( true );
}



/* =================================================
 * FUN_ram_00004554 @ 0x00004554
 * ================================================= */

void FUN_ram_00004554(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int unaff_s1;
  int in_t0;
  undefined4 in_t1;
  
  ex9(5);
  ex9(0x15d);
  puVar2 = (undefined *)0x0;
  ex9(0x10a);
  for (; ex9(0xd3), puVar2 < param_2; puVar2 = puVar2 + 1) {
    iVar1 = (int)puVar2 * 8;
    if ((*(int *)(&UNK_ram_50000a80 + (int)puVar2 * 8) == unaff_s1) || (*param_1 == unaff_s1)) {
      ex9(0x33);
      *(int *)(&UNK_ram_50000ae0 + iVar1) = in_t0;
      *(undefined4 *)(&UNK_ram_50000ae4 + iVar1) = in_t1;
    }
    else {
      in_t0 = *(int *)(&UNK_ram_50000a84 + iVar1);
      iVar3 = param_1[1];
      *(uint *)(&UNK_ram_50000ae0 + iVar1) =
           (uint)(*(int *)(&UNK_ram_50000a80 + (int)puVar2 * 8) + *param_1) >> 1;
      *(uint *)(&UNK_ram_50000ae4 + iVar1) = (uint)(iVar3 + in_t0) >> 1;
    }
    ex9(0x33);
    param_2 = &UNK_ram_50000a80 + iVar1;
    ex9(0x6c);
    param_1 = param_1 + 0x10;
  }
  return;
}



/* =================================================
 * FUN_ram_000045b6 @ 0x000045b6
 * ================================================= */

void FUN_ram_000045b6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  ex9(0x160);
  iVar1 = 0;
  do {
    *(undefined4 *)(&UNK_ram_50000a80 + iVar1) = param_2;
    iVar2 = iVar1 + 8;
    *(undefined4 *)(&UNK_ram_50000a84 + iVar1) = param_2;
    iVar1 = iVar2;
  } while (iVar2 != 0x60);
  return;
}



/* =================================================
 * FUN_ram_000045d2 @ 0x000045d2
 * ================================================= */

uint FUN_ram_000045d2(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0x8000;
  iVar3 = 0x10;
  uVar2 = 0x8000;
  while( true ) {
    if ((uint)(param_1 << 3) < uVar1 * uVar1) {
      uVar1 = uVar1 ^ uVar2;
    }
    iVar3 = iVar3 + -1;
    uVar2 = uVar2 >> 1;
    if (iVar3 == 0) break;
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}



/* =================================================
 * FUN_ram_000045f4 @ 0x000045f4
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00004b4e) */
/* WARNING: Removing unreachable block (ram,0x00004b7c) */
/* WARNING: Removing unreachable block (ram,0x00004640) */
/* WARNING: Removing unreachable block (ram,0x00004650) */
/* WARNING: Removing unreachable block (ram,0x0000465a) */
/* WARNING: Removing unreachable block (ram,0x00004660) */
/* WARNING: Removing unreachable block (ram,0x0000466c) */
/* WARNING: Removing unreachable block (ram,0x00004670) */
/* WARNING: Removing unreachable block (ram,0x00004664) */
/* WARNING: Removing unreachable block (ram,0x000046b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000045f4(void)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int extraout_a1;
  int extraout_a1_00;
  ushort uVar22;
  uint uVar23;
  int extraout_a2;
  undefined2 *puVar24;
  uint extraout_a2_00;
  uint extraout_a2_01;
  int extraout_a2_02;
  int extraout_a2_03;
  int extraout_a2_04;
  ushort *puVar25;
  uint extraout_a5;
  uint extraout_a5_00;
  uint extraout_a5_01;
  uint extraout_a5_02;
  int iVar26;
  uint extraout_a5_03;
  undefined2 uVar27;
  short *psVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined *puVar32;
  short *psVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  short *psVar38;
  int iVar39;
  int unaff_gp;
  longlong lVar40;
  undefined8 uVar41;
  ulonglong uVar42;
  uint local_d8;
  undefined4 local_d4;
  short asStack_c8 [76];
  
  *(undefined1 *)(unaff_gp + -0x7d9) = 0;
  *(undefined2 *)(unaff_gp + -0x6fa) = 0;
  FUN_ram_0000a990(unaff_gp + 0x2f0,0,0x48);
  FUN_ram_0000a980(unaff_gp + 0x35c,0x7fff,0x24);
  FUN_ram_0000a990(unaff_gp + 0x338,0,0x24);
  iVar11 = FUN_ram_000091fe();
  if (iVar11 == 1) {
    ex9(0x17);
    ex9(0x163);
    if (*(char *)(unaff_gp + -0x7b7) == '\x01') {
      uVar41 = FUN_ram_00006c76(*(undefined1 *)(unaff_gp + -0x12a));
      uVar14 = (int)uVar41 * 3;
      lVar40 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uVar14);
      uVar14 = uVar14 & 0xffff;
      uVar13 = extraout_a5;
    }
    else {
      lVar40 = FUN_ram_00006c76(*(undefined1 *)(unaff_gp + -0x12a));
      uVar14 = (uint)lVar40;
      uVar13 = extraout_a5_00;
    }
    ex9(0x11);
    if ((int)lVar40 == 1) {
      ex9(0x163);
      uVar13 = (uint)*(byte *)(unaff_gp + -0x133);
      if ((int)((ulonglong)lVar40 >> 0x20) != 1) goto LAB_ram_000046c0;
      uVar41 = FUN_ram_00006c76(uVar13);
      uVar14 = (int)uVar41 * 3;
      lVar40 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uVar14);
      uVar14 = uVar14 & 0xffff;
      uVar13 = extraout_a5_01;
    }
  }
  else {
    uVar13 = (uint)*(byte *)(unaff_gp + -0x1bc) << 3;
LAB_ram_000046c0:
    lVar40 = FUN_ram_00006c76(uVar13);
    uVar14 = (uint)lVar40;
    uVar13 = extraout_a5_02;
  }
  uVar19 = (undefined4)((ulonglong)lVar40 >> 0x20);
  uVar27 = (undefined2)uVar14;
  ex9(0x4c);
  if ((uint)lVar40 < 2) {
    ex9(0xd);
    uVar12 = (uint)lVar40 - 7;
    lVar40 = CONCAT44(uVar19,uVar12);
    if (((1 < uVar12) && (ex9(0x11), lVar40 = CONCAT44(uVar19,uVar12), uVar12 != 1)) &&
       (ex9(0x17), lVar40 = CONCAT44(uVar19,uVar12), uVar12 != 1)) {
      ex9(0);
      ex9(0xa1);
      ex9(0xc);
      ex9(0xe);
      lVar40 = CONCAT44(uVar19,uVar12);
      if (uVar13 != uVar12) {
        uVar41 = FUN_ram_0000124a();
        uVar13 = (uint)((ulonglong)uVar41 >> 0x20);
        lVar40 = (ulonglong)uVar13 << 0x20;
        if ((int)uVar41 != 1) {
          ex9(0x47);
          if ((int)uVar41 == 2) {
            iVar11 = uVar14 + 100;
          }
          else {
            iVar11 = uVar14 + 200;
          }
          lVar40 = CONCAT44(uVar13,iVar11);
          uVar27 = (undefined2)iVar11;
        }
      }
    }
  }
  iVar11 = (int)((ulonglong)lVar40 >> 0x20);
  ex9(0x1f);
  uVar13 = (uint)lVar40 >> 5 & 1;
  uVar10 = (ushort)uVar13;
  cVar3 = *(char *)(unaff_gp + -0x752);
  if (uVar13 != 0) {
    ex9(0x47);
    if ((uVar13 == 3) || (cVar3 == '\x01')) {
      uVar10 = (ushort)*(byte *)(unaff_gp + -0x1b5);
    }
    else {
      uVar10 = (ushort)*(byte *)(unaff_gp + -0x1b6);
    }
  }
  ex9(2);
  *(undefined2 *)(iVar11 + 0xf48) = uVar27;
  ex9(0x7c);
  *(ushort *)(iVar11 + 0xb40) = uVar10;
  ex9(0x18);
  *(undefined2 *)(unaff_gp + -0x6cc) = uVar27;
  ex9(0xe3);
  ex9(0x18);
  *(undefined2 *)(iVar11 + 0xc06) = 0;
  iVar11 = *(int *)(unaff_gp + -0x648);
  if ((cVar3 == '\0') && (ex9(0x17), *(char *)(unaff_gp + -0x763) == '\x01')) {
    uVar13 = *(uint *)(unaff_gp + -0x670);
    iVar30 = 0;
    iVar35 = 0;
    do {
      iVar37 = 0;
      psVar33 = (short *)(iVar11 + iVar35 * 2);
      do {
        sVar9 = *psVar33;
        sVar6 = *(short *)(&UNK_ram_50002e10 + (iVar37 + iVar35) * 2) - sVar9;
        if (sVar6 < 1) {
          if (sVar6 < -0x32) {
            iVar39 = (int)(short)(sVar6 + 0x32);
          }
          else {
            iVar39 = 0;
          }
          if ((((0 < (int)(iVar39 + (uint)*(byte *)(unaff_gp + -0xa2) * 10)) &&
               (*(ushort *)(unaff_gp + -0x6e4) == (ushort)*(byte *)(unaff_gp + -0xa1))) &&
              (iVar39 != 0)) && ((*(byte *)(unaff_gp + -0xa3) & 1) != 0)) {
            *psVar33 = sVar9 + -1;
            sVar9 = (short)iVar30 + -1;
            goto LAB_ram_000047f8;
          }
        }
        else {
          if (sVar6 < 0x1f) {
            iVar39 = 0;
          }
          else {
            iVar39 = (int)(short)(sVar6 + -0x1e);
          }
          if (((iVar39 < (int)((uint)*(byte *)(unaff_gp + -0xa2) * 10)) &&
              (*(ushort *)(unaff_gp + -0x6e4) == (ushort)*(byte *)(unaff_gp + -0xa1))) &&
             ((iVar39 != 0 && ((*(byte *)(unaff_gp + -0xa3) & 1) != 0)))) {
            *psVar33 = sVar9 + 1;
            sVar9 = (short)iVar30 + 1;
LAB_ram_000047f8:
            iVar30 = (int)sVar9;
          }
        }
        if ((((int)((uint)*(byte *)(unaff_gp + -0xa2) * 10) < iVar39) &&
            (*(ushort *)(unaff_gp + -0x6e4) == (ushort)*(byte *)(unaff_gp + -0xa1))) &&
           ((uVar13 < 3 && ((*(byte *)(unaff_gp + -0xa3) >> 1 & 1) != 0)))) {
          *psVar33 = *(short *)(unaff_gp + -0x748) + *psVar33;
        }
        iVar37 = iVar37 + 1;
        psVar33 = psVar33 + 1;
      } while (iVar37 != 0x48);
      iVar35 = iVar35 + 0x48;
    } while (iVar35 != 0x240);
    if (*(ushort *)(unaff_gp + -0x6e4) == (ushort)*(byte *)(unaff_gp + -0xa1)) {
      uVar27 = 1;
      if ((iVar30 <= (int)(uint)*(byte *)(unaff_gp + -0xa0)) &&
         (uVar27 = 0, (int)(iVar30 + (uint)*(byte *)(unaff_gp + -0x9f)) < 0)) {
        uVar27 = 0xffff;
      }
      ex9(9);
      *(undefined2 *)(unaff_gp + -0x748) = uVar27;
    }
  }
  uVar8 = *(ushort *)(unaff_gp + -0x6fe);
  local_d4 = *(undefined4 *)(unaff_gp + -0x34c);
  uVar13 = *(uint *)(unaff_gp + -0x340);
  local_d8 = *(uint *)(unaff_gp + -0x344);
  iVar35 = *(int *)(unaff_gp + -0x338);
  iVar39 = *(int *)(unaff_gp + -0x330);
  iVar37 = *(int *)(unaff_gp + -0x334);
  iVar30 = *(int *)(unaff_gp + -0x33c);
  iVar36 = *(int *)(unaff_gp + -0x694);
  bVar4 = *(byte *)(unaff_gp + -0x14e);
  uVar14 = (uint)*(byte *)(unaff_gp + -0x153);
  cVar3 = *(char *)(unaff_gp + -0x750);
  ex9(0x28);
  uVar10 = *(ushort *)(uVar14 + 0xb40);
  iVar31 = unaff_gp + 0x35c;
  puVar25 = (ushort *)(unaff_gp + 0x338);
  iVar21 = 0;
  do {
    iVar15 = iVar21 * 0x40 + unaff_gp + 0x3b0;
    iVar29 = iVar21 * 4;
    iVar26 = 0;
    iVar34 = unaff_gp + 0x3b0;
    do {
      uVar2 = *puVar25;
      uVar22 = *(short *)(&UNK_ram_50002e10 +
                         (uint)*(ushort *)(&UNK_ram_50007500 + iVar26 * 2 + iVar21 * 0x40) * 2) -
               *(short *)(iVar11 + (uint)*(ushort *)(&UNK_ram_50007500 + iVar26 * 2 + iVar21 * 0x40)
                                   * 2);
      uVar23 = (uint)uVar22;
      uVar12 = (uint)(short)uVar22;
      *(ushort *)(iVar15 + iVar26 * 2) = uVar22;
      if ((int)(uint)uVar2 < (int)uVar12) {
        *puVar25 = uVar22;
      }
      if (uVar12 < *(uint *)(iVar31 + iVar29)) {
        if ((int)uVar12 < 1) goto LAB_ram_00004908;
        *(uint *)(iVar31 + iVar29) = uVar12;
LAB_ram_00005202:
        ex9(0x21);
        *(uint *)(unaff_gp + 0x2f0 + iVar29) = *(int *)(unaff_gp + 0x2f0 + iVar29) + uVar12;
        if ((int)(uint)*(ushort *)(iVar15 + 0xc08) < (int)uVar12) {
          ex9(0x21);
          *(ushort *)(iVar15 + 0xc08) = uVar22;
          ex9(0x21);
          *(char *)(iVar15 + 0xc04) = (char)iVar21;
          ex9(0x21);
          *(char *)(iVar15 + 0xc05) = (char)iVar26;
        }
      }
      else {
        if (0 < (int)uVar12) goto LAB_ram_00005202;
LAB_ram_00004908:
        *(undefined4 *)(iVar31 + iVar29) = 0;
        if (((int)uVar12 < 0) && (ex9(0x21), (int)uVar12 < (int)(short)uRam00000c06)) {
          uRam00000c06 = uVar22;
        }
      }
      if (uVar8 < 600) {
        if (iVar21 == 0) {
          local_d4 = 0;
          uVar13 = 0;
          iVar30 = 0;
          iVar35 = 0;
          iVar37 = 0;
          iVar39 = 0;
          local_d8 = 0;
        }
        if (uVar23 < 0xfb) {
          uVar13 = uVar13 + uVar12;
          local_d8 = local_d8 + 1;
        }
        if ((int)uVar12 < 0) {
          iVar30 = iVar30 + 1;
        }
        else {
          iVar35 = iVar35 + 1;
          if (uVar23 - 0x50 < 0xab) {
            iVar39 = iVar39 + uVar12;
            iVar37 = iVar37 + 1;
          }
        }
        Ram50007f62 = (undefined2)local_d8;
        Ram50007f64 = (short)uVar13;
      }
      if (iVar36 == 2) {
        uVar23 = (uint)bVar4;
        if ((int)(uint)bVar4 <= (int)uVar12) {
          bVar5 = (int)uVar12 < (int)uVar14;
          uVar23 = uVar14;
LAB_ram_00004994:
          if (bVar5) {
            ex9(0x121);
            uVar12 = uVar12 + 1;
            *(short *)(unaff_gp + -0x6fa) = (short)uVar12;
          }
        }
      }
      else if ((iVar36 == 3) && (cVar3 == '\x01')) {
        bVar5 = uVar23 - 0xfa < 0x1ae;
        goto LAB_ram_00004994;
      }
      iVar26 = iVar26 + 1;
    } while (iVar26 != 0x20);
    if (uVar10 == 0) {
      *puVar25 = uVar10;
    }
    else {
      uVar12 = (uint)*puVar25 / (uint)uVar10;
      *puVar25 = (ushort)uVar12;
    }
    iVar21 = iVar21 + 1;
    puVar25 = puVar25 + 1;
  } while (iVar21 != 0x12);
  *(undefined4 *)(unaff_gp + -0x34c) = local_d4;
  *(uint *)(unaff_gp + -0x344) = local_d8;
  *(uint *)(unaff_gp + -0x340) = uVar13;
  *(int *)(unaff_gp + -0x33c) = iVar30;
  *(int *)(unaff_gp + -0x330) = iVar39;
  *(int *)(unaff_gp + -0x334) = iVar37;
  *(int *)(unaff_gp + -0x338) = iVar35;
  if (uVar8 < 600) {
    *(uint *)(unaff_gp + -0x348) = uVar13 / local_d8;
    ex9(0);
    *(short *)(uVar12 + 0xf66) = (short)(uVar13 / local_d8);
  }
  ex9(5);
  ex9(0x98);
  ex9(0);
  *(short *)(uVar12 + 0x3b0) = (short)local_d8;
  ex9(0x121);
  ex9(0x16);
  Ram500073b2 = (short)uVar12 + (ushort)*(byte *)(unaff_gp + -0x7a5) * (short)uVar23;
  if ((((uVar12 < *(byte *)(unaff_gp + -0x14d)) || (*(byte *)(unaff_gp + -0x14d) == 0xff)) ||
      ((int)((uint)*(byte *)(unaff_gp + -0x14c) * 10) <= (int)local_d8)) ||
     ((6 < *(uint *)(unaff_gp + -0x670) || (iVar36 != 2)))) {
    if (uVar12 < 100) goto LAB_ram_00004a64;
    if (((local_d8 < 1000) && (iVar36 == 3)) && (cVar3 == '\x01')) goto LAB_ram_00004a4a;
LAB_ram_00004a6c:
    if (*(char *)(unaff_gp + -0x7a5) == '\x01') {
      ex9(0x69);
    }
  }
  else {
LAB_ram_00004a4a:
    ex9(0x99);
    if ((local_d8 != 7) && ((ex9(0xdf), local_d8 == 0 || (*(short *)(unaff_gp + -0x742) == 0)))) {
      *(undefined1 *)(unaff_gp + -0x7a5) = 1;
      *(undefined1 *)(unaff_gp + -0x770) = 1;
    }
LAB_ram_00004a64:
    if (uVar12 != 0) goto LAB_ram_00004a6c;
    *(undefined1 *)(unaff_gp + -0x7a5) = 0;
  }
  sVar9 = 0;
  uVar13 = (uint)*(byte *)(unaff_gp + -0x90) + (int)*(short *)(unaff_gp + -0x6cc);
  iVar11 = unaff_gp + 0x35c;
  iVar30 = 0;
  do {
    if (uVar13 < *(uint *)(iVar11 + iVar30 * 4)) {
      sVar9 = sVar9 + 1;
    }
    iVar30 = iVar30 + 1;
  } while (iVar30 != 0x12);
  iVar30 = 0x12;
  if (sVar9 != 0) {
    ex9(0x150);
    iVar30 = 0x25;
    ex9(0x101);
  }
  ex9(0x148);
  if (iVar30 != 0) {
    iVar11 = 0;
    do {
      uVar14 = *(uint *)(unaff_gp + 0x2f0 + iVar11 * 4);
      uVar41 = FUN_ram_00006c76(*(undefined1 *)(unaff_gp + -0x1b3));
      uVar13 = (uint)((ulonglong)uVar41 >> 0x20);
      *(uint *)(unaff_gp + 0x35c + iVar11 * 4) = (int)uVar41 + (uVar14 >> 5);
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x12);
    ex9(0x148);
    ex9(0x101);
    iVar11 = extraout_a2;
  }
  bVar4 = *(byte *)(unaff_gp + -0x189);
  if ((bVar4 >> 1 & 1) != 0) {
    iVar30 = 0;
    ex9(0xe7);
    do {
      uVar13 = *(uint *)(unaff_gp + 0x35c + iVar30 * 4);
      if (*(ushort *)(unaff_gp + 0x338 + iVar30 * 2) < uVar13) {
        *(short *)(iVar11 + iVar30 * 2) = (short)uVar13;
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 != 0x12);
  }
  sVar6 = *(short *)(unaff_gp + -0x6cc);
  ex9(0x18);
  ex9(0xe7);
  ex9(5);
  uVar10 = *(ushort *)(iVar11 + (uint)*(byte *)(uVar13 + 0xc04) * 2);
  ex9(0x30);
  ex9(0x18);
  ex9(0xe3);
  *(undefined2 *)(unaff_gp + -0x318) = 0;
  *(undefined2 *)(unaff_gp + -0x31a) = 0;
  *(undefined2 *)(unaff_gp + -0x32c) = 0;
  *(undefined2 *)(unaff_gp + -0x32a) = 0;
  *(undefined2 *)(unaff_gp + -0x326) = 0;
  *(undefined2 *)(unaff_gp + -0x324) = 0;
  *(undefined2 *)(unaff_gp + -800) = 0;
  ex9(0x47);
  ex9(2);
  *(ushort *)(unaff_gp + -0x31c) = (ushort)*(byte *)(uVar10 + 0x3f1) * 0x32;
  ex9(2);
  ex9(0x157);
  ex9(0xee);
  ex9(0);
  uVar13 = (uint)bRam000003f0;
  *(short *)(unaff_gp + -0x31e) = (short)(uVar13 * 10);
  ex9(0xbe);
  ex9(0x2b);
  if (uVar13 * 10 != 0) {
    ex9(0x83);
    psVar33 = asStack_c8 + 4;
    iVar11 = 0;
    do {
      *(undefined2 *)(iVar11 + (int)psVar33) = *(undefined2 *)(uVar13 + 0x3e);
      *(undefined2 *)((int)asStack_c8 + iVar11 + 10) = *(undefined2 *)(uVar13 + 0x3c);
      iVar30 = iVar11 + 8;
      *(undefined2 *)((int)asStack_c8 + iVar11 + 0xc) = *(undefined2 *)(uVar13 + 0x3a);
      ex9(0xe8);
      iVar11 = iVar30;
    } while (iVar30 != 0x90);
    iVar11 = 0;
    psVar28 = psVar33;
    do {
      psVar38 = (short *)(iVar11 * 0x40 + 0x3e + iVar34);
      iVar30 = 0;
      while( true ) {
        iVar35 = -1;
        if (0 < (char)(&UNK_ram_50007300)[iVar11 * 2 + iVar30]) {
          iVar35 = 1;
        }
        uVar13 = (char)(&UNK_ram_50007300)[iVar11 * 2 + iVar30] * iVar35 & 0xff;
        if (iVar30 == 0) {
          sVar7 = (short)((int)((int)*psVar28 * (uint)(byte)(&UNK_ram_50007324)[iVar11 * 2 + iVar30]
                               ) / 100) +
                  (short)((int)(uVar13 * (int)psVar33[(iVar35 + iVar11) * 4]) / 100);
        }
        else {
          iVar37 = (int)psVar28[2];
          sVar7 = (short)((int)((int)psVar28[1] *
                               (uint)(byte)(&UNK_ram_50007324)[iVar11 * 2 + iVar30]) / 100);
          iVar35 = (int)sVar7;
          if ((((iVar37 < iVar35) && (uVar13 != 0)) && (-1 < iVar35)) && (-1 < iVar37)) {
            *(short *)(iVar11 * 0x40 + iVar34 + 0x3e) =
                 (short)((int)(uVar13 * (iVar35 - iVar37)) >> 6);
          }
        }
        *psVar38 = sVar7;
        psVar38 = psVar38 + -1;
        if (iVar30 == 1) break;
        iVar30 = 1;
      }
      iVar11 = iVar11 + 1;
      psVar28 = psVar28 + 4;
    } while (iVar11 != 0x12);
  }
  bVar4 = bVar4 >> 3;
  uVar13 = bVar4 & 1;
  if ((bVar4 & 1) != 0) {
    iVar11 = 0;
    puVar24 = (undefined2 *)(unaff_gp + 0x3b0);
    do {
      *(undefined2 *)((int)asStack_c8 + iVar11 + 8) = *puVar24;
      iVar30 = iVar11 + 2;
      *(undefined2 *)((int)asStack_c8 + iVar11 + 0x90) = puVar24[0x220];
      iVar11 = iVar30;
      puVar24 = puVar24 + 1;
    } while (iVar30 != 8);
    iVar11 = 0;
    uVar13 = 8;
    do {
      if (iVar11 == 0) {
        iVar30 = 0;
LAB_ram_00004cc4:
        iVar35 = 0;
        do {
          iVar37 = -1;
          if (0 < (char)(&UNK_ram_500072f0)[iVar35 + iVar30]) {
            iVar37 = 1;
          }
          uVar13 = (int)((int)asStack_c8[iVar11 * 4 + iVar37 + iVar35 + 4] *
                        ((char)(&UNK_ram_500072f0)[iVar35 + iVar30] * iVar37 & 0xffU)) / 100 +
                   (int)((uint)(byte)(&UNK_ram_500072f6)[iVar35 + iVar30] *
                        (int)asStack_c8[iVar11 * 4 + iVar35 + 4]) / 100;
          *(short *)(iVar34 + iVar11 * 0x40 + iVar35 * 2) = (short)uVar13;
          iVar35 = iVar35 + 1;
        } while (iVar35 != 3);
      }
      else if (iVar11 == 0x11) {
        iVar30 = 3;
        goto LAB_ram_00004cc4;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x12);
  }
  ex9(0xc);
  uVar12 = 0;
  ex9(0xe);
  uVar23 = 0;
  uVar14 = 0;
  do {
    if (*(byte *)(unaff_gp + -0x1e9) < uVar14) {
      if (uVar14 <= *(byte *)(unaff_gp + -0x1e8)) {
        bVar4 = *(byte *)(unaff_gp + -0x163);
        goto LAB_ram_00004d28;
      }
      *(short *)(unaff_gp + -0x6cc) = sVar6;
    }
    else {
      bVar4 = *(byte *)(unaff_gp + -0x164);
LAB_ram_00004d28:
      sVar7 = FUN_ram_00006c76((uint)bVar4 << 2);
      *(short *)(unaff_gp + -0x6cc) = sVar7 + sVar6;
    }
    uVar16 = uVar14 - 0xc;
    psVar33 = (short *)(iVar34 + uVar14 * 2);
    iVar11 = 0;
    do {
      uVar17 = FUN_ram_000024d2(iVar11,uVar14,(int)*psVar33);
      iVar30 = *(int *)(unaff_gp + -0x348);
      ex9(0xa3);
      uVar18 = extraout_a2_00;
      uVar41 = CONCAT44(iVar30,uVar17);
      if (uVar17 < 600) {
        ex9(0xc9);
        uVar18 = uVar17 & 0xffff;
        uVar41 = CONCAT44(iVar30,uVar17);
        if (uVar18 < 0xfb) {
          uVar19 = FUN_ram_0000ae20((uVar17 - iVar30) * (uVar17 - iVar30));
          uVar41 = FUN_ram_0000a9e0(*(undefined4 *)(unaff_gp + -0x34c),uVar19);
          *(int *)(unaff_gp + -0x34c) = (int)uVar41;
          uVar18 = extraout_a2_01;
        }
      }
      iVar30 = (int)uVar41;
      ex9(0x1f);
      ex9(0x4f);
      if (iVar30 != 0) {
        ex9(0xc9);
        iVar35 = (int)*(short *)(unaff_gp + -0x6cc);
        if (iVar30 < 0) {
          if (-iVar35 <= iVar30) goto LAB_ram_00004e4e;
          iVar30 = iVar30 + iVar35;
        }
        else {
          ex9(0xe7);
          uVar18 = (uint)*(ushort *)(uVar18 + iVar11 * 2);
          if ((int)(uVar18 + iVar35) < iVar30) {
            iVar30 = (iVar30 - iVar35) - uVar18;
          }
          else {
LAB_ram_00004e4e:
            iVar30 = 0;
          }
        }
        uVar41 = CONCAT44(iVar35,iVar30);
        *psVar33 = (short)iVar30;
      }
      iVar30 = (int)((ulonglong)uVar41 >> 0x20);
      uVar18 = (uint)uVar41;
      ex9(0x4c);
      if (((uVar18 < 2) && (ex9(0x11), uVar18 != 1)) && (ex9(0x17), uVar18 != 1)) {
        uVar41 = FUN_ram_0000124a();
        iVar30 = (int)((ulonglong)uVar41 >> 0x20);
        if (((int)uVar41 != 1) && (ex9(0xd), 1 < (int)uVar41 - 7U)) {
          ex9(0);
          ex9(0xa1);
          if ((extraout_a5_03 != uVar13) && (iVar11 - 1U < 0x12)) {
            ex9(0xc9);
            if (uVar16 < 0x14) {
              iVar30 = 0x5d;
              sVar7 = (short)(uVar16 * 0x5d >> 5);
            }
            else {
              iVar30 = 0x8c;
              sVar7 = (short)(uVar16 * 0x8c >> 6);
            }
            *psVar33 = sVar7;
          }
        }
      }
      iVar35 = (int)*psVar33;
      if ((iVar35 < 1) || ((int)(uint)*(ushort *)(unaff_gp + -0x31e) <= iVar35)) {
        uVar18 = (uint)*(ushort *)(unaff_gp + -0x31c);
        if ((int)uVar18 < iVar35) {
          uVar18 = *(ushort *)(unaff_gp + -0x31a) + 1;
          *(short *)(unaff_gp + -0x31a) = (short)uVar18;
        }
        if (iVar35 < -0x14) {
          uVar18 = *(ushort *)(unaff_gp + -800) + 1;
          *(short *)(unaff_gp + -800) = (short)uVar18;
        }
      }
      else {
        uVar18 = *(ushort *)(unaff_gp + -0x318) + 1;
        *(short *)(unaff_gp + -0x318) = (short)uVar18;
      }
      ex9(200);
      if (uVar18 == 1) {
        if ((iVar35 - 0x65U & 0xffff) < 0xf9) {
          *(short *)(unaff_gp + -0x32c) = *(short *)(unaff_gp + -0x32c) + 1;
        }
        else if (399 < iVar35) {
          *(short *)(unaff_gp + -0x32a) = *(short *)(unaff_gp + -0x32a) + 1;
        }
      }
      ex9(0xd4);
      uVar18 = iVar30 - 5;
      if ((uVar18 < 0xb) && (uVar18 = 0, (uVar14 - 0xf & 0xff) < 9)) {
        ex9(0x144);
        uVar18 = *(ushort *)(unaff_gp + -0x326) + 1;
        *(short *)(unaff_gp + -0x326) = (short)uVar18;
      }
      sVar7 = (short)uVar18;
      if ((iVar30 - 3U < 0xd) && (uVar14 < 6)) {
        ex9(0x144);
        sVar7 = *(short *)(unaff_gp + -0x324) + 1;
        *(short *)(unaff_gp + -0x324) = sVar7;
      }
      if (iVar35 < 0x15) {
        if (iVar35 < -100) {
          ex9(0x15b);
          *(short *)(unaff_gp + -0x73e) = sVar7 + 1;
        }
      }
      else {
        ex9(0xe1);
        *(short *)(unaff_gp + -0x722) = sVar7 + 1;
      }
      sVar7 = FUN_ram_00006c6c(*(undefined1 *)(unaff_gp + -0x1f0));
      uVar18 = (uint)sVar7;
      iVar35 = iVar35 + uVar18;
      if (iVar35 < 0) {
        uVar23 = uVar23 + 1 & 0xffff;
        uVar18 = (uint)*(byte *)(unaff_gp + -0x187);
        if (uVar18 <= uVar23) {
          ex9(0x28);
          ex9(0x7c);
          ex9(0x31);
          ex9(0x8a);
          uVar18 = 1;
          ex9(0xb4);
        }
      }
      ex9(0xc9);
      if ((int)uVar18 < 0) {
        uVar18 = uVar12 - uVar18;
        uVar12 = uVar18 & 0xffff;
      }
      iVar11 = iVar11 + 1;
      psVar33 = psVar33 + 0x20;
    } while (iVar11 != 0x12);
    uVar14 = uVar14 + 1;
  } while (uVar14 != 0x20);
  uVar10 = *(ushort *)(unaff_gp + -0x6fe);
  if (uVar10 < 600) {
    uVar19 = FUN_ram_0000aec4(*(undefined4 *)(unaff_gp + -0x34c),0xfffffffd);
    *(undefined4 *)(unaff_gp + -0x34c) = uVar19;
    uVar20 = FUN_ram_0000ae20(*(undefined4 *)(unaff_gp + -0x344));
    FUN_ram_0000acd0(uVar19,uVar20);
    FUN_ram_0000adf0();
    iVar30 = FUN_ram_000045d2();
    *(int *)(unaff_gp + -0x350) = iVar30;
    uVar8 = FUN_ram_0000adf0(uVar19);
    ex9(2);
    *(ushort *)(extraout_a1_00 + 0xf52) = uVar8;
    ex9(0);
    *(short *)(uVar8 + 0xf56) = (short)iVar30;
    uVar13 = iVar30 - 0x23;
    iVar11 = extraout_a1_00;
    iVar35 = extraout_a2_02;
    if ((uVar13 < 0xb) && (uVar13 = *(uint *)(unaff_gp + -0x334), 199 < uVar13)) {
      uVar13 = *(uint *)(unaff_gp + -0x330);
      iVar11 = 19999;
      if (19999 < uVar13) {
        ex9(0);
        piVar1 = (int *)(uVar13 + 0xfe4);
        uVar13 = 0x108d0a07;
        if (*piVar1 == 0x108d0a07) {
          iVar11 = 1;
          ex9(0xc3);
          ex9(0xe0);
          ex9(0x127);
          *(undefined1 *)(unaff_gp + -0x77d) = 1;
          ex9(0);
          ex9(0);
          uVar13 = 0;
          _DAT_ram_108d195c = uVar10;
          _DAT_ram_108d1968 = (short)iVar30;
          *(undefined4 *)(unaff_gp + -0x330) = 0;
          *(undefined4 *)(unaff_gp + -0x334) = 0;
          *(undefined4 *)(unaff_gp + -0x338) = 0;
          *(undefined4 *)(unaff_gp + -0x33c) = 0;
        }
      }
    }
  }
  else {
    ex9(0x1d);
    ex9(0x1b);
    ex9(2);
    *(uint *)(extraout_a1 + 0xfe4) = uVar18;
    uVar13 = 0;
    *(undefined4 *)(unaff_gp + -0x330) = 0;
    *(undefined4 *)(unaff_gp + -0x334) = 0;
    *(undefined4 *)(unaff_gp + -0x338) = 0;
    *(undefined4 *)(unaff_gp + -0x33c) = 0;
    *(undefined4 *)(unaff_gp + -0x340) = 0;
    *(undefined4 *)(unaff_gp + -0x344) = 0;
    *(undefined4 *)(unaff_gp + -0x348) = 0;
    iVar11 = 0;
    *(undefined4 *)(unaff_gp + -0x34c) = 0;
    *(int *)(unaff_gp + -0x350) = 0;
  }
  ex9(0);
  uVar42 = CONCAT44(iVar11,(uint)*(byte *)(uVar13 + 0x408)) & 0xffffffff00000001;
  if (((*(byte *)(uVar13 + 0x408) & 1) != 0) &&
     (uVar42 = FUN_ram_000091fe(), iVar35 = extraout_a2_03, (int)uVar42 == 1)) {
    ex9(5);
    ex9(0x30);
    uVar42 = FUN_ram_0000112c(1,*(undefined2 *)(unaff_gp + -0x318),
                              *(undefined4 *)(unaff_gp + -0x32c),*(undefined4 *)(unaff_gp + -0x328),
                              *(undefined4 *)(unaff_gp + -0x324),*(undefined2 *)(unaff_gp + -0x31a),
                              *(undefined2 *)(unaff_gp + -800));
    iVar35 = extraout_a2_04;
  }
  uVar13 = (uint)(uVar42 >> 0x20);
  ex9(0x1f);
  ex9(0x4f);
  if ((int)uVar42 == 0) {
    ex9(2);
    *(undefined2 *)(uVar13 + 0xf48) = 0;
  }
  uVar14 = (uint)*(byte *)(unaff_gp + -0x156) << 5;
  if (uVar14 < uVar12) {
    ex9(0x28);
    ex9(0x7c);
    ex9(0xa8);
    ex9(0x8a);
    uVar14 = 1;
    ex9(0xb4);
    *(undefined1 *)(unaff_gp + -0x7d9) = 1;
  }
  ex9(5);
  ex9(0x98);
  ex9(0);
  uVar14 = *(uint *)(uVar14 + 0xfc8);
  if (uVar14 < uVar13) {
    ex9(0x28);
    ex9(0xec);
    uVar14 = *(byte *)(uVar14 + 0xf64) | 4;
    *(char *)(iVar35 + 0xf64) = (char)uVar14;
    *(undefined1 *)(unaff_gp + -0x79b) = 1;
    ex9(0xe0);
    uVar14 = uVar14 + 1;
    ex9(0x127);
    *(undefined1 *)(unaff_gp + -0x77d) = 1;
  }
  if ((sVar9 != 0) && (ex9(0xd), uVar14 == 0)) {
    uVar14 = 0x3fff;
    *(undefined2 *)(unaff_gp + -0x6d2) = 0x3fff;
  }
  ex9(5);
  ex9(0x3c);
  if (uVar14 == 0) {
    if (0xfe < *(ushort *)(unaff_gp + -0x6d4)) goto LAB_ram_000050f6;
    sVar9 = *(ushort *)(unaff_gp + -0x6d4) + 1;
  }
  else {
    sVar9 = 0;
  }
  *(short *)(unaff_gp + -0x6d4) = sVar9;
LAB_ram_000050f6:
  uVar10 = *(ushort *)(unaff_gp + -0x6d4);
  bVar5 = 0x32 < uVar10;
  if (bVar5) {
    uVar10 = 0;
    *(undefined2 *)(unaff_gp + -0x6d2) = 0;
    *(undefined2 *)(unaff_gp + -0x6d4) = 0;
  }
  ex9(0xe1);
  ex9(0xd2);
  if (((bVar5) && (0x1f4ffffffff < uVar42)) &&
     (uVar10 = (ushort)*(byte *)(unaff_gp + -0x796), uVar10 < 0x14)) {
    ex9(0xc3);
    ex9(0xe0);
    uVar10 = uVar10 + 1;
    ex9(0x127);
    *(undefined1 *)(unaff_gp + -0x77d) = 1;
  }
  ex9(0x47);
  if (uVar10 != 3) {
    iVar11 = 1;
  }
  else {
    iVar11 = 4;
  }
  uVar14 = (uint)(uVar10 == 3);
  uVar13 = (uint)*(byte *)(unaff_gp + -0x7b4);
  if (uVar13 != 0) {
    uVar13 = uVar13 - 1;
    ex9(0x131);
    uVar14 = 0;
    iVar11 = 1;
  }
  iVar35 = unaff_gp + 0x3b0;
  iVar37 = iVar11 + uVar14 * 2;
  puVar32 = &UNK_ram_50002090;
  iVar39 = 0;
  iVar30 = iVar35;
  do {
    if (iVar37 == 1) {
      ex9(0xc1);
      iVar31 = FUN_ram_0000a9b2(uVar13,puVar32,iVar30);
    }
    else {
      cVar3 = *(char *)(unaff_gp + -0x752);
      bVar4 = *(byte *)(unaff_gp + -299);
      iVar21 = 0;
      do {
        iVar36 = iVar21 * 2;
        iVar31 = iVar21 + iVar39;
        if ((cVar3 == '\0') || (bVar4 == 0)) {
          iVar31 = (int)((int)*(short *)(&UNK_ram_50006500 + iVar31 * 2) * uVar14 +
                         *(short *)(iVar35 + iVar31 * 2) * iVar11 +
                        (int)*(short *)(&UNK_ram_50002510 + iVar31 * 2) * uVar14) / iVar37;
        }
        else {
          iVar31 = (int)*(short *)(iVar35 + iVar31 * 2) +
                   (int)*(short *)(puVar32 + iVar36) * (bVar4 - 1);
          ex9(0xf1);
        }
        iVar21 = iVar21 + 1;
        *(short *)(puVar32 + iVar36) = (short)iVar31;
      } while (iVar21 != 0x20);
    }
    iVar21 = iVar39 * 2;
    ex9(0xc1);
    uVar19 = FUN_ram_0000a9b2(iVar31,&UNK_ram_50002510 + iVar21,&UNK_ram_50006500 + iVar21);
    ex9(0xc1);
    iVar39 = iVar39 + 0x20;
    uVar13 = FUN_ram_0000a9b2(uVar19,&UNK_ram_50006500 + iVar21,iVar30);
    iVar30 = iVar30 + 0x40;
    puVar32 = puVar32 + 0x40;
  } while (iVar39 != 0x240);
  FUN_ram_000031c2();
  return;
}



/* =================================================
 * FUN_ram_0000522e @ 0x0000522e
 * ================================================= */

undefined2 FUN_ram_0000522e(int param_1)

{
  int unaff_gp;
  
  return *(undefined2 *)(unaff_gp + 0x338 + param_1 * 2);
}



/* =================================================
 * FUN_ram_00005238 @ 0x00005238
 * ================================================= */

char FUN_ram_00005238(uint param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_t2;
  int unaff_gp;
  
  uVar2 = 0;
  ex9(0x85);
  for (; ex9(0x1e), uVar2 < param_1; uVar2 = uVar2 + 1 & 0xff) {
    param_2[uVar2 * 2] = param_4;
    (param_2 + uVar2 * 2)[1] = param_4;
  }
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x2fe);
  cVar3 = '\0';
  bVar1 = false;
  uVar2 = 0;
  ex9(0x166);
  do {
    if (*(byte *)(unaff_gp + -0x18a) <= uVar2) {
      *(short *)(unaff_gp + -0x2fe) = (short)uVar6;
      return cVar3;
    }
    puVar4 = (uint *)(param_1 + uVar2 * 0xc);
    uVar7 = *puVar4;
    uVar5 = puVar4[1];
    if (uVar7 != in_t2) {
      uVar8 = (int)uVar6 >> (uVar2 & 0x1f) & 1;
      if (uVar8 == 0) {
LAB_ram_000052a6:
        if (!bVar1) {
          param_2[1] = uVar7;
          *param_2 = uVar5;
        }
        uVar6 = uVar6 & ~(1 << (uVar2 & 0x1f));
        cVar3 = cVar3 + '\x01';
        bVar1 = true;
      }
      else {
        ex9(0x145);
        uVar8 = (uint)*(byte *)(uVar8 + 0x399);
        if ((uVar7 <= 0x640 - uVar8) && (uVar8 <= uVar7)) {
          ex9(0x145);
          if ((uVar5 <= 0x2d0 - *(byte *)(uVar8 + 0x39a)) && (*(byte *)(uVar8 + 0x39a) <= uVar5))
          goto LAB_ram_000052a6;
        }
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while( true );
}



/* =================================================
 * FUN_ram_000052c6 @ 0x000052c6
 * ================================================= */

void FUN_ram_000052c6(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + -0x2fe) = 0xff;
  *(undefined2 *)(unaff_gp + -0x232) = 0;
  *(undefined2 *)(unaff_gp + -0x234) = 0;
  *(undefined2 *)(unaff_gp + -0x236) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x238) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x23c) = 0;
  *(undefined2 *)(unaff_gp + -0x23a) = 0;
  *(undefined2 *)(unaff_gp + -0x240) = 0;
  *(undefined2 *)(unaff_gp + -0x23e) = 0;
  *(undefined2 *)(unaff_gp + -0x244) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x242) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x248) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x246) = 0xffff;
  *(undefined1 *)(unaff_gp + -0x254) = 0;
  *(undefined2 *)(unaff_gp + -0x230) = 0;
  *(undefined2 *)(unaff_gp + -0x2d0) = 0;
  *(undefined2 *)(unaff_gp + -0x2d2) = 0;
  *(undefined4 *)(unaff_gp + -0x304) = 0;
  *(undefined4 *)(unaff_gp + -0x308) = 0;
  ex9(0);
  ex9(0x49);
  *(ushort *)(unaff_gp + -0x2d4) = (ushort)DAT_ram_00000005;
  ex9(0x49);
  *(ushort *)(unaff_gp + -0x2d6) = (ushort)DAT_ram_00000007;
  ex9(0x49);
  *(ushort *)(unaff_gp + -0x2d8) = (ushort)DAT_ram_00000009;
  *(undefined1 *)(unaff_gp + -0x2d9) = DAT_ram_0000000b;
  *(undefined1 *)(unaff_gp + -0x2da) = DAT_ram_0000000c;
  *(undefined1 *)(unaff_gp + -0x2db) = DAT_ram_0000000d;
  *(undefined1 *)(unaff_gp + -0x2dc) = DAT_ram_0000000e;
  bVar1 = DAT_ram_0000000f;
  *(ushort *)(unaff_gp + -0x2de) = 0x2d0 - (ushort)DAT_ram_0000000f;
  *(ushort *)(unaff_gp + -0x2e0) = (ushort)bVar1;
  bVar1 = DAT_ram_00000010;
  *(ushort *)(unaff_gp + -0x2e2) = 0x640 - (ushort)DAT_ram_00000010;
  *(ushort *)(unaff_gp + -0x2e4) = (ushort)bVar1;
  bVar1 = DAT_ram_00000011;
  *(ushort *)(unaff_gp + -0x2e6) = 0x2d0 - (ushort)DAT_ram_00000011;
  *(ushort *)(unaff_gp + -0x2e8) = (ushort)bVar1;
  bVar1 = DAT_ram_00000012;
  *(ushort *)(unaff_gp + -0x2ea) = 0x640 - (ushort)DAT_ram_00000012;
  *(ushort *)(unaff_gp + -0x2ec) = (ushort)bVar1;
  ex9(0x49);
  *(ushort *)(unaff_gp + -0x2ee) = (ushort)DAT_ram_00000013;
  *(ushort *)(unaff_gp + -0x2f0) = (ushort)DAT_ram_00000015;
  *(ushort *)(unaff_gp + -0x2f2) = (ushort)DAT_ram_00000016;
  *(ushort *)(unaff_gp + -0x2f4) = (ushort)DAT_ram_00000017;
  *(undefined2 *)(unaff_gp + -0x2f6) = 0;
  *(undefined2 *)(unaff_gp + -0x2fa) = 0;
  *(undefined2 *)(unaff_gp + -0x2f8) = 0;
  *(undefined2 *)(unaff_gp + -0x2fc) = 0;
  *(undefined2 *)(unaff_gp + -0x252) = 0;
  FUN_ram_0000a990(unaff_gp + -0x268,0,0x14);
  FUN_ram_0000a990(unaff_gp + -0x27c,0,0x14);
  FUN_ram_0000a990(unaff_gp + -0x248,0xffffffff,0);
  uVar2 = FUN_ram_0000a990(unaff_gp + -0x2cc,0,0);
  ex9(0x28);
  FUN_ram_0000a990(uVar2 | 0xb44,0,0);
  FUN_ram_0000a990(unaff_gp + -0x250,0,8);
  FUN_ram_0000a990(unaff_gp + -0x2a4,0xffffffff,0x28);
  FUN_ram_0000a990(unaff_gp + -0x2cc,0xffffffff,0x28);
  return;
}



/* =================================================
 * FUN_ram_00005448 @ 0x00005448
 * ================================================= */

void FUN_ram_00005448(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int unaff_gp;
  
  iVar1 = FUN_ram_000080a0();
  uVar3 = (uint)*(byte *)(unaff_gp + -0x5e0);
  if (((uVar3 - 1 & 0xff) < 0xfe) && (iVar1 == 0)) {
    FUN_ram_00009852(uVar3 * 0x1010101);
    FUN_ram_00009852((uVar3 * -4 + -0x10) * 0x1000000 + 0x44cc);
    cVar2 = '\f';
    do {
      cVar2 = cVar2 + -1;
      FUN_ram_00009852(0xffffffff);
    } while (cVar2 != '\0');
    FUN_ram_000099e6(10);
    FUN_ram_0000a990(unaff_gp + -0x5e0,0xffffffff,1);
    *(undefined1 *)(unaff_gp + -0x300) = 1;
  }
  return;
}



/* =================================================
 * FUN_ram_000054b0 @ 0x000054b0
 * ================================================= */

void FUN_ram_000054b0(void)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x300) = 0;
  return;
}



/* =================================================
 * FUN_ram_000054c6 @ 0x000054c6
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_000054c6(uint param_1,uint param_2)

{
  undefined2 uVar2;
  undefined2 uVar1;
  int unaff_gp;
  
  ex9(0x116);
  uVar1 = (undefined2)param_1;
  uVar2 = (undefined2)param_2;
  if (param_1 < 2) {
    *(undefined1 *)(unaff_gp + -0x30a) = 0;
    *(undefined1 *)(unaff_gp + -0x30b) = 0;
    *(undefined1 *)(unaff_gp + -0x30c) = 0;
    *(undefined1 *)(unaff_gp + -0x30d) = 0;
    *(undefined2 *)(unaff_gp + -0x2a4) = uVar1;
    *(undefined2 *)(unaff_gp + -0x2a2) = uVar2;
    *(undefined2 *)(unaff_gp + -0x2cc) = uVar1;
    *(undefined2 *)(unaff_gp + -0x2ca) = uVar2;
  }
  if (*(ushort *)(unaff_gp + -0x23c) < param_1) {
    *(undefined2 *)(unaff_gp + -0x23c) = uVar1;
    *(undefined2 *)(unaff_gp + -0x23a) = uVar2;
    *(undefined2 *)(unaff_gp + -0x24a) = uVar1;
  }
  if (param_1 < *(ushort *)(unaff_gp + -0x244)) {
    *(undefined2 *)(unaff_gp + -0x244) = uVar1;
    *(undefined2 *)(unaff_gp + -0x242) = uVar2;
    *(undefined2 *)(unaff_gp + -0x24e) = uVar1;
  }
  if (*(ushort *)(unaff_gp + -0x23e) < param_2) {
    *(undefined2 *)(unaff_gp + -0x240) = uVar1;
    *(undefined2 *)(unaff_gp + -0x23e) = uVar2;
    *(undefined2 *)(unaff_gp + -0x24c) = uVar1;
  }
  if (param_2 < *(ushort *)(unaff_gp + -0x246)) {
    *(undefined2 *)(unaff_gp + -0x248) = uVar1;
    *(undefined2 *)(unaff_gp + -0x246) = uVar2;
    *(undefined2 *)(unaff_gp + -0x250) = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_000056c2 @ 0x000056c2
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_000056c2(uint param_1,undefined2 param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int unaff_gp;
  
  ex9(0);
  ex9(0);
  uVar8 = *(ushort *)(param_1 + 0x3ba);
  uVar7 = (uint)*(ushort *)(param_1 + 0x3b8);
  if (1 < param_3) {
    ex9(0x24);
    uVar4 = (uVar7 % 10000) / 1000;
    uVar7 = uVar7 + uVar4 * -1000 + ((uVar4 + 1) % 10) * 1000 & 0xffff;
  }
  uVar4 = (uint)*(byte *)(unaff_gp + -0x30e);
  if ((uVar4 != 0) && (uVar4 != 5)) {
    if (uVar4 != 4) {
      uVar4 = *(ushort *)(unaff_gp + -0x310) + 1;
      *(short *)(unaff_gp + -0x310) = (short)uVar4;
    }
    ex9(0x135);
    uVar6 = (uint)*(ushort *)(unaff_gp + -0x2e0);
    if ((uVar6 < uVar4) && (uVar6 = (uint)*(ushort *)(unaff_gp + -0x2de), uVar4 < uVar6)) {
      ex9(0x134);
      uVar6 = (uint)*(ushort *)(unaff_gp + -0x2e4);
      if ((uVar6 < uVar4) && (uVar6 = (uint)*(ushort *)(unaff_gp + -0x2e2), uVar4 < uVar6))
      goto LAB_ram_0000574e;
    }
    ex9(0x24);
    ex9(0x84);
    uVar1 = (uVar7 % 1000) / uVar6;
    uVar4 = (uVar1 + 1) % 10;
    uVar7 = uVar7 + uVar1 * -100 + uVar4 * uVar6 & 0xffff;
  }
LAB_ram_0000574e:
  bVar2 = *(byte *)(unaff_gp + -0x30e);
  if (bVar2 == 0) {
    if (param_3 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    ex9(8);
    if (param_1 != uVar4) {
      *(undefined1 *)(unaff_gp + -0x30e) = 1;
      *(short *)(unaff_gp + -0x312) = (short)param_1;
      *(undefined2 *)(unaff_gp + -0x314) = param_2;
      *(undefined2 *)(unaff_gp + -0x310) = 0;
      *(undefined2 *)(unaff_gp + -0x316) = 0;
      ex9(0xf7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_ram_000058b8;
  }
  if ((bVar2 & 0xfd) != 1) {
    if (bVar2 == 2) {
      if (((uint)*(ushort *)(unaff_gp + -0x310) < (uint)*(ushort *)(unaff_gp + -0x316)) ||
         (uVar4 = (uint)*(byte *)(unaff_gp + -0x2da) + (uint)*(ushort *)(unaff_gp + -0x316),
         uVar4 <= *(ushort *)(unaff_gp + -0x310))) {
        ex9(0x24);
        uVar8 = (uVar8 - (short)((uint)uVar8 % 10)) + (short)(((uint)uVar8 % 10 + 1) % 10);
      }
      else if ((param_3 == 1) && (ex9(8), param_1 != uVar4)) {
        ex9(0x135);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    goto LAB_ram_000058b8;
  }
  if (param_3 == 1) {
    ex9(0x135);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_3 != 0) goto LAB_ram_000058b8;
  uVar3 = *(ushort *)(unaff_gp + -0x310);
  if (((uint)uVar3 <= (uint)*(ushort *)(unaff_gp + -0x316)) ||
     ((uint)*(byte *)(unaff_gp + -0x2d9) + (uint)*(ushort *)(unaff_gp + -0x316) < (uint)uVar3)) {
    ex9(0x24);
    goto LAB_ram_000058b8;
  }
  uVar5 = 2;
  if (bVar2 == 1) {
LAB_ram_0000581a:
    *(undefined1 *)(unaff_gp + -0x30e) = uVar5;
  }
  else if (bVar2 == 3) {
    uVar5 = 4;
    goto LAB_ram_0000581a;
  }
  *(ushort *)(unaff_gp + -0x316) = uVar3;
LAB_ram_000058b8:
  uVar4 = (uint)*(byte *)(unaff_gp + -0x30e);
  if (uVar4 == 4) {
    ex9(0xf7);
    uVar4 = 0;
    ex9(0x24);
  }
  else if ((uVar4 == 5) && (param_3 == 0)) {
    *(undefined1 *)(unaff_gp + -0x30e) = 0;
  }
  ex9(0);
  *(short *)(uVar4 + 0x3b8) = (short)uVar7;
  ex9(0);
  *(ushort *)(uVar4 + 0x3ba) = uVar8;
  return;
}



/* =================================================
 * FUN_ram_00005914 @ 0x00005914
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

char FUN_ram_00005914(short param_1,undefined2 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int extraout_a2;
  int extraout_a2_00;
  int iVar4;
  char cVar5;
  int unaff_gp;
  undefined8 uVar6;
  
  ex9(0x78);
  uVar6 = FUN_ram_000056c2(param_1,param_2);
  iVar4 = extraout_a2;
  if (param_3 == 1) {
    uVar6 = CONCAT44(&DAT_ram_0000fffd,(uint)(ushort)(param_1 - 1));
    if ((ushort)(param_1 - 1) < 0xfffe) {
      uVar2 = (uint)*(ushort *)(unaff_gp + -0x232);
      if ((uVar2 == 0) && (uVar2 = (uint)*(ushort *)(unaff_gp + -0x234), uVar2 == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      ex9(2);
      ex9(0x35);
      ex9(0x49);
      ex9(0x35);
      bVar1 = *(byte *)(*(byte *)(extraout_a2 + 0x395) + 0x39b);
      ex9(0x35);
      ex9(0x116);
      if (uVar2 < (uint)CONCAT11(bVar1,DAT_ram_00010391) + (uint)*(byte *)(bVar1 + 0x39c)) {
        *(short *)(unaff_gp + -0x230) = (short)uVar2 + 1;
      }
      uVar6 = FUN_ram_000054c6(param_1,param_2);
      *(short *)(unaff_gp + -0x236) = param_1;
      *(undefined2 *)(unaff_gp + -0x238) = param_2;
      iVar4 = extraout_a2_00;
    }
    cVar5 = -1;
LAB_ram_0000599e:
    iVar3 = (int)uVar6;
    ex9(0x88);
    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),1);
    if (iVar3 != 1) goto LAB_ram_000059d4;
  }
  else if (param_3 == 0) {
    cVar5 = *(char *)(unaff_gp + -0x7e8);
    if (cVar5 != -1) {
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),0xffffffff);
      ex9(0xf7);
    }
    goto LAB_ram_0000599e;
  }
  ex9(2);
  ex9(0x35);
  ex9(0x49);
  ex9(0x35);
  bVar1 = *(byte *)(*(byte *)(iVar4 + 0x395) + 0x39b);
  ex9(0x35);
  ex9(0x116);
  if ((int)uVar6 <
      (int)((uint)CONCAT11(bVar1,*(undefined1 *)((int)((ulonglong)uVar6 >> 0x20) + 0x394)) +
           (uint)*(byte *)(bVar1 + 0x39c))) {
    *(short *)(unaff_gp + -0x230) = (short)uVar6 + 1;
  }
  cVar5 = -1;
LAB_ram_000059d4:
  if (param_3 == 0) {
    FUN_ram_000052c6();
  }
  return cVar5;
}



/* =================================================
 * FUN_ram_00005a04 @ 0x00005a04
 * ================================================= */

void FUN_ram_00005a04(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_gp;
  
  ex9(99);
  param_3 = param_3 | 0xa98;
  *(undefined1 *)(param_3 + param_1 * 2) = *(undefined1 *)(param_3 + param_2 * 2);
  iVar1 = param_3 + param_1 * 2;
  *(undefined1 *)(iVar1 + 1) = *(undefined1 *)(param_3 + param_2 * 2 + 1);
  ex9(99);
  ex9(0x75);
  *(undefined4 *)(iVar1 + param_1 * 4) = *(undefined4 *)(iVar1 + param_2 * 4);
  ex9(0xac);
  puVar4 = (undefined4 *)((param_5 | 0xb70) + param_1 * 0xc);
  puVar3 = (undefined4 *)((param_5 | 0xb70) + param_2 * 0xc);
  uVar5 = puVar3[1];
  uVar6 = puVar3[2];
  ex9(0xac);
  puVar2 = (undefined4 *)(param_2 * 0xc + ((uint)puVar3 | 0xae0));
  *puVar4 = *puVar3;
  puVar4[1] = uVar5;
  puVar4[2] = uVar6;
  puVar3 = (undefined4 *)(param_1 * 0xc + ((uint)puVar3 | 0xae0));
  uVar5 = puVar2[1];
  uVar6 = puVar2[2];
  *puVar3 = *puVar2;
  puVar3[1] = uVar5;
  puVar3[2] = uVar6;
  *(undefined4 *)(unaff_gp + -0x7c + param_1 * 4) = *(undefined4 *)(unaff_gp + -0x7c + param_2 * 4);
  return;
}



/* =================================================
 * FUN_ram_00005a6c @ 0x00005a6c
 * ================================================= */

void FUN_ram_00005a6c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_gp;
  
  ex9(99);
  ex9(0x75);
  ex9(0xd8);
  ex9(0x21);
  puVar2 = (undefined4 *)((param_4 | 0xb70) + param_1 * 0xc);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  ex9(0x21);
  puVar2 = (undefined4 *)(param_1 * 0xc + ((uint)puVar2 | 0xae0));
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *(undefined1 *)(unaff_gp + -0x7c + param_1 * 4) = *(undefined1 *)(unaff_gp + -0x7c1);
  iVar1 = unaff_gp + -0x7c + param_1 * 4;
  *(undefined1 *)(iVar1 + 1) = 0;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(unaff_gp + -0x788);
  return;
}



/* =================================================
 * FUN_ram_00005ab0 @ 0x00005ab0
 * ================================================= */

int FUN_ram_00005ab0(void)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int extraout_a2;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  uint unaff_s1;
  int unaff_gp;
  
  iVar6 = FUN_ram_00001244();
  ex9(99);
  *(undefined2 *)(extraout_a2 + 0xc0c) = 0;
  uVar3 = *(ushort *)(unaff_gp + -0x73a);
  ex9(2);
  bVar2 = *(byte *)(unaff_gp + -0x7d4);
  bVar4 = DAT_ram_00000408 & 1;
  iVar9 = 0;
  ex9(0xba);
  while( true ) {
    iVar5 = 0;
    puVar10 = (undefined2 *)(unaff_gp + 0x3b0);
    do {
      iVar7 = iVar5;
      *puVar10 = 0xfd;
      uVar1 = uVar3;
      if (bVar4 != 0) {
        uVar1 = *(ushort *)(iVar6 + iVar7 * 2);
      }
      if ((int)(uint)uVar1 < (int)*(short *)(&UNK_ram_50006500 + iVar7 * 2)) {
        ex9(0x21);
        uVar1 = *(ushort *)(uVar1 + 0xc0c);
        uVar8 = (uint)uVar1;
        *puVar10 = 0xfe;
        if (uVar8 < 0x96) {
          *(char *)((unaff_s1 | 0x96c) + uVar8 * 2) = (char)iVar9;
          *(char *)((unaff_s1 | 0x96c) + uVar8 * 2 + 1) = (char)iVar7;
          Ram50001c0c = uVar1 + 1;
        }
      }
      iVar5 = iVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar7 + 1 != 0x20);
    ex9(99);
    if ((ushort)bVar2 <= *(ushort *)(iVar7 + 0xc0d)) break;
    iVar9 = iVar9 + 1;
    ex9(0xe8);
    if (iVar9 == 0x12) {
      return iVar6;
    }
  }
  ex9(0x69);
  ex9(0x5c);
  return 0;
}



/* =================================================
 * FUN_ram_00005b5a @ 0x00005b5a
 * ================================================= */

ulonglong FUN_ram_00005b5a(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  
  iVar2 = unaff_gp + -0x97c + param_1 * 4;
  uVar1 = (uint)*(char *)(iVar2 + 1);
  iVar3 = (int)*(char *)(unaff_gp + -0x97c + param_1 * 4) + (int)*(char *)(unaff_gp + -0x5d0);
  if ((((iVar3 < 0) || ((int)(uint)*(byte *)(unaff_gp + -0x788) <= iVar3)) ||
      (iVar3 = (int)*(char *)(unaff_gp + -0x5cf) + uVar1, iVar3 < 0)) ||
     (uVar1 = (uint)*(byte *)(unaff_gp + -0x7c1), (int)uVar1 <= iVar3)) {
    return (ulonglong)uVar1 << 0x20;
  }
  ex9(0x48);
  return (ulonglong)
         ((int)*(short *)(*(int *)(unaff_gp + -0x5dc) +
                         ((int)*(char *)(iVar2 + 2) + (int)*(char *)(iVar2 + 3)) * 2) ^
         *(uint *)(unaff_gp + -0x638));
}



/* =================================================
 * FUN_ram_00005c00 @ 0x00005c00
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00005c00(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00005d9c @ 0x00005d9c
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00005ffc) */

ushort FUN_ram_00005d9c(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int extraout_a2;
  uint uVar8;
  uint extraout_a3;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint unaff_s6;
  int iVar12;
  uint *puVar13;
  int unaff_gp;
  
  puVar13 = (uint *)(unaff_gp + -0x6b0);
  *(undefined2 *)(unaff_gp + -0x6ca) = 0xb;
  uVar11 = 0;
  do {
    uVar3 = uVar11 & 0xff;
    uVar11 = uVar11 + 1;
    FUN_ram_00005a6c(uVar3);
  } while (uVar11 != 0xc);
  uVar2 = 0;
  *(undefined4 *)(unaff_gp + -0x670) = 0;
  *(undefined4 *)(unaff_gp + -0x638) = 0;
  if (*(int *)(unaff_gp + -0x65c) == 7) {
    uVar11 = 0;
  }
  else {
    ex9(0x132);
    uVar2 = *(byte *)(unaff_gp + -0x1d9) & 0xf;
    uVar11 = (uint)*(byte *)(unaff_gp + -0x7be) * extraout_a2 >> 2;
  }
  ex9(99);
  uVar1 = *(ushort *)(extraout_a2 + 0xc0c);
  if (uVar1 <= uVar11) {
    uVar5 = *(short *)(unaff_gp + -0x71c) + 1;
    if (uVar2 < uVar5) {
      ex9(0x5c);
      ex9(0x10b);
      ex9(0x69);
    }
    else {
      *(ushort *)(unaff_gp + -0x71c) = uVar5;
    }
    uVar2 = (ushort)*(byte *)(unaff_gp + -0x7a5);
    if (uVar2 == 1) {
      ex9(0x88);
      if (uVar1 - 5 < 0x38) {
        ex9(0x121);
      }
      uVar2 = 0;
      ex9(0x5c);
      *(undefined1 *)(unaff_gp + -0x7a5) = 0;
      ex9(0x10b);
      ex9(0x69);
    }
  }
  ex9(0x88);
  if (uVar2 != 0) {
    ex9(0x1f);
    if ((uVar2 & 1) != 0) {
      return uVar2 & 1;
    }
  }
  uVar11 = 0;
  *(undefined1 *)(unaff_gp + -0x76a) = 0;
  uVar3 = 0;
  do {
    do {
      FUN_ram_00005a6c(0xb);
      uVar4 = 0;
      *(undefined2 *)(unaff_gp + -0x22e) = 0;
      *(undefined1 *)(unaff_gp + -0x76f) = 0;
      uVar8 = 0;
      ex9(5);
      uVar9 = extraout_a3;
      for (uVar6 = 0; uVar6 < uRam00000c0c; uVar6 = uVar6 + 1) {
        uVar4 = (uint)(byte)(&UNK_ram_5000196c)[uVar6 * 2];
        uVar9 = (uint)(byte)(&UNK_ram_5000196d)[uVar6 * 2];
        iVar10 = uVar9 + uVar4 * 0x20;
        if ((*(short *)(unaff_gp + 0x3b0 + iVar10 * 2) == 0xfe) &&
           ((int)uVar8 < (int)(short)*(ushort *)(&UNK_ram_50002090 + iVar10 * 2))) {
          uVar8 = (uint)*(ushort *)(&UNK_ram_50002090 + iVar10 * 2);
          uVar11 = uVar9;
          uVar3 = uVar4;
        }
      }
      if (uVar8 == 0) {
        ex9(0);
        ex9(0xc);
        if (*(uint *)(uVar4 + 0xf38) == uVar4 + 0x55a) {
          *(undefined4 *)(unaff_gp + -0x694) = 3;
          goto LAB_ram_00005ffe;
        }
        if (*(int *)(unaff_gp + -0x670) == 0) {
          if (*(int *)(unaff_gp + -0x66c) != 0) goto LAB_ram_00005ffe;
          ex9(0xbf);
        }
        else {
          ex9(5);
          ex9(0x30);
          uVar9 = (uint)*(ushort *)(unaff_gp + -0x70e);
          if (uVar9 < uVar4 + 0x55a) {
            *(undefined4 *)(unaff_gp + -0x690) = 0;
            if (*puVar13 < 3) {
              *puVar13 = *puVar13 + 1;
            }
            else if (*(int *)(unaff_gp + -0x694) != 0) {
              *(undefined4 *)(unaff_gp + -0x694) = 0;
            }
            goto LAB_ram_00005ffe;
          }
          *puVar13 = 0;
          if (*(uint *)(unaff_gp + -0x690) < 0xf) {
            *(uint *)(unaff_gp + -0x690) = *(uint *)(unaff_gp + -0x690) + 1;
            goto LAB_ram_00005ffe;
          }
          if (*(int *)(unaff_gp + -0x694) == 2) goto LAB_ram_00005ffe;
        }
        *(undefined4 *)(unaff_gp + -0x694) = 2;
LAB_ram_00005ffe:
        uVar2 = 0;
        iVar10 = 0;
        ex9(0x21);
        for (; iVar10 != *(int *)(unaff_gp + -0x670); iVar10 = iVar10 + 1) {
          if ((uint)*(byte *)(unaff_gp + -0x79f) < *(uint *)((uVar9 | 0xab0) + iVar10 * 4)) {
            uVar2 = uVar2 + 1 & 0xff;
          }
        }
        ex9(9);
        *(char *)(unaff_gp + -0x793) = (char)uVar2;
        return uVar2;
      }
      ex9(5);
      *(char *)(uVar4 + 0xaae) = (char)uVar3;
      ex9(5);
      *(char *)(uVar4 + 0xaaf) = (char)uVar11;
      *(char *)(unaff_gp + -0x5d0) = (char)uVar3;
      *(char *)(unaff_gp + -0x5cf) = (char)uVar11;
      iVar10 = FUN_ram_00005c00();
      ex9(5);
      uVar9 = *(uint *)(iVar10 + 0xadc);
      if (*(byte *)(unaff_gp + -0x7be) < uVar9) {
        ex9(0x10b);
        uVar9 = 0;
        ex9(0x5c);
      }
      ex9(0x1f);
      if ((((uVar9 & 1) != 0) && (*(char *)(unaff_gp + -0x786) != '\0')) &&
         (ex9(0x4b), *(char *)(unaff_gp + -0x786) == '\0')) {
        *(undefined4 *)(unaff_gp + -0x670) = 0;
        ex9(0x69);
        return 1;
      }
      iVar10 = *(int *)(unaff_gp + -0x638);
      *(int *)(unaff_gp + -0x638) = iVar10 + 1;
      ex9(0);
    } while (((*(byte *)(iVar10 + 0x409) >> 1 & 1) != 0) &&
            (iVar10 = FUN_ram_00001398(uVar3,uVar11), iVar10 == 1));
    iVar10 = *(int *)(unaff_gp + -0x670);
    if (iVar10 == 0) {
LAB_ram_00005f52:
      FUN_ram_00005a04(iVar10,0xb);
    }
    else {
      ex9(299);
      unaff_s6 = unaff_s6 | 0xb70;
      ex9(0x18);
      if (*(uint *)(iVar10 + 0xbfb) <= *(uint *)(unaff_s6 + (iVar10 + -1) * 0xc + 8))
      goto LAB_ram_00005f52;
      do {
        iVar12 = iVar10 + -1;
        iVar7 = unaff_s6 + iVar12 * 0xc;
        ex9(0x18);
        if (*(uint *)(iVar7 + 0xbfc) <= *(uint *)(iVar7 + 8)) break;
        FUN_ram_00005a04(iVar10,iVar12);
        FUN_ram_00005a04(iVar12,0xb);
        iVar10 = iVar12;
      } while (iVar12 != 0);
    }
    if (*(uint *)(unaff_gp + -0x670) < 0xb) {
      *(uint *)(unaff_gp + -0x670) = *(uint *)(unaff_gp + -0x670) + 1;
    }
    if (*(byte *)(unaff_gp + -0xa9) >> 4 <= *(byte *)(unaff_gp + -0x76f)) {
      *(char *)(unaff_gp + -0x76a) = *(char *)(unaff_gp + -0x76a) + '\x01';
    }
    if (((*(byte *)(unaff_gp + -0xa9) & 0xf) <= *(byte *)(unaff_gp + -0x76a)) &&
       (*(int *)(unaff_gp + -0x694) != 3)) {
      *(undefined1 *)(unaff_gp + -0x779) = 0;
    }
  } while( true );
}



/* =================================================
 * FUN_ram_00006026 @ 0x00006026
 * ================================================= */

void FUN_ram_00006026(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint in_a3;
  uint uVar10;
  uint extraout_a3;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  int unaff_gp;
  uint uVar20;
  uint local_90 [24];
  
  puVar19 = (uint *)(unaff_gp + -0x670);
  uVar9 = *puVar19;
  if (uVar9 == 0) {
    if (*(int *)(unaff_gp + -0x644) == 0) {
      ex9(0x168);
      ex9(0xec);
      iVar4 = 0;
      do {
        *(undefined4 *)((in_a3 | 0xb74) + iVar4 * 4) = 0;
        ex9(0xd8);
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xc);
    }
    iVar4 = 0;
    ex9(0x114);
    do {
      ex9(0x151);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
  }
  else {
    iVar4 = 0;
    puVar11 = &UNK_ram_50000d18;
    do {
      (&UNK_ram_50000d18)[iVar4] = 0;
      (&UNK_ram_50000d0c)[iVar4] = 0;
      (&UNK_ram_50000d00)[iVar4] = 0;
      (&UNK_ram_50000cf4)[iVar4] = 0;
      uVar10 = 0x30;
      iVar6 = 0;
      *(undefined4 *)(&UNK_ram_50000cc4 + iVar4 * 4) = 0;
      *(undefined4 *)(&UNK_ram_50000c94 + iVar4 * 4) = 0;
      *(undefined4 *)(&DAT_ram_50000c64 + iVar4 * 4) = 0;
      *(undefined4 *)(&UNK_ram_50000c34 + iVar4 * 4) = 0;
      *(undefined4 *)(&UNK_ram_50000c04 + iVar4 * 4) = 0;
      do {
        *(undefined4 *)(&DAT_ram_50000d24 + iVar6 * 4 + iVar4 * 0x30) = 0x7fffffff;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0xc);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    iVar4 = 0;
    uVar16 = *(uint *)(unaff_gp + -0x644);
    if (*(uint *)(unaff_gp + -0x644) < uVar9) {
      uVar16 = uVar9;
    }
    iVar6 = (int)(char)uVar16;
    iVar12 = 0;
    ex9(299);
    uVar9 = 0xc;
    do {
      ex9(0xba);
      puVar11 = (undefined *)((uint)puVar11 | 0x81c);
      ex9(8);
      if (*(uint *)(puVar11 + iVar4 * 8) != uVar9) {
        bVar3 = false;
        iVar13 = iVar12 * 4;
        for (uVar16 = 0; (int)uVar16 < iVar6; uVar16 = uVar16 + 1) {
          if (uVar16 < *puVar19) {
            uVar9 = *(int *)(&UNK_ram_50000b44 + iVar4 * 4) + *(int *)(puVar11 + iVar4 * 8 + 4);
            uVar20 = *(uint *)(&UNK_ram_50000cbc + uVar16 * 8);
            uVar7 = *(int *)(&UNK_ram_50000b74 + iVar4 * 4) + *(int *)(puVar11 + iVar4 * 8);
            if (uVar7 < uVar20) {
              iVar8 = uVar20 - uVar7;
            }
            else {
              iVar8 = uVar7 - uVar20;
            }
            ex9(0x21);
            ex9(0x125);
            uVar10 = *(uint *)(uVar10 + uVar16 * 8 + 4);
            if (uVar9 < uVar10) {
              iVar5 = uVar10 - uVar9;
            }
            else {
              iVar5 = uVar9 - uVar10;
            }
            ex9(0x106);
            uVar9 = FUN_ram_000075c2(iVar5 * iVar5,iVar8);
            *(uint *)(&DAT_ram_50000d24 + iVar13 + uVar16 * 0x30) = uVar9;
            uVar10 = extraout_a3;
            if ((int)uVar9 < 0x29) {
              bVar3 = true;
            }
          }
          else {
            uVar9 = 0x30;
            *(undefined4 *)(&DAT_ram_50000d24 + iVar13 + uVar16 * 0x30) = 0x7fffffff;
          }
        }
        if (bVar3) {
          uVar16 = *puVar19;
          piVar14 = (int *)(&DAT_ram_50000d24 + iVar13);
          for (uVar9 = 0; (int)uVar9 < iVar6; uVar9 = uVar9 + 1) {
            if (uVar9 < uVar16) {
              iVar13 = 0x7fffffff;
              if (*piVar14 < 0x29) {
                iVar13 = 1;
              }
              *piVar14 = iVar13;
            }
            else {
              *piVar14 = 0x7fffffff;
            }
            piVar14 = piVar14 + 0xc;
          }
        }
        ex9(0x28);
        uVar9 = uVar9 | 0xc04;
        *(int *)(uVar9 + iVar12 * 4) = iVar4;
        iVar12 = iVar12 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    iVar4 = iVar12 << 2;
    for (; iVar13 = 0, iVar12 < iVar6; iVar12 = iVar12 + 1) {
      do {
        iVar8 = iVar13 * 0x30;
        iVar13 = iVar13 + 1;
        *(undefined4 *)(&DAT_ram_50000d24 + iVar4 + iVar8) = 0x7fffffff;
      } while (iVar13 < iVar6);
      iVar4 = iVar4 + 4;
    }
    uVar9 = 0xffffffff;
    uVar16 = 0;
    for (; iVar13 < iVar6; iVar13 = iVar13 + 1) {
      ex9(0x168);
      ex9(0x8e);
      *(undefined1 *)(uVar10 + iVar13) = 0xff;
      (&UNK_ram_50000d00)[iVar13] = 0xff;
      *(undefined4 *)(&UNK_ram_50000c94 + iVar13 * 4) = 0;
      *(undefined4 *)(&DAT_ram_50000c64 + iVar13 * 4) = 0x7fffffff;
    }
    iVar4 = 0;
    for (iVar12 = 0; iVar12 < iVar6; iVar12 = iVar12 + 1) {
      uVar10 = *(uint *)(&DAT_ram_50000d24 + iVar12 * 4);
      for (uVar9 = 1; (int)uVar9 < iVar6; uVar9 = uVar9 + 1) {
        uVar16 = *(uint *)(&DAT_ram_50000d24 + iVar4 + uVar9 * 0x30);
        uVar10 = uVar10 * ((int)uVar10 < (int)uVar16) | uVar16 * ((int)uVar16 <= (int)uVar10);
      }
      if (uVar10 != 0) {
        uVar7 = 0;
        do {
          uVar9 = uVar7 + 1;
          uVar16 = *(int *)(&DAT_ram_50000d24 + iVar4 + uVar7 * 0x30) - uVar10;
          *(uint *)(&DAT_ram_50000d24 + iVar4 + uVar7 * 0x30) = uVar16;
          uVar7 = uVar9;
        } while ((int)uVar9 < iVar6);
      }
      iVar4 = iVar4 + 4;
    }
    uVar7 = 0;
    puVar19 = (uint *)&DAT_ram_50000d24;
    puVar15 = &UNK_ram_50000d0c;
    for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      uVar20 = *puVar19;
      for (iVar12 = 1; iVar12 < iVar6; iVar12 = iVar12 + 1) {
        uVar9 = puVar19[iVar12];
        uVar20 = uVar20 * ((int)uVar20 < (int)uVar9) | uVar9 * ((int)uVar9 <= (int)uVar20);
      }
      *(uint *)(&UNK_ram_50000cc4 + iVar4 * 4) = uVar20;
      uVar9 = 0;
      do {
        uVar16 = puVar19[uVar9];
        if (uVar20 == uVar16) {
          ex9(0x168);
          ex9(0x8e);
          uVar16 = (uint)*(char *)(uVar10 + uVar9);
          if ((int)uVar16 < 0) {
            (&UNK_ram_50000d18)[iVar4] = (char)uVar9;
            (&UNK_ram_50000d0c)[uVar9] = (char)iVar4;
            goto LAB_ram_000063a2;
          }
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar6);
      uVar9 = uVar7 + 1;
      (&UNK_ram_50000cf4)[uVar7] = (char)iVar4;
      (&UNK_ram_50000d18)[iVar4] = 0xff;
      uVar7 = (uint)(char)uVar9;
LAB_ram_000063a2:
      puVar19 = puVar19 + 0xc;
    }
    if (uVar7 != 0) {
      uVar20 = uVar7 & 0xff;
      puVar15 = &UNK_ram_50000c94;
LAB_ram_000063da:
      uVar9 = 0;
      do {
        while ((int)uVar7 <= (int)uVar9) {
          uVar17 = *(uint *)(unaff_gp + -0x95c);
          for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
            iVar12 = *(int *)(&DAT_ram_50000c64 + iVar4 * 4);
            if (iVar12 != 0) {
              uVar17 = uVar17 * ((int)uVar17 < iVar12) | iVar12 * (uint)(iVar12 <= (int)uVar17);
            }
          }
          for (iVar4 = 0; (int)(char)iVar4 < (int)uVar7; iVar4 = iVar4 + 1) {
            *(uint *)(&UNK_ram_50000cc4 + (char)(&UNK_ram_50000cf4)[iVar4] * 4) =
                 *(int *)(&UNK_ram_50000cc4 + (char)(&UNK_ram_50000cf4)[iVar4] * 4) + uVar17;
          }
          bVar3 = -1 < (int)uVar7;
          cVar1 = (char)uVar7;
          uVar18 = 0;
          while (uVar9 = (int)(char)(cVar1 * bVar3), (int)uVar18 < iVar6) {
            uVar9 = uVar18 + 1;
            if (*(int *)(&DAT_ram_50000c64 + uVar18 * 4) == 0) {
              *(uint *)(&UNK_ram_50000c94 + uVar18 * 4) =
                   *(int *)(&UNK_ram_50000c94 + uVar18 * 4) + uVar17;
            }
            else {
              iVar4 = *(int *)(&DAT_ram_50000c64 + uVar18 * 4) - uVar17;
              *(int *)(&DAT_ram_50000c64 + uVar18 * 4) = iVar4;
              if (iVar4 == 0) {
                ex9(0x168);
                uVar10 = 0xc34;
                uVar16 = *(uint *)(uVar18 * 4 + 0xc34);
                ex9(0x168);
                ex9(0x8e);
                cVar2 = *(char *)(uVar18 + 0xc34);
                if (cVar2 < '\0') goto LAB_ram_000064ca;
                (&UNK_ram_50000d00)[uVar18] = (char)uVar16;
                (&UNK_ram_50000cf4)[uVar7] = cVar2;
                uVar7 = (uint)(char)((char)uVar7 + '\x01');
              }
            }
            uVar18 = uVar9;
          }
        }
        cVar1 = (&UNK_ram_50000cf4)[uVar9];
        uVar16 = (uint)cVar1;
        iVar4 = *(int *)(&UNK_ram_50000cc4 + uVar16 * 4);
        piVar14 = (int *)&DAT_ram_50000c64;
        for (uVar18 = 0; (int)uVar18 < iVar6; uVar18 = uVar18 + 1) {
          if (*piVar14 != 0) {
            uVar10 = uVar18 * 4;
            iVar12 = *(int *)(&UNK_ram_50000c94 + uVar18 * 4) +
                     (*(int *)(&DAT_ram_50000d24 + uVar18 * 4 + uVar16 * 0x30) - iVar4);
            if (iVar12 < *piVar14) {
              if (iVar12 == 0) {
                ex9(0x168);
                ex9(0x8e);
                cVar2 = *(char *)(uVar18 * 5);
                if (cVar2 < '\0') goto LAB_ram_000064fe;
                *piVar14 = 0;
                (&UNK_ram_50000cf4)[uVar7] = cVar2;
                (&UNK_ram_50000d00)[uVar18] = cVar1;
                uVar7 = (uint)(char)((char)uVar7 + '\x01');
              }
              else {
                ex9(0x168);
                *piVar14 = iVar12;
                *(uint *)((uVar10 | 0xc34) + uVar10) = uVar16;
              }
            }
          }
          piVar14 = piVar14 + 1;
        }
        uVar9 = (int)(char)((char)uVar9 + '\x01');
      } while( true );
    }
LAB_ram_000063ac:
    ex9(0x21);
    ex9(0x125);
    ex9(0x8b);
    iVar4 = 0;
    do {
      ex9(0xc5);
      *(uint *)(uVar10 + iVar4) = uVar9;
      iVar6 = iVar4 + 8;
      *(uint *)((int)local_90 + iVar4) = uVar16;
      *(undefined **)((int)local_90 + iVar4 + 4) = &UNK_ram_50000cc4;
      *(uint *)(uVar10 + iVar4 + 4) = uVar9;
      iVar4 = iVar6;
    } while (iVar6 != 0x60);
    uVar9 = 0;
    ex9(299);
    for (; uVar9 < *(uint *)(unaff_gp + -0x670); uVar9 = uVar9 + 1) {
      uVar10 = (uint)(char)(&UNK_ram_50000d18)[uVar9];
      if (uVar10 < *(uint *)(unaff_gp + -0x644)) {
        ex9(0xec);
        uVar10 = *(uint *)((*(uint *)(unaff_gp + -0x644) | 0xc04) + uVar10 * 4);
        if (*(int *)(&DAT_ram_500017ec + uVar10 * 4) == 0) {
          iVar4 = (uint)*(byte *)(unaff_gp + -0x773) * 0x32;
        }
        else {
          iVar4 = 100;
        }
        uVar7 = local_90[uVar9 * 2];
        uVar16 = *(uint *)(puVar11 + uVar10 * 8);
        if (uVar16 < uVar7) {
          iVar6 = uVar7 - uVar16;
        }
        else {
          iVar6 = uVar16 - uVar7;
        }
        uVar20 = local_90[uVar9 * 2 + 1];
        uVar16 = *(uint *)(puVar11 + uVar10 * 8 + 4);
        if (uVar16 < uVar20) {
          iVar12 = uVar20 - uVar16;
        }
        else {
          iVar12 = uVar16 - uVar20;
        }
        uVar16 = iVar12 * iVar12 + iVar6 * iVar6;
        if ((((&UNK_ram_50001888)[uVar10] == '\x01') || ((&UNK_ram_50001888)[uVar10] != '\0')) &&
           ((((*(byte *)(unaff_gp + -0x787) & 0xf) + 7) * 0x32) / 7 <=
            uVar16 / (uint)(iVar4 + *(int *)(&DAT_ram_500017ec + uVar10 * 4)))) {
          if (((int)(*(byte *)(unaff_gp + -0x794) + 3 + (uint)*(byte *)(unaff_gp + -0x774) * -3) <=
               (int)(uint)(byte)(&UNK_ram_500017e0)[uVar10]) || (2 < *(uint *)(unaff_gp + -0x670)))
          goto LAB_ram_000066ac;
          iVar4 = 0;
          if (*(byte *)(unaff_gp + -0x794) != 0) goto LAB_ram_0000666c;
          goto LAB_ram_000066ae;
        }
LAB_ram_0000666c:
        if (*(char *)(unaff_gp + 0x3a4 + uVar10) != '\0') goto LAB_ram_000066ac;
        uVar10 = uVar10 & 0xff;
        iVar4 = uVar10 * 8;
        iVar6 = *(int *)(puVar11 + iVar4 + 4);
        iVar12 = *(int *)(puVar11 + uVar10 * 8);
        uVar17 = local_90[uVar9 * 2];
        uVar18 = local_90[uVar9 * 2 + 1];
        *(uint *)(&UNK_ram_50000b44 + uVar10 * 4) = uVar20 - iVar6;
        ex9(0x18);
        *(uint *)(&DAT_ram_500018ac + iVar4) = uVar17;
        *(uint *)(&DAT_ram_500018b0 + iVar4) = uVar18;
        *(char *)(((uint)puVar15 | 0x87c) + uVar10) = (char)uVar9;
        *(uint *)(&UNK_ram_50000b74 + uVar10 * 4) = uVar7 - iVar12;
        *(uint *)((uVar20 - iVar6 | 0x7ec) + uVar10 * 4) = uVar16;
      }
      else {
LAB_ram_000066ac:
        iVar4 = 0;
LAB_ram_000066ae:
        do {
          ex9(8);
          if ((*(uint *)(puVar11 + iVar4 * 8) == uVar10) &&
             (uVar10 = (uint)*(byte *)(unaff_gp + 0x3a4 + iVar4), uVar10 == 0)) {
            *(undefined **)(&UNK_ram_5000181c + iVar4 * 8) = &DAT_ram_0000fffd;
            *(undefined4 *)(&UNK_ram_50000b74 + iVar4 * 4) = 0;
            *(undefined4 *)(&UNK_ram_50000b44 + iVar4 * 4) = 0;
            ex9(0x80);
            *(char *)(((uint)puVar15 | 0x87c) + iVar4) = (char)uVar9;
            *(undefined4 *)(&DAT_ram_500017ec + iVar4 * 4) = 0;
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xc);
      }
    }
    iVar4 = 0;
    ex9(0x114);
    do {
      ex9(0x151);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
  }
  return;
LAB_ram_000064ca:
  for (; (int)uVar9 < iVar6; uVar9 = uVar9 + 1) {
    if (*(int *)(&DAT_ram_50000c64 + uVar9 * 4) == 0) {
      *(uint *)(&UNK_ram_50000c94 + uVar9 * 4) = *(int *)(&UNK_ram_50000c94 + uVar9 * 4) + uVar17;
    }
  }
LAB_ram_000064fe:
  while( true ) {
    uVar7 = (uint)(char)(&UNK_ram_50000d18)[uVar16];
    ex9(0xec);
    uVar9 = uVar9 | 0xd0c;
    (&UNK_ram_50000d18)[uVar16] = (char)uVar18;
    *(char *)(uVar9 + uVar18) = (char)uVar16;
    if ((int)uVar7 < 0) break;
    uVar16 = (uint)(char)(&UNK_ram_50000d00)[uVar7];
    uVar18 = uVar7;
  }
  ex9(0x107);
  if (uVar20 == 0) goto LAB_ram_000063ac;
  for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
    (&UNK_ram_50000d00)[iVar4] = 0xff;
    *(undefined4 *)(&DAT_ram_50000c64 + iVar4 * 4) = 0x7fffffff;
  }
  uVar7 = 0;
  for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
    if ((char)(&UNK_ram_50000d18)[iVar4] < '\0') {
      (&UNK_ram_50000cf4)[uVar7] = (char)iVar4;
      uVar7 = (uint)(char)((char)uVar7 + '\x01');
    }
  }
  goto LAB_ram_000063da;
}



/* =================================================
 * FUN_ram_00006704 @ 0x00006704
 * ================================================= */

void FUN_ram_00006704(void)

{
  ex9(0x114);
  ex9(0x151);
  return;
}



/* =================================================
 * FUN_ram_0000670c @ 0x0000670c
 * ================================================= */

void FUN_ram_0000670c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_s0;
  int unaff_gp;
  
  iVar1 = 0;
  ex9(0x86);
  do {
    *(undefined4 *)(&UNK_ram_50000ba4 + iVar1 * 8) = unaff_s0;
    (&UNK_ram_50000d18)[iVar1] = 0;
    *(undefined4 *)(&UNK_ram_50000ba8 + iVar1 * 8) = unaff_s0;
    (&UNK_ram_50000d0c)[iVar1] = 0;
    (&UNK_ram_50000d00)[iVar1] = 0;
    (&UNK_ram_50000cf4)[iVar1] = 0;
    *(undefined4 *)(&UNK_ram_50000cc4 + iVar1 * 4) = 0;
    *(undefined4 *)(&UNK_ram_50000c94 + iVar1 * 4) = 0;
    *(undefined4 *)(&DAT_ram_50000c64 + iVar1 * 4) = 0;
    *(undefined4 *)(&UNK_ram_50000c34 + iVar1 * 4) = 0;
    *(undefined4 *)(&UNK_ram_50000c04 + iVar1 * 4) = 0;
    iVar3 = 0;
    do {
      *(undefined4 *)(&DAT_ram_50000d24 + iVar3 * 4 + iVar1 * 0x30) = 0x7fffffff;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xc);
    *(undefined1 *)(unaff_gp + 0x3a4 + iVar1) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xc);
  ex9(0x28);
  ex9(0xa0);
  uVar2 = FUN_ram_0000a990(0xb7c,0);
  ex9(0x28);
  ex9(0xa0);
  FUN_ram_0000a990(uVar2 | 0xb44,0);
  return;
}



/* =================================================
 * FUN_ram_000067e6 @ 0x000067e6
 * ================================================= */

int FUN_ram_000067e6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_gp;
  
  iVar1 = *(int *)(unaff_gp + -0x634);
  if (iVar1 == 1) {
    *(undefined4 *)(unaff_gp + -0x634) = 0;
    ex9(0x130);
    uVar3 = 0;
    if (*(char *)(unaff_gp + -0x7c5) != '\0') {
      uVar3 = 3;
    }
    uVar2 = 1;
    if (param_1 == 0) {
      uVar2 = 8;
    }
    FUN_ram_00009220(uVar2,uVar3);
    FUN_ram_00000728(0);
    if (*(char *)(unaff_gp + -0x7c5) != '\0') {
      *(undefined1 *)(unaff_gp + -0x7c5) = 0;
    }
    ex9(5);
    iVar1 = 0x88;
    *(undefined4 *)(unaff_gp + -0x648) = 0x88;
  }
  else if (iVar1 == 2) {
    ex9(0x130);
    *(undefined4 *)(unaff_gp + -0x634) = 0;
    ex9(0xe9);
    if (param_1 == 0) {
      FUN_ram_00009220(7);
      FUN_ram_00000728(0);
      ex9(0x57);
      ex9(0x112);
    }
    else {
      FUN_ram_00009220(0);
      iVar1 = FUN_ram_00000728(0);
      ex9(0x17);
      if (iVar1 == 0) {
        ex9(0x57);
        ex9(0x95);
      }
      else {
        ex9(0x57);
        ex9(0x4a);
      }
    }
    ex9(9);
    ex9(0x15f);
    iVar1 = 0;
    ex9(0x50);
  }
  return iVar1;
}



/* =================================================
 * FUN_ram_0000686e @ 0x0000686e
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000686e(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint in_a5;
  uint extraout_a5;
  uint extraout_a5_00;
  int unaff_gp;
  
  ex9(0);
  ex9(0x68);
  if (in_a5 == 0xcdcdcdcd) {
    return;
  }
  if (*(int *)(unaff_gp + -0x65c) == 7) {
    cVar1 = *(char *)(unaff_gp + -0x1c3);
  }
  else {
    cVar1 = *(char *)(unaff_gp + -0x1c4);
  }
  ex9(9);
  ex9(0xb3);
  ex9(0x70);
  cVar2 = '\0';
  if (cVar1 != '\0') {
    cVar2 = *(char *)(unaff_gp + -0x7d7);
    ex9(0xb3);
  }
  ex9(0x91);
  if (cVar2 == '\0') {
    param_2 = 3;
    ex9(0xf1);
    ex9(0xb3);
  }
  uVar3 = *(uint *)(unaff_gp + -0x670);
  if (uVar3 == 0) {
    ex9(0x88);
    uVar3 = (uint)*(byte *)(unaff_gp + -0x779);
    if (((uVar3 != 0) || (uVar3 = FUN_ram_0000124a(0,param_2), in_a5 = extraout_a5, uVar3 != 0)) ||
       (uVar3 = FUN_ram_00001268(), in_a5 = extraout_a5_00, uVar3 != 0)) goto LAB_ram_000068b8;
  }
  else {
LAB_ram_000068b8:
    ex9(0);
    ex9(0x68);
    ex9(0x93);
    ex9(0xcf);
    if (in_a5 != uVar3) {
      iVar4 = 0;
      goto LAB_ram_00006954;
    }
  }
  ex9(0);
  ex9(0x68);
  ex9(0x93);
  ex9(0xcf);
  if (in_a5 == uVar3) {
    *(uint *)(unaff_gp + -0x660) =
         (uint)*(byte *)(unaff_gp + -0x7d7) * (uint)*(byte *)(unaff_gp + -0x1c1);
  }
  if ((uint)*(byte *)(unaff_gp + -0x1c1) * (uint)*(byte *)(unaff_gp + -0x7d7) <=
      *(uint *)(unaff_gp + -0x660)) {
    *(undefined4 *)(unaff_gp + -0x634) = 1;
    ex9(0x50);
    *(undefined4 *)(unaff_gp + -0x680) = 0;
    iVar4 = FUN_ram_000091fe();
    if (iVar4 == 0) {
      FUN_ram_000091fe();
      FUN_ram_000067e6();
      return;
    }
    if (*(char *)(unaff_gp + -0x1f5) != '\x03') {
      return;
    }
    _DAT_ram_90020004 = _DAT_ram_90020004 | 8;
    _DAT_ram_9002000c = _DAT_ram_9002000c & 0xfffffff7;
    while (*(int *)(unaff_gp + -0x634) != 0) {
      FUN_ram_00007f2a();
    }
    return;
  }
  if ((*(byte *)(unaff_gp + -0x1fa) >> 3 & 1) == 0) {
    return;
  }
  if (*(short *)(unaff_gp + -0x6d2) != 0) {
    return;
  }
  iVar4 = *(uint *)(unaff_gp + -0x660) + 1;
LAB_ram_00006954:
  ex9(9);
  *(int *)(unaff_gp + -0x660) = iVar4;
  return;
}



/* =================================================
 * FUN_ram_0000695c @ 0x0000695c
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00006978) */
/* WARNING: Removing unreachable block (ram,0x0000697e) */
/* WARNING: Removing unreachable block (ram,0x000069ae) */
/* WARNING: Removing unreachable block (ram,0x000069c4) */
/* WARNING: Removing unreachable block (ram,0x000069d4) */
/* WARNING: Removing unreachable block (ram,0x000069d0) */
/* WARNING: Removing unreachable block (ram,0x000069d6) */
/* WARNING: Removing unreachable block (ram,0x000069da) */
/* WARNING: Removing unreachable block (ram,0x000069e0) */
/* WARNING: Removing unreachable block (ram,0x000069e6) */
/* WARNING: Removing unreachable block (ram,0x00006a00) */
/* WARNING: Removing unreachable block (ram,0x000069fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_0000695c(int param_1)

{
  int in_a5;
  int unaff_gp;
  
  ex9(0);
  ex9(0x68);
  ex9(0x93);
  ex9(0xcf);
  if ((in_a5 != param_1) && (param_1 = *(int *)(unaff_gp + -0x65c), param_1 == 6)) {
    ex9(5);
    ex9(0x3c);
    *(undefined4 *)(unaff_gp + -0x660) = 0;
    *(undefined4 *)(unaff_gp + -0x680) = 0;
    *(undefined4 *)(unaff_gp + -0x634) = 2;
    param_1 = -0x6ffe0000;
    _DAT_ram_90020004 = _DAT_ram_90020004 | 0x400;
    _DAT_ram_9002000c = _DAT_ram_9002000c | 0x400;
  }
  return param_1;
}



/* =================================================
 * FUN_ram_00006a06 @ 0x00006a06
 * ================================================= */

uint FUN_ram_00006a06(uint param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  uint in_a5;
  uint *puVar12;
  int unaff_gp;
  
  puVar12 = (uint *)(unaff_gp + -0x680);
  ex9(0);
  ex9(0x68);
  ex9(0x93);
  ex9(0xcf);
  if ((in_a5 != param_1) &&
     ((param_1 = *(uint *)(unaff_gp + -0x65c), param_1 == 8 || (param_1 == 1)))) {
    ex9(5);
    ex9(0x3c);
    if ((param_1 == 0) &&
       ((ex9(0xe9), param_2 != 1 && (ex9(2), *(int *)(param_2 + 0xfd4) != -0x32323233)))) {
      bVar2 = *(byte *)(unaff_gp + -0x1aa);
      uVar5 = 0;
      iVar10 = 0;
      uVar11 = 0;
      bVar4 = false;
      do {
        uVar8 = *(ushort *)(&UNK_ram_50001088 + iVar10 * 2);
        uVar9 = (uint)uVar8;
        uVar1 = *(ushort *)(&UNK_ram_50000f68 + iVar10 * 2);
        uVar6 = (uint)uVar1;
        if (uVar6 < uVar9) {
          uVar8 = uVar8 - uVar1;
        }
        else {
          uVar8 = uVar1 - uVar8;
        }
        bVar3 = uVar5 < uVar8;
        if (bVar3 != 0) {
          uVar5 = uVar8;
        }
        ex9(0x153);
        *(ushort *)(bVar3 + 0xf7c) = uVar5 & 0xff;
        if (uVar6 < uVar9) {
          iVar7 = uVar9 - uVar6;
        }
        else {
          iVar7 = uVar6 - uVar9;
        }
        if ((int)((uint)bVar2 * 10) < iVar7) {
          uVar11 = uVar11 + 1;
        }
        if (7 < uVar11) {
          bVar4 = true;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x48);
      *(char *)(unaff_gp + -0x7a6) = (char)uVar5;
      if (bVar4) {
        *(char *)(unaff_gp + -0x7b0) = *(char *)(unaff_gp + -0x7b0) + '\x01';
      }
      ex9(0xdf);
      if (((iVar7 == 1) || (*(short *)(unaff_gp + -0x742) == 1)) ||
         (*(char *)(unaff_gp + -0x763) == '\x01')) {
        iVar10 = (int)((uint)*(byte *)(unaff_gp + -0x1c1) * (uint)*(byte *)(unaff_gp + -0x1c2)) >> 1
        ;
      }
      else {
        iVar10 = (uint)*(byte *)(unaff_gp + -0x1c1) * (uint)*(byte *)(unaff_gp + -0x1c2) * 0x1e;
      }
      ex9(9);
      *(int *)(unaff_gp + -0x658) = iVar10;
      if ((*(uint *)(unaff_gp + -0x658) <= *puVar12) || (bVar4)) {
        param_1 = 1;
        ex9(0x50);
      }
      else {
        param_1 = *puVar12 + 1;
        *puVar12 = param_1;
      }
    }
    else {
      *(undefined4 *)(unaff_gp + -0x634) = 2;
      *(undefined4 *)(unaff_gp + -0x660) = 0;
      *puVar12 = 0;
      FUN_ram_000091fe();
      param_1 = FUN_ram_000067e6();
    }
  }
  return param_1;
}



/* =================================================
 * FUN_ram_00006b0c @ 0x00006b0c
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00006b32) */
/* WARNING: Removing unreachable block (ram,0x00006b1c) */

void FUN_ram_00006b0c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  ex9(0x18);
  *(undefined2 *)(param_2 + 0xc0c) = 0;
  ex9(0xd);
  ex9(0x18);
  iVar1 = 0;
  ex9(0xd9);
  iVar2 = 0;
  do {
    iVar3 = (int)*(short *)(&UNK_ram_50000ff8 + iVar2 * 2);
    if (iVar3 < 1) {
      if (0 < iVar3) {
        iVar1 = iVar1 + iVar3;
      }
    }
    else if (param_2 < 0x95) {
      param_2 = param_2 + 1 & 0xffff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x48);
  ex9(5);
  sRam00000c0c = (short)param_2;
  if (0 < iVar1) {
    sRam00000c0c = sRam00000c0c + 1;
  }
  return;
}



/* =================================================
 * FUN_ram_00006b8c @ 0x00006b8c
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

ushort FUN_ram_00006b8c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;
  undefined8 uVar12;
  
  ex9(0xd);
  if (param_1 == 8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((param_1 == 1) || (param_1 == 6)) {
    ex9(0x158);
    sVar4 = FUN_ram_00006c6c();
    iVar10 = (int)(short)(sVar4 << 1);
    uVar12 = FUN_ram_00006c76((uint)*(byte *)(unaff_gp + -0x1bb) << 2);
    param_2 = (int)((ulonglong)uVar12 >> 0x20);
    iVar6 = (int)uVar12;
  }
  else {
    iVar10 = 0;
    iVar6 = 0;
  }
  ex9(2);
  *(short *)(param_2 + 0xf48) = (short)iVar6;
  iVar11 = *(int *)(unaff_gp + -0x648);
  bVar1 = *(byte *)(unaff_gp + -0x1fa);
  bVar2 = *(byte *)(unaff_gp + -0x189);
  uVar9 = 0;
  iVar8 = 0;
  do {
    sVar4 = *(short *)(&UNK_ram_5000420c + iVar8 * 2) - *(short *)(iVar11 + iVar8 * 2);
    iVar7 = (int)sVar4;
    if ((bVar1 >> 4 & 1) != 0) {
      if (iVar7 < 0) {
        sVar4 = (short)(iVar7 + iVar6) * (ushort)(iVar7 + iVar6 < 0);
      }
      else {
        bVar3 = iVar7 <= iVar6;
        iVar7 = 0;
        if (bVar3) goto LAB_ram_00006c1e;
        sVar4 = sVar4 - (short)iVar6;
      }
      iVar7 = (int)sVar4;
    }
LAB_ram_00006c1e:
    if ((bVar2 >> 4 & 1) == 0) {
      *(short *)(&UNK_ram_50000ff8 + iVar8 * 2) = (short)iVar7;
    }
    else {
      *(short *)(&UNK_ram_50000ff8 + iVar8 * 2) =
           (short)((int)*(short *)(&UNK_ram_50000ff8 + iVar8 * 2) + iVar7 * 3 >> 2);
    }
    if (iVar7 + iVar10 < 0) {
      uVar9 = uVar9 + 1;
    }
    iVar8 = iVar8 + 1;
    if (iVar8 == 0x48) {
      uVar5 = (ushort)*(byte *)(unaff_gp + -0x14f);
      if (uVar5 < uVar9) {
        ex9(0x28);
        ex9(0x7c);
        ex9(0x31);
        ex9(0x8a);
        uVar5 = 1;
        ex9(0xb4);
      }
      return uVar5;
    }
  } while( true );
}



/* =================================================
 * FUN_ram_00006c5e @ 0x00006c5e
 * ================================================= */

void FUN_ram_00006c5e(void)

{
  ex9(0x129);
  return;
}



/* =================================================
 * FUN_ram_00006c62 @ 0x00006c62
 * ================================================= */

short FUN_ram_00006c62(short param_1)

{
  int unaff_gp;
  
  return param_1 * (ushort)*(byte *)(unaff_gp + -0x76b);
}



/* =================================================
 * FUN_ram_00006c6c @ 0x00006c6c
 * ================================================= */

short FUN_ram_00006c6c(short param_1)

{
  int unaff_gp;
  
  return param_1 * (ushort)*(byte *)(unaff_gp + -0x7cb);
}



/* =================================================
 * FUN_ram_00006c76 @ 0x00006c76
 * ================================================= */

short FUN_ram_00006c76(short param_1)

{
  int unaff_gp;
  
  return param_1 * (ushort)*(byte *)(unaff_gp + -0x7de);
}



/* =================================================
 * FUN_ram_00006c80 @ 0x00006c80
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00006f62) */
/* WARNING: Removing unreachable block (ram,0x000070e6) */
/* WARNING: Removing unreachable block (ram,0x000070ec) */
/* WARNING: Removing unreachable block (ram,0x000070ee) */
/* WARNING: Removing unreachable block (ram,0x0000710a) */

void FUN_ram_00006c80(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int extraout_a2;
  undefined4 extraout_a3;
  int extraout_a5;
  uint unaff_s6;
  bool bVar13;
  int unaff_gp;
  undefined8 uVar14;
  
  ex9(0x5f);
  iVar10 = param_2;
  if (param_2 == 0) {
    iVar10 = 1;
  }
  bVar3 = *(byte *)(unaff_gp + -0x1ed) >> 4;
  *(char *)(unaff_gp + -0x76b) = (char)iVar10;
  if (bVar3 == 0) {
    bVar3 = 1;
  }
  ex9(9);
  *(byte *)(unaff_gp + -0x7cb) = bVar3;
  bVar3 = *(byte *)(unaff_gp + -0x1e7) & 0xf;
  if ((*(byte *)(unaff_gp + -0x1e7) & 0xf) == 0) {
    bVar3 = 1;
  }
  ex9(9);
  *(byte *)(unaff_gp + -0x7de) = bVar3;
  *(undefined1 *)(unaff_gp + -0x788) = 0x12;
  *(undefined1 *)(unaff_gp + -0x7c1) = 0x20;
  FUN_ram_000025aa(0x20,iVar10,0x4000b000);
  ex9(299);
  iVar10 = 0;
  do {
    iVar11 = 0;
    puVar7 = (undefined4 *)((unaff_s6 | 0x45c) + iVar10 * 0x40);
    do {
      iVar11 = iVar11 + 1;
      puVar7[2] = 0;
      *puVar7 = 0xffff;
      puVar7[1] = 0xffff;
      *(undefined1 *)(puVar7 + 3) = 0;
      *(undefined1 *)((int)puVar7 + 0xd) = 0;
      puVar7 = puVar7 + 4;
    } while (iVar11 != 4);
    (&UNK_ram_50001138)[iVar10] = 0xb4;
    ex9(5);
    *(undefined4 *)(iVar10 * 8 + -0x44) = 0xffff;
    (&UNK_ram_50001150)[iVar10] = 0;
    (&UNK_ram_50001144)[iVar10] = 0;
    *(undefined4 *)(iVar10 * 8 + -0x40) = 0xffff;
    ex9(5);
    ex9(0xf8);
    iVar11 = iVar10 + 1;
    FUN_ram_00003d7e(iVar10 * 8 + -0x44,iVar10);
    iVar10 = iVar11;
  } while (iVar11 != 0xc);
  FUN_ram_0000670c();
  if (param_1 == 0) {
    if (param_2 == 0) {
      *(undefined2 *)(unaff_gp + -0x6fe) = 0;
      uVar5 = (ushort)*(byte *)(unaff_gp + -0x18d);
    }
    else {
      *(undefined2 *)(unaff_gp + -0x6ee) = 0;
      uVar5 = (ushort)*(byte *)(unaff_gp + -399);
    }
  }
  else {
    uVar5 = (ushort)*(byte *)(unaff_gp + -0x191);
  }
  sVar6 = uVar5 + 1;
  ex9(0xf3);
  ex9(0x61);
  if (sVar6 == 1) {
    sVar6 = 2;
    ex9(0xf3);
  }
  ex9(0x90);
  *(short *)(unaff_gp + -0x746) = sVar6;
  *(undefined1 *)(unaff_gp + -0x786) = 0;
  *(undefined1 *)(unaff_gp + -0x770) = 0;
  *(undefined1 *)(unaff_gp + -0x778) = 0;
  *(undefined1 *)(unaff_gp + -0x7d2) = 0;
  *(undefined4 *)(unaff_gp + -0x670) = 0;
  *(undefined4 *)(unaff_gp + -0x638) = 0;
  ex9(99);
  *(undefined2 *)(extraout_a2 + 0xc0c) = 0;
  *(undefined4 *)(unaff_gp + -0x644) = 0;
  *(undefined4 *)(unaff_gp + -0x66c) = 0;
  *(undefined4 *)(unaff_gp + -0x640) = 0;
  *(undefined1 *)(unaff_gp + -0x792) = 0;
  *(undefined4 *)(unaff_gp + -0x654) = 0;
  *(undefined1 *)(unaff_gp + -0x782) = 0;
  bVar3 = *(byte *)(unaff_gp + -0x76b);
  if (*(int *)(unaff_gp + -0x694) == 3) {
    *(ushort *)(unaff_gp + -0x6f8) = (ushort)*(byte *)(unaff_gp + -0x97) * (ushort)bVar3;
    bVar9 = *(byte *)(unaff_gp + -0x96);
  }
  else {
    *(ushort *)(unaff_gp + -0x6f8) = (ushort)*(byte *)(unaff_gp + -0xa7) * (ushort)bVar3;
    bVar9 = *(byte *)(unaff_gp + -0xa6);
  }
  *(ushort *)(unaff_gp + -0x716) = (ushort)bVar3 * (ushort)bVar9;
  *(undefined4 *)(unaff_gp + -0x660) = 0;
  *(undefined1 *)(unaff_gp + -0x765) = 0xd;
  *(undefined1 *)(unaff_gp + -0x77f) = 6;
  *(byte *)(unaff_gp + -0x787) = *(byte *)(unaff_gp + -0x1de);
  ex9(0x5f);
  *(short *)(unaff_gp + -0x726) = (short)(((uint)bVar9 * 0x32) / 0xd);
  bVar2 = *(byte *)(unaff_gp + -0x1de) >> 4;
  *(short *)(unaff_gp + -0x6fc) = (short)(((uint)bVar9 * 0x28) / 6);
  *(ushort *)(unaff_gp + -0x70c) = (ushort)bVar2 * 0x32;
  *(ushort *)(unaff_gp + -0x730) = (ushort)bVar2 * 0x28;
  *(byte *)(unaff_gp + -0x794) = *(byte *)(unaff_gp + -0x1df) & 0xf;
  *(byte *)(unaff_gp + -0x773) = *(byte *)(unaff_gp + -0x1df) >> 4;
  bVar9 = *(byte *)(unaff_gp + -0x1f7) >> 4;
  *(byte *)(unaff_gp + -0x7cd) = bVar9;
  ex9(0xbf);
  if ((bVar9 & 1) == 0) {
    *(undefined4 *)(unaff_gp + -0x694) = 2;
  }
  else {
    *(undefined4 *)(unaff_gp + -0x694) = 0;
  }
  *(ushort *)(unaff_gp + -0x70e) = (ushort)*(byte *)(unaff_gp + -500) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6f2) = (ushort)*(byte *)(unaff_gp + -0x1e6) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x704) = (ushort)*(byte *)(unaff_gp + -0x1e5) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x728) = (ushort)*(byte *)(unaff_gp + -0x1e4) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x740) = (ushort)*(byte *)(unaff_gp + -0x1ec) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x736) = (ushort)*(byte *)(unaff_gp + -0x182) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x71e) = (ushort)*(byte *)(unaff_gp + -0x181) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6e6) = (ushort)*(byte *)(unaff_gp + -0x180) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6f0) = (ushort)*(byte *)(unaff_gp + -0x17f) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x72c) = (ushort)*(byte *)(unaff_gp + -0x17e) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x734) = (ushort)*(byte *)(unaff_gp + -0x17d) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x744) = (ushort)*(byte *)(unaff_gp + -0x17c) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x724) = (ushort)*(byte *)(unaff_gp + -0x17b) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6e8) = (*(byte *)(unaff_gp + -0x1eb) & 0x7f) * (ushort)bVar3;
  *(byte *)(unaff_gp + -0x799) = *(byte *)(unaff_gp + -0x1eb) & 0x80;
  *(ushort *)(unaff_gp + -0x714) = (ushort)bVar3 * (*(byte *)(unaff_gp + -0x1ea) & 0x7f);
  *(byte *)(unaff_gp + -0x7a7) = *(byte *)(unaff_gp + -0x1ea) & 0x80;
  *(undefined1 *)(unaff_gp + -0x7ae) = 0;
  *(undefined1 *)(unaff_gp + -0x76e) = 0;
  *(undefined1 *)(unaff_gp + -0x7ac) = 0;
  ex9(0xb5);
  ex9(0xd5);
  *(byte *)(unaff_gp + -0x791) = *(byte *)(unaff_gp + -0x1d3) >> 4;
  *(byte *)(unaff_gp + -0x7b8) = (*(byte *)(unaff_gp + -0x1d3) & 0xf) * '\n';
  *(ushort *)(unaff_gp + -0x6ec) = (ushort)*(byte *)(unaff_gp + -0x1c9);
  if (param_2 == 0) {
    ex9(0x10e);
    ex9(0x5f);
    ex9(0xf5);
    ex9(9);
    *(byte *)(unaff_gp + -0x7cc) = (*(byte *)(unaff_gp + -0x1d0) >> 4) + 1;
    bVar9 = *(byte *)(unaff_gp + -0x1cf) & 0xf;
    *(byte *)(unaff_gp + -0x7dc) = bVar9;
    bVar3 = *(byte *)(unaff_gp + -0x1cf) >> 4;
    *(byte *)(unaff_gp + -0x7b9) = bVar3;
  }
  else {
    bVar9 = *(byte *)(unaff_gp + -0x1ce) & 0xf;
    ex9(0xf5);
    *(byte *)(unaff_gp + -0x7cc) = *(byte *)(unaff_gp + -0x1ce) >> 4;
    bVar3 = 0;
    *(undefined2 *)(unaff_gp + -0x732) = 0;
  }
  uVar8 = FUN_ram_000054b0(bVar3,bVar9);
  *(undefined1 *)(unaff_gp + -0x78f) = 0;
  ex9(5);
  ex9(0x12d);
  FUN_ram_0000a990(uVar8,0xffffffff,0xc);
  *(undefined1 *)(unaff_gp + -0x796) = 0;
  ex9(0x48);
  *(undefined1 *)(unaff_gp + -0x7b7) = *(undefined1 *)(unaff_gp + -0x1be);
  *(bool *)(unaff_gp + -0x763) = *(char *)(unaff_gp + -0x1a9) != '\0';
  *(char *)(unaff_gp + -0x7d1) = *(char *)(unaff_gp + -0x1c6);
  *(char *)(unaff_gp + -0x7a3) =
       *(char *)(unaff_gp + -0x1c6) + *(char *)(unaff_gp + -0x1c5) * '\x14';
  ex9(0xb3);
  *(undefined1 *)(unaff_gp + -0x7a5) = 0;
  *(undefined1 *)(unaff_gp + -0x7d9) = 0;
  *(undefined1 *)(unaff_gp + -0x793) = 0;
  *(undefined1 *)(unaff_gp + -0x79f) = *(undefined1 *)(unaff_gp + -0x1d4);
  *(byte *)(unaff_gp + -0x78b) = *(byte *)(unaff_gp + -0x9c) & 0xf;
  *(byte *)(unaff_gp + -0x766) = *(byte *)(unaff_gp + -0x9c) >> 4;
  *(byte *)(unaff_gp + -0x784) = *(byte *)(unaff_gp + -0x9b) & 0xf;
  bVar3 = *(byte *)(unaff_gp + -0x9b) >> 4;
  *(byte *)(unaff_gp + -0x7e0) = bVar3;
  ex9(0x90);
  *(ushort *)(unaff_gp + -0x6c0) = (ushort)bVar3;
  *(undefined1 *)(unaff_gp + -0x752) = 0;
  if (param_1 == 0) {
    *(undefined1 *)(unaff_gp + -0x750) = 0;
  }
  *(undefined1 *)(unaff_gp + -0x756) = 0;
  *(undefined1 *)(unaff_gp + -0x751) = 0;
  *(undefined1 *)(unaff_gp + -0x758) = 0;
  *(undefined1 *)(unaff_gp + -0x757) = 0;
  *(undefined1 *)(unaff_gp + -0x755) = 0;
  *(undefined1 *)(unaff_gp + -0x753) = 0;
  cVar4 = '\0';
  *(undefined4 *)(unaff_gp + -0x5bc) = 0;
  *(undefined4 *)(unaff_gp + -0x5c0) = 0;
  cVar1 = *(char *)(unaff_gp + -0x1f9);
  if (-1 < cVar1) {
    cVar4 = '\x02';
  }
  *(char *)(unaff_gp + -0x776) = cVar4;
  if ((cVar1 < '\0') && (cVar4 == '\0')) {
    ex9(0x17);
    *(undefined1 *)(unaff_gp + -0x750) = 1;
    *(undefined1 *)(unaff_gp + -0x776) = 1;
  }
  *(undefined1 *)(unaff_gp + -0x754) = 0;
  *(undefined2 *)(unaff_gp + -0x6b8) = 0;
  *(undefined4 *)(unaff_gp + -0x5c4) = 0;
  ex9(0x84);
  *(ushort *)(unaff_gp + -0x6ba) = (ushort)*(byte *)(unaff_gp + -0x132) * (short)cVar1;
  *(ushort *)(unaff_gp + -0x6b6) = (ushort)*(byte *)(unaff_gp + -0x131) * (short)cVar1;
  *(ushort *)(unaff_gp + -0x6c2) = (ushort)*(byte *)(unaff_gp + -0x130) * (short)cVar1;
  *(ushort *)(unaff_gp + -0x6be) = (short)cVar1 * (ushort)*(byte *)(unaff_gp + -0x12f);
  *(undefined4 *)(unaff_gp + -0x5c8) = 0;
  *(undefined1 *)(unaff_gp + -0x7da) = 0;
  *(undefined4 *)(unaff_gp + -0x674) = 0;
  ex9(0x131);
  *(undefined2 *)(unaff_gp + -0x71a) = 0;
  *(undefined1 *)(unaff_gp + -0x7b2) = 0;
  *(undefined1 *)(unaff_gp + -1999) = 0;
  *(undefined1 *)(unaff_gp + -0x767) = 0;
  ex9(0xa7);
  *(undefined1 *)(unaff_gp + -2000) = 0;
  *(byte *)(unaff_gp + -0x7c3) = *(byte *)(unaff_gp + -0x13a) >> 4;
  *(byte *)(unaff_gp + -0x78d) = *(byte *)(unaff_gp + -0x13a) & 0xf;
  if (param_1 == 0) {
    ex9(0x7c);
    ex9(0x8a);
    ex9(0x7c);
    ex9(0xd6);
    *(undefined1 *)(unaff_gp + -0x7c6) = 1;
    ex9(0xf9);
    *(undefined4 *)(unaff_gp + -0x6b0) = 0;
    *(undefined4 *)(unaff_gp + -0x690) = 0;
    *(undefined2 *)(unaff_gp + -0x684) = 0;
  }
  ex9(0x1f);
  ex9(0x2b);
  if (param_2 == 0) {
    ex9(0x17);
    ex9(0x57);
    ex9(0x95);
  }
  else {
    ex9(0x57);
    ex9(0x112);
  }
  ex9(9);
  ex9(0x15f);
  ex9(0x12);
  ex9(5);
  ex9(0x73);
  uVar14 = FUN_ram_0000a990(0,0);
  uVar12 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  if (param_1 == 1) {
    ex9(0x130);
    *(undefined4 *)(unaff_gp + -0x634) = 0;
    *(undefined1 *)(unaff_gp + -0x7c5) = 1;
    ex9(0x50);
  }
  else {
    ex9(0x1f);
    ex9(0x2b);
    if (iVar10 == 0) {
      bVar13 = false;
    }
    else {
      bVar13 = *(char *)(unaff_gp + -0x759) != '\0';
    }
    *(bool *)(unaff_gp + -0x7b3) = bVar13;
    uVar12 = 0;
    *(undefined4 *)(unaff_gp + -0x634) = 0;
    bVar13 = true;
    if (iVar10 != 0) {
      uVar12 = (uint)*(byte *)(unaff_gp + -0x759);
      bVar13 = uVar12 == 0;
    }
    *(bool *)(unaff_gp + -0x7c5) = bVar13;
    if (iVar10 != 0) {
      uVar12 = (uint)*(byte *)(unaff_gp + -0x759);
    }
    ex9(9);
    ex9(0x50);
  }
  ex9(9);
  *(undefined4 *)(unaff_gp + -0x680) = 0;
  FUN_ram_0000157c(0,uVar12);
  FUN_ram_0000670c();
  ex9(0x18);
  ex9(0xe3);
  ex9(0x5c);
  *(undefined1 *)(unaff_gp + -0x77d) = 0;
  DAT_ram_500040a2 = 0;
  Ram500040a0 = 0;
  ex9(0x85);
  iVar10 = 0;
  do {
    *(undefined4 *)(&UNK_ram_50004010 + iVar10) = extraout_a3;
    iVar11 = iVar10 + 0xc;
    *(undefined4 *)(&UNK_ram_50004014 + iVar10) = extraout_a3;
    (&UNK_ram_50004018)[iVar10] = 0;
    iVar10 = iVar11;
  } while (iVar11 != 0x90);
  ex9(0x101);
  ex9(0);
  ex9(0x72);
  ex9(0xc);
  ex9(0xe);
  if (extraout_a5 == 0) {
    ex9(0x57);
    ex9(0x112);
    ex9(0x12);
    FUN_ram_0000a990(0,0);
  }
  FUN_ram_000010ee();
  FUN_ram_000045b6();
  return;
}



/* =================================================
 * FUN_ram_000071d8 @ 0x000071d8
 * ================================================= */

void FUN_ram_000071d8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int unaff_gp;
  
  if (param_1 == 2) {
    ex9(0x61);
    cVar2 = '\x02';
    goto LAB_ram_0000720c;
  }
  if (param_1 == 3) {
    param_1 = 1;
    ex9(0xf3);
  }
  if (param_2 == 0) {
    if (param_3 != 0) goto LAB_ram_000071ec;
    bVar1 = *(byte *)(unaff_gp + -0x18e);
  }
  else if (param_3 == 0) {
    bVar1 = *(byte *)(unaff_gp + -400);
  }
  else {
LAB_ram_000071ec:
    ex9(0xb0);
    bVar1 = (byte)param_1 & 0x7f;
  }
  ex9(9);
  *(byte *)(unaff_gp + -0x795) = bVar1;
  ex9(0x61);
  cVar2 = bVar1 + *(char *)(unaff_gp + -0x795);
LAB_ram_0000720c:
  ex9(9);
  *(char *)(unaff_gp + -0x7a9) = cVar2;
  *(undefined1 *)(unaff_gp + -0x7c9) = 0;
  ex9(0x10c);
  ex9(0x11b);
  return;
}



/* =================================================
 * FUN_ram_0000721e @ 0x0000721e
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000730e) */
/* WARNING: Removing unreachable block (ram,0x00007314) */
/* WARNING: Removing unreachable block (ram,0x00007318) */
/* WARNING: Removing unreachable block (ram,0x0000732c) */
/* WARNING: Removing unreachable block (ram,0x00007328) */
/* WARNING: Removing unreachable block (ram,0x0000732e) */
/* WARNING: Removing unreachable block (ram,0x00007336) */
/* WARNING: Removing unreachable block (ram,0x0000734a) */
/* WARNING: Removing unreachable block (ram,0x00007346) */
/* WARNING: Removing unreachable block (ram,0x0000734c) */
/* WARNING: Removing unreachable block (ram,0x00007350) */
/* WARNING: Removing unreachable block (ram,0x00007362) */

undefined * FUN_ram_0000721e(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint extraout_a1;
  uint extraout_a5;
  uint extraout_a5_00;
  uint extraout_a5_01;
  uint extraout_a5_02;
  uint extraout_a5_03;
  int extraout_a5_04;
  int extraout_a5_05;
  int extraout_a5_06;
  int iVar10;
  uint uVar11;
  int unaff_gp;
  undefined8 uVar12;
  undefined1 auStack_68 [80];
  
  iVar4 = FUN_ram_000091fe();
  ex9(0xbd);
  *(undefined2 *)(unaff_gp + -0x722) = 0;
  *(undefined2 *)(unaff_gp + -0x73e) = 0;
  iVar5 = *(int *)(unaff_gp + -0x65c);
  if ((iVar5 == 8) || (iVar5 == 1)) {
    FUN_ram_00006b8c();
    iVar5 = FUN_ram_00006b0c();
  }
  else if (iVar5 == 6) {
    iVar5 = 6;
  }
  else {
    FUN_ram_000045f4();
    FUN_ram_00007c3a();
    bVar1 = *(byte *)(unaff_gp + -0x76b);
    uVar9 = (uint)bVar1;
    if (*(char *)(unaff_gp + -0x79c) == '\0') {
      if (*(int *)(unaff_gp + -0x694) == 2) {
        *(ushort *)(unaff_gp + -0x6f6) = (ushort)*(byte *)(unaff_gp + -0x1c8) * (ushort)bVar1;
        uVar11 = uVar9;
        uVar7 = (uint)*(byte *)(unaff_gp + -0x1c7);
      }
      else {
        *(ushort *)(unaff_gp + -0x6f6) = (ushort)*(byte *)(unaff_gp + -0x1cc) * (ushort)bVar1;
        uVar11 = (uint)bVar1;
        uVar7 = (uint)*(byte *)(unaff_gp + -0x1cb);
      }
    }
    else {
      *(ushort *)(unaff_gp + -0x6f6) = (*(byte *)(unaff_gp + -0x1ca) & 0xf) * (ushort)bVar1;
      uVar11 = (uint)(*(byte *)(unaff_gp + -0x1ca) >> 4);
      uVar7 = uVar9;
    }
    ex9(0x89);
    ex9(0x4b);
    iVar5 = 0;
    if (uVar11 * uVar7 != 0) {
      iVar5 = *(byte *)(unaff_gp + -0x139) * uVar9;
      ex9(0xde);
      ex9(0x89);
    }
    ex9(0x11);
    iVar6 = 0;
    if (iVar5 != 0) {
      ex9(0x122);
      ex9(0xde);
      iVar6 = (uint)*(ushort *)(unaff_gp + -0x708) << 1;
      ex9(0x89);
    }
    FUN_ram_00005ab0(iVar6);
    uVar11 = FUN_ram_00005d9c();
    ex9(0x20);
    uVar9 = extraout_a5;
    if (((uVar11 >> 6 & 1) != 0) && (iVar4 == 1)) {
      FUN_ram_00007da8();
      uVar9 = extraout_a5_00;
    }
    uVar7 = *(uint *)(unaff_gp + -0x644);
    uVar11 = *(uint *)(unaff_gp + -0x670);
    if (((uVar7 < uVar11) && (uVar7 != 0)) && (ex9(0x4b), uVar7 != 0)) {
      ex9(0x122);
      ex9(0xde);
      ex9(0x89);
      FUN_ram_00005ab0((uint)*(ushort *)(unaff_gp + -0x708) << 1);
      FUN_ram_00005d9c();
      uVar11 = extraout_a1;
      uVar9 = extraout_a5_01;
    }
    *(undefined1 *)(unaff_gp + -0x785) = 0;
    ex9(0x20);
    uVar7 = *(uint *)(unaff_gp + -0x644);
    if (((*(uint *)(unaff_gp + -0x670) < uVar7) &&
        (uVar7 = (uint)*(byte *)(unaff_gp + -0x79c), uVar7 != 0)) &&
       ((ex9(0x4b), uVar7 == 0 && (uVar7 = (uint)*(byte *)(unaff_gp + -0x785), uVar7 == 0)))) {
      ex9(0x5f);
      *(ushort *)(unaff_gp + -0x6f6) = (short)uVar11 * (ushort)*(byte *)(unaff_gp + -0x76b);
      ex9(0x89);
      FUN_ram_00005ab0((uint)(*(byte *)(unaff_gp + -0x1ca) >> 4) *
                       (uint)*(byte *)(unaff_gp + -0x76b));
      uVar7 = FUN_ram_00005d9c();
      uVar9 = extraout_a5_02;
    }
    if (iVar4 == 1) {
      uVar7 = FUN_ram_00003320();
      uVar9 = extraout_a5_03;
    }
    ex9(0xe1);
    if ((((((0x45 < uVar7) || (ex9(0x15b), 0x27 < uVar7)) ||
          (uVar7 = (uint)*(byte *)(unaff_gp + -0x7c4), uVar7 == 1)) && (ex9(0xfb), uVar7 == 0)) ||
        (ex9(0x15b), 0x45 < uVar7)) && (uVar7 = (uint)*(byte *)(unaff_gp + -1999), uVar7 != 0)) {
      uVar7 = uVar7 - 1;
      *(char *)(unaff_gp + -1999) = (char)uVar7;
    }
    if (iVar4 != 1) {
      ex9(0);
      ex9(0x79);
      ex9(0xc);
      ex9(0xe);
      if (uVar9 != uVar7) {
        ex9(0x20);
        ex9(0x4f);
        iVar5 = 0;
        if (uVar7 == 0) goto LAB_ram_000074f2;
      }
    }
    FUN_ram_00002d34();
    FUN_ram_00002786();
    FUN_ram_00006026();
    FUN_ram_00002b94();
    FUN_ram_00003944();
    FUN_ram_00003ad8();
    iVar5 = FUN_ram_00002f7e();
    if (iVar4 == 1) {
      ex9(5);
      ex9(0x54);
      iVar6 = FUN_ram_000024ca();
      ex9(0x5e);
      ex9(0x4f);
      iVar5 = 0;
      if (iVar6 != 0) {
        uVar8 = FUN_ram_00004554();
        ex9(0x128);
        FUN_ram_00003e78(uVar8,1);
        ex9(0x128);
        iVar5 = FUN_ram_00002650();
      }
    }
    ex9(0x6a);
    ex9(0x41);
    ex9(0x41);
    do {
    } while (*(char *)(iVar5 + 0x48) != '\0');
    ex9(0x55);
    FUN_ram_00003e78(&UNK_ram_50004000);
    iVar6 = extraout_a5_04;
    if (iVar4 == 1) {
      ex9(0x55);
      FUN_ram_00002650(&UNK_ram_50004000);
      ex9(0x55);
      FUN_ram_00001144(&UNK_ram_50004000);
      iVar6 = extraout_a5_05;
    }
    if (*(int *)(unaff_gp + -0x65c) == 7) {
      ex9(99);
      ex9(0x75);
      ex9(0x55);
      ex9(0x21);
      uVar12 = FUN_ram_00005238(&UNK_ram_50004000,auStack_68);
      ex9(0xaf);
      uVar12 = FUN_ram_00005914(uVar12,(int)uVar12);
      iVar6 = extraout_a5_06;
      if ((int)uVar12 != 0xff) {
        ex9(0x152);
        ex9(2);
        *(short *)((int)((ulonglong)uVar12 >> 0x20) + 0x3b6) = (short)uVar12;
      }
    }
    iVar5 = 0;
    *(undefined1 *)(unaff_gp + -0x7d2) = 0;
    ex9(0);
    ex9(0x72);
    ex9(0xc);
    ex9(0xe);
    if ((((iVar6 == 0) && (iVar4 == 1)) && (iVar5 = *(int *)(unaff_gp + -0x670), iVar5 == 2)) &&
       (iVar5 = *(int *)(unaff_gp + -0x66c), iVar5 == 1)) {
      iVar4 = 0;
      do {
        iVar5 = 0;
        do {
          iVar10 = iVar5 + iVar4;
          iVar6 = iVar5 * 2;
          iVar5 = iVar5 + 1;
          *(undefined2 *)(&UNK_ram_50003290 + iVar10 * 2) =
               *(undefined2 *)(&UNK_ram_50006500 + iVar6 + iVar4 * 2);
        } while (iVar5 != 0x20);
        iVar4 = iVar4 + 0x20;
      } while (iVar4 != 0x240);
      iVar5 = 0x20;
    }
  }
LAB_ram_000074f2:
  ex9(0x87);
  if ((iVar5 == 1) || (ex9(200), iVar5 == 1)) {
    iVar5 = 0x1e;
  }
  else {
    ex9(0x150);
  }
  ex9(9);
  ex9(0x13f);
  FUN_ram_00000be4(iVar5);
  uVar2 = FUN_ram_00007c34();
  ex9(0xbd);
  uVar9 = FUN_ram_00000c80(uVar2 & 3 | *(ushort *)(unaff_gp + -0x684) & 0xfffc);
  ex9(0xbd);
  ex9(0x4b);
  uVar11 = 1;
  if ((((*(ushort *)(unaff_gp + -0x684) & 0xe3) == 0 && (uVar9 & 1) == 0) &&
      (*(byte *)(unaff_gp + -0x770) & 1) == 0) && (*(byte *)(unaff_gp + -0x7b3) & 1) == 0) {
    uVar11 = (uint)(*(char *)(unaff_gp + -0x785) != '\0');
  }
  ex9(0x17);
  ex9(0x161);
  ex9(0xbd);
  sVar3 = FUN_ram_000024f8(*(ushort *)(unaff_gp + -0x684) & 0xffffff1f | uVar11 << 5 |
                           (*(ushort *)(unaff_gp + -0x684) & 1) << 6 |
                           (*(ushort *)(unaff_gp + -0x684) & 1) << 7);
  ex9(0x48);
  *(ushort *)(unaff_gp + -0x684) =
       (*(ushort *)(unaff_gp + -0x684) & 0xfdff | sVar3 << 9) & 0xfbff |
       (ushort)(*(short *)(unaff_gp + -0x6d0) != 0) << 10;
  ex9(0x55);
  return &UNK_ram_50004000;
}



/* =================================================
 * FUN_ram_000075b0 @ 0x000075b0
 * ================================================= */

undefined * FUN_ram_000075b0(void)

{
  ex9(0x55);
  return &UNK_ram_50004000;
}



/* =================================================
 * FUN_ram_000075bc @ 0x000075bc
 * ================================================= */

void FUN_ram_000075bc(undefined4 param_1)

{
  int unaff_gp;
  
  *(undefined4 *)(unaff_gp + -0x66c) = param_1;
  return;
}



/* =================================================
 * FUN_ram_000075c2 @ 0x000075c2
 * ================================================= */

uint FUN_ram_000075c2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (1 < param_1) {
    uVar3 = 0;
    uVar2 = param_1;
    while (uVar3 < uVar2) {
      uVar1 = uVar2 * 2 - uVar3;
      if (param_1 / uVar1 < uVar1) {
        uVar2 = uVar1;
      }
      else {
        uVar3 = uVar1 + 1;
      }
    }
    param_1 = uVar2 - 1;
  }
  return param_1 & 0xffff;
}



/* =================================================
 * FUN_ram_000075ea @ 0x000075ea
 * ================================================= */

short FUN_ram_000075ea(uint param_1,uint param_2,uint param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  ex9(0x85);
  if ((param_1 == param_4) || (param_3 == param_4)) {
    return 0;
  }
  if (param_3 < param_1) {
    iVar3 = param_1 - param_3;
  }
  else {
    iVar3 = param_3 - param_1;
  }
  if (param_4 < param_2) {
    iVar2 = param_2 - param_4;
  }
  else {
    iVar2 = param_4 - param_2;
  }
  ex9(0x106);
  sVar1 = FUN_ram_000075c2(iVar3 * iVar3,iVar2);
  return sVar1 + 1;
}



/* =================================================
 * FUN_ram_0000762e @ 0x0000762e
 * ================================================= */

undefined8
FUN_ram_0000762e(undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 param_4,
                undefined1 *param_5,int param_6)

{
  short sVar1;
  short sVar2;
  int extraout_a1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 *local_38;
  int iStack_34;
  
  ex9(0x159);
  ex9(8);
  if (((param_1 != auStack_40) && (param_3 != auStack_40)) && (param_5 != auStack_40)) {
    iVar5 = param_2 - iStack_3c;
    iVar4 = (int)param_1 - (int)param_3;
    iVar3 = (int)param_5 - (int)param_3;
    param_6 = param_6 - iStack_3c;
    local_38 = param_1;
    iStack_34 = param_2;
    sVar1 = FUN_ram_000075c2(iVar5 * iVar5 + iVar4 * iVar4);
    sVar2 = FUN_ram_000075c2(param_6 * param_6 + iVar3 * iVar3);
    param_2 = extraout_a1;
    if (((iVar4 != 0) || (iVar5 != 0)) && ((iVar3 != 0 || (param_6 != 0)))) {
      ex9(0x5a);
      return CONCAT44((iVar5 * param_6 + iVar4 * iVar3) * 1000,(int)(short)(sVar1 * sVar2));
    }
  }
  return CONCAT44(param_2,0x7fff);
}



/* =================================================
 * FUN_ram_000076a4 @ 0x000076a4
 * ================================================= */

void FUN_ram_000076a4(undefined1 param_1)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x759) = param_1;
  return;
}



/* =================================================
 * FUN_ram_000076aa @ 0x000076aa
 * ================================================= */

undefined1 FUN_ram_000076aa(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x759);
}



/* =================================================
 * FUN_ram_000076b0 @ 0x000076b0
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x000076ce) */

void FUN_ram_000076b0(int param_1)

{
  int unaff_gp;
  
  if (*(short *)(unaff_gp + -0x6c6) == (ushort)((ushort)*(byte *)(unaff_gp + -0x12e) << 2)) {
    *(undefined1 *)(unaff_gp + -0x752) = 0;
    ex9(0x119);
  }
  else if (param_1 == 0) {
    ex9(0x11);
  }
  if (*(ushort *)(unaff_gp + -0x6c0) < 1000) {
    *(ushort *)(unaff_gp + -0x6c0) = *(ushort *)(unaff_gp + -0x6c0) + 1;
  }
  return;
}



/* =================================================
 * FUN_ram_000076e6 @ 0x000076e6
 * ================================================= */

void FUN_ram_000076e6(void)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x756) = 1;
  *(undefined1 *)(unaff_gp + -0x754) = 1;
  *(undefined2 *)(unaff_gp + -0x6b8) = 0;
  *(undefined4 *)(unaff_gp + -0x5c4) = 1;
  ex9(0x119);
  return;
}



/* =================================================
 * FUN_ram_00007702 @ 0x00007702
 * ================================================= */

void FUN_ram_00007702(undefined4 param_1)

{
  int *piVar1;
  int unaff_gp;
  
  piVar1 = (int *)(unaff_gp + -0x5c4);
  if (*piVar1 == 1) {
    if (*(char *)(unaff_gp + -0x756) == '\x01') {
      *(undefined1 *)(unaff_gp + -0x756) = 0;
      if (*(char *)(unaff_gp + -0x750) == '\0') {
        *(undefined1 *)(unaff_gp + -0x750) = 1;
        ex9(0x13a);
        FUN_ram_00008264(param_1,1);
        FUN_ram_00008ba2();
        *(undefined1 *)(unaff_gp + -0x7a2) = 1;
      }
      else if (*(char *)(unaff_gp + -0x750) == '\x01') {
        *(undefined1 *)(unaff_gp + -0x750) = 0;
        ex9(0x13a);
        FUN_ram_00008264(param_1,0);
        FUN_ram_00008ba2();
        *(undefined1 *)(unaff_gp + -0x7a2) = 1;
      }
      ex9(0x131);
    }
    *(char *)(unaff_gp + -0x755) = *(char *)(unaff_gp + -0x755) + '\x01';
    *piVar1 = 2;
  }
  if (*piVar1 == 2) {
    *(undefined1 *)(unaff_gp + -0x7db) = 0;
    *piVar1 = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_0000777c @ 0x0000777c
 * ================================================= */

void FUN_ram_0000777c(undefined4 param_1,undefined4 param_2)

{
  int unaff_gp;
  
  *(undefined4 *)(unaff_gp + -0x648) = param_2;
  *(undefined4 *)(unaff_gp + -0x654) = 0;
  ex9(0x12);
  ex9(5);
  ex9(0x73);
  FUN_ram_0000a990();
  return;
}



/* =================================================
 * FUN_ram_00007794 @ 0x00007794
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00007a66) */
/* WARNING: Removing unreachable block (ram,0x00007a6c) */
/* WARNING: Removing unreachable block (ram,0x00007a78) */
/* WARNING: Removing unreachable block (ram,0x00007a82) */
/* WARNING: Removing unreachable block (ram,0x00007a86) */
/* WARNING: Removing unreachable block (ram,0x00007a92) */
/* WARNING: Removing unreachable block (ram,0x00007adc) */
/* WARNING: Removing unreachable block (ram,0x00007af0) */
/* WARNING: Removing unreachable block (ram,0x00007abc) */
/* WARNING: Removing unreachable block (ram,0x00007aec) */
/* WARNING: Removing unreachable block (ram,0x00007ac0) */

void FUN_ram_00007794(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  undefined *puVar9;
  char cVar10;
  uint uVar11;
  int extraout_a5;
  int extraout_a5_00;
  int extraout_a5_01;
  int extraout_a5_02;
  uint unaff_s0;
  int *piVar12;
  int unaff_gp;
  
  piVar12 = (int *)(unaff_gp + -0x674);
  ex9(0xe6);
  if (param_2 == 0) {
    unaff_s0 = (uint)*(ushort *)(unaff_gp + -0x6ba);
  }
  else if (param_2 == 1) {
    unaff_s0 = (uint)*(ushort *)(unaff_gp + -0x6b6);
  }
  else {
    ex9(0x86);
  }
  uVar2 = 0;
  iVar6 = 0;
  do {
    iVar3 = iVar6 * 2;
    iVar6 = iVar6 + 1;
    uVar2 = uVar2 + *(ushort *)(&UNK_ram_500040a4 + iVar3);
  } while (iVar6 != 0x48);
  uVar2 = uVar2 >> (*(byte *)(unaff_gp + -0x136) & 0x1f);
  if (0x7fff < uVar2) {
    uVar2 = 0x7fff;
  }
  if (*(char *)(unaff_gp + -0x751) == '\0') {
    *(uint *)(unaff_gp + -0x5bc) = uVar2;
  }
  else {
    *(uint *)(unaff_gp + -0x5c0) = uVar2;
  }
  uVar2 = *(uint *)(unaff_gp + -0x5bc);
  if (*(uint *)(unaff_gp + -0x22c) < uVar2) {
    *(uint *)(unaff_gp + -0x22c) = uVar2;
  }
  Ram50007f6a = *(undefined2 *)(unaff_gp + -0x22c);
  if (*(byte *)(unaff_gp + -0x753) < 10) {
    *(byte *)(unaff_gp + -0x753) = *(byte *)(unaff_gp + -0x753) + 1;
  }
  if (*(short *)(unaff_gp + -0x742) == 1) {
    puVar7 = (undefined *)0xbb8;
    uVar8 = 2000;
  }
  else {
    puVar7 = &LAB_ram_00001068;
    uVar8 = 0xc80;
  }
  ex9(0x51);
  Ram5000501c = (short)uVar8;
  ex9(0x51);
  Ram5000501e = (short)puVar7;
  if (((uVar8 < uVar2) || (uVar2 == 0)) &&
     ((puVar7 < *(undefined **)(unaff_gp + -0x5c0) ||
      (*(undefined **)(unaff_gp + -0x5c0) == (undefined *)0x0)))) {
    if (*(char *)(unaff_gp + -0x7b2) != '\0') {
      cVar10 = *(char *)(unaff_gp + -0x7b2) + -1;
      goto LAB_ram_00007856;
    }
  }
  else {
    *(undefined2 *)(unaff_gp + -0x71a) = 1;
    cVar10 = 'd';
LAB_ram_00007856:
    *(char *)(unaff_gp + -0x7b2) = cVar10;
  }
  uVar11 = (uint)*(byte *)(unaff_gp + -0x753);
  if ((uVar11 < 2) && (uVar11 = (uint)*(byte *)(unaff_gp + -0x7b2), uVar11 == 0))
  goto LAB_ram_00007a56;
  ex9(0x51);
  if (*(int *)(uVar11 + 0xff4) == -0x5aa55aa6) {
    *(undefined1 *)(unaff_gp + -0x752) = 1;
  }
  if ((*(ushort *)(unaff_gp + -0x6c0) < 1000) &&
     ((*(short *)(unaff_gp + -0x702) == 0 || (0xf < *(byte *)(unaff_gp + -0x78a))))) {
    iVar6 = 0x55;
  }
  else {
    iVar6 = 100;
  }
  *(ushort *)(unaff_gp + -0x6c2) = (ushort)*(byte *)(unaff_gp + -0x130) * (short)iVar6;
  if (((uVar8 < uVar2) || (uVar2 == 0)) &&
     ((puVar9 = *(undefined **)(unaff_gp + -0x5c0), puVar7 < puVar9 || (puVar9 == (undefined *)0x0))
     )) {
    uVar8 = (uint)*(byte *)(unaff_gp + -0x7b2);
    if (uVar8 != 0) {
      uVar8 = uVar8 - 1;
      goto LAB_ram_000078d0;
    }
  }
  else {
    uVar8 = 1;
    *(undefined2 *)(unaff_gp + -0x71a) = 1;
    ex9(0x46);
LAB_ram_000078d0:
    puVar9 = (undefined *)0x4000b000;
    *(char *)(unaff_gp + -0x7b2) = (char)uVar8;
  }
  if (param_2 == 0) {
    ex9(0x108);
    if ((uVar8 < uVar2) && (ex9(0x87), uVar2 == 0)) {
      *(undefined1 *)(unaff_gp + -0x752) = 1;
      *(undefined2 *)(unaff_gp + -0x6c6) = 0;
      *(undefined2 *)(unaff_gp + -0x6c0) = 0;
    }
    else {
      FUN_ram_000076b0(*(undefined4 *)(unaff_gp + -0x670),0,uVar8,puVar9);
      iVar6 = extraout_a5;
    }
    uVar2 = *(uint *)(unaff_gp + -0x5bc);
    if (((unaff_s0 + *(int *)(unaff_gp + -0x5c0) < uVar2) && (ex9(0x11), uVar2 != 0)) ||
       (ex9(0x7f), uVar2 != 0)) {
LAB_ram_00007916:
      iVar3 = (int)*(char *)(unaff_gp + -0x1f9);
      if (-1 < iVar3) goto LAB_ram_00007932;
      ex9(0);
      ex9(0x15);
      ex9(0x1d);
      ex9(0x1b);
      if (iVar6 == iVar3) goto LAB_ram_00007932;
      ex9(0);
      ex9(0x15);
      ex9(0xc);
      ex9(0xe);
      if (iVar6 == iVar3) goto LAB_ram_00007932;
LAB_ram_0000793c:
      uVar4 = FUN_ram_000076e6();
      ex9(0x57);
      ex9(0x95);
      FUN_ram_0000777c(uVar4,&UNK_ram_50003710);
      iVar5 = *piVar12;
      if (iVar5 == 1) {
        iVar5 = 2;
LAB_ram_00007960:
        ex9(9);
        ex9(0x14c);
      }
      else if (iVar5 == 3) {
        iVar5 = 0;
        goto LAB_ram_00007960;
      }
      ex9(0x7f);
      iVar3 = 0;
      iVar6 = extraout_a5_00;
      if (iVar5 != 0) {
        iVar3 = 1;
        *(undefined2 *)(unaff_gp + -0x71a) = 1;
      }
    }
    else {
      iVar3 = *piVar12;
      ex9(0x53);
      if (iVar3 == 1) goto LAB_ram_00007916;
LAB_ram_00007932:
      ex9(0);
      ex9(0x15);
      ex9(0xc);
      ex9(0xe);
      if (iVar6 == iVar3) goto LAB_ram_0000793c;
    }
    ex9(0);
    ex9(0x15);
    ex9(0x1d);
    ex9(0x1b);
    if (iVar6 != iVar3) goto LAB_ram_00007a56;
    ex9(0);
    ex9(2);
    ex9(0xf4);
  }
  else {
    if (param_2 != 1) goto LAB_ram_00007a56;
    ex9(0xeb);
    if (uVar8 < *(uint *)(unaff_gp + -0x5c0)) {
      *(undefined1 *)(unaff_gp + -0x752) = 1;
      ex9(0x119);
    }
    else {
      FUN_ram_000076b0(*(undefined4 *)(unaff_gp + -0x670),1,uVar8,puVar9);
      iVar6 = extraout_a5_01;
    }
    uVar2 = *(uint *)(unaff_gp + -0x5c0);
    if (((unaff_s0 + *(int *)(unaff_gp + -0x5bc) < uVar2) && (ex9(0x11), uVar2 != 0)) &&
       (ex9(0x7f), uVar2 == 0)) {
LAB_ram_000079d6:
      iVar3 = (int)*(char *)(unaff_gp + -0x1f9);
      if (-1 < iVar3) goto LAB_ram_000079f2;
      ex9(0);
      ex9(0x15);
      ex9(0x1d);
      ex9(0x1b);
      if (iVar6 == iVar3) goto LAB_ram_000079f2;
      ex9(0);
      ex9(0x15);
      ex9(0xc);
      ex9(0xe);
      if (iVar6 == iVar3) goto LAB_ram_000079f2;
LAB_ram_000079fc:
      uVar4 = FUN_ram_000076e6();
      ex9(0x57);
      ex9(0x4a);
      ex9(0x12e);
      FUN_ram_0000777c(uVar4,&UNK_ram_50003000);
      if ((*piVar12 == 1) || (*piVar12 == 3)) {
        ex9(9);
        ex9(0x14c);
      }
      iVar3 = 0;
      *(undefined2 *)(unaff_gp + -0x71a) = 0;
      iVar6 = extraout_a5_02;
    }
    else {
      iVar3 = *piVar12;
      ex9(0x53);
      if (iVar3 == 1) goto LAB_ram_000079d6;
LAB_ram_000079f2:
      ex9(0);
      ex9(0x15);
      ex9(0x1d);
      ex9(0x1b);
      if (iVar6 == iVar3) goto LAB_ram_000079fc;
    }
    ex9(0);
    ex9(0x15);
    ex9(0xc);
    ex9(0xe);
    if (iVar6 != iVar3) goto LAB_ram_00007a56;
    ex9(0);
    ex9(2);
    ex9(0xf4);
  }
  ex9(2);
  ex9(0xf4);
LAB_ram_00007a56:
  if (*(int *)(unaff_gp + -0x66c) == 0) {
    ex9(0x17);
  }
  ex9(9);
  *(undefined4 *)(unaff_gp + -0x5c8) = 0;
  if ((*(char *)(unaff_gp + -0x754) == '\0') || (*(int *)(unaff_gp + -0x670) != 0)) {
    sVar1 = 0;
  }
  else {
    if ((ushort)*(byte *)(unaff_gp + -0x12d) < *(ushort *)(unaff_gp + -0x6b8)) {
      *(undefined1 *)(unaff_gp + -0x754) = 0;
      *(undefined2 *)(unaff_gp + -0x6b8) = 0;
      return;
    }
    sVar1 = *(ushort *)(unaff_gp + -0x6b8) + 1;
  }
  ex9(9);
  *(short *)(unaff_gp + -0x6b8) = sVar1;
  return;
}



/* =================================================
 * FUN_ram_00007b3e @ 0x00007b3e
 * ================================================= */

void FUN_ram_00007b3e(undefined4 param_1,uint param_2)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x751) = *(undefined1 *)(unaff_gp + -0x757);
  ex9(0x3b);
  ex9(0x11e);
  FUN_ram_0000a9b2(*(undefined1 *)(unaff_gp + -0x757),param_2 | 0xa4,&UNK_ram_50004134);
  return;
}



/* =================================================
 * FUN_ram_00007b5e @ 0x00007b5e
 * ================================================= */

void FUN_ram_00007b5e(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int unaff_gp;
  
  puVar3 = (uint *)(unaff_gp + -0x640);
  ex9(0x108);
  if (((param_3 < *(uint *)(unaff_gp + -0x5bc)) ||
      (ex9(0xeb), param_3 < *(uint *)(unaff_gp + -0x5c0))) && (*(char *)(unaff_gp + -0x77d) == '\0')
     ) {
    ex9(0xdf);
    ex9(0xc3);
  }
  if (((*(byte *)(unaff_gp + -0x1fa) >> 1 & 1) == 0) || (*(char *)(unaff_gp + -0x79b) == '\0')) {
    *puVar3 = 0;
  }
  else {
    ex9(0xc3);
    if (((uint)*(byte *)(unaff_gp + -0x7d1) < *puVar3) || (*(char *)(unaff_gp + -0x77d) != '\0')) {
      *(char *)(unaff_gp + -0x228) = *(char *)(unaff_gp + -0x228) + '\x01';
      iVar1 = FUN_ram_000091fe();
      FUN_ram_0000a3e8(1,iVar1 == 0);
      iVar1 = FUN_ram_000091fe();
      if (iVar1 == 1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 7;
      }
      FUN_ram_00009220(uVar2,3);
      iVar1 = FUN_ram_000091fe();
      if (iVar1 == 1) {
        iVar1 = FUN_ram_000080a0();
        if (iVar1 == 0) {
          FUN_ram_0000a08e();
          FUN_ram_00009be4();
        }
        else {
          *(undefined1 *)(unaff_gp + -0x77a) = 1;
        }
      }
    }
    else {
      ex9(0xd7);
      if (param_1 == 0) {
        *puVar3 = *puVar3 + 1;
      }
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00007c00 @ 0x00007c00
 * ================================================= */

void FUN_ram_00007c00(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  short *psVar2;
  int iVar3;
  
  ex9(0xd);
  if (((param_1 != 8) && (param_1 != 1)) && (param_1 != 6)) {
    iVar3 = 0;
    uVar1 = 0;
    ex9(0x12);
    do {
      psVar2 = (short *)(&UNK_ram_50002e10 + iVar3);
      iVar3 = iVar3 + 2;
      uVar1 = uVar1 + (*psVar2 == 0);
    } while (iVar3 != param_3);
    if (0x48 < uVar1) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00007c34 @ 0x00007c34
 * ================================================= */

undefined1 FUN_ram_00007c34(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x228);
}



/* =================================================
 * FUN_ram_00007c3a @ 0x00007c3a
 * ================================================= */

void FUN_ram_00007c3a(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  undefined4 extraout_a1_01;
  uint in_a5;
  uint extraout_a5;
  uint extraout_a5_00;
  uint extraout_a5_01;
  int extraout_a5_02;
  int unaff_gp;
  undefined8 uVar4;
  
  uVar2 = *(uint *)(unaff_gp + -0x694);
  if (uVar2 == 0) {
    FUN_ram_00006c6c(*(undefined1 *)(unaff_gp + -499));
    ex9(0x27);
    ex9(0x82);
    ex9(0x67);
    ex9(0x81);
    ex9(0xb1);
    ex9(0xda);
    ex9(0x9c);
    ex9(0xb5);
    bVar1 = *(byte *)(unaff_gp + -0x1d7);
    param_2 = extraout_a1;
    in_a5 = extraout_a5;
  }
  else {
    if (uVar2 != 2) {
      if (uVar2 == 3) {
        FUN_ram_00006c6c(*(undefined1 *)(unaff_gp + -0x1f1));
        ex9(0x27);
        ex9(0x82);
        ex9(0x67);
        ex9(0x81);
        ex9(0xb1);
        ex9(0xda);
        ex9(0x9c);
        ex9(0xb5);
        uVar2 = (uint)*(byte *)(unaff_gp + -0x1d7);
        ex9(0xd5);
        param_2 = extraout_a1_01;
        in_a5 = extraout_a5_01;
      }
      goto LAB_ram_00007cfa;
    }
    FUN_ram_00006c6c(*(undefined1 *)(unaff_gp + -0x1f2));
    ex9(0x27);
    ex9(0x82);
    ex9(0x67);
    ex9(0x81);
    ex9(0xb1);
    ex9(0x9c);
    ex9(0xb5);
    bVar1 = *(byte *)(unaff_gp + -0x1d5);
    param_2 = extraout_a1_00;
    in_a5 = extraout_a5_00;
  }
  uVar2 = (uint)bVar1;
  ex9(9);
  ex9(0xd5);
  ex9(0xfb);
  if (uVar2 == 1) {
    uVar2 = 200;
    ex9(0x27);
  }
LAB_ram_00007cfa:
  ex9(0);
  ex9(0xa1);
  ex9(0xc);
  ex9(0xe);
  if (in_a5 == uVar2) {
    uVar4 = FUN_ram_000091fe();
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 1) {
      ex9(0xca);
      param_2 = 10;
      ex9(0xa6);
      ex9(0x27);
    }
  }
  uVar2 = *(uint *)(unaff_gp + -0x65c);
  if (uVar2 == 7) {
    FUN_ram_00006c6c(*(undefined1 *)(unaff_gp + -0x1ef),param_2);
    ex9(0x27);
    uVar4 = FUN_ram_00006c62(*(undefined1 *)(unaff_gp + -0x1e2));
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    ex9(0x82);
    ex9(0x67);
    uVar2 = (uint)uVar4 >> 1;
    ex9(0x81);
  }
  ex9(0x129);
  iVar3 = 0;
  if (uVar2 != 0) {
    ex9(0x158);
    iVar3 = FUN_ram_00006c6c(uVar2,param_2);
    ex9(0x27);
    ex9(0);
    ex9(0xa1);
    ex9(0xc);
    ex9(0xe);
    if ((extraout_a5_02 == iVar3) && (iVar3 = FUN_ram_000091fe(), iVar3 == 1)) {
      ex9(0xca);
      ex9(0xa6);
      ex9(0x27);
    }
  }
  ex9(0x11);
  if (iVar3 != 0) {
    ex9(0xb1);
    ex9(0xda);
    ex9(0x9c);
    ex9(0x82);
    ex9(0x67);
    ex9(0x81);
  }
  FUN_ram_000012ba(*(uint *)(unaff_gp + -0x694),unaff_gp + -0x7d8,unaff_gp + -0x76c);
  return;
}



/* =================================================
 * FUN_ram_00007da8 @ 0x00007da8
 * ================================================= */

void FUN_ram_00007da8(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int in_a3;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_gp;
  
  bVar1 = *(byte *)(unaff_gp + -0x7b);
  bVar2 = *(byte *)(unaff_gp + -0x7a);
  uVar10 = (uint)*(byte *)(unaff_gp + -0x7c);
  uVar11 = (uint)*(byte *)(unaff_gp + -0x79);
  ex9(0x5a);
  ex9(0x18);
  uVar6 = (uint)*(byte *)((bVar2 - uVar11) + 0xa9a);
  uVar8 = (int)((bVar1 - uVar10) + 1) / 2 + uVar10;
  uVar4 = uVar11 + 2;
  if (uVar6 < uVar8) {
    iVar7 = uVar8 - uVar6;
  }
  else {
    iVar7 = uVar6 - uVar8;
  }
  ex9(0x21);
  uVar6 = (uint)*(byte *)(in_a3 + 0xa98);
  if (uVar6 < uVar4 == 0) {
    iVar9 = uVar6 - uVar4;
  }
  else {
    iVar9 = uVar4 - uVar6;
  }
  ex9(0x153);
  *(short *)((uVar6 < uVar4) + 0xf6a) = (short)(iVar7 + iVar9);
  if (*(char *)(unaff_gp + -2000) == '\0') {
    iVar5 = *(int *)(unaff_gp + -0x670);
    if (iVar5 == 0) {
      return;
    }
    ex9(5);
    if (*(char *)(iVar5 + 0x774) != '\0') {
      return;
    }
    if ((uint)(iVar7 + iVar9) <= (uint)*(byte *)(unaff_gp + -0x13c)) {
      ex9(0xa7);
      return;
    }
    ex9(0xa7);
    uVar3 = 1;
    if (*(byte *)(unaff_gp + -0x764) <= *(byte *)(unaff_gp + -0x7c3)) {
      return;
    }
  }
  else {
    iVar7 = *(int *)(unaff_gp + -0x66c);
    if ((iVar7 == 0) && (iVar7 = *(int *)(unaff_gp + -0x670), iVar7 == 0)) {
      *(undefined1 *)(unaff_gp + -0x764) = 0;
      *(undefined1 *)(unaff_gp + -2000) = 0;
    }
    ex9(0x18);
    uVar6 = *(uint *)(iVar7 + 0xab0);
    if (uVar6 <= *(byte *)(unaff_gp + -0x138)) {
      return;
    }
    ex9(0x83);
    if (*(short *)(uVar6 + (uVar8 + uVar11 * 0x20) * 2) == 0xfd) {
      return;
    }
    if (*(short *)(uVar6 + (uVar8 + (uint)bVar2 * 0x20) * 2) == 0xfd) {
      return;
    }
    if (*(short *)(uVar6 + (uVar10 + uVar4 * 0x20) * 2) == 0xfd) {
      return;
    }
    if (*(short *)(uVar6 + (uVar4 * 0x20 + (uint)bVar1) * 2) == 0xfd) {
      return;
    }
    uVar3 = 0;
    ex9(0xa7);
  }
  ex9(9);
  *(undefined1 *)(unaff_gp + -2000) = uVar3;
  return;
}



/* =================================================
 * FUN_ram_00007e8e @ 0x00007e8e
 * ================================================= */

void FUN_ram_00007e8e(void)

{
  ex9(0x76);
  ex9(0x31);
  ex9(0x71);
  return;
}



/* =================================================
 * FUN_ram_00007e9a @ 0x00007e9a
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007e9a(void)

{
  DAT_ram_9000009c = 0xdd;
  DAT_ram_90000280 = 0xa5;
  _DAT_ram_300eb000 = 0xcc665500;
  return;
}



/* =================================================
 * FUN_ram_00007ebe @ 0x00007ebe
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007ebe(void)

{
  DAT_ram_90000280 = 0;
  DAT_ram_9000009c = 0;
  _DAT_ram_300eb000 = 0;
  return;
}



/* =================================================
 * FUN_ram_00007ed6 @ 0x00007ed6
 * ================================================= */

void FUN_ram_00007ed6(int param_1,int param_2,int param_3,undefined1 param_4)

{
  if (param_1 != 0x34) {
    ex9(0x14);
    FUN_ram_000096a6();
  }
  FUN_ram_00007e9a();
  *(undefined1 *)(param_2 * 0x400 + param_1 * 0x1000 + param_3 + 0x30000000) = param_4;
  FUN_ram_00007ebe();
  return;
}



/* =================================================
 * FUN_ram_00007f02 @ 0x00007f02
 * ================================================= */

undefined1 FUN_ram_00007f02(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  
  FUN_ram_00007e9a();
  uVar1 = *(undefined1 *)(param_2 * 0x400 + param_1 * 0x1000 + param_3 + 0x30000000);
  FUN_ram_00007ebe();
  return uVar1;
}



/* =================================================
 * FUN_ram_00007f2a @ 0x00007f2a
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007f2a(void)

{
  if (_DAT_ram_90008010 != 0x35ca) {
    _DAT_ram_90008010 = 0x35ca;
  }
  return;
}



/* =================================================
 * FUN_ram_00007f3e @ 0x00007f3e
 * ================================================= */

undefined4 FUN_ram_00007f3e(void)

{
  int iVar1;
  uint *extraout_a2;
  
  FUN_ram_00007f2a();
  ex9(0xcc);
  iVar1 = 0x3000001;
  ex9(0x13d);
  do {
    if ((*extraout_a2 & 1) == 0) {
      return 0;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0x24;
}



/* =================================================
 * FUN_ram_00007f5e @ 0x00007f5e
 * ================================================= */

void FUN_ram_00007f5e(void)

{
  FUN_ram_00007e9a();
  FUN_ram_00007ed6(0x11,0,0,0);
  FUN_ram_00007f3e();
  return;
}



/* =================================================
 * FUN_ram_00007f76 @ 0x00007f76
 * ================================================= */

void FUN_ram_00007f76(void)

{
  FUN_ram_00007e9a();
  FUN_ram_00007ed6(0x29,0,0,0);
  FUN_ram_00007f3e();
  return;
}



/* =================================================
 * FUN_ram_00007f8e @ 0x00007f8e
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007f8e(void)

{
  if (_DAT_ram_9000800c != -0x53ad) {
    _DAT_ram_9000800c = -0x53ad;
  }
  return;
}



/* =================================================
 * FUN_ram_00007fa2 @ 0x00007fa2
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007fa2(void)

{
  if (_DAT_ram_9000800c != 0) {
    _DAT_ram_9000800c = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_00007fb0 @ 0x00007fb0
 * ================================================= */

ulonglong FUN_ram_00007fb0(void)

{
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  
  ex9(0x78);
  ex9(0x136);
  ex9(0x15c);
  ex9(0x155);
  ex9(0x2e);
  ex9(0x2e);
  return CONCAT44((local_18 & 1) + (local_17 & 1) * 2 + (local_16 & 1) * 8 + (local_15 & 1) * 0x10,
                  (uint)local_14) & 0xffffffff00000001;
}



/* =================================================
 * FUN_ram_00007fee @ 0x00007fee
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_ram_00007fee(uint param_1,uint param_2)

{
  if ((param_2 < 0x4c4b401) && (param_1 < 4)) {
    FUN_ram_00009800(0,param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_0000802e @ 0x0000802e
 * ================================================= */

undefined4 FUN_ram_0000802e(uint param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int unaff_gp;
  
  if (3 < param_1) {
    return 0x12;
  }
  FUN_ram_00009800(1,param_1);
  piVar3 = (int *)(param_1 * 0x20 + -0x6ff7fffc);
  cVar2 = 'e';
  do {
    cVar2 = cVar2 + -1;
    iVar1 = *piVar3;
    if (cVar2 == '\0') {
      return 0x24;
    }
  } while (iVar1 != 0 || *piVar3 != 0);
  ex9(0x14);
  FUN_ram_000097d2(1,param_1,((param_2 >> 2) * iVar1) / (uint)*(byte *)(unaff_gp + -0x622) + 1);
  FUN_ram_000097e6(1,param_1,1);
  return 0;
}



/* =================================================
 * FUN_ram_00008090 @ 0x00008090
 * ================================================= */

void FUN_ram_00008090(void)

{
  ex9(0xa8);
  return;
}



/* =================================================
 * FUN_ram_000080a0 @ 0x000080a0
 * ================================================= */

byte FUN_ram_000080a0(void)

{
  return ~DAT_ram_80060010 & 1;
}



/* =================================================
 * FUN_ram_000080b0 @ 0x000080b0
 * ================================================= */

undefined4 FUN_ram_000080b0(byte param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  
  if (param_1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x000080cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(byte *)(unaff_gp + -0x3dc8 + (uint)param_1) + unaff_gp + -0x3dc8))();
    return uVar1;
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_0000814a @ 0x0000814a
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00008188) */

void FUN_ram_0000814a(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    do {
      puVar1 = (ushort *)(&UNK_ram_50007500 + iVar2);
      iVar4 = iVar2 + iVar3;
      iVar2 = iVar2 + 2;
      *(undefined2 *)(iVar4 + param_2) = *(undefined2 *)(param_1 + (uint)*puVar1 * 2);
    } while (iVar2 != 0x40);
    ex9(0x97);
    iVar3 = iVar3 + (param_3 + 0x20) * 2;
  } while( true );
}



/* =================================================
 * FUN_ram_0000818a @ 0x0000818a
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000818a(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,int param_6)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x34);
  if (param_1 != 0) {
    if (DAT_ram_80020340 == '\t') {
      ex9(0x142);
      iVar1 = (param_6 - (uint)_DAT_ram_80020014) * 0x200;
      *(int *)(unaff_gp + -0x678) = iVar1;
      ex9(0x142);
      *(uint *)(unaff_gp + -0x698) = (iVar1 - (uint)_DAT_ram_80020014) * 0x200;
    }
    else {
      iVar1 = *(int *)(unaff_gp + -0x65c);
      if ((iVar1 == 0) || ((iVar1 != 1 && (iVar1 != 8)))) {
        ex9(0x142);
        *(uint *)(unaff_gp + -0x678) = (param_6 - (uint)_DAT_ram_80020014) * 0x23f;
        *(uint *)(unaff_gp + -0x698) = ((uint)_DAT_ram_80020138 - (uint)_DAT_ram_80020014) * 0x23f;
      }
      else {
        *(uint *)(unaff_gp + -0x678) = ((uint)_DAT_ram_80020138 - (uint)_DAT_ram_80020014) * 0x21c;
        *(uint *)(unaff_gp + -0x698) = ((uint)_DAT_ram_80020138 - (uint)_DAT_ram_80020014) * 0x21c;
      }
    }
    *(int *)(unaff_gp + -0x630) = -*(int *)(unaff_gp + -0x678);
    *(int *)(unaff_gp + -0x6b4) = -*(int *)(unaff_gp + -0x698);
    FUN_ram_000096f0(param_3);
    FUN_ram_00009756(param_1,*(undefined4 *)(unaff_gp + -0x630),*(int *)(unaff_gp + -0x6b4),
                     param_2 + param_1 * 0x90);
    FUN_ram_00009a2a();
  }
  return;
}



/* =================================================
 * FUN_ram_0000823e @ 0x0000823e
 * ================================================= */

void FUN_ram_0000823e(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    (&UNK_ram_500041c4)[iVar1] = (byte)iVar1;
    iVar2 = iVar1 + 1;
    (&UNK_ram_500041e8)[iVar1] = (byte)iVar1 ^ 0x80;
    iVar1 = iVar2;
  } while (iVar2 != 0x24);
  return;
}



/* =================================================
 * FUN_ram_00008264 @ 0x00008264
 * ================================================= */

undefined4 FUN_ram_00008264(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_gp;
  
  if ((param_2 < 8) && (param_1 < 9)) {
                    /* WARNING: Could not recover jumptable at 0x0000827e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(ushort *)(unaff_gp + -0x3c18 + param_1 * 2) + unaff_gp + -0x3c18))();
    return uVar1;
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_000086c8 @ 0x000086c8
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00008756) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000086c8(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int unaff_gp;
  undefined8 uVar5;
  
  cVar3 = '\0';
  do {
    FUN_ram_00009800(1,cVar3);
    cVar4 = cVar3 + '\x01';
    FUN_ram_00009800(0,cVar3);
    cVar3 = cVar4;
  } while (cVar4 != '\x04');
  *(undefined1 *)(unaff_gp + -0x77b) = 0;
  *(undefined1 *)(unaff_gp + -0x7db) = 1;
  DAT_ram_800202d8 = 0;
  _DAT_ram_800202bc = _DAT_ram_800202bc & 0xfffffffe;
  DAT_ram_80020168 = 0;
  ex9(0xd0);
  DAT_ram_80020214 = 0;
  DAT_ram_800202a0 = 0;
  DAT_ram_8002029c = 0;
  DAT_ram_800200fc = 0;
  DAT_ram_800200b0 = 0;
  DAT_ram_80020084 = 0;
  DAT_ram_80020100 = 0;
  DAT_ram_8002008c = 0;
  DAT_ram_8002001c = 0;
  DAT_ram_80020020 = 0;
  uVar5 = FUN_ram_000096a6();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  DAT_ram_80020020 = 1;
  ex9(0x14);
  do {
    ex9(0xce);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_ram_80020094 = 1;
  ex9(0x92);
  ex9(0x2f);
  ex9(0x12f);
  *(undefined2 *)(iVar2 + 0x1c8) = 0;
  ex9(0x2f);
  *(undefined1 *)(iVar2 + 0x90) = 1;
  DAT_ram_90068000 = 0;
  DAT_ram_90090000 = 0;
  ex9(0x12);
  FUN_ram_0000a990(&UNK_ram_5000420c,0);
  return;
}



/* =================================================
 * FUN_ram_00008798 @ 0x00008798
 * ================================================= */

void FUN_ram_00008798(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int unaff_gp;
  
  puVar4 = (uint *)(unaff_gp + -0x65c);
  ex9(0xb);
  ex9(0x3e);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x84) = 1;
  *(undefined1 *)(param_1 + 0x80) = 1;
  do {
    ex9(0x2f);
  } while (*(int *)(param_1 + 0x33c) != 0xfffffff);
  DAT_ram_000000fd = 1;
  DAT_ram_00000101 = 1;
  ex9(0x3d);
  if (*puVar4 - 2 < 4) {
    DAT_ram_000000d9 = 0x10;
  }
  if (*puVar4 == 2) {
    iVar1 = FUN_ram_000099b8(3);
    ex9(0xb);
    *(undefined1 *)(iVar1 + 0x1cc) = 1;
  }
  if (*puVar4 == 6) {
    FUN_ram_000099b8(3);
  }
  uVar2 = *puVar4;
  ex9(0xb);
  if ((uVar2 - 7 < 2) || (uVar2 < 2)) {
    *(uint *)(uVar2 + 0x2b5) = *(uint *)(uVar2 + 0x2b5) | 1;
    ex9(0x10f);
  }
  else {
    ex9(0x10f);
    uVar3 = *(ushort *)(uVar2 + 0x5b9) | 2;
    *(ushort *)(uVar2 + 0x5b9) = (ushort)uVar3;
    do {
      ex9(0x2f);
    } while ((*(ushort *)(uVar2 + 0x5b9) >> 1 & 1) != 0);
    ex9(0xf0);
    ex9(0x31);
    ex9(0x8c);
    *(undefined1 *)(uVar3 + 0x1cc) = 1;
  }
  return;
}



/* =================================================
 * FUN_ram_00008844 @ 0x00008844
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00008892) */
/* WARNING: Removing unreachable block (ram,0x0000889a) */
/* WARNING: Removing unreachable block (ram,0x0000888a) */
/* WARNING: Removing unreachable block (ram,0x000088a2) */
/* WARNING: Removing unreachable block (ram,0x000088a8) */
/* WARNING: Removing unreachable block (ram,0x000088bc) */
/* WARNING: Removing unreachable block (ram,0x000088c4) */
/* WARNING: Removing unreachable block (ram,0x000088b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_00008844(byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  ex9(0);
  ex9(0xf);
  ex9(2);
  uVar1 = (uint)param_1;
  ex9(0x10);
  ex9(0x13);
  uVar2 = 0;
  if ((*(uint *)(uVar1 + 0x54) >> 0x10 & 0xff) != 0) {
    uVar2 = *(byte *)(uVar1 + 0x50) & 0xfe;
    *(char *)(uVar1 + 0x50) = (char)uVar2;
  }
  ex9(0x43);
  if ((*(uint *)(uVar1 + 0x58) >> 0x10 & 0xff) != 0) {
    *(byte *)(uVar2 + 0x50) = *(byte *)(uVar2 + 0x50) & 0xfd;
    ex9(0xd1);
  }
  if (_DAT_ram_9000005c == 0xa5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0);
  ex9(0xf);
  ex9(2);
  ex9(0x10);
  return _DAT_ram_9000005c & 0xff | 0x100;
}



/* =================================================
 * FUN_ram_00008906 @ 0x00008906
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_ram_00008906(byte param_1)

{
  uint uVar1;
  int iVar2;
  
  ex9(0);
  ex9(0xf);
  ex9(2);
  uVar1 = param_1 | 0x3000;
  ex9(0x10);
  ex9(0x13);
  if ((*(uint *)(uVar1 + 0xe8) >> 0x18 & 1) != 0) {
    *(undefined2 *)(uVar1 + 0x1c) = 0x49;
    *(undefined2 *)(uVar1 + 0x1c) = 0;
  }
  iVar2 = 0;
  if ((*(uint *)(uVar1 + 0xe8) >> 0x1a & 1) != 0) {
    iVar2 = FUN_ram_00007ed6(0xb8,2,1,1);
  }
  ex9(0x13);
  if ((*(uint *)(iVar2 + 0xe8) >> 0x19 & 1) != 0) {
    FUN_ram_00007e9a();
    FUN_ram_00007ebe();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0);
  ex9(0xf);
  ex9(2);
  ex9(0x10);
  return 0x3100;
}



/* =================================================
 * FUN_ram_0000899e @ 0x0000899e
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000899e(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int unaff_gp;
  
  *param_1 = _DAT_ram_90020010;
  *param_2 = _DAT_ram_90020014;
  uVar1 = *param_1;
  cVar4 = (uVar1 >> 0x11 & 1) != 0;
  if ((bool)cVar4) {
    uVar3 = 1;
  }
  else {
    uVar3 = uVar1 >> 0x10 & 1;
  }
  if ((uVar1 >> 0x12 & 1) != 0) {
    uVar3 = 1;
    cVar4 = '\x02';
  }
  if ((uVar1 >> 0x13 & 1) != 0) {
    uVar3 = 1;
    cVar4 = '\x03';
  }
  if ((uVar1 >> 0x14 & 1) != 0) {
    uVar3 = 0;
    cVar4 = '\0';
  }
  if ((uVar1 >> 0x15 & 1) != 0) {
    uVar3 = 0;
    cVar4 = '\x01';
  }
  if ((uVar1 >> 0x16 & 1) != 0) {
    uVar3 = 0;
    cVar4 = '\x02';
  }
  uVar1 = uVar1 >> 0x17 & 1;
  if (uVar1 == 0) {
    if (uVar3 != 0) {
      if (cVar4 == '\x02') {
        FUN_ram_00007f2a();
        FUN_ram_0000802e(2,2000);
        return;
      }
      FUN_ram_00009800(1,cVar4);
      return;
    }
  }
  else {
    ex9(0x20);
    if (uVar1 != 0) {
      FUN_ram_000097b4(1);
    }
    cVar4 = '\x03';
  }
  FUN_ram_00009800(0,cVar4);
  if ((((cVar4 == '\x02') && (*(int *)(unaff_gp + -0x65c) == 0)) &&
      (iVar2 = FUN_ram_00000c7c(), iVar2 == 1)) &&
     (((iVar2 = *(int *)(unaff_gp + -0x670), iVar2 != 0 ||
       (iVar2 = *(int *)(unaff_gp + -0x66c), iVar2 != 0)) && (ex9(0x91), iVar2 == 0)))) {
    FUN_ram_000075b0();
    FUN_ram_0000a22a();
    ex9(0xfc);
    FUN_ram_000075bc();
    FUN_ram_00009be4();
  }
  return;
}



/* =================================================
 * FUN_ram_00008ac6 @ 0x00008ac6
 * ================================================= */

void FUN_ram_00008ac6(void)

{
  ex9(0x137);
  ex9(0x118);
  DAT_ram_90090064 = 0;
  ex9(0x164);
  ex9(0x77);
  return;
}



/* =================================================
 * FUN_ram_00008ae2 @ 0x00008ae2
 * ================================================= */

void FUN_ram_00008ae2(void)

{
  ex9(0x137);
  ex9(0x118);
  DAT_ram_90090060 = 0xf;
  ex9(0x164);
  ex9(0x77);
  return;
}



/* =================================================
 * FUN_ram_00008afe @ 0x00008afe
 * ================================================= */

void FUN_ram_00008afe(int param_1,undefined1 param_2,undefined1 param_3)

{
  int unaff_gp;
  
  *(char *)(unaff_gp + -0x624) = (char)param_1;
  *(undefined1 *)(unaff_gp + -0x623) = 0;
  *(undefined1 *)(unaff_gp + -0x622) = param_2;
  *(undefined1 *)(unaff_gp + -0x621) = param_2;
  *(undefined1 *)(unaff_gp + -0x620) = param_3;
  if (param_1 == 0) {
    return;
  }
  FUN_ram_00008ac6();
  FUN_ram_00008ae2();
  return;
}



/* =================================================
 * FUN_ram_00008b24 @ 0x00008b24
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008b24(void)

{
  int iVar1;
  int unaff_gp;
  
  _DAT_ram_90000098 = 0;
  *(undefined1 *)(unaff_gp + -0x214) = 0;
  *(undefined4 *)(unaff_gp + -0x210) = 0x23b;
  *(undefined4 *)(unaff_gp + -0x20c) = 10;
  *(undefined4 *)(unaff_gp + -0x208) = 600;
  *(undefined4 *)(unaff_gp + -0x204) = 0xec68d;
  *(undefined4 *)(unaff_gp + -0x200) = 0xe4458;
  FUN_ram_00008afe(0,0x80,5);
  FUN_ram_000086c8();
  FUN_ram_0000823e();
  ex9(0x15c);
  ex9(0x155);
  ex9(0x2e);
  ex9(0x2e);
  iVar1 = FUN_ram_00007f3e(9);
  if (iVar1 == 0) {
    _DAT_ram_90000034 = 0xda;
    _DAT_ram_9000003c = 0xda;
  }
  return;
}



/* =================================================
 * FUN_ram_00008ba2 @ 0x00008ba2
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008ba2(void)

{
  _DAT_ram_80020128 = _DAT_ram_80020014 + -9;
  _DAT_ram_90068004 = (_DAT_ram_80020138 - _DAT_ram_80020014) + -1;
  DAT_ram_90068008 = 0;
  DAT_ram_9006800c = 3;
  ex9(0xc2);
  _DAT_ram_90068014 = 0x10000000;
  ex9(0xa0);
  DAT_ram_90068020 = 0;
  _DAT_ram_90068024 = 0x4000000 / (int)(short)(_DAT_ram_80020138 - _DAT_ram_80020014) + 1 >> 1;
  _DAT_ram_90068028 = _DAT_ram_90068004;
  DAT_ram_90068000 = 1;
  return;
}



/* =================================================
 * FUN_ram_00008c06 @ 0x00008c06
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00008c32) */
/* WARNING: Removing unreachable block (ram,0x00008c1e) */
/* WARNING: Removing unreachable block (ram,0x00008c40) */

void FUN_ram_00008c06(void)

{
  do {
    ex9(0xb);
  } while (DAT_ram_800205c8 != '\0');
  ex9(0x10f);
  ex9(0x99);
  return;
}



/* =================================================
 * FUN_ram_00008c46 @ 0x00008c46
 * ================================================= */

undefined4 FUN_ram_00008c46(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    ex9(0x43);
    ex9(0x76);
    ex9(0x71);
    return 0;
  }
  uVar1 = FUN_ram_00007e8e();
  return uVar1;
}



/* =================================================
 * FUN_ram_00008c5c @ 0x00008c5c
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00008c5c(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_gp;
  
  if (param_1 < 9) {
    ex9(0x59);
    ex9(0x11e);
    ex9(0x66);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 9) {
    if (*(char *)(unaff_gp + -0x758) == '\0') {
      ex9(0x11e);
      uVar1 = *(undefined1 *)(unaff_gp + -0x135);
    }
    else {
      ex9(0x11e);
      uVar1 = *(undefined1 *)(unaff_gp + -0x134);
    }
    iVar2 = FUN_ram_0000818a(0,param_2 | 0x134,uVar1);
    ex9(0x34);
    if (iVar2 != 0) {
      *(char *)(unaff_gp + -0x757) = *(char *)(unaff_gp + -0x758);
      *(byte *)(unaff_gp + -0x758) = *(char *)(unaff_gp + -0x758) + 1U & 1;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00008cb2 @ 0x00008cb2
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00008cb2(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  if (param_1 == 8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 9) {
    ex9(0xab);
    do {
      ex9(0xb);
    } while (*(int *)(param_3 + 0x33c) != 0xfffffff);
    uVar1 = uRam00000045 & 0xefff;
    ex9(0xef);
    ex9(0xe6);
    if ((uRam00000045 & 0xefff) == 0) {
      ex9(0x25);
      ex9(0x25);
      ex9(0x25);
      ex9(0x25);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    ex9(0x25);
    uRam00000141 = *(undefined2 *)(uVar1 + 0xd10);
    ex9(0x25);
    uRam0000001d = *(undefined2 *)(uVar1 + 0xd12);
    ex9(0x25);
    uRam0000013d = *(undefined2 *)(uVar1 + 0xd0e);
    ex9(0x25);
    uRam0000011d = *(ushort *)(uVar1 + 0xd0a);
    ex9(0x25);
    uRam00000041 = *(undefined4 *)(uRam0000011d + 0xcc8);
    ex9(0x25);
    ex9(0xef);
    ex9(0x25);
    ex9(0xe2);
    ex9(0x25);
    ex9(0x77);
    ex9(0x25);
    ex9(0x140);
    uRam000001a5 = 1;
    FUN_ram_00008ba2();
  }
  return;
}



/* =================================================
 * FUN_ram_00008e78 @ 0x00008e78
 * ================================================= */

undefined4 FUN_ram_00008e78(byte param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int unaff_gp;
  
  ex9(0);
  ex9(0xf);
  ex9(2);
  ex9(0x10);
  ex9(0xb);
  *(undefined1 *)((param_1 | 0x1000) + 0x88) = 0;
  ex9(0x92);
  if (param_3 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00008eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(ushort *)(unaff_gp + -0x2fe8 + param_3 * 2) + unaff_gp + -0x2fe8))();
    return uVar1;
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_000091e6 @ 0x000091e6
 * ================================================= */

void FUN_ram_000091e6(void)

{
  int unaff_gp;
  
  FUN_ram_000097b4(0);
  FUN_ram_00007fee(3,(uint)*(byte *)(unaff_gp + -0x1ac) * 10);
  return;
}



/* =================================================
 * FUN_ram_000091fe @ 0x000091fe
 * ================================================= */

undefined1 FUN_ram_000091fe(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x224);
}



/* =================================================
 * FUN_ram_00009204 @ 0x00009204
 * ================================================= */

bool FUN_ram_00009204(int param_1)

{
  ex9(0xd);
  return param_1 - 7U < 2;
}



/* =================================================
 * FUN_ram_0000920e @ 0x0000920e
 * ================================================= */

bool FUN_ram_0000920e(int param_1)

{
  ex9(0xd);
  if (param_1 == 8) {
    return true;
  }
  return param_1 - 3U < 4;
}



/* =================================================
 * FUN_ram_00009220 @ 0x00009220
 * ================================================= */

int FUN_ram_00009220(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_a5;
  uint *puVar5;
  int unaff_gp;
  undefined8 uVar6;
  
  puVar5 = (uint *)(unaff_gp + -0x65c);
  uVar4 = *puVar5;
  *(uint *)(unaff_gp + -0x63c) = uVar4;
  *puVar5 = param_1;
  *(undefined1 *)(unaff_gp + -0x79e) = 1;
  *(undefined1 *)(unaff_gp + -0x7a2) = 1;
  if ((uVar4 - 7 < 2) && (param_1 - 7 < 2)) {
    FUN_ram_00007ed6(0xd1,0,7,1);
  }
  FUN_ram_000086c8();
  if (param_2 != 0) {
    uVar1 = FUN_ram_00009204();
    uVar2 = FUN_ram_0000920e();
    FUN_ram_000071d8(param_2,uVar1,uVar2);
  }
  uVar4 = *puVar5;
  if (uVar4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00009280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*(code *)((uint)*(byte *)(unaff_gp + -0x2c14 + uVar4) + unaff_gp + -0x2c14))();
    return iVar3;
  }
  uVar6 = FUN_ram_00008264(uVar4,*(undefined4 *)(unaff_gp + -0x61c));
  if ((int)uVar6 == 0) {
    uVar4 = *puVar5 - 7;
    if (uVar4 < 2) {
      ex9(0);
      ex9(0x79);
      ex9(0xc);
      ex9(0xe);
      if (extraout_a5 != uVar4) {
        ex9(0x13b);
        ex9(199);
        if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
          ex9(0);
          ex9(0x79);
          ex9(0x1d);
          ex9(0x1b);
          if (extraout_a5 == uVar4) {
            ex9(0x13);
            *(undefined4 *)(*puVar5 + 0xb9) = 0x1ff00;
            ex9(0x3d);
          }
          else {
            ex9(0x3d);
            *(undefined1 *)(unaff_gp + -0x781) = 0;
          }
          FUN_ram_00007f2a(5);
          ex9(0xb);
          ex9(0x105);
          iVar3 = FUN_ram_0000802e(2,2000);
          return iVar3;
        }
      }
    }
    FUN_ram_00008ba2();
    FUN_ram_00008798(0);
    if ((*(int *)(unaff_gp + -0x63c) - 7U < 2) && (*puVar5 - 7 < 2)) {
      FUN_ram_00007ed6(0xd1,0,7,0);
    }
  }
  return (int)uVar6;
}



/* =================================================
 * FUN_ram_00009352 @ 0x00009352
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00009512) */
/* WARNING: Removing unreachable block (ram,0x00009532) */
/* WARNING: Removing unreachable block (ram,0x0000953a) */
/* WARNING: Removing unreachable block (ram,0x0000953c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_00009352(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint *extraout_a1;
  uint *extraout_a1_00;
  uint *puVar5;
  uint *extraout_a1_01;
  uint *extraout_a1_02;
  uint *extraout_a1_03;
  uint *extraout_a1_04;
  bool bVar6;
  int unaff_gp;
  uint local_18;
  uint uStack_14;
  
  ex9(0);
  ex9(0xf);
  ex9(2);
  ex9(0x10);
  ex9(0x53);
  local_18 = _DAT_ram_90020028 & 0xfffffffb;
  uStack_14 = local_18;
  FUN_ram_00009844(0,local_18);
  FUN_ram_0000899e(&local_18,&uStack_14);
  ex9(0x2b);
  puVar5 = extraout_a1;
  if ((uStack_14 != 0) && (ex9(0x2b), _DAT_ram_9002000c == 0)) {
    if (*(int *)(unaff_gp + -0x634) == 1) {
      FUN_ram_000067e6(*(undefined1 *)(unaff_gp + -0x224));
      _DAT_ram_90020004 = _DAT_ram_90020004 & 0xfffffff7;
      puVar5 = extraout_a1_00;
    }
    if (((*(uint *)(unaff_gp + -0x65c) < 2) && (*(char *)(unaff_gp + -0x226) == '\x01')) &&
       (cVar2 = *(char *)(unaff_gp + -0x225) + '\x01', *(char *)(unaff_gp + -0x225) = cVar2,
       cVar2 == '\x02')) {
      ex9(0x2f);
      ex9(0xf0);
      ex9(0x31);
      ex9(0x8c);
    }
  }
  if ((uStack_14 >> 0xb & 1) != 0) {
    uVar3 = *(uint *)(unaff_gp + -0x65c);
    if ((uVar3 < 2) && (puVar5 = (uint *)(uint)*(byte *)(unaff_gp + -0x226), puVar5 == (uint *)0x1))
    {
      *(undefined1 *)(unaff_gp + -0x225) = 0;
      ex9(0x2d);
      uRam00000004 = uRam00000004 | 8;
      _DAT_ram_0000000c = _DAT_ram_0000000c & 0xfffffff7;
      ex9(0xab);
      puVar5 = (uint *)(*(uint *)(_DAT_ram_0000000c + 700) & 0xfffffffe);
      *(uint **)(_DAT_ram_0000000c + 700) = puVar5;
    }
    if (uVar3 - 7 < 2) {
      ex9(0x2d);
      puVar5[1] = puVar5[1] & 0xfffff7ff;
    }
    else {
      ex9(0x6a);
      *(undefined4 *)(unaff_gp + -0x5cc) = *(undefined4 *)(uVar3 + 0x1d);
      FUN_ram_00007fee(1,79999999);
      puVar5 = (uint *)0x65518;
      ex9(9);
      *(bool *)(unaff_gp + -0x75a) = *(uint *)(unaff_gp + -0x5cc) < 0x65519;
    }
  }
  if ((local_18 >> 0xb & 1) != 0) {
    ex9(0);
    ex9(0xf);
    ex9(2);
    ex9(0x10);
  }
  if ((local_18 >> 10 & 1) != 0) {
    ex9(0x2f);
    ex9(0xf0);
    ex9(0x9e);
    ex9(0x8c);
    ex9(0x43);
    ex9(0x76);
    ex9(0xa8);
    ex9(0x71);
    FUN_ram_00008c46(0);
    puVar5 = extraout_a1_01;
  }
  if ((uStack_14 >> 0xe & 1) == 0) {
    if ((uStack_14 >> 0xf & 1) != 0) {
      FUN_ram_00007fa2();
      puVar5 = extraout_a1_03;
    }
  }
  else {
    FUN_ram_00007f8e();
    puVar5 = extraout_a1_02;
  }
  if ((local_18 >> 0x10 & 1) != 0) {
    ex9(0x2d);
    ex9(0x9e);
    *puVar5 = *puVar5;
  }
  ex9(0x40);
  if (uStack_14 == 0) {
    ex9(0xa2);
    uVar3 = 0;
  }
  else {
    ex9(0x2d);
    uVar3 = *puVar5;
    *puVar5 = uVar3 & 0xfffffbff;
    ex9(0xb0);
    FUN_ram_000076a4((uVar3 & 0xfffffbff) >> 7);
    *(undefined1 *)(unaff_gp + -0x79a) = 0;
    ex9(0x13e);
    bVar1 = *(byte *)(unaff_gp + -0x1fa) >> 3;
    bVar6 = (bool)(bVar1 & 1);
    if ((bVar1 & 1) != 0) {
      iVar4 = FUN_ram_000076aa();
      bVar6 = iVar4 != 0;
    }
    FUN_ram_0000a3e8(0,0);
    FUN_ram_00008090();
    FUN_ram_00009220(bVar6,1);
    *(undefined1 *)(unaff_gp + -0x224) = 1;
    ex9(0x2d);
    uVar3 = *extraout_a1_04 | 0x400000;
    *extraout_a1_04 = uVar3;
  }
  ex9(0);
  ex9(0xf);
  ex9(2);
  ex9(0x10);
  return uVar3 & 0xff | 0x5600;
}



/* =================================================
 * FUN_ram_00009578 @ 0x00009578
 * ================================================= */

void FUN_ram_00009578(void)

{
  int unaff_gp;
  
  FUN_ram_00007ed6(0xb8,0,1,0x40);
  ex9(0x162);
  ex9(0x165);
  *(undefined1 *)(unaff_gp + -0x78a) = 0xff;
  return;
}



/* =================================================
 * FUN_ram_00009598 @ 0x00009598
 * ================================================= */

void FUN_ram_00009598(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int extraout_a2;
  int unaff_gp;
  
  FUN_ram_00007e9a();
  bVar2 = DAT_ram_300b8407;
  FUN_ram_00007ebe();
  uVar3 = bVar2 & 0x1f;
  if (uVar3 < 0x15) {
    *(undefined1 *)(unaff_gp + -0x74d) = 0;
    if (*(char *)(unaff_gp + -0x74e) == '\x1e') {
      *(undefined2 *)(unaff_gp + -0x742) = 0;
      *(undefined2 *)(unaff_gp + -0x73c) = 0;
    }
    else {
      *(char *)(unaff_gp + -0x74e) = *(char *)(unaff_gp + -0x74e) + '\x01';
    }
    if (uVar3 < 0xe) {
      ex9(0x165);
      ex9(0x35);
      *(undefined2 *)(extraout_a2 + 0xf58) = 0xff;
      if (*(char *)(unaff_gp + -0x74f) == '\x03') {
        *(undefined2 *)(unaff_gp + -0x702) = 1;
      }
      else {
        ex9(0x162);
      }
      goto LAB_ram_0000960c;
    }
    if (uVar3 < 0x10) goto LAB_ram_0000960c;
  }
  else {
    *(undefined1 *)(unaff_gp + -0x74e) = 0;
    if (*(char *)(unaff_gp + -0x74d) == '\x05') {
      *(undefined2 *)(unaff_gp + -0x742) = 1;
    }
    else {
      *(char *)(unaff_gp + -0x74d) = *(char *)(unaff_gp + -0x74d) + '\x01';
    }
  }
  ex9(0x162);
  if (*(char *)(unaff_gp + -0x74c) == '\x1e') {
    *(undefined2 *)(unaff_gp + -0x702) = 0;
    *(undefined2 *)(unaff_gp + -0x718) = 0;
  }
  else {
    ex9(0x165);
  }
LAB_ram_0000960c:
  bVar1 = *(byte *)(unaff_gp + -0x74f);
  ex9(0);
  *(uint *)(bVar1 + 0x450) =
       (uint)bVar2 | *(int *)(unaff_gp + -0x5b8) << 0x18 |
       (uint)*(byte *)(unaff_gp + -0x74c) << 0x10 | (uint)bVar1 << 8;
  ex9(0xb8);
  ex9(0x35);
  sRam0000079c = (ushort)bVar1 * *(short *)(unaff_gp + -0x742) +
                 *(short *)(unaff_gp + -0x702) * 1000 + (short)uVar3;
  *(char *)(unaff_gp + -0x78a) = (char)uVar3;
  return;
}



/* =================================================
 * FUN_ram_000096a6 @ 0x000096a6
 * ================================================= */

void FUN_ram_000096a6(int param_1)

{
  while (param_1 = param_1 + -1, param_1 != 0) {
    ex9(0xce);
  }
  return;
}



/* =================================================
 * FUN_ram_000096b0 @ 0x000096b0
 * ================================================= */

void FUN_ram_000096b0(int param_1,undefined1 param_2,undefined1 param_3)

{
  ex9(0xfd);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(char *)(param_1 + 0x34) = (char)param_1;
  *(undefined1 *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 0x3c) = param_3;
  return;
}



/* =================================================
 * FUN_ram_000096f0 @ 0x000096f0
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000096f0(uint param_1,int param_2)

{
  byte bVar1;
  
  do {
    ex9(0x12f);
  } while (DAT_ram_80030000 != '\0');
  *(undefined1 *)(param_2 + 0x1b4) = 0;
  ex9(0x35);
  if (_DAT_ram_00000488 == -0x5aa5ef73) {
    *(undefined1 *)(param_2 + 4) = 0x1d;
    *(char *)(param_2 + 0xc4) = (char)param_1;
    ex9(0);
    bVar1 = *(byte *)(param_1 + 0x484);
    *(byte *)(param_2 + 0x100) = bVar1;
    ex9(0);
    bVar1 = *(byte *)(bVar1 + 0x484);
    param_1 = (uint)bVar1;
    *(byte *)(param_2 + 0x114) = bVar1;
  }
  else {
    *(undefined1 *)(param_2 + 4) = 0x1c;
    *(char *)(param_2 + 0xc4) = (char)param_1;
  }
  ex9(0xfd);
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0xf;
  *(undefined1 *)(param_1 + 0x14) = 0xf;
  *(undefined2 *)(param_1 + 0x1e0) = 0xaa;
  return;
}



/* =================================================
 * FUN_ram_00009756 @ 0x00009756
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009756(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  ex9(0);
  ex9(0xfd);
  if (*(int *)(param_1 + 0x488) == -0x5aa5ef73) {
    ex9(0x51);
    if (_DAT_ram_a55a1511 == 1) {
      *(undefined4 *)(param_1 + 200) = param_3;
    }
    else {
      *(undefined4 *)(param_1 + 200) = param_2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 200) = param_2;
    *(undefined4 *)(param_1 + 0xd4) = param_3;
  }
  param_1[0x34] = 0x48;
  param_1[0x38] = 0x48;
  param_1[0xc0] = 0;
  ex9(0x11e);
  *(undefined2 *)(param_1 + 0xb8) = 0x1c4;
  *(undefined2 *)(param_1 + 0xbc) = param_4;
  *param_1 = 1;
  ex9(0x12f);
  do {
  } while (cRam00000001 != '\0');
  return;
}



/* =================================================
 * FUN_ram_000097b4 @ 0x000097b4
 * ================================================= */

void FUN_ram_000097b4(undefined1 param_1)

{
  DAT_ram_90028068 = param_1;
  return;
}



/* =================================================
 * FUN_ram_000097be @ 0x000097be
 * ================================================= */

void FUN_ram_000097be(undefined1 param_1)

{
  DAT_ram_90028060 = param_1;
  return;
}



/* =================================================
 * FUN_ram_000097ca @ 0x000097ca
 * ================================================= */

undefined1 FUN_ram_000097ca(int param_1)

{
  ex9(0);
  return *(undefined1 *)(param_1 + 0x2ec);
}



/* =================================================
 * FUN_ram_000097d2 @ 0x000097d2
 * ================================================= */

void FUN_ram_000097d2(int param_1,uint param_2,undefined4 param_3)

{
  if (param_2 < 4) {
    if (param_1 == 0) {
      ex9(0x6a);
    }
    else {
      ex9(0x147);
    }
    *(undefined4 *)(param_2 * 0x20 + param_1) = param_3;
  }
  return;
}



/* =================================================
 * FUN_ram_000097e6 @ 0x000097e6
 * ================================================= */

void FUN_ram_000097e6(int param_1,uint param_2,undefined1 param_3)

{
  if (param_2 < 4) {
    if (param_1 == 0) {
      ex9(0x6a);
      param_1 = 8;
    }
    else {
      ex9(0x147);
      param_1 = param_1 + 0x10;
    }
    *(undefined1 *)(param_2 * 0x20 + param_1) = param_3;
  }
  return;
}



/* =================================================
 * FUN_ram_00009800 @ 0x00009800
 * ================================================= */

void FUN_ram_00009800(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 < 4) {
    iVar1 = param_2 * 0x20;
    if (param_1 != 0) {
      ex9(0x147);
      pcVar2 = (char *)(param_1 + 0x10 + iVar1);
      *pcVar2 = '\x02';
      do {
      } while (*pcVar2 != '\0');
      pcVar2 = (char *)(iVar1 + param_1 + 0xc);
      *pcVar2 = '\0';
      do {
      } while (*pcVar2 != '\0');
      return;
    }
    pcVar2 = (char *)(iVar1 + -0x6ffefff8);
    *pcVar2 = '\0';
    ex9(0xc1);
    *pcVar2 = '\0';
    do {
    } while (*pcVar2 != '\0');
  }
  return;
}



/* =================================================
 * FUN_ram_00009844 @ 0x00009844
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009844(undefined4 param_1,undefined4 param_2)

{
  _DAT_ram_90020024 = param_1;
  _DAT_ram_90020028 = param_2;
  return;
}



/* =================================================
 * FUN_ram_00009852 @ 0x00009852
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009852(undefined4 param_1)

{
  _DAT_ram_80060000 = param_1;
  return;
}



/* =================================================
 * FUN_ram_0000985a @ 0x0000985a
 * ================================================= */

ulonglong FUN_ram_0000985a(undefined4 param_1,uint param_2)

{
  int in_a5;
  
  ex9(0x28);
  ex9(0x5d);
  if (in_a5 != 0xa55a) {
    ex9(0x28);
    ex9(0x5d);
    if (in_a5 != 0xa33a) {
      ex9(0x28);
      ex9(0x5d);
      ex9(0xa9);
      if (in_a5 != 0xa33a) {
        ex9(0x28);
        ex9(0x48);
        return (ulonglong)(uRam0000a33a - 0x3aa3);
      }
    }
  }
  return (ulonglong)param_2 << 0x20;
}



/* =================================================
 * FUN_ram_0000988a @ 0x0000988a
 * ================================================= */

void FUN_ram_0000988a(int param_1)

{
  short sVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  short *psVar8;
  int in_a5;
  int unaff_gp;
  
  ex9(0x28);
  ex9(0x5d);
  ex9(0xa9);
  if (in_a5 != param_1) {
    ex9(0x28);
    ex9(0x5d);
    param_1 = 0x3aa3;
    if (in_a5 != 0x3aa3) {
      return;
    }
  }
  ex9(0x5b);
  if (param_1 == 0) {
    return;
  }
  bVar2 = *(byte *)(unaff_gp + -0x19a);
  puVar7 = (undefined2 *)0x0;
  uVar3 = *(ushort *)(unaff_gp + -0x706);
  puVar6 = (undefined2 *)(bVar2 + 0x272);
  sVar4 = 0;
  psVar8 = (short *)&DAT_ram_50000004;
  do {
    sVar1 = Ram50000000;
    if (sVar1 != 0x5aa5) {
      *psVar8 = (short)(((int)puVar7 + (uint)uVar3) % (uint)puVar6);
    }
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
    puVar7 = (undefined2 *)((int)puVar7 + 1);
    sVar4 = sVar4 + sVar1;
  } while (puVar7 < puVar6);
  ex9(0x7c);
  *(short *)(bVar2 + 0x274) = -sVar4;
  ex9(0x28);
  ex9(0x5d);
  ex9(0xa9);
  if (sVar1 == -sVar4) {
    uVar5 = 0xa55a;
  }
  else {
    uVar5 = 0xa33a;
  }
  ex9(0x7c);
  *puVar6 = uVar5;
  *(ushort *)(unaff_gp + -0x706) = uVar3 + 1;
  return;
}



/* =================================================
 * FUN_ram_0000990a @ 0x0000990a
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_0000990a(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_000099b8 @ 0x000099b8
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x000099ce) */

void FUN_ram_000099b8(int param_1)

{
  if (param_1 == 3) {
    ex9(0xb);
    uRam000005b7 = 0;
    uRam000005bb = 0;
    ex9(0x99);
    uRam000002b7 = 0xfffffff0;
  }
  return;
}



/* =================================================
 * FUN_ram_000099e6 @ 0x000099e6
 * ================================================= */

void FUN_ram_000099e6(int param_1)

{
  int iStack_14;
  
  iStack_14 = param_1;
  while (iStack_14 = iStack_14 + -1, iStack_14 != 0) {
    ex9(0xce);
  }
  return;
}



/* =================================================
 * FUN_ram_000099f8 @ 0x000099f8
 * ================================================= */

void FUN_ram_000099f8(int param_1)

{
  int iVar1;
  int iStack_14;
  
  iStack_14 = param_1;
  while ((iStack_14 = iStack_14 + -1, iStack_14 != 0 && (iVar1 = FUN_ram_000080a0(), iVar1 != 0))) {
    ex9(0xce);
  }
  return;
}



/* =================================================
 * FUN_ram_00009a10 @ 0x00009a10
 * ================================================= */

void FUN_ram_00009a10(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = '\x0e';
  do {
    cVar1 = cVar1 + -1;
    FUN_ram_00009852(param_1);
    FUN_ram_000096a6(5);
  } while (cVar1 != '\0');
  return;
}



/* =================================================
 * FUN_ram_00009a2a @ 0x00009a2a
 * ================================================= */

undefined4 FUN_ram_00009a2a(void)

{
  uint uVar1;
  int unaff_gp;
  undefined1 uStack00000000;
  
  if ((uint)((int)&uStack00000000 - (unaff_gp + 0x8c4)) < 0x3d) {
    *(BADSPACEBASE **)(unaff_gp + -0x69c) = register0x0000007c;
    return 1;
  }
  uVar1 = (unaff_gp + 0x88c4) - (int)&uStack00000000;
  if (*(uint *)(unaff_gp + -0x69c) < uVar1) {
    *(uint *)(unaff_gp + -0x69c) = uVar1;
  }
  return 0;
}



/* =================================================
 * FUN_ram_00009a58 @ 0x00009a58
 * ================================================= */

void FUN_ram_00009a58(int param_1)

{
  ex9(0xd);
  if (((param_1 == 8) || (param_1 == 1)) || (param_1 == 6)) {
    ex9(0x3b);
  }
  else {
    param_1 = 0x480;
  }
  FUN_ram_0000a9b2(param_1,&UNK_ram_50002e10,&UNK_ram_5000420c);
  return;
}



/* =================================================
 * FUN_ram_00009a86 @ 0x00009a86
 * ================================================= */

void FUN_ram_00009a86(void)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint extraout_a1;
  uint uVar4;
  uint extraout_a5;
  int unaff_gp;
  undefined8 uVar5;
  
  puVar1 = (undefined *)FUN_ram_00001244();
  *(undefined1 *)(unaff_gp + -0x7a4) = 0;
  uVar5 = FUN_ram_000097ca();
  uVar2 = (uint)uVar5;
  *(char *)(unaff_gp + -0x783) = (char)uVar5;
  if (uVar2 == 0) {
    return;
  }
  ex9(0x7c);
  if (*(short *)((ulonglong)uVar5 >> 0x20) == -0x5aa6) {
    return;
  }
  ex9(0x7c);
  uVar4 = (uint)uRam0000a55a;
  if (uVar4 == 0xa33a) {
    return;
  }
  if (uVar2 - 1 < 7) {
    *(undefined1 *)(unaff_gp + -0x7a4) = 1;
    if (uVar2 != 1) goto LAB_ram_00009b18;
LAB_ram_00009ade:
    uVar2 = *(uint *)(unaff_gp + -0x65c);
    if (((uVar2 == 8) || (uVar2 == 1)) || (uVar2 == 6)) {
      puVar1 = &UNK_ram_50000ff8;
    }
    else {
      puVar1 = &UNK_ram_50006500;
    }
    ex9(0);
    ex9(0x72);
    ex9(0xc);
    ex9(0xe);
    if ((uVar4 == uVar2) && (uVar2 = FUN_ram_000091fe(), uVar2 != 0)) {
      puVar1 = &UNK_ram_50003290;
    }
  }
  else {
    if (uVar2 == 9) goto LAB_ram_00009ade;
LAB_ram_00009b18:
    if ((uVar2 & 0xf7) == 2) {
      ex9(0x14d);
      ex9(0x126);
    }
    else if ((uVar2 & 0xf7) == 3) {
      ex9(0);
      uVar2 = (uint)*(byte *)(uVar2 + 0x408);
      ex9(0x40);
      if (uVar2 == 0) {
        puVar1 = *(undefined **)(unaff_gp + -0x648);
      }
    }
    else {
      puVar1 = (undefined *)0x0;
      if (uVar2 == 8) {
        puVar1 = *(undefined **)(unaff_gp + -0x648);
      }
    }
  }
  ex9(0x28);
  ex9(0x12);
  FUN_ram_0000a990(uVar2 | 4,0);
  uVar2 = *(uint *)(unaff_gp + -0x65c);
  if (((uVar2 == 8) || (uVar2 == 6)) || (uVar2 == 1)) {
    ex9(0);
    ex9(0x72);
    ex9(0xc);
    ex9(0xe);
    if (extraout_a5 == uVar2) {
      ex9(0x5b);
      uVar2 = uVar2 & 0xf7;
      if (uVar2 == 1) goto LAB_ram_00009b82;
    }
    ex9(0x3b);
    ex9(0x7c);
    uVar2 = FUN_ram_0000a9b2(uVar2,extraout_a1 | 4,puVar1);
    ex9(0x28);
    ex9(0x46);
    uVar2 = FUN_ram_0000a990(uVar2 | 0x484,0);
    ex9(0x5b);
    if ((uVar2 & 0xf7) == 1) {
      FUN_ram_00009cf6();
    }
    FUN_ram_0000988a();
    return;
  }
LAB_ram_00009b82:
  if ((puVar1 == *(undefined **)(unaff_gp + -0x648)) || (puVar1 == &UNK_ram_50002e10)) {
    ex9(0x83);
    FUN_ram_0000814a(puVar1,extraout_a1,0);
    puVar1 = (undefined *)(unaff_gp + 0x3b0);
  }
  do {
    iVar3 = 0;
    do {
      *(undefined2 *)(&DAT_ram_50000004 + iVar3 * 2) = *(undefined2 *)(puVar1 + iVar3 * 2);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x20);
    ex9(0x97);
  } while( true );
}



/* =================================================
 * FUN_ram_00009be4 @ 0x00009be4
 * ================================================= */

void FUN_ram_00009be4(uint param_1)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x20);
  if ((param_1 & 1) == 0) {
    FUN_ram_000097be();
  }
  else {
    iVar1 = FUN_ram_000080a0();
    if ((iVar1 != 0) && (*(char *)(unaff_gp + -0x222) == '\0')) {
      FUN_ram_000091e6();
      return;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00009c04 @ 0x00009c04
 * ================================================= */

void FUN_ram_00009c04(int param_1)

{
  int iVar1;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  ex9(0x13);
  uVar3 = *(uint *)(param_1 + 0xfc) >> 0x18;
  uVar2 = *(uint *)(param_1 + 0xfc) >> 0x18;
  if (((uVar2 == 0xaa) || (uVar2 == 0xcc)) || (uVar2 == 0xdd)) {
    uVar2 = *(uint *)(param_1 + 0xfc);
    uVar5 = uVar2 >> 0x10 & 0xff;
    uVar4 = (uVar2 & 0xffff) >> 8;
    uVar2 = uVar2 & 0xff;
    uVar6 = FUN_ram_00007f3e();
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (uVar3 == 0xcc) {
      uVar3 = 0;
      while ((uVar3 & 0xff) < uVar2) {
        FUN_ram_00007ed6(uVar5,uVar4,uVar3 + 1 & 0xffff,(&UNK_ram_50007f80)[uVar3]);
        iVar1 = extraout_a1_00;
        uVar3 = uVar3 + 1;
      }
    }
    else if (uVar3 == 0xdd) {
      ex9(0);
      FUN_ram_00007ed6(uVar5,uVar4,uVar2,*(undefined1 *)((int)uVar6 + 0xf80));
      iVar1 = extraout_a1_01;
    }
    else if (uVar3 == 0xaa) {
      uVar3 = 0;
      while ((uVar3 & 0xff) < uVar2) {
        uVar3 = uVar3 + 1;
        FUN_ram_00007f02(uVar5,uVar4,uVar3 & 0xffff);
        ex9(0x117);
        iVar1 = extraout_a1;
      }
    }
    ex9(0x43);
    ex9(0x143);
    *(uint *)(iVar1 + 0xfc) = *(int *)(iVar1 + 0xfc) << 8 | 0xbb000000;
  }
  return;
}



/* =================================================
 * FUN_ram_00009cf6 @ 0x00009cf6
 * ================================================= */

void FUN_ram_00009cf6(int param_1,undefined4 param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint extraout_a1;
  uint extraout_a2;
  uint uVar11;
  undefined2 *puVar12;
  uint extraout_a2_00;
  uint extraout_a2_01;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_gp;
  undefined8 uVar16;
  
  ex9(0x28);
  uVar6 = (ushort)*(byte *)(param_1 + 0xf64);
  if (*(byte *)(param_1 + 0xf64) != 0) {
    ex9(0x7c);
    ex9(0xd6);
  }
  if (*(int *)(unaff_gp + -0x670) == 5) {
    uVar6 = 0;
    ex9(0x7c);
    ex9(0xd6);
  }
  ex9(0x90);
  ex9(0x16);
  sVar2 = (short)*(int *)(unaff_gp + -0x694);
  ex9(0x35);
  *(ushort *)(*(int *)(unaff_gp + -0x694) + 0xf44) =
       *(byte *)(unaff_gp + -0x7b3) * uVar6 + (ushort)*(byte *)(unaff_gp + -0x79c) * param_3 + sVar2
       + (short)*(int *)(unaff_gp + -0x670) * 10;
  ex9(0x46);
  ex9(0xc0);
  sVar5 = *(byte *)(unaff_gp + -0x75a) * uVar6 + (ushort)*(byte *)(unaff_gp + -0x792);
  ex9(0x51);
  *(short *)(*(byte *)(unaff_gp + -0x792) + 0xf46) = sVar5;
  ex9(0x18);
  ex9(0xd9);
  ex9(0x51);
  *(ushort *)(*(byte *)(unaff_gp + -0x78f) + 0xf4a) = sVar5 + *(byte *)(unaff_gp + -0x78f) * uVar6;
  bVar3 = *(byte *)(unaff_gp + -0x785);
  ex9(0xc0);
  ex9(0x51);
  *(ushort *)(*(byte *)(unaff_gp + -2000) + 0xf68) = (ushort)bVar3;
  ex9(2);
  uVar1 = *(ushort *)(bVar3 + 0xf6a);
  ex9(0xc0);
  ex9(0x51);
  uVar9 = (uint)uVar1;
  *(ushort *)(*(byte *)(unaff_gp + -0x764) + 0xf6a) = uVar1;
  ex9(0x161);
  ex9(2);
  *(ushort *)(uVar9 + 0xf6c) = uVar6 * *(byte *)(unaff_gp + -0x750) + uVar1 * 10;
  ex9(2);
  *(undefined2 *)(uVar9 + 0xf6e) = *(undefined2 *)(unaff_gp + -0x5bc);
  ex9(2);
  *(undefined2 *)(uVar9 + 0xf70) = *(undefined2 *)(unaff_gp + -0x5c0);
  iVar10 = *(int *)(unaff_gp + -0x674);
  sVar2 = (ushort)*(byte *)(unaff_gp + -0x7da) + (short)iVar10 * sVar2;
  ex9(2);
  *(short *)(iVar10 + 0xf72) = sVar2;
  ex9(0x7f);
  ex9(2);
  *(short *)(iVar10 + 0xf74) = sVar2;
  ex9(0xfb);
  ex9(2);
  *(short *)(iVar10 + 0xf76) = sVar2;
  uVar16 = FUN_ram_000091fe();
  uVar9 = (uint)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 0) {
    ex9(0x11d);
  }
  else {
    ex9(0xa3);
  }
  ex9(2);
  *(short *)(uVar9 + 0xf7e) = (short)uVar16;
  ex9(0x148);
  ex9(2);
  *(short *)(uVar9 + 0x3d6) = (short)uVar16;
  ex9(2);
  *(ushort *)(uVar9 + 0x3ea) = (ushort)*(byte *)(unaff_gp + -0x7a8);
  uVar11 = extraout_a2;
  if (*(char *)(unaff_gp + -0x1f8) < '\0') {
    uVar9 = *(uint *)(unaff_gp + -0x65c);
    if (((uVar9 == 8) || (uVar9 == 6)) || (uVar9 == 1)) {
      ex9(0x28);
      uVar9 = uVar9 | 0x444;
      iVar13 = uVar9 - 0x80;
      iVar10 = uVar9 - 0x40;
    }
    else {
      ex9(0x28);
      iVar13 = ((*(byte *)(unaff_gp + -0x137) & 0x7f) + 1) * 0x20;
      iVar10 = uVar9 + (iVar13 + 2) * 2;
      iVar13 = uVar9 + (iVar13 + 0x22) * 2;
      uVar9 = uVar9 + 4;
    }
    iVar14 = 0;
    do {
      puVar12 = (undefined2 *)(uVar9 + iVar14 * 2);
      iVar15 = iVar14 + 1;
      *puVar12 = (short)iVar14;
      iVar14 = iVar15;
    } while (iVar15 != 0x20);
    ex9(0xd0);
    ex9(0x35);
    uVar8 = FUN_ram_0000a9b2(uVar9,iVar10,(uint)puVar12 | 0xf44);
    ex9(0xd0);
    ex9(0x35);
    FUN_ram_0000a9b2(uVar8,iVar13,extraout_a2_00 | 0x3b0);
    FUN_ram_000012cc(&UNK_ram_500000c4 + (*(byte *)(unaff_gp + -0x137) & 0x7f) * 0x40,0x20);
    iVar10 = 0;
    do {
      iVar13 = iVar10 * 0x40;
      uVar7 = FUN_ram_0000522e(iVar10);
      iVar10 = iVar10 + 1;
      *(undefined2 *)(&UNK_ram_50000042 + iVar13) = uVar7;
      uVar9 = extraout_a1;
      uVar11 = extraout_a2_01;
    } while (iVar10 != 0x12);
  }
  cVar4 = -(*(char *)(unaff_gp + -0x137) >> 7);
  if (cVar4 != '\0') {
    ex9(0xd0);
    ex9(0x7c);
    ex9(0x35);
    FUN_ram_0000a9b2(cVar4,uVar9 | 0x484,uVar11 | 0xf44);
  }
  return;
}



/* =================================================
 * FUN_ram_00009ebe @ 0x00009ebe
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00009f7e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009ebe(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  short sVar3;
  int extraout_a1;
  int extraout_a1_00;
  uint extraout_a2;
  int iVar4;
  uint uVar5;
  uint extraout_ta;
  uint uVar6;
  int iVar7;
  int unaff_gp;
  
  ex9(0);
  if ((*(uint *)(param_1 + 0xf00) & 0xffff) == 0x9aa9) {
    uVar1 = FUN_ram_00007f02(0xd9,0,4);
    ex9(2);
    *(undefined1 *)(extraout_a1 + 0x87) = uVar1;
    ex9(0x35);
    FUN_ram_0000a9b2(0x180,unaff_gp + -0x1fc,extraout_a2 | 0x86);
    ex9(2);
    *(undefined1 *)(extraout_a1_00 + 2) = 2;
    ex9(2);
    *(undefined1 *)(extraout_a1_00 + 3) = 0x18;
    ex9(0);
    DAT_ram_000002dc = 0;
    ex9(0);
    uVar6 = extraout_ta;
    if (uRam00000f18 >> 0x10 != 0xa99a) {
      do {
        sVar3 = Ram50006500;
        if (sVar3 != -1) {
          iVar4 = 0;
          do {
            iVar7 = iVar4 * 2;
            ex9(0x144);
            if (uVar6 == 0) {
              uVar2 = 0x240 - *(ushort *)(&UNK_ram_50006500 + iVar4 * 2);
              sVar3 = 0x24;
            }
            else {
              uVar2 = *(ushort *)(&UNK_ram_50006500 + iVar4 * 2) - 1;
              sVar3 = 0;
            }
            uVar2 = uVar2 & 0xffff;
            uVar5 = uVar2 >> 3;
            uVar6 = uVar5 & 1;
            if (uVar6 != 0) {
              uVar2 = ~uVar2;
            }
            iVar4 = iVar4 + 1;
            *(ushort *)(&UNK_ram_50007500 + iVar7) =
                 sVar3 + (short)uVar5 + ((ushort)uVar2 & 7) * 0x48;
          } while (iVar4 != 0x20);
        }
        ex9(0x97);
      } while( true );
    }
    ex9(2);
    DAT_ram_0000b976 = 0;
    ex9(2);
    DAT_ram_0000b974 = 0;
    ex9(2);
    DAT_ram_0000b96e = 0;
    ex9(2);
    uRam0000ac86 = 0;
    ex9(0);
    _DAT_ram_a99a0f00 = uRam00000f00 & 0xffff | 0xa99a0000;
    ex9(2);
    ex9(2);
    _DAT_ram_a99a02c0 = 0x72c0;
  }
  return;
}



/* =================================================
 * FUN_ram_00009fca @ 0x00009fca
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a02e) */
/* WARNING: Removing unreachable block (ram,0x0000a004) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_ram_00009fca(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  ushort uVar2;
  
  _DAT_ram_90008010 = 0x35ca;
  ex9(0xcc);
  uVar1 = (ushort)param_3[0x39] >> 3;
  if ((uVar1 & 1) == 0) {
    uVar2 = (ushort)param_3[0x39] >> 4;
    if (((uVar2 & 1) != 0) || (uVar1 = uVar2, ((ushort)param_3[0x39] >> 10 & 1) != 0)) {
      return uVar1 & 1;
    }
    ex9(0x13b);
    ex9(0x13d);
    do {
    } while ((*param_3 >> 2 & 1) == 0);
    ex9(0xcc);
    ex9(0x13d);
    do {
    } while ((uRam00000000 >> 0xc & 3) != 3);
  }
  _DAT_ram_90008010 = 0x35ca;
  return 0;
}



/* =================================================
 * FUN_ram_0000a052 @ 0x0000a052
 * ================================================= */

void FUN_ram_0000a052(uint param_1)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x20);
  if ((param_1 & 1) == 0) {
    FUN_ram_000097be(2);
    return;
  }
  iVar1 = FUN_ram_000080a0();
  if ((iVar1 == 0) || (*(byte *)(unaff_gp + -0x1ab) <= *(byte *)(unaff_gp + -0x222))) {
    *(undefined1 *)(unaff_gp + -0x222) = 0;
    return;
  }
  *(byte *)(unaff_gp + -0x222) = *(byte *)(unaff_gp + -0x222) + 1;
  *(char *)(unaff_gp + -0x223) = *(char *)(unaff_gp + -0x223) + '\x01';
  return;
}



/* =================================================
 * FUN_ram_0000a08e @ 0x0000a08e
 * ================================================= */

void FUN_ram_0000a08e(char param_1)

{
  undefined4 uVar1;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  char cVar2;
  uint uVar3;
  int unaff_gp;
  
  ex9(0x1e);
  uVar1 = 4;
  ex9(0xf1);
  uVar3 = 0;
  for (cVar2 = param_1 * '\x02' + '\x01'; cVar2 != '\0'; cVar2 = cVar2 + -1) {
    if (cVar2 == '\x01') {
      uVar3 = -uVar3 - 0x1fd;
      FUN_ram_00009852(uVar3 * 0x1000000 | 0xffffff,uVar1);
      uVar1 = extraout_a1;
    }
    else {
      uVar3 = uVar3 + 0x3fc;
      FUN_ram_00009852(0xffffffff,uVar1);
      uVar1 = extraout_a1_00;
    }
    uVar3 = uVar3 & 0xffff;
  }
  *(undefined1 *)(unaff_gp + -0x77a) = 0;
  return;
}



/* =================================================
 * FUN_ram_0000a0d6 @ 0x0000a0d6
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_0000a0d6(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = param_1;
  while( true ) {
    ex9(0x1e);
    if (param_1 <= uVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    ex9(0xbe);
    ex9(0x40);
    if (param_1 != (uint *)0x0) break;
    ex9(0x143);
    ex9(0x143);
    FUN_ram_00009852((*puVar1 & 0xffff | (*puVar1 & 0xffff) << 8) +
                     (puVar1[1] & 0xffff | (puVar1[1] & 0xffff) << 8) * 0x10000);
    param_1 = (uint *)*puVar1;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_0000a22a @ 0x0000a22a
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a27e) */

void FUN_ram_0000a22a(int param_1)

{
  bool bVar1;
  ushort *puVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int extraout_a5;
  ushort *puVar10;
  int unaff_gp;
  
  if (param_1 == 0) {
    return;
  }
  FUN_ram_0000a052();
  iVar5 = FUN_ram_000080a0();
  iVar6 = FUN_ram_0000985a();
  if (iVar6 == 0) {
    return;
  }
  bVar1 = iVar5 == 0;
  if ((bVar1) && (iVar6 = 0, *(char *)(unaff_gp + -0x77a) != '\0')) {
    FUN_ram_0000a08e();
    return;
  }
  ex9(0xbf);
  ex9(0x40);
  if (((iVar6 != 0) && (*(char *)(unaff_gp + -0x76d) != '\0')) &&
     (iVar6 = FUN_ram_000091fe(), iVar6 == 1)) {
    ex9(0x5b);
  }
  iVar6 = *(int *)(unaff_gp + -0x65c);
  if ((iVar6 - 7U < 2) && (ex9(0x109), iVar6 == 7)) {
    iVar6 = FUN_ram_00005448();
    ex9(0);
    ex9(0x72);
    ex9(0x1d);
    ex9(0x1b);
    if (extraout_a5 != iVar6) {
      return;
    }
  }
  ex9(0x5b);
  uVar7 = 0;
  if (iVar6 != 0) {
    uVar7 = 0xffffffff;
    ex9(0x152);
  }
  if (*(char *)(param_1 + 0x92) == '\0') {
    ex9(0x5e);
    if (((uVar7 >> 1 & 1) != 0) && (*(int *)(unaff_gp + -0x65c) != 8)) {
      if (*(int *)(unaff_gp + -0x65c) == 7) {
        ex9(2);
        ex9(0x14b);
        ex9(0x123);
        if (iRam00000fff != 7) goto LAB_ram_0000a300;
      }
      if (*(char *)(unaff_gp + -0x770) != *(char *)(unaff_gp + -0x778)) {
        if ((!bVar1) || ((*(char *)(unaff_gp + -0x7a4) != '\x01' && (ex9(0xa2), uVar7 == 0))))
        goto LAB_ram_0000a314;
        goto LAB_ram_0000a2ec;
      }
    }
LAB_ram_0000a300:
    uVar7 = *(uint *)(unaff_gp + -0x66c);
    if (uVar7 == 0) {
      ex9(0x14e);
      goto LAB_ram_0000a314;
    }
    if (!bVar1) {
      ex9(0x14e);
      if (uVar7 == 0) {
        uVar7 = 1;
        *(undefined1 *)(unaff_gp + -0x77a) = 1;
      }
      goto LAB_ram_0000a314;
    }
  }
  else {
    if (!bVar1) goto LAB_ram_0000a314;
LAB_ram_0000a2ec:
    if ((*(uint *)(unaff_gp + -0x66c) == 0) || (*(char *)(param_1 + 0x92) != '\0')) {
      uVar7 = FUN_ram_0000a0d6(param_1);
      goto LAB_ram_0000a314;
    }
  }
  uVar7 = FUN_ram_0000a08e();
LAB_ram_0000a314:
  ex9(0x14e);
  if ((uVar7 != 0) && (bVar1)) {
    ex9(0x20);
    if ((uVar7 & 1) == 0) {
      FUN_ram_000097be();
    }
    bVar4 = *(char *)(unaff_gp + -0x7b5) + 1;
    *(byte *)(unaff_gp + -0x7b5) = bVar4;
    if (*(byte *)(unaff_gp + -0x7a1) < bVar4) {
      *(undefined1 *)(unaff_gp + -0x7b5) = 1;
    }
    uVar7 = *(byte *)(unaff_gp + -0x7b5) - 1;
    ex9(0x7c);
    puVar10 = (ushort *)((uVar7 | 4) + (*(byte *)(unaff_gp + -0x798) >> 1) * uVar7 * 2);
    if (*(char *)(unaff_gp + -0x7c2) == '\0') {
      FUN_ram_00009852(0x4030201);
      uVar7 = 10;
    }
    else {
      ex9(0x109);
      ex9(0x100);
      FUN_ram_00009852((uint)*(byte *)(unaff_gp + -0x7b5) * 0x10000 + 0xa33a);
      ex9(0x109);
      uVar7 = (uint)*(byte *)(unaff_gp + -0x7b5) * 0x101 - 0x5cc6 & 0xffff;
    }
    for (uVar8 = 0; uVar8 < *(byte *)(unaff_gp + -0x798) >> 1; uVar8 = uVar8 + 1) {
      uVar7 = uVar7 + puVar10[uVar8] & 0xffff;
    }
    for (uVar8 = 0; uVar9 = (int)(*(byte *)(unaff_gp + -0x798) + 2) >> 2, uVar8 < uVar9;
        uVar8 = uVar8 + 1) {
      uVar3 = *puVar10;
      if (uVar8 == uVar9 - 1) {
        puVar10 = puVar10 + 1;
        iVar6 = (uint)uVar3 + uVar7 * -0x10000;
      }
      else {
        puVar2 = puVar10 + 1;
        puVar10 = puVar10 + 2;
        iVar6 = CONCAT22(*puVar2,uVar3);
      }
      FUN_ram_00009852(iVar6);
    }
  }
  return;
}



/* =================================================
 * FUN_ram_0000a3e8 @ 0x0000a3e8
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a468) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000a3e8(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  int extraout_a2;
  uint uVar6;
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x79a) = 0;
  ex9(0x13e);
  FUN_ram_000096b0(0x20,0x20,0x12);
  ex9(0x111);
  cVar5 = (char)(extraout_a2 * 5);
  if ((extraout_a2 * 5 & 3U) == 0) {
    bVar4 = cVar5 + 4;
  }
  else {
    bVar4 = cVar5 + 8;
  }
  bVar4 = 0x7a - (bVar4 & 0xfc);
  *(byte *)(unaff_gp + -0x798) = bVar4;
  uVar6 = (uint)(bVar4 >> 1);
  cVar5 = (char)(0x272 / uVar6);
  if (0x272U % uVar6 != 0) {
    cVar5 = cVar5 + '\x01';
  }
  *(char *)(unaff_gp + -0x7a1) = cVar5;
  *(undefined1 *)(unaff_gp + -0x797) = 0xb;
  *(undefined1 *)(unaff_gp + -0x7bf) = 0;
  *(undefined1 *)(unaff_gp + -0x77a) = 0;
  *(undefined1 *)(unaff_gp + -0x788) = 0x12;
  *(undefined1 *)(unaff_gp + -0x7c1) = 0x20;
  *(undefined2 *)(unaff_gp + -0x706) = 0;
  if (param_1 == 0) {
    ex9(0);
    ex9(0x20);
    ex9(0);
    iRam00000fc4 = param_1;
    uVar6 = FUN_ram_0000a990(0xf44,0,0x3c);
    if (param_2 == 0) {
      ex9(0);
      uVar6 = FUN_ram_0000a990(uVar6 | 0x3b0,0,0x3c);
    }
    ex9(0);
    FUN_ram_0000a990(uVar6 | 0xf80,0,0x40);
  }
  uVar1 = _DAT_ram_90008000;
  *(ushort *)(unaff_gp + -0x712) = _DAT_ram_90008000;
  *(ushort *)(unaff_gp + -0x710) = uVar1 >> 1;
  *(undefined2 *)(unaff_gp + -0x738) = _DAT_ram_90008004;
  FUN_ram_0000157c();
  ex9(0x152);
  *(undefined1 *)(unaff_gp + -0x7d5) = 0;
  *(undefined1 *)(unaff_gp + -0x7a8) = 0;
  *(undefined1 *)(unaff_gp + -0x781) = 0;
  iVar2 = FUN_ram_00006c80(param_1,param_2);
  ex9(0x1f);
  ex9(0x2b);
  if ((iVar2 == 0) || (iVar2 = FUN_ram_000076aa(), iVar2 == 0)) {
    uVar3 = FUN_ram_0000920e();
  }
  else {
    uVar3 = 1;
  }
  FUN_ram_000071d8(0,param_2,uVar3);
  *(undefined1 *)(unaff_gp + -0x780) = 0;
  return;
}



/* =================================================
 * FUN_ram_0000a536 @ 0x0000a536
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a55a) */
/* WARNING: Removing unreachable block (ram,0x0000a560) */
/* WARNING: Removing unreachable block (ram,0x0000a566) */
/* WARNING: Removing unreachable block (ram,0x0000a56c) */
/* WARNING: Removing unreachable block (ram,0x0000a576) */

void FUN_ram_0000a536(uint param_1)

{
  int iVar1;
  int unaff_gp;
  
  while ((ex9(0x3f), param_1 == 0 && (*(char *)(unaff_gp + -0x780) == '\0'))) {
    ex9(0xd);
    param_1 = (uint)*(byte *)(unaff_gp + -0x781);
    if (param_1 == 0) {
      ex9(0x3f);
      do {
        iVar1 = FUN_ram_000080b0(*(undefined1 *)(unaff_gp + -0x79e));
      } while (iVar1 != 0);
      param_1 = 0;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_0000a59a @ 0x0000a59a
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0000a646) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000a59a(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x43);
  *(undefined4 *)(param_2 + 0xf4) = 0x4130000;
  *(undefined4 *)(param_2 + 0x2e4) = 0x407;
  Ram200f0018 = 0x20000000;
  Ram200f001c = unaff_gp + -0x8bc;
  ex9(0xa0);
  _DAT_ram_800b0048 = (undefined2)(unaff_gp + -0x8bc);
  _DAT_ram_800b005c = &DAT_ram_0000caac;
  DAT_ram_800b0008 = 1;
  DAT_ram_800b0044 = 0;
  *(undefined4 *)(param_2 + 0xf0) = 0;
  ex9(0);
  ex9(0xf);
  ex9(0x35);
  ex9(0x42);
  ex9(0x31);
  DAT_ram_00000f40 = 0;
  ex9(0);
  iVar1 = 0xa11a;
  if (uRam00000fc0 >> 0x10 == 0xa11a) {
    iVar1 = FUN_ram_00007f8e();
  }
  ex9(0x13);
  if (*(short *)(param_2 + 0xe4) == 1) {
    ex9(0x156);
  }
  ex9(0x13);
  *(undefined4 *)(iVar1 + 0xc0) = 0x20000;
  FUN_ram_0000990a();
  ex9(0);
  ex9(0xf);
  ex9(2);
  ex9(0x42);
  ex9(0xa8);
  ex9(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_0000a916 @ 0x0000a916
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000a916(void)

{
  int unaff_gp;
  
  _misc_ctl = 0;
  _ivb = unaff_gp + -0xba98;
  _dlmb = &UNK_ram_50000001;
  psw = psw & 0xfffffff9;
  ex9(0x2e);
  return;
}



/* =================================================
 * FUN_ram_0000a93e @ 0x0000a93e
 * ================================================= */

void FUN_ram_0000a93e(void)

{
  FUN_ram_0000a916();
  return;
}



/* =================================================
 * FUN_ram_0000a954 @ 0x0000a954
 * ================================================= */

void FUN_ram_0000a954(void)

{
  FUN_ram_00008844();
  return;
}



/* =================================================
 * FUN_ram_0000a95c @ 0x0000a95c
 * ================================================= */

void FUN_ram_0000a95c(void)

{
  FUN_ram_00008e78();
  return;
}



/* =================================================
 * FUN_ram_0000a96a @ 0x0000a96a
 * ================================================= */

void FUN_ram_0000a96a(void)

{
  FUN_ram_00008906();
  return;
}



/* =================================================
 * FUN_ram_0000a978 @ 0x0000a978
 * ================================================= */

void FUN_ram_0000a978(void)

{
  FUN_ram_00009352();
  return;
}



/* =================================================
 * FUN_ram_0000a980 @ 0x0000a980
 * ================================================= */

void FUN_ram_0000a980(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  
  puVar1 = param_1 + param_3;
  do {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return;
}



/* =================================================
 * FUN_ram_0000a990 @ 0x0000a990
 * ================================================= */

void FUN_ram_0000a990(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_3 & 3;
  puVar2 = param_1;
  if (uVar1 != 0) {
    do {
      *(char *)puVar2 = (char)param_2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    } while (puVar2 != (undefined4 *)((int)param_1 + uVar1));
    param_1 = (undefined4 *)((int)((int)param_1 + uVar1) - uVar1);
  }
  if (param_3 - uVar1 != 0) {
    do {
      *puVar2 = param_2;
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)((int)param_1 + (param_3 - uVar1) + uVar1));
  }
  return;
}



/* =================================================
 * FUN_ram_0000a9b2 @ 0x0000a9b2
 * ================================================= */

void FUN_ram_0000a9b2(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar2 = param_1 & 3;
  iVar3 = 0;
  puVar5 = param_3;
  if (uVar2 != 0) {
    do {
      uVar1 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      *(undefined1 *)param_2 = uVar1;
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while (puVar5 != (undefined4 *)(uVar2 + (int)param_3));
    iVar3 = (int)(uVar2 + (int)param_3) - (int)param_3;
  }
  if (param_1 - uVar2 != 0) {
    do {
      uVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      *param_2 = uVar4;
      param_2 = param_2 + 1;
    } while (puVar5 != (undefined4 *)((int)param_3 + (param_1 - uVar2) + iVar3));
  }
  return;
}



/* =================================================
 * FUN_ram_0000a9e0 @ 0x0000a9e0
 * ================================================= */

uint FUN_ram_0000a9e0(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar4 = param_1 << 1;
  uVar5 = param_2 << 1;
  uVar2 = param_1;
  if (uVar4 < uVar5) {
    uVar4 = param_2 << 1;
    uVar5 = param_1 << 1;
    uVar2 = param_2;
    param_2 = param_1;
  }
  uVar3 = (param_2 ^ uVar2) & 0x80000000;
  uVar6 = uVar4 >> 0x18;
  uVar10 = uVar5 >> 0x18;
  uVar9 = uVar4 << 7;
  uVar11 = uVar5 << 7;
  if (uVar6 == 0xff) {
    if (uVar9 == 0x80000000) {
      if (uVar10 != 0xff) {
        return uVar2;
      }
      if (uVar3 == 0) {
        return uVar2;
      }
    }
    return 0xffc00000;
  }
  if (uVar4 == 0) {
    if (uVar3 == 0) {
      return uVar2;
    }
    return 0;
  }
  if (uVar5 == 0) {
    return uVar2;
  }
  uVar7 = uVar6 - uVar10;
  if (1 < uVar6) {
    if (0x1f < (int)uVar7) {
      return uVar2;
    }
    uVar9 = uVar9 | 0x80000000;
    uVar8 = uVar7 - 1;
    if (uVar10 == 0) {
      uVar10 = uVar11;
    }
    else {
      uVar8 = uVar7;
      uVar10 = uVar11 | 0x80000000;
    }
    uVar11 = uVar10 >> (uVar8 & 0x1f);
    if (uVar11 << (uVar8 & 0x1f) != uVar10) {
      uVar11 = uVar11 | 2;
    }
  }
  if (uVar3 == 0) {
    uVar9 = uVar9 + uVar11;
    if (uVar9 < uVar11) {
      if (uVar6 == 0xfe) {
        uVar9 = 0x7f800000;
        goto LAB_ram_0000aab4;
      }
      if ((uVar9 & 1) != 0) {
        uVar9 = uVar9 | 2;
      }
      uVar9 = uVar9 >> 1;
      uVar6 = uVar6 + 1;
    }
    else if (uVar6 == 0) goto LAB_ram_0000aa68;
  }
  else {
    if (uVar4 == uVar5) {
      return 0;
    }
    if (uVar9 < uVar11) {
      uVar11 = uVar11 >> 1;
      uVar6 = uVar6 - 1;
    }
    uVar9 = uVar9 - uVar11;
    if (uVar6 < 2) {
LAB_ram_0000aa68:
      uVar9 = uVar9 >> 8;
      goto LAB_ram_0000aab4;
    }
    uVar4 = 0;
    for (uVar5 = uVar9; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
      uVar4 = uVar4 + 1;
    }
    bVar1 = uVar6 <= uVar4;
    uVar4 = uVar4 * ((int)uVar4 < (int)uVar6) | uVar6 * ((int)uVar6 <= (int)uVar4);
    uVar6 = uVar6 - uVar4;
    uVar9 = uVar9 << (uVar4 - bVar1 & 0x1f);
  }
  uVar9 = uVar9 + 0x80;
  uVar9 = (uVar9 - (uVar9 >> 8 & 1) & 0x7fffffff) >> 8 | (uVar6 + (uVar9 < 0x80)) * 0x800000;
LAB_ram_0000aab4:
  return uVar2 & 0x80000000 | uVar9;
}



/* =================================================
 * FUN_ram_0000ab1c @ 0x0000ab1c
 * ================================================= */

void FUN_ram_0000ab1c(void)

{
  FUN_ram_0000ab78();
  return;
}



/* =================================================
 * FUN_ram_0000ab20 @ 0x0000ab20
 * ================================================= */

undefined8 FUN_ram_0000ab20(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_3 >> 0x10;
  uVar1 = param_2 / uVar5;
  uVar3 = param_2 % uVar5 << 0x10 | param_1 >> 0x10;
  uVar2 = uVar1 * (param_3 & 0xffff);
  uVar4 = uVar1;
  if (uVar3 < uVar2) {
    uVar4 = uVar1 - 1;
    uVar3 = uVar3 + param_3;
    if ((param_3 <= uVar3) && (uVar3 < uVar2)) {
      uVar4 = uVar1 - 2;
      uVar3 = uVar3 + param_3;
    }
  }
  uVar1 = (uVar3 - uVar2) / uVar5;
  uVar3 = (uVar3 - uVar2) % uVar5 << 0x10 | param_1 & 0xffff;
  uVar5 = (param_3 & 0xffff) * uVar1;
  uVar2 = uVar1;
  if (uVar3 < uVar5) {
    uVar3 = uVar3 + param_3;
    uVar2 = uVar1 - 1;
    if ((param_3 <= uVar3) && (uVar3 < uVar5)) {
      uVar3 = uVar3 + param_3;
      uVar2 = uVar1 - 2;
    }
  }
  return CONCAT44(uVar2 | uVar4 << 0x10,uVar3 - uVar5);
}



/* =================================================
 * FUN_ram_0000ab78 @ 0x0000ab78
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000ac62) */

undefined8 FUN_ram_0000ab78(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_t0;
  uint extraout_t0_00;
  int iVar4;
  uint extraout_t2;
  uint extraout_t2_00;
  int extraout_t3;
  uint extraout_t5;
  uint extraout_t5_00;
  uint extraout_t5_01;
  undefined4 uVar5;
  undefined4 extraout_t7;
  undefined8 uVar6;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      uVar3 = 0;
      for (uVar2 = param_3; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
        uVar3 = uVar3 + 1;
      }
      if (uVar3 != 0) {
        param_3 = param_3 << (uVar3 & 0x1f);
        param_2 = param_2 << (uVar3 & 0x1f) | param_1 >> (0x20 - uVar3 & 0x1f);
        param_1 = param_1 << (uVar3 & 0x1f);
      }
      uVar6 = FUN_ram_0000ab20(param_1,param_2,param_3);
      uVar5 = 0;
      uVar3 = extraout_t5;
    }
    else {
      if (param_3 == 0) {
        param_2 = 0;
        param_1 = 0 % 0;
        goto LAB_ram_0000ac0c;
      }
      uVar3 = 0;
      for (uVar2 = param_3; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
        uVar3 = uVar3 + 1;
      }
      if (uVar3 == 0) {
        iVar4 = param_2 - param_3;
      }
      else {
        iVar4 = FUN_ram_0000ab20(param_2 << (uVar3 & 0x1f) | param_1 >> (0x20 - uVar3 & 0x1f),
                                 param_2 >> (0x20 - uVar3 & 0x1f),param_3 << (uVar3 & 0x1f));
        param_1 = extraout_t0;
        param_3 = extraout_t2;
      }
      uVar6 = FUN_ram_0000ab20(param_1,iVar4,param_3);
      uVar3 = extraout_t5_00;
      uVar5 = extraout_t7;
    }
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    if (param_5 == (uint *)0x0) goto LAB_ram_0000aca8;
    param_2 = 0;
    param_1 = (uint)uVar6 >> (uVar3 & 0x1f);
  }
  else {
    if (param_2 < param_4) {
LAB_ram_0000ac0c:
      uVar5 = 0;
      uVar2 = 0;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_2;
      }
      goto LAB_ram_0000aca8;
    }
    uVar3 = 0;
    for (uVar2 = param_4; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
      uVar3 = uVar3 + 1;
    }
    if (uVar3 == 0) {
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        uVar2 = 1;
        param_2 = (param_2 - param_4) - (uint)(param_1 < param_1 - param_3);
        param_1 = param_1 - param_3;
      }
      else {
        uVar2 = 0;
      }
      uVar5 = 0;
      if (param_5 == (uint *)0x0) goto LAB_ram_0000aca8;
    }
    else {
      uVar2 = 0x20 - uVar3;
      uVar6 = FUN_ram_0000ab20(param_2 << (uVar3 & 0x1f) | param_1 >> (uVar2 & 0x1f),
                               param_2 >> (uVar2 & 0x1f),
                               param_4 << (uVar3 & 0x1f) | param_3 >> (uVar2 & 0x1f));
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar1 = (ulonglong)uVar2 * (ulonglong)extraout_t2_00;
      if (CONCAT44((int)uVar6,extraout_t0_00) < uVar1) {
        uVar2 = uVar2 - 1;
        uVar3 = (uint)uVar1 - extraout_t2_00;
        uVar1 = CONCAT44(((int)(uVar1 >> 0x20) - extraout_t3) - (uint)((uint)uVar1 < uVar3),uVar3);
      }
      uVar5 = 0;
      if (param_5 == (uint *)0x0) goto LAB_ram_0000aca8;
      uVar3 = extraout_t0_00 - (int)uVar1;
      param_2 = ((int)uVar6 - (int)(uVar1 >> 0x20)) - (uint)(extraout_t0_00 < uVar3);
      param_1 = uVar3 >> (extraout_t5_01 & 0x1f) | param_2 << (0x20 - extraout_t5_01 & 0x1f);
      param_2 = param_2 >> (extraout_t5_01 & 0x1f);
    }
  }
  *param_5 = param_1;
  param_5[1] = param_2;
LAB_ram_0000aca8:
  return CONCAT44(uVar5,uVar2);
}



/* =================================================
 * FUN_ram_0000acd0 @ 0x0000acd0
 * ================================================= */

uint FUN_ram_0000acd0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = (param_2 ^ param_1) & 0x80000000;
  uVar5 = (param_1 & 0x7fffffff) >> 0x17;
  uVar7 = (param_2 & 0x7fffffff) >> 0x17;
  if (uVar5 == 0) {
    param_1 = param_1 * 0x200;
    if (param_1 == 0) {
      if (param_2 << 1 == 0) {
        return 0xffc00000;
      }
      if (param_2 << 1 < 0xff000001) {
        return uVar8;
      }
      return 0xffc00000;
    }
    uVar2 = 0;
    for (uVar5 = param_1; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
      uVar2 = uVar2 + 1;
    }
    uVar5 = -uVar2;
    param_1 = param_1 << (uVar2 & 0x1f);
LAB_ram_0000acf6:
    if (uVar7 == 0) {
      param_2 = param_2 * 0x200;
      if (param_2 == 0) goto LAB_ram_0000ada2;
      uVar2 = 0;
      for (uVar7 = param_2; (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
        uVar2 = uVar2 + 1;
      }
      uVar7 = -uVar2;
      param_2 = param_2 << (uVar2 & 0x1f);
    }
    else {
      if (uVar7 == 0xff) {
        if (param_2 * 0x100 == 0x80000000) {
          return uVar8;
        }
        return 0xffc00000;
      }
      param_2 = param_2 * 0x100 | 0x80000000;
    }
    if (param_2 <= param_1) {
      param_1 = param_1 >> 1;
      uVar5 = uVar5 + 1;
    }
    uVar4 = param_2 >> 0xe;
    uVar2 = param_1 / uVar4;
    uVar3 = (param_2 & 0x3fff) * uVar2;
    uVar1 = (param_1 % uVar4) * 0x4000;
    if (uVar1 < uVar3) {
      uVar2 = uVar2 - 1;
      uVar1 = uVar1 + param_2;
    }
    uVar1 = uVar1 - uVar3;
    uVar3 = uVar1 / uVar4;
    uVar9 = (param_2 & 0x3fff) * uVar3;
    uVar1 = (uVar1 % uVar4) * 0x4000;
    if (uVar1 < uVar9) {
      uVar3 = uVar3 - 1;
      uVar1 = uVar1 + param_2;
    }
    uVar2 = (uVar3 + uVar2 * 0x4000) * 0x10;
    if (uVar1 != uVar9) {
      uVar2 = uVar2 | 1;
    }
    uVar5 = uVar5 + (0x7e - uVar7);
    if ((int)uVar5 < 1) {
      uVar5 = 1 - uVar5;
      if (0x1f < uVar5) {
        return uVar8;
      }
      iVar6 = uVar2 << (0x20 - uVar5 & 0x1f);
      uVar2 = uVar2 >> (uVar5 & 0x1f);
      if (iVar6 != 0) {
        uVar2 = uVar2 | 2;
      }
      uVar5 = (uint)((int)(uVar2 + 0x80) < 0);
    }
    else if (0xfe < uVar5) goto LAB_ram_0000ada2;
    uVar2 = uVar2 + 0x80;
    uVar8 = (uVar5 + (uVar2 < 0x80)) * 0x800000 | (uVar2 - (uVar2 >> 8 & 1) & 0x7fffffff) >> 8 |
            uVar8;
  }
  else {
    if (uVar5 != 0xff) {
      param_1 = param_1 * 0x100 | 0x80000000;
      goto LAB_ram_0000acf6;
    }
    if (param_1 * 0x100 != 0x80000000) {
      return 0xffc00000;
    }
    if (uVar7 == 0xff) {
      return 0xffc00000;
    }
LAB_ram_0000ada2:
    uVar8 = uVar8 | 0x7f800000;
  }
  return uVar8;
}



/* =================================================
 * FUN_ram_0000adf0 @ 0x0000adf0
 * ================================================= */

uint FUN_ram_0000adf0(uint param_1)

{
  int iVar1;
  
  if (((int)param_1 < 0) || (iVar1 = (param_1 >> 0x17) - 0x7f, iVar1 < 0)) {
    return 0;
  }
  if (iVar1 < 0x20) {
    return (param_1 << 8 | 0x80000000) >> (0x1fU - iVar1 & 0x1f);
  }
  return 0xffffffff;
}



/* =================================================
 * FUN_ram_0000ae20 @ 0x0000ae20
 * ================================================= */

uint FUN_ram_0000ae20(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = 0;
    for (uVar1 = param_1; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
      uVar2 = uVar2 + 1;
    }
    uVar1 = (param_1 << (uVar2 & 0x1f)) + 0x80;
    uVar2 = (uVar1 - (uVar1 >> 8 & 1) & 0x7fffffff) >> 8 |
            ((0x9e - uVar2) + (uint)(uVar1 < 0x80)) * 0x800000;
  }
  return uVar2;
}



/* =================================================
 * FUN_ram_0000ae50 @ 0x0000ae50
 * ================================================= */

void FUN_ram_0000ae50(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  
  if (3 < param_3) {
    if (((uint)param_1 & 3) != 0) {
      iVar1 = 4 - ((uint)param_1 & 3);
      param_3 = param_3 - iVar1;
      puVar2 = (uint *)(iVar1 + (int)param_1);
      do {
        *(char *)param_1 = (char)param_2;
        param_1 = (uint *)((int)param_1 + 1);
      } while (param_1 != puVar2);
    }
    param_2 = param_2 & 0xff | (param_2 & 0xff) << 8;
    param_2 = param_2 | param_2 << 0x10;
    if (param_3 >> 5 != 0) {
      puVar2 = param_1 + (param_3 >> 5) * 8;
      param_3 = param_3 & 0x1f;
      do {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1[2] = param_2;
        param_1[3] = param_2;
        param_1[4] = param_2;
        param_1[5] = param_2;
        param_1[6] = param_2;
        param_1[7] = param_2;
        param_1 = param_1 + 8;
      } while (param_1 != puVar2);
    }
    if (param_3 >> 2 != 0) {
      puVar2 = param_1 + (param_3 >> 2);
      param_3 = param_3 & 3;
      do {
        *param_1 = param_2;
        param_1 = param_1 + 1;
      } while (param_1 != puVar2);
    }
  }
  if (param_3 != 0) {
    puVar2 = (uint *)((int)param_1 + param_3);
    do {
      *(char *)param_1 = (char)param_2;
      param_1 = (uint *)((int)param_1 + 1);
    } while (param_1 != puVar2);
  }
  return;
}



/* =================================================
 * FUN_ram_0000aec4 @ 0x0000aec4
 * ================================================= */

uint FUN_ram_0000aec4(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 & 0x7fffffff) != 0) {
    uVar2 = (param_1 & 0x7fffffff) >> 0x17;
    uVar5 = param_1 << 8;
    uVar4 = param_1 & 0x80000000;
    if (uVar2 == 0xff) {
      if (uVar5 == 0x80000000) {
LAB_ram_0000af38:
        return uVar4 | 0x7f800000;
      }
      param_1 = 0xffc00000;
    }
    else if (param_2 != 0) {
      if (uVar2 == 0) {
        uVar1 = 0;
        for (uVar2 = uVar5; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
          uVar1 = uVar1 + 1;
        }
        uVar2 = 1 - uVar1;
        uVar5 = uVar5 << (uVar1 & 0x1f);
      }
      else {
        uVar5 = uVar5 | 0x80000000;
      }
      uVar2 = param_2 + uVar2;
      if ((int)uVar2 < 1) {
        uVar1 = -uVar2;
        if (0x16 < (int)uVar1) {
          return uVar4;
        }
        if ((uVar1 != 0) &&
           (iVar3 = uVar5 << (uVar2 & 0x1f), uVar5 = uVar5 >> (uVar1 & 0x1f), iVar3 != 0)) {
          uVar5 = uVar5 | 2;
        }
        uVar5 = uVar5 + 0x100;
        uVar2 = (uint)(uVar5 < 0x101);
        iVar3 = uVar5 - (uVar5 >> 9 & 1);
      }
      else {
        if (0xfe < (int)uVar2) goto LAB_ram_0000af38;
        iVar3 = uVar5 << 1;
      }
      return uVar4 | iVar3 << 9 | uVar2 << 0x17;
    }
  }
  return param_1;
}



