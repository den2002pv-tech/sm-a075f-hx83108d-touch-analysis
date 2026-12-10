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
  
  ex9(0x14);
  FUN_ram_0000a714(&UNK_ram_50006500,0);
  ex9(0x14);
  FUN_ram_0000a714(&UNK_ram_50002510,0);
  ex9(0x14);
  uVar1 = FUN_ram_0000a714(unaff_gp + 0x3a8,0);
  ex9(5);
  ex9(0x73);
  ex9(0x14);
  FUN_ram_0000a714(uVar1,0);
  *(undefined4 *)(unaff_gp + -0x658) = 0;
  uVar2 = *(uint *)(unaff_gp + -0x660);
  if (((uVar2 == 6) || (uVar2 == 1)) || (uVar2 == 8)) {
    ex9(0x3b);
    ex9(0x4f);
    ex9(99);
    FUN_ram_0000a736(uVar2,extraout_a1 | 0xf68,extraout_a2 | 0x88);
  }
  uVar2 = *(uint *)(unaff_gp + -0x660);
  if ((uVar2 == 6) || (uVar2 == 8)) {
    ex9(0x26);
    FUN_ram_0000a714(uVar2 | 0xff8,0,0x90);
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
  
  ex9(0xcb);
  bVar1 = *(byte *)(unaff_gp + -0x19a);
  if (param_2 == 1) {
    bVar1 = *(byte *)(unaff_gp + -0x19b);
  }
  iVar15 = *(int *)(unaff_gp + -0x660);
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
  if (*(uint *)(unaff_gp + -0x658) <
      (uint)*(byte *)(unaff_gp + -0x7aa) + (uint)*(byte *)(unaff_gp + -0x7c1)) {
    *(undefined1 *)(unaff_gp + -0x5b8) = 0;
    if (*(int *)(unaff_gp + -0x658) == 0) {
      ex9(5);
      ex9(0x73);
      ex9(0x14);
      FUN_ram_0000a714();
      param_4 = extraout_a3;
    }
    bVar6 = false;
    if (*(uint *)(unaff_gp + -0x658) < (uint)*(byte *)(unaff_gp + -0x7c1)) {
      uVar8 = *(uint *)(unaff_gp + -0x64c);
      iVar15 = FUN_ram_00006b38(*(undefined1 *)(unaff_gp + -0x1c5));
      iVar9 = FUN_ram_00006b2e(*(undefined1 *)(unaff_gp + -0x1fb));
      iVar17 = 0;
      ex9(0x3b);
      unaff_s1 = (uint)*(byte *)(unaff_gp + -0x19d) * (iVar9 + iVar15) & 0xffff;
      psVar18 = (short *)&DAT_ram_50001c10;
      bVar6 = false;
      do {
        sVar7 = *(short *)(&UNK_ram_50002e10 + iVar17) - *(short *)(uVar8 + iVar17);
        iVar10 = (int)sVar7;
        param_4 = uVar8;
        if (iVar10 < 1) {
          if (((iVar10 == 0) || (iVar10 = -iVar10, (int)unaff_s1 <= iVar10)) ||
             (iVar10 = FUN_ram_0000126c(), param_4 = extraout_a3_00, iVar10 != 0))
          goto LAB_ram_00000868;
LAB_ram_0000086c:
          *psVar18 = sVar7 + *psVar18;
        }
        else {
          if (iVar10 < (int)unaff_s1) goto LAB_ram_0000086c;
LAB_ram_00000868:
          ex9(0x75);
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
    *(int *)(unaff_gp + -0x658) = *(int *)(unaff_gp + -0x658) + 1;
    if (bVar6) {
      iVar15 = 0;
      iVar9 = *(int *)(unaff_gp + -0x64c);
      ex9(0x20);
      unaff_s1 = 0;
      do {
        psVar18 = (short *)(iVar9 + iVar15 * 2);
        ex9(0x59);
        *psVar18 = (short)*(undefined4 *)(unaff_gp + -0x658) + *psVar18;
        *(undefined2 *)((param_4 | 0xc10) + iVar15 * 2) = 0;
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar16 * 0x48);
      *(undefined4 *)(unaff_gp + -0x658) = 0;
    }
  }
  bVar2 = *(byte *)(unaff_gp + -0x7c1);
  uVar8 = (uint)*(byte *)(unaff_gp + -0x7aa) + (uint)bVar2;
  if (uVar8 <= *(uint *)(unaff_gp + -0x658)) {
    iVar15 = *(byte *)(unaff_gp + -0x5b8) + 1;
    iVar9 = 0;
    *(char *)(unaff_gp + -0x5b8) = (char)iVar15;
    *(undefined4 *)(unaff_gp + -0x658) = 0;
    iVar17 = *(int *)(unaff_gp + -0x64c);
    uVar14 = (uint)*(byte *)(unaff_gp + -0x7a4);
    ex9(0x83);
    bVar3 = *(byte *)(unaff_gp + -0x790);
    uVar19 = (uint)bVar3 + iVar15;
    ex9(0x3b);
    bVar6 = false;
    ex9(0x121);
    ex9(0x141);
    ex9(0x11a);
    do {
      puVar12 = (ushort *)(iVar17 + iVar9);
      uVar11 = (int)*(short *)((unaff_s1 | 0xc10) + iVar9) / (int)(uint)bVar2 + (uint)*puVar12;
      uVar8 = uVar11 & 0xffff;
      *puVar12 = (ushort)uVar11;
      ex9(0x75);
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
          if ((*(byte *)(unaff_gp + -0x79b) == uVar8) && (ex9(0xc4), (int)uVar8 < (int)uVar19)) {
            uVar8 = (uint)*(byte *)(unaff_gp + -0x19c);
            uVar14 = (uVar19 & 0xff) + bVar3 * uVar8 & 0xff;
          }
          else {
            ex9(0xc4);
            if ((int)uVar19 < (int)uVar8) {
              bVar6 = true;
            }
          }
        }
      }
      iVar9 = iVar9 + 2;
    } while (iVar9 != iVar16 * iVar15);
    *(char *)(unaff_gp + -0x7a4) = (char)uVar14;
    if (!bVar6) {
      ex9(0x83);
      uVar8 = uVar8 + *(byte *)(unaff_gp + -0x790);
      if ((int)uVar8 < (int)(uint)*(byte *)(unaff_gp + -0x79b)) {
        uVar8 = uVar8 + (uint)*(byte *)(unaff_gp + -0x790) * (uint)*(byte *)(unaff_gp + -0x19c) &
                0xff;
        ex9(0x10e);
      }
    }
    if ((*(int *)(unaff_gp + -0x660) == 0) && (*(byte *)(unaff_gp + -0x134) != 0)) {
      uVar8 = (uint)*(byte *)(unaff_gp + -0x7d2);
      if (uVar8 < *(byte *)(unaff_gp + -0x134)) {
        if (((*(char *)(unaff_gp + -0x201) < '\0') &&
            (*(uint *)(unaff_gp + -0x5c0) <= (uint)*(ushort *)(unaff_gp + -0x6c6))) &&
           (ex9(0xfb), *(uint *)(unaff_gp + -0x5c4) <= (uint)*(ushort *)(unaff_gp + -0x6c6))) {
          uVar8 = uVar8 + 1;
          *(char *)(unaff_gp + -0x7d2) = (char)uVar8;
        }
      }
      else {
        uVar8 = 1;
        *(undefined4 *)(unaff_gp + -0x678) = 1;
        *(undefined1 *)(unaff_gp + -0x7d2) = 0;
      }
    }
  }
  return uVar8;
}



/* =================================================
 * FUN_ram_000009f8 @ 0x000009f8
 * ================================================= */

void FUN_ram_000009f8(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int unaff_gp;
  
  bVar1 = *(byte *)(unaff_gp + -0x19a);
  ex9(0x19);
  if (param_1 == 1) {
    bVar1 = *(byte *)(unaff_gp + -0x19b);
  }
  uVar4 = (uint)bVar1;
  ex9(0xc4);
  bVar1 = *(byte *)(unaff_gp + -0x76c);
  if (param_1 < bVar1) {
    ex9(0x103);
    if ((param_1 == 1) && (param_1 = bVar1 - 1, *(byte *)(unaff_gp + -0x79b) == param_1)) {
      iVar6 = 0;
      do {
        puVar5 = (ushort *)(*(int *)(unaff_gp + -0x64c) + iVar6);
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
          *(undefined1 *)(unaff_gp + -0x7bf) = 0;
          break;
        }
        iVar6 = iVar6 + 2;
      } while (iVar6 != 0x480);
      ex9(0x103);
      if (param_1 == 1) {
        *(byte *)(unaff_gp + -0x7a4) = bVar1;
        return;
      }
    }
    ex9(0x103);
    if ((param_1 == 0) && (ex9(0x8e), uVar4 < 9)) {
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
      FUN_ram_0000a736(uVar4,*(int *)(unaff_gp + -0x64c),&UNK_ram_50002e10);
    }
  }
  else {
    FUN_ram_000007a6();
  }
  return;
}



/* =================================================
 * FUN_ram_00000afe @ 0x00000afe
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00000b68) */
/* WARNING: Removing unreachable block (ram,0x00000b70) */
/* WARNING: Removing unreachable block (ram,0x00000b8a) */
/* WARNING: Removing unreachable block (ram,0x00000b84) */
/* WARNING: Removing unreachable block (ram,0x00000b8e) */

char FUN_ram_00000afe(void)

{
  char cVar1;
  int iVar2;
  int unaff_gp;
  
  if (*(byte *)(unaff_gp + -0x79b) < *(byte *)(unaff_gp + -0x7a4)) {
    ex9(0xcd);
    iVar2 = FUN_ram_00008f8e(0);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_00006b20();
    }
    else {
      iVar2 = FUN_ram_00006b20();
    }
    if (iVar2 == 1) {
      ex9(0xa1);
    }
    ex9(10);
    ex9(0xff);
    cVar1 = '\0';
  }
  else {
    ex9(0xcd);
    ex9(0x155);
    ex9(0xff);
    cVar1 = '\n';
  }
  ex9(10);
  *(char *)(unaff_gp + -0x7aa) = cVar1;
  ex9(0x75);
  if (cVar1 == '\0') {
    FUN_ram_000009f8();
    cVar1 = *(char *)(unaff_gp + -0x764) + '\x01';
    ex9(0x107);
  }
  else {
    FUN_ram_00000728(1);
    *(undefined1 *)(unaff_gp + -0x7bf) = 1;
    *(undefined1 *)(unaff_gp + -0x76c) = 2;
    ex9(0x10);
    ex9(0x107);
    cVar1 = *(char *)(unaff_gp + -0x7a6) + '\x01';
    *(char *)(unaff_gp + -0x7a6) = cVar1;
  }
  ex9(0xc4);
  ex9(0x10e);
  return cVar1 + '\x01';
}



/* =================================================
 * FUN_ram_00000bba @ 0x00000bba
 * ================================================= */

undefined4 FUN_ram_00000bba(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int unaff_s0;
  int iVar4;
  int unaff_gp;
  
  iVar4 = *(int *)(unaff_gp + -0x64c);
  iVar3 = 0;
  ex9(0x141);
  ex9(0x11a);
  ex9(0x14);
  do {
    puVar2 = (ushort *)(iVar4 + iVar3);
    puVar1 = (ushort *)(iVar3 + unaff_s0);
    iVar3 = iVar3 + 2;
    *puVar2 = (ushort)((int)((uint)*puVar1 + (uint)*puVar2 * 3) >> 2);
  } while (iVar3 != param_3);
  ex9(0x140);
  return 3;
}



/* =================================================
 * FUN_ram_00000be6 @ 0x00000be6
 * ================================================= */

void FUN_ram_00000be6(void)

{
  int iVar1;
  bool bVar2;
  int unaff_gp;
  
  iVar1 = *(int *)(unaff_gp + -0x660);
  if (((iVar1 == 8) || (iVar1 == 1)) || (iVar1 == 6)) {
    ex9(5);
    ex9(0x4c);
    *(bool *)(unaff_gp + -0x78d) = iVar1 == 0;
  }
  else {
    bVar2 = false;
    if (*(int *)(unaff_gp + -0x674) == 0) {
      if (*(char *)(unaff_gp + -0x76b) == '\0') {
        bVar2 = false;
        if (*(char *)(unaff_gp + -0x789) == '\0') {
          bVar2 = *(short *)(unaff_gp + -0x6d6) == 0;
        }
      }
      else {
        bVar2 = false;
      }
    }
    *(bool *)(unaff_gp + -0x78d) = bVar2;
    iVar1 = 0;
    *(undefined1 *)(unaff_gp + -0x789) = 0;
  }
  ex9(0x1b);
  ex9(0x3f);
  if (((iVar1 == 0) || (*(char *)(unaff_gp + -0x78d) == '\0')) || (*(int *)(unaff_gp + -0x678) == 2)
     ) {
    iVar1 = *(ushort *)(unaff_gp + -0x6e8) + 1;
    *(short *)(unaff_gp + -0x6e8) = (short)iVar1;
    *(undefined4 *)(unaff_gp + -0x658) = 0;
    ex9(5);
    ex9(0x73);
    ex9(0x14);
    FUN_ram_0000a714(iVar1,0);
    if (*(int *)(unaff_gp + -0x678) == 2) {
      FUN_ram_00000bba();
    }
    else {
      *(undefined1 *)(unaff_gp + -0x7d2) = 0;
    }
  }
  else {
    FUN_ram_000007a6();
    *(undefined1 *)(unaff_gp + -0x7c3) = 0;
    ex9(0x5a);
    *(undefined2 *)(unaff_gp + -0x6e8) = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_00000c7e @ 0x00000c7e
 * ================================================= */

void FUN_ram_00000c7e(void)

{
  ex9(0x75);
  return;
}



/* =================================================
 * FUN_ram_00000c82 @ 0x00000c82
 * ================================================= */

undefined1 FUN_ram_00000c82(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x5b8);
}



/* =================================================
 * FUN_ram_00000c88 @ 0x00000c88
 * ================================================= */

void FUN_ram_00000c88(void)

{
  bool bVar1;
  int iVar2;
  int unaff_gp;
  
  bVar1 = false;
  while (*(char *)(unaff_gp + -0x7bc) == '\0') {
    FUN_ram_0000a2ba();
    FUN_ram_00007cb6();
    FUN_ram_000097ec();
    *(undefined1 *)(unaff_gp + -0x776) = 0;
    FUN_ram_000079a8();
    FUN_ram_00000afe();
    iVar2 = FUN_ram_00008f8e();
    if (iVar2 == 0) {
      ex9(0x110);
      *(undefined2 *)(unaff_gp + -0x6f2) = 1;
    }
    else {
      ex9(0x9f);
      *(short *)(unaff_gp + -0x700) = (short)iVar2 + 1;
    }
    bVar1 = true;
  }
  if (!bVar1) {
    iVar2 = FUN_ram_00008f8e();
    if (iVar2 != 0) {
      ex9(0x9f);
      *(short *)(unaff_gp + -0x700) = (short)iVar2 + 1;
      return;
    }
    ex9(0x110);
    *(undefined2 *)(unaff_gp + -0x6f2) = 1;
  }
  return;
}



/* =================================================
 * FUN_ram_00000ce2 @ 0x00000ce2
 * ================================================= */

void FUN_ram_00000ce2(void)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x789) = 1;
  return;
}



/* =================================================
 * FUN_ram_00000cea @ 0x00000cea
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00000cea(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;
  
  ex9(2);
  ex9(0x80);
  if ((int)(uint)*(ushort *)(unaff_gp + -0x6e2) <= (int)(param_2 * (uint)*(byte *)(param_2 + 0x3f6))
     ) {
    return;
  }
  if (*(int *)(unaff_gp + -0x698) == 3) {
    ex9(2);
    *(short *)(unaff_gp + -0x6dc) = (short)((int)((uint)bRam00000400 * param_1) / 10);
    ex9(2);
    ex9(0xb8);
    ex9(0x67);
    ex9(2);
    bVar1 = DAT_ram_00000402;
  }
  else {
    ex9(2);
    bVar1 = *(byte *)(*(int *)(unaff_gp + -0x698) + 0x3fa);
    if (*(short *)(unaff_gp + -0x73e) == 1) {
      ex9(0x59);
      iVar4 = 10;
      ex9(0x69);
      ex9(0x95);
      goto LAB_ram_00000d6c;
    }
    ex9(0xb8);
    *(ushort *)(unaff_gp + -0x6dc) = (short)param_1 * (ushort)bVar1;
    ex9(2);
    ex9(0xb8);
    ex9(0x67);
    ex9(2);
    bVar1 = *(byte *)(bVar1 + 0x3fc);
  }
  iVar4 = (int)(param_1 * (uint)bVar1) / 10;
LAB_ram_00000d6c:
  ex9(10);
  ex9(0x49);
  ex9(0);
  uVar5 = (uint)*(byte *)(iVar4 + 0x401) * 10;
  if (*(ushort *)(unaff_gp + -0x6de) < uVar5) {
    ex9(0x49);
  }
  if (*(ushort *)(unaff_gp + -0x6e0) < uVar5) {
    ex9(0x67);
  }
  if (*(ushort *)(unaff_gp + -0x6dc) < uVar5) {
    ex9(0x69);
  }
  ex9(2);
  bVar1 = *(byte *)(*(byte *)(iVar4 + 0x401) + 0x402);
  uVar3 = (ushort)bVar1 * 10;
  bVar2 = uVar3 < *(ushort *)(unaff_gp + -0x6de);
  if (*(short *)(unaff_gp + -0x73e) == 1) {
    if (bVar2) {
      *(ushort *)(unaff_gp + -0x6de) = uVar3 + 0x32;
    }
    if (uVar3 < *(ushort *)(unaff_gp + -0x6e0)) {
      ex9(0x67);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar2) {
    ex9(0x49);
  }
  if (uVar3 < *(ushort *)(unaff_gp + -0x6e0)) {
    ex9(0x67);
  }
  if (uVar3 < *(ushort *)(unaff_gp + -0x6dc)) {
    *(ushort *)(unaff_gp + -0x6dc) = (ushort)bVar1 * 10;
  }
  return;
}



/* =================================================
 * FUN_ram_00000dfa @ 0x00000dfa
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00000dfa(int param_1)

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
  ex9(0x16);
  param_1 = param_1 * (uint)*(byte *)(param_1 + 0x3f6);
  sVar5 = *(short *)(unaff_gp + -0x73e);
  if ((int)(uint)*(ushort *)(unaff_gp + -0x6e2) <= param_1) {
    if (sVar5 == 1) {
      ex9(5);
      ex9(0x3c);
      ex9(10);
      ex9(0x2e);
      ex9(0xc1);
      ex9(0x49);
      ex9(0x95);
      ex9(0x69);
    }
    else {
      ex9(0xc1);
      ex9(0x69);
      ex9(0x95);
      ex9(0x49);
    }
    ex9(0x26);
    ex9(0xda);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar3 = *(byte *)(unaff_gp + -0x61c);
  ex9(0);
  bVar1 = *(byte *)(param_1 + 0x3f8);
  uVar6 = *(ushort *)(unaff_gp + -0x6dc);
  ex9(0);
  bVar2 = *(byte *)(param_1 + 0x3f9);
  uVar16 = bVar3 - 1;
  uVar7 = *(ushort *)(unaff_gp + -0x6e0);
  uVar8 = *(ushort *)(unaff_gp + -0x6de);
  sVar9 = *(short *)(unaff_gp + -0x704);
  ex9(5);
  ex9(0x3c);
  uVar17 = *(byte *)(unaff_gp + -0x61b) - 1;
  iVar13 = 1 - (uint)*(byte *)(unaff_gp + -0x61b);
  cVar4 = *(char *)(unaff_gp + -0x76b);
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
LAB_ram_00000ee2:
            *puVar10 = 0x15e;
          }
        }
        else if (*puVar10 < 0x15e) goto LAB_ram_00000ee2;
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
 * FUN_ram_00000fbe @ 0x00000fbe
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00000fbe(int param_1,uint param_2,ushort param_3,undefined4 param_4,ushort param_5,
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
  
  *(short *)(unaff_gp + -0x5a2) = (short)param_2;
  *(short *)(unaff_gp + -0x5a4) = (short)param_6;
  *(ushort *)(unaff_gp + -0x5b4) = param_3;
  local_1e = (undefined2)((uint)param_4 >> 0x10);
  *(undefined2 *)(unaff_gp + -0x5ae) = local_1e;
  *(ushort *)(unaff_gp + -0x5ac) = param_5;
  *(ushort *)(unaff_gp + -0x5a8) = param_7;
  sVar3 = *(short *)(unaff_gp + -0x73e);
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
  ex9(0x144);
  *(short *)(in_ta + 0xf68) = (short)uVar6;
  ex9(0x144);
  *(short *)(in_ta + 0xf6a) = (short)uVar5;
  ex9(0x35);
  bVar2 = *(byte *)(bVar1 + 0x3f6);
  if ((bVar1 < param_6) && (0x14 < param_7)) {
    ex9(0xa2);
    sVar4 = (ushort)*(byte *)(param_7 + 0x3f5) * 10 + (ushort)bVar2 * 100;
LAB_ram_00001040:
    *(short *)(unaff_gp + -0x6e4) = sVar4;
  }
  else if (*(short *)(unaff_gp + -0x6e4) != 0) {
    sVar4 = *(short *)(unaff_gp + -0x6e4) + -1;
    goto LAB_ram_00001040;
  }
  if ((uVar6 < param_2) && (uVar5 < param_6)) {
    ex9(2);
    if (sVar3 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    ex9(0x80);
    *(ushort *)(unaff_gp + -0x6e2) =
         (ushort)bVar2 * (short)param_2 + (ushort)*(byte *)(param_2 + 0x3f5) * 10 + 100;
    sVar3 = *(short *)(unaff_gp + -0x6e2);
LAB_ram_00001076:
    if (sVar3 == 0) {
      ex9(0x13f);
    }
  }
  else {
    if (param_2 < 0x29) {
      if (param_3 < 0x3c) {
LAB_ram_0000109c:
        if (param_3 < 0x32) goto LAB_ram_000010d0;
        goto LAB_ram_000010a2;
      }
      if (param_6 != 0) goto LAB_ram_000010a2;
LAB_ram_000010b4:
      if (sVar3 == 1) {
LAB_ram_000010b8:
        ex9(2);
        ex9(0xfc);
        sVar3 = (ushort)*(byte *)(param_2 + 0x3f5) * 10 +
                (ushort)bVar2 * (ushort)*(byte *)(param_2 + 0x3f5);
        ex9(0x13f);
        goto LAB_ram_00001076;
      }
    }
    else if (param_6 == 0) {
      if (0x13 < param_3) goto LAB_ram_000010b8;
    }
    else {
      if (param_3 < 0x3c) goto LAB_ram_0000109c;
LAB_ram_000010a2:
      if (0x31 < param_6) {
        ex9(0xd);
        param_2 = (uint)*(ushort *)(param_2 + 0xc08);
        if (599 < param_2) goto LAB_ram_000010b4;
      }
    }
LAB_ram_000010d0:
    ex9(0x8b);
    if (param_1 != 0) {
      param_1 = param_1 + -1;
      *(short *)(unaff_gp + -0x6e2) = (short)param_1;
    }
    ex9(0x16);
    if ((uint)*(ushort *)(unaff_gp + -0x6e2) != (uint)bVar2 * param_1) goto LAB_ram_000010ee;
    param_1 = 0;
  }
  *(short *)(unaff_gp + -0x5a6) = (short)param_1;
LAB_ram_000010ee:
  ex9(0xd8);
  return;
}



/* =================================================
 * FUN_ram_000010f2 @ 0x000010f2
 * ================================================= */

void FUN_ram_000010f2(void)

{
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + -0x6e2) = 0;
  *(undefined2 *)(unaff_gp + -0x6e4) = 0;
  *(undefined2 *)(unaff_gp + -0x5a2) = 0;
  *(undefined2 *)(unaff_gp + -0x5a4) = 0;
  *(undefined2 *)(unaff_gp + -0x5a6) = 0;
  *(undefined2 *)(unaff_gp + -0x5a8) = 0;
  ex9(0x69);
  ex9(0x95);
  ex9(0x49);
  ex9(0x26);
  ex9(0xda);
  FUN_ram_0000a704(0,0x50,0x240);
  *(undefined1 *)(unaff_gp + -0x61b) = 0xff;
  *(undefined1 *)(unaff_gp + -0x61c) = 0xff;
  return;
}



/* =================================================
 * FUN_ram_00001130 @ 0x00001130
 * ================================================= */

void FUN_ram_00001130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined2 param_7)

{
  FUN_ram_00000fbe(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* =================================================
 * FUN_ram_00001148 @ 0x00001148
 * ================================================= */

void FUN_ram_00001148(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int unaff_gp;
  
  uVar4 = (uint)*(ushort *)(unaff_gp + -0x6e2);
  ex9(0);
  ex9(0x16);
  uVar2 = param_1 * (uint)*(byte *)(param_1 + 0x3f6);
  if ((int)uVar2 < (int)uVar4) {
    ex9(2);
    ex9(0xa4);
    if (uVar4 != uVar2) {
      uVar3 = uVar2 + 100;
      if (uVar4 != uVar3) {
        return;
      }
      ex9(0xc0);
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
      ex9(0x60);
      uVar2 = 0;
      ex9(0x121);
      for (; uVar2 < *(byte *)(unaff_gp + -0x192); uVar2 = uVar2 + 1) {
      }
      ex9(0x59);
      ex9(0xd5);
      *(undefined1 *)(unaff_gp + -0x61c) = 9;
      return;
    }
    if (bVar5 < 0x20) {
      *(byte *)(unaff_gp + -0x61b) = bVar5;
    }
    else {
      ex9(5);
      ex9(0xd5);
    }
    uVar1 = 9;
  }
  else {
    if (uVar4 != uVar2) {
      return;
    }
    uVar1 = 0xff;
    ex9(0xd5);
  }
  ex9(10);
  *(undefined1 *)(unaff_gp + -0x61c) = uVar1;
  return;
}



/* =================================================
 * FUN_ram_00001248 @ 0x00001248
 * ================================================= */

void FUN_ram_00001248(void)

{
  ex9(0x26);
  ex9(0xda);
  return;
}



/* =================================================
 * FUN_ram_0000124e @ 0x0000124e
 * ================================================= */

undefined4 FUN_ram_0000124e(int param_1,int param_2)

{
  ex9(2);
  ex9(0x8b);
  if ((int)((uint)*(byte *)(param_2 + 0x3f6) * 100) < param_1) {
    return 1;
  }
  if (param_1 == 0) {
    return 0;
  }
  return 2;
}



/* =================================================
 * FUN_ram_0000126c @ 0x0000126c
 * ================================================= */

undefined2 FUN_ram_0000126c(void)

{
  int unaff_gp;
  
  return *(undefined2 *)(unaff_gp + -0x6e4);
}



/* =================================================
 * FUN_ram_00001272 @ 0x00001272
 * ================================================= */

void FUN_ram_00001272(int param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  int unaff_gp;
  
  bVar1 = DAT_ram_500073f6;
  ex9(0xfc);
  if ((int)((uint)bVar1 * 0x50007000) < (int)(uint)*(ushort *)(unaff_gp + -0x6e2)) {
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
 * FUN_ram_000012bc @ 0x000012bc
 * ================================================= */

void FUN_ram_000012bc(void)

{
  FUN_ram_00001272();
  ex9(0xd8);
  FUN_ram_00000cea();
  FUN_ram_00000dfa();
  return;
}



/* =================================================
 * FUN_ram_000012ce @ 0x000012ce
 * ================================================= */

void FUN_ram_000012ce(int param_1,uint param_2)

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
  
  local_58[0] = FUN_ram_0000a714(local_58,0,0x40);
  ex9(5);
  ex9(0x3c);
  ex9(0x8b);
  local_58[1] = local_58[0];
  local_58[2] = *(undefined2 *)(unaff_gp + -0x5a2);
  local_58[3] = *(undefined2 *)(unaff_gp + -0x5a4);
  local_50 = *(undefined2 *)(unaff_gp + -0x5b4);
  local_4e = (ushort)*(byte *)(unaff_gp + -0x61c);
  local_4c = (ushort)*(byte *)(unaff_gp + -0x61b);
  local_4a = 0x2b67;
  local_48 = *(undefined2 *)(unaff_gp + -0x6dc);
  local_46 = *(undefined2 *)(unaff_gp + -0x6e0);
  local_44 = *(undefined2 *)(unaff_gp + -0x6de);
  ex9(0xd8);
  local_42 = *(undefined2 *)(unaff_gp + -0x6de);
  local_3a = 0x8ae;
  local_38 = *(undefined2 *)(unaff_gp + -0x6e4);
  local_36 = *(undefined2 *)(unaff_gp + -0x5a8);
  local_34 = *(undefined2 *)(unaff_gp + -0x5ac);
  local_40 = 0x457;
  local_3e = 0x457;
  local_3c = 0x457;
  local_32 = 0x115c;
  local_30 = *(ushort *)(unaff_gp + -0x5ae);
  ex9(0x26);
  local_28 = *(undefined2 *)(*(ushort *)(unaff_gp + -0x5ae) + 0x846);
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    *(undefined2 *)(param_1 + uVar1 * 2) = local_58[uVar1];
  }
  return;
}



/* =================================================
 * FUN_ram_0000139a @ 0x0000139a
 * ================================================= */

uint FUN_ram_0000139a(uint param_1,uint param_2,int param_3)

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
  ex9(0xa2);
  if (((uVar13 / uVar5 >> 8 & 0xffff) < (uint)*(byte *)(uVar6 + 0x407)) &&
     ((uint)((int)(uVar5 * (bVar1 & 0xf)) >> 4) < uVar9)) {
    ex9(299);
    ex9(0);
    return (uint)((int)*(short *)(&UNK_ram_50002090 + param_1 * 2) <
                 (int)((uint)*(byte *)(param_1 + 0x3f0) * 10));
  }
  return 0;
}



/* =================================================
 * FUN_ram_000014b2 @ 0x000014b2
 * ================================================= */

uint FUN_ram_000014b2(int param_1,uint param_2)

{
  return param_1 >> (param_2 & 0x1f) & 1;
}



/* =================================================
 * FUN_ram_000014ba @ 0x000014ba
 * ================================================= */

void FUN_ram_000014ba(void)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 extraout_a1;
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + 0x1a8) = 0;
  *(undefined2 *)(unaff_gp + 0x1aa) = 0;
  *(undefined2 *)(unaff_gp + 0x1b0) = 0;
  *(undefined2 *)(unaff_gp + 0x1b2) = 0;
  *(int *)(unaff_gp + 0x1b8) = unaff_gp + -0xa71e;
  *(undefined2 *)(unaff_gp + 0x1ac) = 0xffff;
  *(undefined2 *)(unaff_gp + 0x1ae) = 0xffff;
  *(undefined4 *)(unaff_gp + -0x5e8) = 0;
  FUN_ram_0000a714(unaff_gp + 0x178,0,0xc);
  ex9(0x151);
  FUN_ram_0000a714(unaff_gp + 200,extraout_a1,0x60);
  FUN_ram_0000a714(unaff_gp + 400,0,0xc);
  uVar1 = FUN_ram_0000a714(unaff_gp + 0x184,0x5050505,0xc);
  ex9(0);
  pbVar2 = (byte *)(uVar1 | 0x266);
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x614) = (uint)*pbVar2;
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5f8) = (uint)pbVar2[2];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x618) = (uint)pbVar2[5];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5f4) = (uint)pbVar2[7];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5f0) = (uint)pbVar2[10];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5ec) = (uint)pbVar2[0xc];
  ex9(0x3a);
  *(uint *)(unaff_gp + -0x5fc) = (uint)pbVar2[0xf];
  *(uint *)(unaff_gp + -0x608) = (uint)CONCAT11(pbVar2[0x11],pbVar2[0x12]);
  return;
}



/* =================================================
 * FUN_ram_0000157e @ 0x0000157e
 * ================================================= */

void FUN_ram_0000157e(void)

{
  FUN_ram_000014ba();
  return;
}



/* =================================================
 * FUN_ram_00001586 @ 0x00001586
 * ================================================= */

undefined4 FUN_ram_00001586(byte *param_1,int param_2,uint param_3,uint param_4)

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
 * FUN_ram_000015fc @ 0x000015fc
 * ================================================= */

undefined4 FUN_ram_000015fc(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  
  ex9(0x79);
  if (*(char *)(unaff_gp + -0x759) == '\0') {
    iVar2 = 2;
    iVar3 = 1;
  }
  else {
    iVar2 = 1;
    iVar3 = 2;
  }
  uVar1 = *(uint *)(unaff_gp + 200 + param_3 * 8);
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
  }
  else {
    uVar1 = uVar1 - param_1;
  }
  ex9(0);
  if (uVar1 <= iVar3 * (uint)*(byte *)(param_1 + 0x27f)) {
    uVar1 = *(uint *)(unaff_gp + 200 + param_3 * 8 + 4);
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
 * FUN_ram_0000164e @ 0x0000164e
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000164e(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int in_a5;
  int unaff_gp;
  
  ex9(0);
  ex9(0x7b);
  ex9(0);
  bVar1 = *(byte *)(param_1 + 0x26a);
  ex9(0);
  bVar2 = *(byte *)(param_1 + 0x26f);
  if (in_a5 != -0x5ee55ee6) {
    ex9(2);
    ex9(0x13e);
    ex9(0x117);
    if (_DAT_ram_a11ab056 != -0x5ee55ee6) {
      *(undefined1 *)(unaff_gp + -0x759) = 1;
      *(ushort *)(unaff_gp + -0x50) = (ushort)bVar1;
      *(ushort *)(unaff_gp + -0x4e) = (ushort)bVar2;
      ex9(0x124);
      *(ushort *)(unaff_gp + -0x3e) = (*(byte *)(unaff_gp + -0x113) & 0xf) * 10;
      *(undefined2 *)(unaff_gp + -0x4c) = 0;
      *(undefined2 *)(unaff_gp + -0x4a) = 0;
      *(undefined2 *)(unaff_gp + -0x3c) = 0;
      *(ushort *)(unaff_gp + -0x40) = (ushort)bVar2 * 10;
      *(undefined2 *)(unaff_gp + -0x3a) = 0;
      uVar5 = FUN_ram_00008f8e();
      if (uVar5 == 1) {
        ex9(0);
        ex9(2);
        ex9(0x89);
        ex9(0x14f);
        ex9(0);
        uVar5 = (uint)*(byte *)(bRam00000287 + 0x288);
        ex9(2);
        ex9(0x89);
        *(ushort *)(unaff_gp + -0x52) = (ushort)*(byte *)(bRam00000287 + 0x288);
      }
      else {
        *(undefined2 *)(unaff_gp + -0x54) = 0;
        *(undefined2 *)(unaff_gp + -0x52) = 0;
      }
      ex9(0);
      *(ushort *)(unaff_gp + -0x48) = (ushort)*(byte *)(uVar5 + 0x28c);
      uVar3 = 0;
      goto LAB_ram_00001776;
    }
  }
  *(undefined1 *)(unaff_gp + -0x759) = 0;
  ex9(2);
  uVar5 = (uint)bRam00000274;
  *(ushort *)(unaff_gp + -0x50) = (ushort)bRam00000274;
  ex9(2);
  *(ushort *)(unaff_gp + -0x4e) = (ushort)*(byte *)(uVar5 + 0x279);
  *(ushort *)(unaff_gp + -0x4c) = (ushort)bVar1;
  *(ushort *)(unaff_gp + -0x4a) = (ushort)bVar2;
  uVar3 = *(byte *)(unaff_gp + -0x112) & 0xf;
  *(ushort *)(unaff_gp + -0x40) = (ushort)(*(byte *)(unaff_gp + -0x112) >> 4) * 10;
  *(ushort *)(unaff_gp + -0x3e) = uVar3 * 10;
  ex9(0x124);
  *(ushort *)(unaff_gp + -0x3c) = uVar3 * 100;
  *(ushort *)(unaff_gp + -0x3a) = (*(byte *)(unaff_gp + -0x113) & 0xf) * 10;
  iVar4 = FUN_ram_00008f8e();
  if (iVar4 == 1) {
    ex9(0);
    ex9(2);
    ex9(0x89);
    ex9(0x14f);
    ex9(0);
    uVar5 = (uint)*(byte *)(bRam00000283 + 0x284);
    ex9(2);
    ex9(0x89);
  }
  else {
    uVar5 = 0;
    ex9(0x14f);
  }
  *(short *)(unaff_gp + -0x52) = (short)uVar5;
  ex9(0);
  uVar3 = (ushort)*(byte *)(uVar5 + 0x28c);
  *(ushort *)(unaff_gp + -0x48) = (ushort)*(byte *)(uVar5 + 0x28c);
LAB_ram_00001776:
  *(ushort *)(unaff_gp + -0x46) = uVar3;
  ex9(0x16);
  *(ushort *)(unaff_gp + -0x44) = uVar3;
  *(ushort *)(unaff_gp + -0x42) = uVar3;
  return;
}



/* =================================================
 * FUN_ram_0000178a @ 0x0000178a
 * ================================================= */

undefined4 FUN_ram_0000178a(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  
  uVar1 = 0;
  if (*(uint *)(unaff_gp + 300) != 0) {
    uVar3 = *param_2;
    ex9(8);
    uVar2 = param_2[1];
    if (uVar3 == *(uint *)(unaff_gp + 300)) {
      uVar1 = 0;
    }
    else {
      if (((uVar3 <= *(uint *)(unaff_gp + -0x614)) || (*(uint *)(unaff_gp + -0x5f8) <= uVar3)) ||
         ((uVar1 = 1, *(ushort *)(unaff_gp + -0x50) <= uVar2 &&
          (uVar1 = 2, *(ushort *)(unaff_gp + -0x40) <= uVar2)))) {
        uVar1 = 0;
      }
      if ((*(uint *)(unaff_gp + -0x618) < uVar3) && (uVar3 < *(uint *)(unaff_gp + -0x5f4))) {
        if (0x2cf - *(ushort *)(unaff_gp + -0x4e) < uVar2) {
          uVar1 = 1;
        }
        else if (0x2cf - *(ushort *)(unaff_gp + -0x3e) < uVar2) {
          uVar1 = 2;
        }
      }
      if ((*(uint *)(unaff_gp + -0x5f0) < uVar2) && (uVar2 < *(uint *)(unaff_gp + -0x5ec))) {
        if (uVar3 < *(ushort *)(unaff_gp + -0x4c)) {
          uVar1 = 1;
        }
        else if (uVar3 < *(ushort *)(unaff_gp + -0x3c)) {
          uVar1 = 2;
        }
      }
      if ((*(uint *)(unaff_gp + -0x5fc) < uVar2) && (uVar2 < *(uint *)(unaff_gp + -0x608))) {
        ex9(0x91);
        if (*(ushort *)(unaff_gp + -0x4a) < uVar3) {
          uVar1 = 1;
        }
        else {
          ex9(0x91);
          if (*(ushort *)(unaff_gp + -0x3a) < uVar3) {
            uVar1 = 2;
          }
        }
      }
    }
  }
  return uVar1;
}



/* =================================================
 * FUN_ram_00001838 @ 0x00001838
 * ================================================= */

byte FUN_ram_00001838(int param_1)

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
  
  uVar12 = FUN_ram_00007428();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  ex9(0xf5);
  if ((iVar4 == 0) || ((int)uVar12 == 0)) {
    return 0;
  }
  iVar4 = iVar4 + param_1 * 0x40;
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x52);
  uVar8 = (uint)*(ushort *)(unaff_gp + -0x54);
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
      if (*(char *)(unaff_gp + -0x759) == '\x01') {
        if (((uVar5 < uVar6) || (uVar10 < uVar5)) && (uVar9 < uVar7)) {
          bVar3 = 1;
        }
        if ((599 < uVar5 - 0x3c) && (0x5db < uVar7)) {
LAB_ram_00001906:
          bVar3 = 1;
        }
      }
      else {
        iVar4 = Ram50007f3c;
        if (iVar4 == -0x5ee55ee6) {
          if (uVar7 < uVar8) {
            if (uVar10 < uVar5) {
LAB_ram_000018ce:
              if (bVar1 == 1) {
                bVar3 = bVar1;
              }
              if (uVar8 <= uVar7) goto LAB_ram_000018d8;
            }
LAB_ram_0000191c:
            if ((uVar5 < uVar6) && (bVar1 == 2)) {
              bVar3 = 1;
            }
          }
          else if (uVar9 < uVar7) {
            if (uVar10 < uVar5) goto LAB_ram_000018ce;
LAB_ram_000018d8:
            if (uVar9 < uVar7) goto LAB_ram_0000191c;
          }
        }
        iVar4 = Ram50007f3c;
        if (iVar4 == -0x5cc55cc6) {
          if (uVar7 < uVar8) {
            if (uVar5 < uVar6) {
LAB_ram_000018f4:
              if (bVar1 == 1) {
                bVar3 = bVar1;
              }
              if (uVar8 <= uVar7) goto LAB_ram_00001928;
            }
LAB_ram_000018fe:
            if ((uVar10 < uVar5) && (bVar1 == 2)) goto LAB_ram_00001906;
          }
          else if (uVar9 < uVar7) {
            if (uVar5 < uVar6) goto LAB_ram_000018f4;
LAB_ram_00001928:
            if (uVar9 < uVar7) goto LAB_ram_000018fe;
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
 * FUN_ram_00001938 @ 0x00001938
 * ================================================= */

undefined4 FUN_ram_00001938(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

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
    uVar1 = FUN_ram_00001838(uVar3);
    if (uVar1 == 0) {
      ex9(0xf5);
      uVar1 = FUN_ram_0000178a(uVar3,uVar3 + iVar9);
      if ((uVar1 == 0) && (ex9(8), uVar8 != 0)) {
        ex9(0);
        ex9(0x7b);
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
        ex9(0x7b);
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
LAB_ram_000019c6:
    uVar6 = 0;
  }
  else {
    ex9(0x1d);
    iVar2 = FUN_ram_000014b2(uVar1,param_1);
    iVar9 = extraout_a5_00;
    if (iVar2 == 0) {
      ex9(0x22);
      iVar9 = FUN_ram_000014b2(0,param_1);
      if ((iVar9 == 0) || (iVar2 = FUN_ram_00001838(param_1), iVar9 = extraout_a5_01, iVar2 == 0))
      goto LAB_ram_000019c6;
    }
    ex9(0);
    ex9(0x7b);
    if (iVar9 == -0x5ee55ee6) {
      if (799 < param_2) {
        uVar6 = uVar4;
      }
    }
    else {
      ex9(0);
      ex9(0x7b);
      ex9(0x1f);
      ex9(0x1a);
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
 * FUN_ram_00001a1c @ 0x00001a1c
 * ================================================= */

short FUN_ram_00001a1c(int param_1,int param_2)

{
  ex9(0xd);
  ex9(0xee);
  ex9(0x109);
  param_2 = param_2 + (uint)*(byte *)(param_2 + param_1) * 4;
  return (ushort)*(byte *)(param_2 + 2) - (ushort)*(byte *)(param_2 + 3);
}



/* =================================================
 * FUN_ram_00001a34 @ 0x00001a34
 * ================================================= */

short FUN_ram_00001a34(int param_1,int param_2)

{
  ex9(0xd);
  ex9(0xee);
  ex9(0x109);
  return (ushort)*(byte *)(param_2 + (uint)*(byte *)(param_2 + param_1) * 4 + 1) -
         (ushort)*(byte *)(param_2 + (uint)*(byte *)(param_2 + param_1) * 4);
}



/* =================================================
 * FUN_ram_00001a4e @ 0x00001a4e
 * ================================================= */

void FUN_ram_00001a4e(int param_1,undefined2 *param_2,uint param_3)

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
  ex9(0xdb);
  if ((param_3 | 0x87c) == 1) {
    uVar1 = (uint)(*(byte *)(unaff_gp + -0x10b) >> 4);
  }
  else {
    uVar1 = *(byte *)(unaff_gp + -0x10b) & 0xf;
  }
  iVar9 = uVar1 * 10;
  uVar1 = 0;
  iVar8 = unaff_gp + -0x84 + uVar7 * 4;
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  uVar11 = 0;
  puVar10 = (undefined *)(unaff_gp + -0x38);
  while( true ) {
    bVar6 = *(byte *)(unaff_gp + -0x84 + uVar7 * 4);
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
 * FUN_ram_00001b38 @ 0x00001b38
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00001b38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [8];
  
  ex9(0x79);
  FUN_ram_0000abd4(auStack_38,0,8);
  FUN_ram_00001a1c(param_3);
  FUN_ram_00001a34(param_3);
  ex9(0x22);
  iVar1 = FUN_ram_000014b2(0,param_3);
  ex9(0x1d);
  iVar2 = FUN_ram_000014b2(iVar1,param_3);
  if ((iVar2 != 0) || (iVar2 = FUN_ram_00001838(param_3), iVar2 != 0)) {
    ex9(0);
  }
  if (iVar1 == 0) {
    ex9(0x7c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00001c50 @ 0x00001c50
 * ================================================= */

void FUN_ram_00001c50(ushort *param_1,uint param_2)

{
  *param_1 = (ushort)(1 << (param_2 & 0x1f)) | *param_1;
  return;
}



/* =================================================
 * FUN_ram_00001c5e @ 0x00001c5e
 * ================================================= */

void FUN_ram_00001c5e(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}



/* =================================================
 * FUN_ram_00001c70 @ 0x00001c70
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00001c70(void)

{
  ex9(0x8c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00001ca0 @ 0x00001ca0
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00001ca0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int unaff_gp;
  
  ex9(0x79);
  uVar1 = (ushort)(1 << (param_3 & 0x1f));
  *(ushort *)(unaff_gp + 0x1aa) = *(ushort *)(unaff_gp + 0x1aa) | uVar1;
  *(ushort *)(unaff_gp + 0x1a8) = uVar1 | *(ushort *)(unaff_gp + 0x1a8);
  ex9(0x30);
  ex9(0xd2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00001d06 @ 0x00001d06
 * ================================================= */

void FUN_ram_00001d06(uint *param_1)

{
  uint uVar1;
  int unaff_gp;
  
  uVar1 = (uint)*(ushort *)(unaff_gp + -0x48);
  if (param_1[1] < uVar1) {
    param_1[1] = uVar1;
  }
  if (0x2cf - uVar1 < param_1[1]) {
    param_1[1] = 0x2cf - uVar1;
  }
  uVar1 = (uint)*(ushort *)(unaff_gp + -0x46);
  if (*param_1 < uVar1) {
    *param_1 = uVar1;
  }
  ex9(0x91);
  if (uVar1 < *param_1) {
    *param_1 = uVar1;
  }
  return;
}



/* =================================================
 * FUN_ram_00001d36 @ 0x00001d36
 * ================================================= */

undefined4 FUN_ram_00001d36(int param_1,uint *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int unaff_gp;
  
  if (*(char *)(unaff_gp + -0x759) == '\x01') {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    if ((uVar1 == 0) || (uVar2 <= *(byte *)(unaff_gp + -0x10c))) {
      uVar3 = 3;
      if (uVar2 <= uVar1) {
        uVar3 = 0;
      }
      if (((uVar1 != 0) || (uVar2 != 0)) || (ex9(0x6f), param_1 + unaff_gp + 200 != 1))
      goto LAB_ram_00001d66;
    }
  }
  uVar3 = 3;
LAB_ram_00001d66:
  if (((uint)*(ushort *)(unaff_gp + -0x48) <= param_2[1]) &&
     (param_2[1] <= 0x2cf - *(ushort *)(unaff_gp + -0x48))) {
    if (((uint)*(ushort *)(unaff_gp + -0x46) <= *param_2) &&
       (*param_2 <= 0x63f - *(ushort *)(unaff_gp + -0x46))) {
      return uVar3;
    }
  }
  return 2;
}



/* =================================================
 * FUN_ram_00001d90 @ 0x00001d90
 * ================================================= */

undefined4 FUN_ram_00001d90(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00001938(param_1,*param_2,param_2[1],param_3);
  if (iVar1 != 1) {
    uVar2 = 0;
    if (iVar1 != 2) goto LAB_ram_00001dba;
    ex9(0x22);
    iVar1 = FUN_ram_000014b2(2,param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_ram_00001dba;
    }
  }
  uVar2 = 3;
LAB_ram_00001dba:
  ex9(0xa6);
  iVar1 = FUN_ram_000014b2(iVar1,param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_00001838(param_1), iVar1 == 0)) {
    uVar2 = 4;
  }
  return uVar2;
}



/* =================================================
 * FUN_ram_00001dd2 @ 0x00001dd2
 * ================================================= */

undefined4 FUN_ram_00001dd2(int param_1,uint *param_2,uint *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  ex9(0xaa);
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
 * FUN_ram_00001e14 @ 0x00001e14
 * ================================================= */

void FUN_ram_00001e14(int param_1,uint *param_2,uint *param_3)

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
  ex9(0x144);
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
  ex9(0x144);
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
 * FUN_ram_00001ebe @ 0x00001ebe
 * ================================================= */

bool FUN_ram_00001ebe(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;
  undefined8 uVar3;
  
  ex9(99);
  ex9(0x87);
  if (*(uint *)((param_3 | 0x81c) + param_1 * 8) != (param_3 | 0x81c)) {
    return false;
  }
  ex9(0x22);
  uVar1 = FUN_ram_000014b2(param_1,param_1);
  if (uVar1 == 0) {
    ex9(0x1d);
    uVar3 = FUN_ram_000014b2(0,param_1);
    if ((int)uVar3 == 0) {
      return false;
    }
    uVar1 = unaff_gp + 200 + param_1;
    ex9(2);
    ex9(0x6f);
    ex9(0xa0);
    if ((uint)((ulonglong)uVar3 >> 0x20) < uVar1) {
      return false;
    }
  }
  ex9(0x6d);
  iVar2 = FUN_ram_000014b2(uVar1,param_1);
  if (iVar2 == 0) {
    iVar2 = unaff_gp + 200 + param_1;
    uVar1 = (uint)*(byte *)(iVar2 + 0xb0);
    if (((uVar1 <= param_2) && (1 < uVar1)) && (*(char *)(iVar2 + 0xd4) == '\0')) {
      return *(short *)(unaff_gp + 200 + (param_1 + 0x40) * 2) == 0;
    }
  }
  return false;
}



/* =================================================
 * FUN_ram_00001f34 @ 0x00001f34
 * ================================================= */

void FUN_ram_00001f34(int param_1)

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
  uint extraout_a1_00;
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
  
  piVar19 = (int *)(unaff_gp + -0x5e8);
  uVar5 = FUN_ram_0000abd4(auStack_38,0,8);
  ex9(0xb5);
  uVar5 = uVar5 >> 6 & 1;
  if (uVar5 != 0) {
    ex9(0);
    bVar1 = *(byte *)(uVar5 + 0x281);
    iVar13 = unaff_gp + 200;
    uVar5 = FUN_ram_0000164e();
    *(int *)(unaff_gp + 300) = param_1;
    for (uVar12 = 0; ex9(0x1e), uVar12 < uVar5; uVar12 = uVar12 + 1 & 0xffff) {
      iVar17 = uVar12 * 0x40 + 0x10;
      puVar14 = (uint *)(param_1 + iVar17);
      local_40 = *puVar14;
      local_3c = puVar14[1];
      *(uint **)(unaff_gp + 0x128) = puVar14;
      uVar5 = uVar12 & 0xff;
      local_4c = (undefined1)uVar12;
      *(undefined1 *)(unaff_gp + 0x1b4) = local_4c;
      ex9(8);
      iVar15 = uVar12 + 0x34;
      if (*puVar14 == uVar5) {
        uVar20 = FUN_ram_00001ebe(uVar5,bVar1);
        iVar17 = (int)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 != 0) {
          ex9(0);
          cVar2 = *(char *)((int)uVar20 + 0x28a);
          iVar17 = iVar13 + uVar12;
          *(char *)(iVar17 + 200) = cVar2;
          if (cVar2 != '\0') {
            ex9(0x134);
            FUN_ram_00001d06();
            iVar17 = extraout_a1;
          }
        }
        iVar18 = iVar13 + uVar12;
        iVar6 = 0;
        if (*(char *)(iVar18 + 200) != '\0') {
          uVar20 = FUN_ram_000065c8(uVar5);
          iVar17 = (int)((ulonglong)uVar20 >> 0x20);
          ex9(0x134);
          ex9(0x31);
          ex9(0x16);
          ex9(0x62);
          puVar14[2] = (uint)uVar20;
          iVar6 = *(byte *)(iVar18 + 200) - 1;
          *(char *)(iVar18 + 200) = (char)iVar6;
        }
        ex9(0x30);
        if (*(char *)(iVar6 + 200) == '\0') {
          ex9(8);
          iVar17 = iVar13 + uVar12 * 8;
          *(undefined4 *)(iVar13 + uVar12 * 8) = 0;
          *(undefined4 *)(iVar17 + 4) = 0;
        }
        ex9(0xeb);
        *(undefined1 *)(iVar17 + 0xbc) = 5;
        *(undefined1 *)(iVar17 + 0xb0) = 0;
        *(undefined1 *)(iVar17 + 0xd4) = 0;
        *(undefined2 *)(iVar13 + (uVar12 + 0x4c) * 2) = 0;
        *(undefined2 *)(iVar13 + iVar15 * 2) = 0;
        *(undefined2 *)(iVar13 + (uVar12 + 0x40) * 2) = 6;
        FUN_ram_00001c50(unaff_gp + 0x1ac,uVar5);
        FUN_ram_00001c50(unaff_gp + 0x1ae,uVar5);
        FUN_ram_00001c5e(unaff_gp + 0x1a8,uVar5);
        uVar7 = FUN_ram_00001c5e(unaff_gp + 0x1aa,uVar5);
        ex9(0x9e);
        uVar7 = FUN_ram_00001c5e(uVar7,uVar5);
        ex9(0x116);
        uVar5 = FUN_ram_00001c5e(uVar7,uVar5);
      }
      else {
        uVar20 = FUN_ram_000014b2(*(undefined2 *)(unaff_gp + 0x1ae),uVar5);
        uVar7 = 0;
        if ((int)uVar20 != 0) {
          ex9(0xf5);
          iVar17 = FUN_ram_0000178a(uVar5,(int)((ulonglong)uVar20 >> 0x20) + iVar17);
          if ((iVar17 == 1) || ((iVar17 == 2 && (iVar17 = FUN_ram_00001838(uVar5), iVar17 == 0)))) {
            iVar17 = unaff_gp + 0x1a8;
LAB_ram_00002098:
            FUN_ram_00001c50(iVar17,uVar5);
            ex9(0x12a);
            ex9(0xf2);
            ex9(0x30);
            ex9(0xd2);
          }
          else {
            iVar17 = FUN_ram_00001838(uVar5);
            if (iVar17 == 1) {
              ex9(0x9e);
              iVar17 = 1;
              goto LAB_ram_00002098;
            }
          }
          uVar7 = FUN_ram_00001c5e(unaff_gp + 0x1ae,uVar5);
        }
        ex9(0x6d);
        iVar17 = FUN_ram_000014b2(uVar7,uVar5);
        if (iVar17 == 0) {
          ex9(0x22);
          uVar20 = FUN_ram_000014b2(0,uVar5);
          if ((int)uVar20 == 0) {
            ex9(0x1d);
            uVar20 = FUN_ram_000014b2(0,uVar5);
            uVar9 = (uint)uVar20;
            if (uVar9 != 0) {
              ex9(0x99);
              ex9(2);
              ex9(0x6f);
              ex9(0xa0);
              if (uVar9 <= (uint)((ulonglong)uVar20 >> 0x20)) goto LAB_ram_000020ea;
            }
            ex9(0xa6);
            uVar20 = FUN_ram_000014b2(uVar9,uVar5);
            iVar17 = 0;
            if ((int)uVar20 == 0) goto LAB_ram_000020fe;
          }
LAB_ram_000020ea:
          ex9(0xad);
          uVar20 = FUN_ram_00001b38(uVar20,uVar5);
          iVar17 = 0;
          if ((int)uVar20 != 0) {
            ex9(0xad);
            iVar17 = FUN_ram_00001ca0(uVar20,uVar5,1);
          }
        }
LAB_ram_000020fe:
        ex9(0x6d);
        iVar17 = FUN_ram_000014b2(iVar17,uVar5);
        if (iVar17 == 0) {
          ex9(0x22);
          iVar17 = FUN_ram_000014b2(0,uVar5);
          if (iVar17 != 0) goto LAB_ram_0000211c;
          ex9(0x1d);
          uVar20 = FUN_ram_000014b2(0,uVar5);
          uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 != 0) goto LAB_ram_0000211c;
        }
        else {
LAB_ram_0000211c:
          FUN_ram_00001a4e(uVar5,auStack_38);
          uVar9 = extraout_a1_00;
        }
        ex9(0xeb);
        uVar8 = (uint)*(byte *)(uVar9 + 0xb0);
        if (uVar8 != 0xff) {
          uVar8 = uVar8 + 1;
          *(char *)(uVar9 + 0xb0) = (char)uVar8;
        }
        ex9(5);
        ex9(0x14e);
        ex9(0xd);
        uVar9 = *(uint *)((uVar9 | 0xab0) + (uint)*(byte *)(uVar8 + uVar12) * 4);
        if (*(ushort *)(iVar13 + iVar15 * 2) < uVar9) {
          *(short *)(iVar13 + iVar15 * 2) = (short)uVar9;
        }
        ex9(0x6d);
        iVar15 = FUN_ram_000014b2(uVar9,uVar5);
        if (iVar15 == 0) {
          ex9(0x22);
          iVar15 = FUN_ram_000014b2(0,uVar5);
          if (iVar15 == 0) {
            ex9(0x1d);
            uVar20 = FUN_ram_000014b2(0,uVar5);
            uVar9 = (uint)uVar20;
            if (uVar9 != 0) {
              ex9(0x99);
              ex9(2);
              ex9(0x6f);
              ex9(0xa0);
              if (uVar9 <= (uint)((ulonglong)uVar20 >> 0x20)) goto LAB_ram_000021e2;
            }
          }
          else {
LAB_ram_000021e2:
            iVar15 = FUN_ram_00001d36(uVar5,&local_40,auStack_38);
            if (iVar15 == 3) {
              *(undefined2 *)(iVar13 + (uVar12 + 0x40) * 2) = 0;
            }
            uVar9 = *(uint *)(iVar13 + uVar12 * 8);
            sVar11 = (short)uVar9;
            if (uVar9 < local_40) {
              uVar3 = (short)local_40 - sVar11;
            }
            else {
              uVar3 = sVar11 - (short)local_40;
            }
            iVar15 = uVar12 * 8;
            uVar8 = *(uint *)(iVar13 + iVar15 + 4);
            if (uVar8 < local_3c) {
              uVar8 = local_3c - uVar8;
            }
            else {
              uVar8 = uVar8 - local_3c;
            }
            ex9(0);
            uVar10 = (uint)*(byte *)(uVar8 + 0x280);
            if ((uVar10 < uVar3) || (uVar10 < (uVar8 & 0xffff))) {
LAB_ram_00002232:
              ex9(0);
              if (((uint)uVar3 <= (uint)*(byte *)(uVar10 + 0x280)) &&
                 ((uVar8 & 0xffff) <= (uint)*(byte *)(uVar10 + 0x280))) {
                FUN_ram_00001d06(iVar13 + iVar15);
              }
              FUN_ram_00001c70(uVar5);
              iVar15 = FUN_ram_00001838(uVar5);
              uVar9 = 0;
              if (iVar15 != 0) {
                ex9(0x9e);
                uVar9 = FUN_ram_00001c50(iVar15,uVar5);
              }
            }
            else {
              ex9(0);
              uVar9 = (uint)*(byte *)(uVar10 + 0x28b);
              if ((uVar9 != 0xff) && (ex9(0xeb), uVar9 < *(byte *)(local_3c + 0xb0))) {
                ex9(0x1d);
                uVar10 = FUN_ram_000014b2(uVar9,uVar5);
                uVar9 = 0;
                if (uVar10 != 0) goto LAB_ram_00002232;
              }
              ex9(0x30);
              uVar9 = (uint)*(byte *)(uVar9 + 0xb0);
              if (((*(byte *)(unaff_gp + -0x111) == uVar9) && (*(byte *)(unaff_gp + -0x111) != 0xff)
                  ) && (uVar9 = FUN_ram_0000178a(uVar5,iVar13 + iVar15), uVar9 == 2)) {
                uVar9 = FUN_ram_00001838(uVar5);
                uVar10 = 0;
                if (uVar9 == 0) goto LAB_ram_00002232;
              }
            }
          }
        }
        else {
          iVar15 = FUN_ram_00001d36(uVar5,&local_40,auStack_38);
          uVar9 = (uint)*(byte *)(unaff_gp + -0x759);
          if ((*(byte *)(unaff_gp + -0x759) == 1) &&
             (uVar9 = (uint)(*(byte *)(unaff_gp + -0x10e) >> 4), uVar9 <= local_34)) {
            *(uint *)(iVar13 + uVar12 * 8) = local_40;
            uVar9 = local_40;
          }
          iVar17 = uVar12 + 0x40;
          if (iVar15 == 2) {
            uVar8 = 6;
            *(undefined2 *)(iVar13 + iVar17 * 2) = 6;
          }
          else {
            uVar8 = (uint)*(ushort *)(iVar13 + iVar17 * 2);
            if (uVar8 != 0) {
              uVar8 = uVar8 - 1;
              *(short *)(iVar13 + iVar17 * 2) = (short)uVar8;
            }
          }
          ex9(0xad);
          iVar15 = FUN_ram_000015fc(uVar8,uVar9,uVar5);
          if ((iVar15 != 0) && (*(short *)(iVar13 + iVar17 * 2) == 0)) {
            FUN_ram_00001c70(uVar5);
          }
          uVar9 = 0x2ff;
          *piVar19 = 0x2ff;
        }
        ex9(0x1d);
        iVar15 = FUN_ram_000014b2(uVar9,uVar5);
        if ((iVar15 != 0) && (iVar15 = FUN_ram_00001838(uVar5), iVar15 == 0)) {
          ex9(0x9e);
          uVar7 = FUN_ram_00001c5e(0,uVar5);
          ex9(0x6d);
          iVar15 = FUN_ram_000014b2(uVar7,uVar5);
          if (iVar15 == 0) {
            ex9(0xa6);
            iVar15 = FUN_ram_000014b2(0,uVar5);
            if (iVar15 == 0) {
              ex9(0x99);
              ex9(0);
              if ((uint)bRam000000b0 <= bRam0000028b + 1) {
                FUN_ram_00001c70(uVar5);
              }
            }
          }
        }
        iVar15 = FUN_ram_00001d90(uVar5,&local_40,param_1);
        if (iVar15 == 3) {
          ex9(0x116);
          iVar15 = FUN_ram_00001c50(3,uVar5);
        }
        else if (iVar15 == 4) {
          ex9(0x116);
          iVar15 = FUN_ram_00001c5e(4,uVar5);
        }
        ex9(0x30);
        ex9(0);
        uVar9 = *(byte *)(iVar15 + 0x28b) + 1;
        if (*(byte *)(iVar15 + 0xb0) == uVar9) {
          ex9(0x1d);
          iVar15 = FUN_ram_000014b2(uVar9,uVar5);
          if (iVar15 != 0) {
            ex9(0x134);
            ex9(0x31);
            local_40 = extraout_t0;
            local_3c = extraout_t1;
          }
        }
        iVar15 = iVar13 + uVar12;
        if (*(byte *)(iVar15 + 0xbc) < 5) {
          *(byte *)(iVar15 + 0xbc) = *(byte *)(iVar15 + 0xbc) + 1;
          puVar16 = (undefined4 *)(iVar13 + uVar12 * 8);
          FUN_ram_00001e14(*(byte *)(iVar15 + 0xb0) <= bVar1,puVar16,&local_40);
          uVar9 = (uint)*(byte *)(iVar15 + 0xbc);
          uVar8 = puVar16[1];
          if (uVar9 == 1) {
            local_40 = *(uint *)(iVar13 + uVar12 * 8);
            local_3c = uVar8;
          }
          else {
            iVar15 = *(int *)(iVar13 + uVar12 * 8);
            local_40 = (int)((local_40 - iVar15) * uVar9) / 5 + iVar15;
            local_3c = (int)((local_3c - uVar8) * uVar9) / 5 + uVar8;
            ex9(0x12a);
            *puVar16 = extraout_t0_00;
            puVar16[1] = extraout_t1_00;
          }
          uVar20 = FUN_ram_00001dd2(uVar5,&local_40,puVar14);
          if ((int)uVar20 == 1) {
            ex9(0xb3);
            ex9(0x80);
            ex9(0xf2);
            *(int *)(uVar12 * 0x40 + param_1 + 0x28) = (int)((ulonglong)uVar20 >> 0x20);
            FUN_ram_000065c8(uVar5);
          }
          else if ((int)uVar20 == 2) {
            ex9(0x30);
            ex9(0x8c);
          }
          ex9(0x30);
          ex9(0xd2);
        }
        iVar17 = FUN_ram_00001ebe(uVar5,bVar1);
        iVar15 = 0;
        if (iVar17 != 0) {
          uVar20 = FUN_ram_000065c8(uVar5);
          iVar15 = (int)uVar20;
          ex9(2);
          ex9(0x30);
          *(undefined1 *)(iVar15 + 200) = *(undefined1 *)((int)((ulonglong)uVar20 >> 0x20) + 0x28a);
        }
        ex9(0x22);
        uVar9 = FUN_ram_000014b2(iVar15,uVar5);
        if (uVar9 == 0) {
          ex9(0x1d);
          uVar20 = FUN_ram_000014b2(0,uVar5);
          uVar9 = (uint)uVar20;
          if (uVar9 != 0) {
            ex9(0x99);
            ex9(2);
            ex9(0x6f);
            ex9(0xa0);
            if (uVar9 <= (uint)((ulonglong)uVar20 >> 0x20)) goto LAB_ram_0000241c;
          }
          ex9(0xa6);
          uVar9 = FUN_ram_000014b2(uVar9,uVar5);
          if (uVar9 == 0) {
            ex9(0x12a);
            ex9(0x62);
            uVar5 = 0;
            goto LAB_ram_0000242e;
          }
        }
LAB_ram_0000241c:
        ex9(8);
        *puVar14 = uVar9;
        puVar14[1] = uVar9;
        uVar5 = 0;
        puVar14[2] = 0;
      }
LAB_ram_0000242e:
    }
    if (*piVar19 != 0) {
      *piVar19 = *piVar19 + -1;
      FUN_ram_00000ce2();
    }
    uVar4 = FUN_ram_00001a1c(0);
    ex9(2);
    *(undefined2 *)(extraout_a1_01 + 0x3be) = uVar4;
    uVar20 = FUN_ram_00001a34(0);
    ex9(2);
    *(short *)((int)((ulonglong)uVar20 >> 0x20) + 0x3c0) = (short)uVar20;
    ex9(5);
    uVar5 = (uint)*(byte *)((uint)uVar20 + 0x87c);
    ex9(5);
    ex9(2);
    *(undefined2 *)(uVar5 + 0x3c2) = *(undefined2 *)(((uint)uVar20 | 0xab0) + uVar5 * 4);
    uVar8 = (uint)*(ushort *)(unaff_gp + 0x1a8);
    ex9(2);
    uVar9 = (uint)*(ushort *)(unaff_gp + 0x1aa);
    *(undefined2 *)(uVar5 + 0x3c4) = 0;
    ex9(2);
    *(undefined2 *)(uVar5 + 0x3c6) = 0;
    sVar11 = 5;
    uVar12 = 1;
    uVar5 = extraout_a2;
    do {
      ex9(0x35);
      uVar5 = (uint)*(ushort *)(uVar5 + 0x3c4) + uVar12 * (uVar8 & 1);
      ex9(0x139);
      *(short *)((uVar8 & 1) + 0x3c4) = (short)uVar5;
      ex9(0x35);
      uVar10 = (uint)*(ushort *)((uVar5 & 0xffff) + 0x3c6) + uVar12 * (uVar9 & 1);
      sVar11 = sVar11 + -1;
      uVar5 = uVar10 & 0xffff;
      ex9(0x139);
      *(short *)((uVar9 & 1) + 0x3c6) = (short)uVar10;
      uVar8 = uVar8 >> 1;
      uVar9 = uVar9 >> 1;
      uVar12 = uVar12 * 10 & 0xffff;
    } while (sVar11 != 0);
    ex9(2);
    uRam000003c8 = (ushort)*(byte *)(unaff_gp + 0x178);
  }
  return;
}



/* =================================================
 * FUN_ram_000024ce @ 0x000024ce
 * ================================================= */

void FUN_ram_000024ce(void)

{
  FUN_ram_00001f34();
  return;
}



/* =================================================
 * FUN_ram_000024d6 @ 0x000024d6
 * ================================================= */

void FUN_ram_000024d6(uint param_1,int param_2,int param_3)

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
    ex9(0xdc);
  }
  *(short *)(unaff_gp + -0x38 + param_2 * 2) = (short)(param_3 >> 1);
  return;
}



/* =================================================
 * FUN_ram_000024fc @ 0x000024fc
 * ================================================= */

void FUN_ram_000024fc(void)

{
  ex9(0x22);
  return;
}



/* =================================================
 * FUN_ram_00002500 @ 0x00002500
 * ================================================= */

void FUN_ram_00002500(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;
  
  if ((-1 < *(char *)(unaff_gp + -400)) || (ex9(0xf8), *(char *)(unaff_gp + -400) != '\0')) {
    return;
  }
  uVar1 = *param_1;
  ex9(0x87);
  if (uVar1 == param_3) {
    return;
  }
  uVar4 = param_1[1];
  if (uVar4 == param_3) {
    return;
  }
  uVar2 = (uint)*(ushort *)(unaff_gp + -0x62e);
  if (uVar2 < uVar1) {
    uVar2 = (uint)*(ushort *)(unaff_gp + -0x62c);
    if (uVar2 < uVar1) {
      uVar2 = (uint)*(ushort *)(unaff_gp + -0x62a);
      if (uVar2 < uVar1) goto LAB_ram_00002562;
      iVar5 = 3;
    }
    else {
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 1;
  }
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x630 + (iVar5 + -1) * 2);
  uVar3 = (uint)*(ushort *)(unaff_gp + -0x690 + (iVar5 + -1) * 2);
  *param_1 = ((*(ushort *)(unaff_gp + -0x690 + iVar5 * 2) - uVar3) * (uVar1 - uVar6)) /
             (uVar2 - uVar6) + uVar3;
LAB_ram_00002562:
  uVar1 = (uint)*(ushort *)(unaff_gp + -0x6ae);
  if (uVar1 < uVar4) {
    uVar1 = (uint)*(ushort *)(unaff_gp + -0x6ac);
    if (uVar1 < uVar4) {
      uVar1 = (uint)*(ushort *)(unaff_gp + -0x6aa);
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
  uVar3 = (uint)*(ushort *)(unaff_gp + -0x6b0 + (iVar5 + -1) * 2);
  uVar2 = (uint)*(ushort *)(unaff_gp + -0x654 + (iVar5 + -1) * 2);
  param_1[1] = ((uVar4 - uVar3) * (*(ushort *)(unaff_gp + -0x654 + iVar5 * 2) - uVar2)) /
               (uVar1 - uVar3) + uVar2;
  return;
}



/* =================================================
 * FUN_ram_000025ae @ 0x000025ae
 * ================================================= */

void FUN_ram_000025ae(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + -0x630) = 0x19;
  *(undefined2 *)(unaff_gp + -0x62a) = 0x627;
  sVar1 = *(byte *)(unaff_gp + -0x164) + 0x19;
  *(short *)(unaff_gp + -0x62e) = sVar1;
  sVar2 = 0x627 - (ushort)*(byte *)(unaff_gp + -0x163);
  *(short *)(unaff_gp + -0x62c) = sVar2;
  if (*(byte *)(unaff_gp + -0x164) == 0) {
    uVar3 = 0x19;
  }
  else {
    uVar3 = 0;
  }
  *(undefined2 *)(unaff_gp + -0x690) = uVar3;
  *(short *)(unaff_gp + -0x68e) = sVar1;
  *(short *)(unaff_gp + -0x68c) = sVar2;
  if (*(byte *)(unaff_gp + -0x163) == 0) {
    uVar3 = 0x627;
  }
  else {
    uVar3 = 0x63f;
  }
  ex9(10);
  *(undefined2 *)(unaff_gp + -0x68a) = uVar3;
  *(undefined2 *)(unaff_gp + -0x6b0) = 0x14;
  *(undefined2 *)(unaff_gp + -0x6aa) = 700;
  sVar1 = *(byte *)(unaff_gp + -0x166) + 0x14;
  *(short *)(unaff_gp + -0x6ae) = sVar1;
  sVar2 = 700 - (ushort)*(byte *)(unaff_gp + -0x165);
  *(short *)(unaff_gp + -0x6ac) = sVar2;
  if (*(byte *)(unaff_gp + -0x166) == 0) {
    uVar3 = 0x14;
  }
  else {
    uVar3 = 0;
  }
  *(undefined2 *)(unaff_gp + -0x654) = uVar3;
  *(short *)(unaff_gp + -0x652) = sVar1;
  *(short *)(unaff_gp + -0x650) = sVar2;
  if (*(byte *)(unaff_gp + -0x165) == 0) {
    uVar3 = 700;
  }
  else {
    uVar3 = 0x2cf;
  }
  ex9(10);
  *(undefined2 *)(unaff_gp + -0x64e) = uVar3;
  return;
}



/* =================================================
 * FUN_ram_00002654 @ 0x00002654
 * ================================================= */

void FUN_ram_00002654(int param_1,uint param_2)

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
  ex9(0xfe);
  do {
    ex9(0xe8);
    if (param_2 <= uVar6) {
      return;
    }
    uVar3 = puVar2[-1];
    if ((uVar3 != unaff_s1) && (uVar5 = *puVar2, uVar5 != unaff_s1)) {
      ex9(0xbe);
      if (*(char *)(unaff_gp + -400) != '\0') {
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
      bVar1 = *(byte *)(unaff_gp + -400) >> 5;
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
 * FUN_ram_00002714 @ 0x00002714
 * ================================================= */

void FUN_ram_00002714(uint param_1)

{
  byte bVar1;
  byte bVar2;
  int unaff_gp;
  
  if (*(int *)(unaff_gp + -0x698) == 2) {
    bVar1 = *(byte *)(unaff_gp + -0x786);
    bVar2 = *(byte *)(unaff_gp + -0x761);
  }
  else {
    bVar1 = *(byte *)(unaff_gp + -0x77f);
    bVar2 = *(byte *)(unaff_gp + -0x7d8);
  }
  if (param_1 == 0) {
    if ((*(char *)(unaff_gp + -0x797) == '\x01') &&
       (bVar1 = *(char *)(unaff_gp + -0x59f) + 1, *(byte *)(unaff_gp + -0x59f) = bVar1,
       bVar2 <= bVar1)) {
      *(undefined1 *)(unaff_gp + -0x797) = 0;
      *(undefined1 *)(unaff_gp + -0x59f) = 0;
      *(undefined1 *)(unaff_gp + -0x5a0) = 0;
    }
  }
  else if (((param_1 == 1) && (*(char *)(unaff_gp + -0x797) == '\0')) &&
          (bVar2 = *(char *)(unaff_gp + -0x5a0) + 1, *(byte *)(unaff_gp + -0x5a0) = bVar2,
          bVar1 <= bVar2)) {
    *(undefined1 *)(unaff_gp + -0x797) = 1;
    *(undefined1 *)(unaff_gp + -0x59f) = 0;
    *(undefined1 *)(unaff_gp + -0x5a0) = 0;
  }
  if (*(byte *)(unaff_gp + -0x797) == param_1) {
    *(undefined1 *)(unaff_gp + -0x59f) = 0;
    *(undefined1 *)(unaff_gp + -0x5a0) = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_0000278a @ 0x0000278a
 * ================================================= */

void FUN_ram_0000278a(void)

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
  
  puVar18 = (uint *)(unaff_gp + -0x674);
  uVar3 = *puVar18;
  bVar13 = *(char *)(unaff_gp + -0x797) == '\x01';
  uVar11 = 0;
  if (1 < uVar3) {
    uVar11 = (uVar3 - 1) * uVar3 >> 1;
  }
  FUN_ram_0000a714(local_cc,0,0xc);
  puVar16 = local_c0;
  uVar17 = 0;
  ex9(0xaa);
  uVar9 = extraout_a4 | 0xa98;
  puVar15 = (uint *)&DAT_ram_50001b70;
  piVar14 = (int *)&DAT_ram_50001ae0;
  uVar3 = 0;
  puVar12 = puVar16;
  while (uVar4 = *puVar18, uVar3 < uVar4) {
    if (local_cc[uVar3] == '\0') {
      uVar1 = *(ushort *)(unaff_gp + -0x6f0);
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
    if ((*(uint *)(&UNK_ram_50001ab0 + uVar3 * 4) < (uint)*(byte *)(unaff_gp + -0x1d5)) &&
       (iVar5 = FUN_ram_00002a82(uVar3 & 0xff), iVar5 == 0)) {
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
  FUN_ram_00002714(bVar13);
  uVar3 = extraout_a1;
  for (uVar11 = 0; uVar11 < *puVar18; uVar11 = uVar11 + 1) {
    uVar3 = puVar16[2];
    iVar5 = FUN_ram_0000a8a0((ulonglong)*puVar16 * 0x640 >> 5,uVar3,0);
    *puVar12 = iVar5 + 0x19;
    uVar19 = FUN_ram_0000a8a0((ulonglong)puVar16[1] * 0x2d0,0x12,0);
    iVar5 = FUN_ram_0000a8a0(uVar19,uVar3,0);
    puVar12[1] = iVar5 + 0x14;
    FUN_ram_00002500(puVar12);
    if (0x63f < *puVar12) {
      *puVar12 = 0x63f;
    }
    uVar9 = puVar12[1];
    if (0x2cf < uVar9) {
      puVar12[1] = 0x2cf;
    }
    ex9(0xb5);
    uVar3 = 0;
    if ((uVar9 & 1) != 0) {
      uVar3 = *puVar12;
      ex9(0x91);
      *puVar12 = uVar3;
    }
    ex9(0x9d);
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
 * FUN_ram_000029b8 @ 0x000029b8
 * ================================================= */

void FUN_ram_000029b8(byte *param_1,byte *param_2,char *param_3,int param_4)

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
    uVar3 = (uint)*(byte *)(unaff_gp + -0x680);
    uVar6 = (uint)*(byte *)(unaff_gp + -0x67f);
    uVar5 = (uint)*(ushort *)(unaff_gp + -0x6fa);
    if ((((int)*(short *)(&UNK_ram_50006500 + (uVar3 * 0x20 + param_4 * -0x1f + uVar6 + -1) * 2) <
          (int)uVar5) ||
        ((int)(uint)*(ushort *)(unaff_gp + -0x718) <
         (int)*(short *)(&UNK_ram_50006500 + (uVar3 * 0x20 + param_4 * -0x1f + uVar6 + -1) * 2))) ||
       (*param_2 == 0)) {
      if (((int)*(short *)(&UNK_ram_50006500 + (uVar6 + uVar3 * 0x20) * 2) < (int)uVar5) ||
         ((int)(uint)*(ushort *)(unaff_gp + -0x718) <
          (int)*(short *)(&UNK_ram_50006500 + (uVar6 + uVar3 * 0x20) * 2))) {
        if ((int)*(short *)(&UNK_ram_50006502 + uVar6 * 2 + uVar3 * 0x40 + param_4 * 0x3e) <
            (int)uVar5) {
          return;
        }
        if ((int)(uint)*(ushort *)(unaff_gp + -0x718) <
            (int)*(short *)(&UNK_ram_50006502 + uVar6 * 2 + uVar3 * 0x40 + param_4 * 0x3e)) {
          return;
        }
        if ((uint)*param_2 == bVar2 - 1) {
          return;
        }
        bVar4 = *param_2 + 1;
        goto LAB_ram_00002a48;
      }
    }
    else {
      bVar4 = *param_2 - 1;
LAB_ram_00002a48:
      *param_2 = bVar4;
    }
    *param_3 = *param_3 + '\x01';
  } while( true );
}



/* =================================================
 * FUN_ram_00002a54 @ 0x00002a54
 * ================================================= */

undefined4 FUN_ram_00002a54(int param_1,uint param_2)

{
  byte bVar1;
  int unaff_gp;
  
  ex9(0xd);
  bVar1 = *(byte *)((param_2 | 0xa98) + param_1 * 2 + 1);
  if (bVar1 < *(byte *)(unaff_gp + -0x1f1)) {
    return 0;
  }
  if ((bVar1 < *(byte *)(unaff_gp + -0x1f0)) || (0x1f < bVar1)) {
    return 1;
  }
  return 2;
}



/* =================================================
 * FUN_ram_00002a82 @ 0x00002a82
 * ================================================= */

undefined8 FUN_ram_00002a82(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  ex9(99);
  uVar1 = *(byte *)((param_3 | 0xa98) + param_1 * 2 + 1) - 1;
  if (uVar1 < 0x1e) {
    ex9(0x45);
    return CONCAT44(0xf,(uint)(byte)(*(char *)((param_3 | 0xa98) + param_1 * 2) - 1));
  }
  return CONCAT44(uVar1,1);
}



/* =================================================
 * FUN_ram_00002aa6 @ 0x00002aa6
 * ================================================= */

bool FUN_ram_00002aa6(uint param_1,int param_2)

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
  
  ex9(0xd);
  ex9(0xee);
  uVar9 = (uint)*(byte *)(param_2 + param_1);
  ex9(0xd);
  ex9(0x11c);
  ex9(0x100);
  uVar7 = *(uint *)(param_2 + 8);
  bVar1 = *(byte *)(unaff_gp + -0x172);
  bVar2 = *(byte *)(unaff_gp + -0x171);
  bVar3 = *(byte *)(unaff_gp + -0x170);
  bVar4 = *(byte *)(unaff_gp + -0x16f);
  if ((*(int *)(unaff_gp + -0x660) - 7U < 2) || (*(char *)(unaff_gp + -0x78a) != '\0')) {
    bVar8 = false;
  }
  else {
    ex9(99);
    ex9(0x76);
    uVar6 = *(uint *)(uVar9 * 4 + 0xc);
    uVar5 = param_1;
    if ((*(byte *)(unaff_gp + -0x1d5) <= uVar6) ||
       (uVar5 = FUN_ram_00002a82(), uVar6 = extraout_a2, uVar5 != 0)) {
      ex9(5);
      uVar7 = uVar7 - *(int *)((uVar5 | 0xae0) + uVar9 * 0xc + 8);
    }
    bVar8 = false;
    if ((*(int *)(unaff_gp + -0x648) == 0) && (*(int *)(unaff_gp + -0x674) == 1)) {
      uVar5 = *(uint *)(unaff_gp + 0x2b8 + uVar9 * 4);
      if (uVar5 < uVar7) {
        uVar5 = uVar7 - uVar5;
      }
      else {
        uVar5 = uVar5 - uVar7;
      }
      if ((uint)*(byte *)(unaff_gp + -0x16e) * 10 < uVar5) {
        bVar2 = bVar1;
      }
      uVar5 = (uint)bVar2 * 10;
      ex9(0x60);
      uVar6 = bVar4 * uVar6;
      if (10 < *(byte *)(unaff_gp + -0x758)) {
        uVar6 = uVar6 * 2 & 0xffff;
        uVar5 = 300;
      }
      if ((*(uint *)(unaff_gp + 0x2b8 + param_1 * 4) < (uint)bVar3 * 10) && (uVar7 < uVar6)) {
        bVar8 = uVar7 / *(uint *)(unaff_gp + 0x288 + uVar9 * 4) < uVar5;
      }
    }
  }
  return bVar8;
}



/* =================================================
 * FUN_ram_00002b78 @ 0x00002b78
 * ================================================= */

undefined1 FUN_ram_00002b78(int param_1)

{
  char cVar1;
  int unaff_gp;
  
  ex9(0x47);
  cVar1 = '\0';
  if (param_1 != 0) {
    if ((*(int *)(unaff_gp + -0x670) != 0) || (*(char *)(unaff_gp + -0x758) == -1))
    goto LAB_ram_00002b92;
    cVar1 = *(char *)(unaff_gp + -0x758) + '\x01';
  }
  ex9(10);
  *(char *)(unaff_gp + -0x758) = cVar1;
LAB_ram_00002b92:
  return *(undefined1 *)(unaff_gp + -0x758);
}



/* =================================================
 * FUN_ram_00002b98 @ 0x00002b98
 * ================================================= */

void FUN_ram_00002b98(void)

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
  
  uVar10 = FUN_ram_00002b78();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  ex9(5);
  ex9(2);
  uVar2 = *(ushort *)((int)uVar10 + 0xb78) >> 1;
  *(ushort *)(iVar7 + 0xf4c) = uVar2;
  ex9(5);
  ex9(2);
  *(ushort *)(iVar7 + 0xf4e) = *(ushort *)(uVar2 + 0xb84) >> 1;
  uVar3 = *(uint *)(unaff_gp + -0x674);
  if ((uVar3 != 0) && (*(uint *)(unaff_gp + -0x648) < uVar3)) {
    uVar8 = (uint)*(ushort *)(unaff_gp + -0x728);
    uVar6 = (uint)*(ushort *)(unaff_gp + -0x6ee);
    uVar9 = (uint)*(ushort *)(unaff_gp + -0x72c);
    ex9(0x4a);
    if (uVar3 == 0) {
      lVar11 = (ulonglong)uVar6 << 0x20;
    }
    else {
      uVar6 = FUN_ram_00006b24(*(undefined1 *)(unaff_gp + -0x143));
      lVar11 = FUN_ram_00006b24(*(undefined1 *)(unaff_gp + -0x143));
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
          ex9(0x14e);
          bVar1 = *(byte *)(uVar4 + uVar3);
          if (*(int *)(unaff_gp + -0x648) == 0) {
            uVar10 = FUN_ram_00008f8e();
            iVar7 = (int)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 == 1) {
              uVar10 = FUN_ram_00002a54(0);
              iVar7 = (int)((ulonglong)uVar10 >> 0x20);
              if ((int)uVar10 == 0) {
                uVar4 = (uint)*(ushort *)(unaff_gp + -0x6ec);
                if (*(char *)(unaff_gp + -0x794) == '\0') {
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
                uVar4 = (uint)*(ushort *)(unaff_gp + -0x716);
                if (*(char *)(unaff_gp + -0x7a2) == '\0') {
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
              uVar8 = (uint)*(ushort *)(unaff_gp + -0x728);
            }
            if (*(char *)(unaff_gp + -0x7d1) != '\0') {
              uVar8 = uVar8 << 1;
            }
            if (*(int *)(unaff_gp + -0x698) == 2) {
              ex9(5);
              ex9(0x4c);
              if (*(byte *)(unaff_gp + -0x181) < 2) {
                iVar5 = ((int)(2 - (uint)*(byte *)(unaff_gp + -0x181)) >> 2) *
                        (uint)*(byte *)(unaff_gp + -0x180);
                if (iVar5 < (int)uVar8) {
                  uVar4 = uVar8 - iVar5;
                }
                else {
LAB_ram_00002ce8:
                  uVar4 = 0;
                }
                goto LAB_ram_00002cea;
              }
            }
            uVar4 = uVar8;
          }
          else {
            if (*(int *)(unaff_gp + -0x648) == 1) {
              uVar4 = uVar6;
            }
            else {
              uVar4 = uVar9;
            }
            if (*(int *)(unaff_gp + -0x698) == 2) {
              ex9(0xd);
              if ((uint)*(byte *)(unaff_gp + -0x181) < (uint)*(ushort *)(iVar7 + 0xc0c)) {
                iVar5 = ((int)((uint)*(ushort *)(iVar7 + 0xc0c) - (uint)*(byte *)(unaff_gp + -0x181)
                              ) >> 2) * (uint)*(byte *)(unaff_gp + -0x180);
                if ((int)uVar4 <= iVar5) goto LAB_ram_00002ce8;
                uVar4 = uVar4 - iVar5;
              }
            }
          }
LAB_ram_00002cea:
          ex9(0xd);
          ex9(0x11c);
          iVar7 = iVar7 + (uint)bVar1 * 0xc;
          if (uVar4 <= *(uint *)(iVar7 + 8) >> 1) {
            lVar11 = FUN_ram_00002aa6(uVar3 & 0xff);
            iVar7 = (int)((ulonglong)lVar11 >> 0x20);
            if ((int)lVar11 != 1) goto LAB_ram_00002d1a;
          }
          iVar5 = *(int *)(unaff_gp + -0x674);
          *(undefined4 *)(&DAT_ram_500018ac + uVar3 * 8) = 0xffff;
          iVar5 = iVar5 + -1;
          lVar11 = CONCAT44(iVar7,iVar5);
          *(undefined4 *)(&DAT_ram_500018b0 + uVar3 * 8) = 0xffff;
          *(int *)(unaff_gp + -0x674) = iVar5;
        }
      }
LAB_ram_00002d1a:
      uVar3 = uVar3 + 1;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00002d22 @ 0x00002d22
 * ================================================= */

void FUN_ram_00002d22(void)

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
  
  piVar9 = (int *)(unaff_gp + -0x674);
  iVar5 = *piVar9;
  if (iVar5 == 0) {
    *(undefined4 *)(unaff_gp + -0x3e0) = 0;
  }
  if ((*(char *)(unaff_gp + -0x778) == '\0') && (*(short *)(unaff_gp + -0x6d6) == 0)) {
    if (*(char *)(unaff_gp + -0x774) == '\0') {
      iVar7 = *(int *)(unaff_gp + -0x648);
      sVar1 = *(short *)(unaff_gp + -0x704);
      sVar2 = *(short *)(unaff_gp + -0x73e);
      iVar4 = (*(byte *)(unaff_gp + -0x182) & 0xf) * (uint)*(ushort *)(unaff_gp + -0x728);
      iVar8 = *(int *)(unaff_gp + -0x660);
      ex9(0xaa);
      ex9(0x11e);
      iVar6 = 0;
      do {
        if (iVar6 == iVar5) {
LAB_ram_00002de8:
          if (*(uint *)(unaff_gp + -0x3e0) < *(uint *)(unaff_gp + 0x2b8)) {
            *(uint *)(unaff_gp + -0x3e0) = *(uint *)(unaff_gp + 0x2b8);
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
        *(int *)(unaff_gp + 0x2b8 + iVar6 * 4) =
             (int)*(short *)(&UNK_ram_50002090 +
                            ((uint)*(byte *)((in_a4 | 0xa98) + iVar6 * 2 + 1) +
                            (uint)*(byte *)((in_a4 | 0xa98) + iVar6 * 2) * 0x20) * 2);
        if ((uVar3 != 0) && (*(uint *)((unaff_s6 | 0xb70) + iVar6 * 0xc + 8) >> 1 < uVar3)) {
          *piVar9 = iVar6;
          goto LAB_ram_00002de8;
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
    *(char *)(unaff_gp + -0x774) = *(char *)(unaff_gp + -0x774) + -1;
  }
  *piVar9 = 0;
  return;
}



/* =================================================
 * FUN_ram_00002e00 @ 0x00002e00
 * ================================================= */

void FUN_ram_00002e00(undefined4 param_1,uint param_2,undefined4 param_3)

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
  
  if (*(char *)(unaff_gp + -0x76f) == '\x01') {
    if (*(byte *)(unaff_gp + -0x7b7) < 0x15) {
      *(byte *)(unaff_gp + -0x7b7) = *(byte *)(unaff_gp + -0x7b7) + 1;
    }
    else {
      *(undefined1 *)(unaff_gp + -0x76f) = 0;
    }
  }
  pcVar12 = (char *)(uint)*(byte *)(unaff_gp + -0x192);
  if ((0x1e < *(ushort *)(unaff_gp + -0x742)) && (ex9(0x47), *(ushort *)(unaff_gp + -0x742) == 0)) {
    ex9(0x4f);
    param_2 = param_2 | 0xba4;
    ex9(0x87);
    for (pcVar1 = (char *)0x0; pcVar1 < pcVar12; pcVar1 = pcVar1 + 1) {
      *(undefined4 *)(param_2 + (int)pcVar1 * 8) = param_3;
      *(undefined4 *)(param_2 + (int)pcVar1 * 8 + 4) = param_3;
    }
  }
  uVar7 = *(undefined1 *)(unaff_gp + -0x76f);
  puVar6 = (uint *)(uint)*(byte *)(unaff_gp + -0x7b7);
  pcVar1 = (char *)0x0;
  ex9(0xd);
  pbVar3 = (byte *)(param_2 | 0x7e0);
  ex9(0x82);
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
  *(undefined1 *)(unaff_gp + -0x76f) = uVar7;
  *(char *)(unaff_gp + -0x7b7) = (char)puVar6;
  ex9(0xd);
  puVar4 = (uint *)((uint)pbVar3 | 0x780);
  ex9(0x20);
  ex9(0x119);
  ex9(0x121);
  pcVar11 = (char *)0x888;
  pcVar1 = &DAT_ram_50001774;
  ex9(0x158);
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
        ex9(0x6e);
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
          *(undefined1 *)(unaff_gp + -0x76f) = 0;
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
 * FUN_ram_00002f6c @ 0x00002f6c
 * ================================================= */

void FUN_ram_00002f6c(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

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
  iVar4 = *(byte *)(unaff_gp + -0x7c6) + 1;
  ex9(0x121);
  ex9(5);
  ex9(0x53);
  ex9(0x81);
  do {
    ex9(0xe8);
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
            (*(byte *)(unaff_gp + -0x78c) & 0x1f);
    if (uVar2 < 10) {
      uVar2 = 10;
    }
    uVar7 = *(uint *)((unaff_s1 | 0x8ac) + iVar5 * 8);
    uVar6 = 0;
    if (uVar7 != param_4) {
      uVar6 = (uint)*(byte *)(unaff_gp + -0x7b2);
      if (uVar2 <= *(byte *)(unaff_gp + -0x7b2)) {
        uVar6 = uVar2;
      }
      uVar7 = uVar6;
    }
    puVar1 = param_1 + iVar4 * 4;
    ex9(0xbc);
    *puVar1 = iVar5 << 3;
    puVar1[1] = uVar7;
    puVar1[2] = uVar6 + puVar1[2] * 7 >> 3;
    param_2 = *param_1;
    if (((param_2 == param_4) && (param_2 = param_1[4], param_2 != param_4)) && (iVar4 != 1)) {
      if ((2 < *(uint *)(unaff_gp + -0x674)) &&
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
LAB_ram_00003066:
          if ((param_1[0xc] != param_4) && (param_2 == 0)) goto LAB_ram_0000307a;
        }
      }
      else {
        param_2 = 0;
        if (iVar4 == 3) goto LAB_ram_00003066;
LAB_ram_0000307a:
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
 * FUN_ram_000030c8 @ 0x000030c8
 * ================================================= */

void FUN_ram_000030c8(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int unaff_gp;
  undefined1 local_4c [20];
  undefined1 local_38 [24];
  
  ex9(0xcf);
  if ((param_1 == 1) &&
     (((*param_2 - 10 < 0x34 && (param_2[1] - 0x15 < 0x29)) ||
      ((param_1 = *param_2 - 0x17, param_1 < 0x32 && (param_1 = param_2[1], param_1 - 0x1e3 < 0x36))
      )))) {
    *(undefined4 *)(unaff_gp + -0x8a8) = 0xb;
    *(undefined4 *)(unaff_gp + -0x8ac) = 9;
    *(undefined1 **)(unaff_gp + -0x564) = local_38;
    *(undefined1 **)(unaff_gp + -0x568) = local_4c;
    ex9(0x70);
    param_1 = 10;
    ex9(0x133);
  }
  ex9(0x70);
  if (param_1 != 0) {
    ex9(0x133);
    uVar12 = *(uint *)(unaff_gp + -0x8a8);
    iVar13 = *(int *)(unaff_gp + -0x564);
    uVar10 = *(uint *)(unaff_gp + -0x8ac);
    iVar14 = *(int *)(unaff_gp + -0x568);
    uVar8 = 0;
    iVar9 = *(int *)(unaff_gp + -0x698);
    for (uVar1 = 0; uVar1 < uVar12; uVar1 = uVar1 + 1 & 0xff) {
      uVar6 = (uint)*(ushort *)(iVar13 + uVar1 * 2);
      for (uVar2 = 0; uVar2 < uVar10; uVar2 = uVar2 + 1 & 0xff) {
        uVar3 = *param_2;
        uVar7 = (uint)*(ushort *)(iVar14 + uVar2 * 2);
        if (uVar6 < uVar3) {
          iVar5 = uVar3 - uVar6;
        }
        else {
          iVar5 = uVar6 - uVar3;
        }
        uVar3 = param_2[1];
        if (uVar7 < uVar3) {
          iVar4 = uVar3 - uVar7;
        }
        else {
          iVar4 = uVar7 - uVar3;
        }
        if (iVar9 == 3) {
          iVar11 = 0x1a;
        }
        else {
          iVar11 = 0x17;
        }
        if ((iVar5 < iVar11) && (iVar4 < iVar11)) {
          *param_2 = uVar6;
          param_2[1] = uVar7;
          uVar8 = 5;
          break;
        }
      }
    }
    *(undefined1 *)(unaff_gp + -0x78a) = uVar8;
  }
  return;
}



/* =================================================
 * FUN_ram_000031b2 @ 0x000031b2
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000031d6) */

void FUN_ram_000031b2(int param_1,uint param_2)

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
  
  ex9(0x84);
  if (param_1 == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0xc0);
  if (param_1 != 1) {
    *(undefined1 *)(unaff_gp + -0x7b6) = 0;
    *(undefined1 *)(unaff_gp + -0x7cb) = 0;
    ex9(0x44);
    bVar1 = *(byte *)(unaff_gp + -0xb0);
    uVar2 = *(undefined1 *)(unaff_gp + -0xac);
    uVar5 = (uint)*(byte *)(unaff_gp + -0xad);
    ex9(5);
    ex9(0xe6);
    if (((int)param_2 < (int)((uint)*(byte *)(unaff_gp + -0x766) * (uint)bVar1)) &&
       (*(ushort *)(unaff_gp + -0x6fa) < param_2)) {
      iVar7 = 0;
      do {
        iVar6 = 0;
        do {
          ex9(0xcc);
          if ((((int)(uint)*(ushort *)(unaff_gp + -0x6fa) <=
                (int)*(short *)(&UNK_ram_50006500 + iVar6 * 2 + iVar7 * 0x40)) &&
              ((int)*(short *)(&UNK_ram_50006500 + iVar6 * 2 + iVar7 * 0x40) <=
               (int)(uint)*(ushort *)(unaff_gp + -0x718))) && (*(char *)(unaff_gp + -0x7b6) == '\0')
             ) {
            *(char *)(unaff_gp + -0x680) = (char)iVar7;
            *(char *)(unaff_gp + -0x67f) = (char)param_2;
            *(undefined1 *)(unaff_gp + -0x7b6) = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (*(char *)(unaff_gp + -0x7b6) != '\0') goto LAB_ram_00003272;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x20);
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x12);
LAB_ram_00003272:
      *(undefined1 *)(unaff_gp + -0x680) = 0xff;
      *(undefined1 *)(unaff_gp + -0x67f) = 0xff;
      iVar7 = 0;
      do {
        iVar6 = 0;
        do {
          iVar3 = (int)*(short *)(&UNK_ram_50006500 + iVar7 * 2 + iVar6 * 0x40);
          ex9(0xcc);
          uVar8 = CONCAT44(param_2,iVar3);
          if ((((int)(uint)*(ushort *)(unaff_gp + -0x6fa) <= iVar3) &&
              (uVar8 = CONCAT44(param_2,iVar3), iVar3 <= (int)(uint)*(ushort *)(unaff_gp + -0x718)))
             && (ex9(0xef), uVar8 = CONCAT44(param_2,iVar3), iVar3 == 0)) {
            *(char *)(unaff_gp + -0x680) = (char)param_2;
            *(char *)(unaff_gp + -0x67f) = (char)iVar7;
            *(undefined1 *)(unaff_gp + -0x7cb) = 1;
            uVar8 = FUN_ram_000029b8(unaff_gp + -0x67f,unaff_gp + -0x680,unaff_gp + -0x7cb,1);
          }
          param_2 = (uint)((ulonglong)uVar8 >> 0x20);
          uVar4 = (uint)uVar8;
          ex9(0xef);
          if (uVar4 != 0) goto LAB_ram_000032d4;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x12);
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x20);
LAB_ram_000032d4:
      param_2 = (uint)*(byte *)(unaff_gp + -0x7b6);
      if (((uVar5 <= param_2) || (uVar5 <= uVar4)) || ((int)(uVar5 * 3) <= (int)(uVar4 + param_2)))
      {
        *(undefined1 *)(unaff_gp + -0x774) = uVar2;
      }
    }
    if (*(char *)(unaff_gp + -0x7b6) == '\0') {
      ex9(0xef);
    }
    else {
      ex9(5);
      ex9(0xe6);
      if ((int)param_2 < (int)((uint)bVar1 * 2 * (uint)*(byte *)(unaff_gp + -0x766))) {
        return;
      }
    }
    *(undefined1 *)(unaff_gp + -0x774) = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_00003310 @ 0x00003310
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_00003310(void)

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
  
  bVar1 = *(byte *)(unaff_gp + -0x8e);
  uVar11 = (uint)(bVar1 >> 4);
  if (uVar11 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(unaff_gp + -0x674);
  if (uVar5 == 0) {
    *(undefined1 *)(unaff_gp + -0x8b0) = 0xff;
    *(undefined2 *)(unaff_gp + -0x56c) = 0;
    *(undefined2 *)(unaff_gp + -0x56e) = 0;
    ex9(0x92);
    *(undefined2 *)(unaff_gp + -0x6da) = 0;
    ex9(8);
    *(undefined4 *)(unaff_gp + -0x578) = 0;
    *(undefined4 *)(unaff_gp + -0x574) = 0;
  }
  iVar9 = (int)*(char *)(unaff_gp + -0x8b0);
  if (iVar9 != -1) {
    uVar6 = *(uint *)(unaff_gp + -0x578);
    ex9(0x81);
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
        uVar7 = *(uint *)(unaff_gp + -0x574);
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
      goto LAB_ram_00003398;
    }
    uVar5 = uVar5 + iVar9 * 8;
    ex9(0x31);
    ex9(0x7d);
  }
  bVar3 = false;
LAB_ram_00003398:
  ex9(0x13);
  if ((uVar5 == 1) || (bVar3)) {
    ex9(0x92);
  }
  if (*(short *)(unaff_gp + -0x570) != 0) {
    ex9(0x92);
  }
  bVar2 = *(byte *)(unaff_gp + -0x192);
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x6da);
  uVar7 = (uint)*(ushort *)(unaff_gp + -0x56e);
  uVar5 = (uint)*(ushort *)(unaff_gp + -0x56c);
  uVar4 = *(ushort *)(unaff_gp + -0x570);
  iVar8 = 0;
  ex9(0x158);
  do {
    if ((int)(uint)bVar2 <= iVar8) {
      ex9(0x92);
      *(short *)(unaff_gp + -0x56c) = (short)uVar5;
      *(short *)(unaff_gp + -0x56e) = (short)uVar7;
      *(short *)(unaff_gp + -0x6da) = (short)uVar6;
      uVar5 = uVar5 >> 1;
      _DAT_ram_4000b3d8 = (undefined2)uVar5;
      *(char *)(unaff_gp + -0x8b0) = (char)iVar9;
      ex9(0xa2);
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
            if (uVar4 == 0) goto LAB_ram_000034ac;
            uVar4 = uVar4 - 1;
          }
          if ((4 < uVar4) && (*(uint *)(&DAT_ram_50001b78 + uVar12 * 0xc) >> 1 < uVar6)) {
            *(int *)(&DAT_ram_500018ac + iVar8 * 8) = in_t2;
            *(int *)(&DAT_ram_500018b0 + iVar8 * 8) = in_t2;
          }
        }
      }
    }
LAB_ram_000034ac:
    iVar8 = iVar8 + 1;
  } while( true );
}



/* =================================================
 * FUN_ram_000034f6 @ 0x000034f6
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_000034f6(void)

{
  int unaff_gp;
  
  if (*(char *)(unaff_gp + -0x7c6) == '\0') {
    return;
  }
  ex9(0x1e);
  if ((uint)*(byte *)(unaff_gp + -0x17b) * (uint)*(byte *)(unaff_gp + -0x17b) != 0) {
    ex9(5);
    ex9(0x53);
    ex9(99);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* =================================================
 * FUN_ram_0000387a @ 0x0000387a
 * ================================================= */

void FUN_ram_0000387a(void)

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
  
  bVar10 = *(byte *)(unaff_gp + -2000);
  uVar12 = FUN_ram_00008f8e();
  uVar1 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar8 = extraout_a2;
  uVar6 = extraout_a3;
  if ((int)uVar12 == 1) {
    FUN_ram_00003310();
    uVar1 = extraout_a1;
    uVar8 = extraout_a2_00;
    uVar6 = extraout_a3_00;
  }
  ex9(0xd);
  piVar2 = (int *)(uVar1 | 0x8ac);
  uVar1 = 0;
  ex9(0x20);
  pbVar7 = (byte *)(uVar6 | 0x75c);
  ex9(99);
  pbVar5 = (byte *)(uVar8 | 0x768);
  ex9(0x11e);
  piVar4 = piVar2;
  for (; uVar1 < *(byte *)(unaff_gp + -0x192); uVar1 = uVar1 + 1) {
    if (*piVar4 == 0xffff) {
      if (*pbVar5 < *(byte *)(unaff_gp + -0x767)) {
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
      uVar8 = *(uint *)(unaff_gp + -0x674);
      if (1 < uVar8) {
        if (*(int *)(unaff_gp + -0x698) == 3) {
          bVar10 = *(byte *)(unaff_gp + -0x1d9) >> 4;
        }
        else {
          bVar10 = *(byte *)(unaff_gp + -0x1d9) & 0xf;
        }
      }
      if (((*(char *)(unaff_gp + -0x780) != '\0') && (uVar1 != 0)) &&
         (uVar6 = Ram500017ec, 200 < uVar6)) {
        bVar10 = *(byte *)(unaff_gp + -0x1a9);
        *(undefined1 *)(unaff_gp + -0x780) = 0x80;
      }
      if (uVar8 < 4) {
        ex9(0xaa);
        if ((6 < *(uint *)(uVar8 + 0xab0)) ||
           (ex9(0xaa), 6 < *(uint *)(*(uint *)(uVar8 + 0xab0) + 0xab4))) {
          bVar10 = *(byte *)(unaff_gp + -0x1a5);
        }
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
  *(undefined4 *)(unaff_gp + -0x648) = 0;
  ex9(5);
  FUN_ram_0000a714(uVar1 | 0x894,0xffffffff,0x18);
  iVar11 = 0;
  ex9(0xaa);
  ex9(0x82);
  ex9(0x20);
  do {
    iVar9 = piVar2[iVar11];
    iVar3 = iVar11 * 4;
    if (iVar9 == 0) {
      *(undefined4 *)(&DAT_ram_500017ec + iVar11 * 2) = 0;
LAB_ram_000039ee:
      piVar4 = piVar2 + iVar11;
      ex9(0xbc);
      ex9(0x7d);
      uVar1 = extraout_a3_01 | 0x81c;
    }
    else {
      *(int *)(unaff_gp + -0x648) = *(int *)(unaff_gp + -0x648) + 1;
      if (iVar9 != 0xfffe) goto LAB_ram_000039ee;
      ex9(0xbc);
      piVar4 = (int *)(&UNK_ram_50001894 + iVar11);
      ex9(0x7d);
      (&UNK_ram_50001895)[iVar11] = 0xfe;
      uVar1 = extraout_a4 | 0x8ac;
    }
    iVar11 = iVar11 + 2;
    if (iVar11 == 0x18) {
      FUN_ram_000034f6(0x18,piVar4,uVar1 + iVar3);
      FUN_ram_00002e00();
      return;
    }
  } while( true );
}



/* =================================================
 * FUN_ram_00003a06 @ 0x00003a06
 * ================================================= */

void FUN_ram_00003a06(void)

{
  int iVar1;
  uint uVar2;
  uint extraout_a2;
  uint extraout_a3;
  uint uVar3;
  int unaff_s1;
  int unaff_gp;
  
  iVar1 = FUN_ram_00007428();
  *(undefined1 *)(unaff_gp + -0x756) = 0;
  if (*(byte *)(unaff_gp + -0x1ff) >> 4 == 0) {
    ex9(0x106);
    ex9(0xfe);
    uVar3 = extraout_a3;
    for (uVar2 = 0; uVar2 < extraout_a2; uVar2 = uVar2 + 1) {
      uVar3 = uVar2 * 8;
      if ((*(int *)(&DAT_ram_500018ac + uVar2 * 8) != unaff_s1) &&
         ((((uVar3 = *(uint *)(&DAT_ram_500018b0 + uVar3), 0x230 < uVar3 - 0x50 ||
            (0x578 < *(int *)(&DAT_ram_500018ac + uVar2 * 8) - 100U)) ||
           (uVar3 = *(uint *)(&DAT_ram_500017ec + uVar2 * 4), 2000 < uVar3)) ||
          (1 < *(uint *)(unaff_gp + -0x674))))) {
        *(undefined1 *)(unaff_gp + -0x757) = 0x32;
        break;
      }
    }
    if (*(char *)(unaff_gp + -0x757) == '\0') {
      *(undefined1 *)(unaff_gp + -0x7c6) = 0;
    }
    else {
      if ((*(uint *)(unaff_gp + -0x674) == 0) && (ex9(0xcf), iVar1 == 0)) {
        *(char *)(unaff_gp + -0x757) = *(char *)(unaff_gp + -0x757) + -1;
      }
      else {
        *(undefined1 *)(unaff_gp + -0x757) = 0x32;
      }
      if (*(char *)(unaff_gp + -0x7c6) == '\0') {
        ex9(0x20);
        uVar3 = uVar3 | 0x45c;
        while ((extraout_a2 & 0x3ffffff) != 0) {
          *(undefined4 *)(uVar3 + 0x20) = *(undefined4 *)(uVar3 + 0x10);
          *(undefined4 *)(uVar3 + 0x24) = *(undefined4 *)(uVar3 + 0x14);
          *(undefined4 *)(uVar3 + 0x28) = *(undefined4 *)(uVar3 + 0x18);
          *(undefined4 *)(uVar3 + 0x2c) = *(undefined4 *)(uVar3 + 0x1c);
          ex9(0x94);
        }
        *(undefined1 *)(unaff_gp + -0x756) = 1;
      }
      *(undefined1 *)(unaff_gp + -0x7c6) = 1;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00003aca @ 0x00003aca
 * ================================================= */

uint FUN_ram_00003aca(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_gp;
  
  if (*(char *)(unaff_gp + -0x74d) != '\0') {
LAB_ram_00003ad0:
    ex9(0x18);
    ex9(0x14b);
    return unaff_gp + -0x840 + param_1 * 8;
  }
  ex9(0x60);
  if (param_2 / param_3 < 0xb) {
    if (4 < param_2 / param_3) {
      return param_1;
    }
    puVar1 = (uint *)(unaff_gp + -0x840 + param_1 * 8);
    uVar2 = *puVar1;
    uVar4 = puVar1[1];
    if ((0 < (int)uVar4) || ((uVar4 == 0 && (20000 < uVar2)))) {
      uVar5 = uVar2 - 10000;
      puVar1 = (uint *)(param_1 * 8 + unaff_gp + -0x840);
      *puVar1 = uVar5;
      puVar1[1] = (uVar4 - 1) + (uint)(uVar5 < uVar2);
      return uVar5;
    }
    goto LAB_ram_00003ad0;
  }
  uVar4 = *(byte *)(unaff_gp + -0x17f) * param_3;
  ex9(0x10d);
  uVar2 = param_2 - 1000;
  if (uVar4 < param_2 - 1000) {
    uVar2 = uVar4;
  }
  ex9(0x18);
  ex9(0xb6);
  param_1 = param_1 * 8;
  iVar6 = unaff_gp + -0x840;
  uVar4 = (uVar2 * param_3) / uVar4;
  uVar5 = *(uint *)(iVar6 + param_1);
  uVar2 = ((uint *)(iVar6 + param_1))[1];
  if (((int)uVar2 < 0) || ((uVar2 == 0 && (uVar5 < uVar4)))) {
    uVar7 = -(uint)(uVar4 < uVar4 - uVar5);
    if (((int)(uVar7 - uVar2) < 1) && ((uVar7 != uVar2 || (uVar4 - uVar5 < 10000))))
    goto LAB_ram_00003b70;
    uVar4 = uVar5 + 10000;
  }
  else {
    uVar7 = (uint)(uVar5 < uVar5 - uVar4);
    if ((((int)(uVar2 - uVar7) < 1) && ((uVar2 != uVar7 || (uVar5 - uVar4 < 10000)))) ||
       (((int)uVar2 < 1 && ((uVar2 != 0 || (uVar5 <= uVar4)))))) goto LAB_ram_00003b70;
    uVar4 = uVar5 - 10000;
    uVar2 = uVar2 - 1;
  }
  *(uint *)(iVar6 + param_1) = uVar4;
  ((uint *)(iVar6 + param_1))[1] = uVar2 + (uVar4 < uVar5);
LAB_ram_00003b70:
  iVar3 = ((int *)(iVar6 + param_1))[1];
  if ((iVar3 < 1) && ((iVar3 != 0 || (ex9(0x10d), *(int *)(iVar6 + param_1) == 0)))) {
    return param_1;
  }
  ex9(0x10d);
  ex9(0x14b);
  return param_1 + iVar6;
}



/* =================================================
 * FUN_ram_00003bc2 @ 0x00003bc2
 * ================================================= */

ulonglong FUN_ram_00003bc2(int param_1,uint param_2,uint param_3,undefined2 param_4)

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
  
  iVar8 = unaff_gp + -0x3dc;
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
  if (((uVar6 != param_2) || (uVar7 != param_3)) || (*(char *)(unaff_gp + -0x37c + param_1) != '\0')
     ) {
    param_4 = FUN_ram_0000743a((uVar3 >> 5) * (uVar3 >> 5) + (uVar5 >> 5) * (uVar5 >> 5));
    *(undefined1 *)(unaff_gp + -0x37c + param_1) = 1;
  }
  iVar4 = unaff_gp + 0x27c;
  uVar6 = (uint)*(byte *)(iVar4 + param_1);
  *(undefined2 *)(unaff_gp + 0x1bc + (uVar6 + iVar9) * 2) = param_4;
  iVar2 = unaff_gp + -0x370;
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
    iVar8 = iVar8 + (uint)*(ushort *)(unaff_gp + 0x1bc + (uVar7 + iVar9) * 2);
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
  uVar6 = *(byte *)(unaff_gp + -0x17e) + 1;
  ex9(0x142);
  if (0xf < uVar6) {
    return CONCAT44(uVar3,0x10);
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  return CONCAT44(uVar3,uVar6) & 0xffffffff000000ff;
}



/* =================================================
 * FUN_ram_00003cac @ 0x00003cac
 * ================================================= */

void FUN_ram_00003cac(undefined1 *param_1,int param_2)

{
  int unaff_gp;
  
  *param_1 = *(undefined1 *)(unaff_gp + -0x1e5);
  param_1[1] = *(undefined1 *)(unaff_gp + -0x1e4);
  param_1[2] = *(undefined1 *)(unaff_gp + -0x1e9);
  param_1[3] = *(undefined1 *)(unaff_gp + -0x1e8);
  param_1[4] = *(undefined1 *)(unaff_gp + -0x173);
  param_1[5] = 0;
  *(ushort *)(param_1 + param_2 * 2 + 6) = (ushort)*(byte *)(unaff_gp + -0x174);
  return;
}



/* =================================================
 * FUN_ram_00003cde @ 0x00003cde
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00003d4a) */
/* WARNING: Removing unreachable block (ram,0x00003d52) */
/* WARNING: Removing unreachable block (ram,0x00003d78) */

void FUN_ram_00003cde(undefined1 *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int unaff_gp;
  
  ex9(5);
  ex9(0x14e);
  ex9(5);
  uVar2 = *(uint *)(((uint)param_1 | 0xab0) + (uint)(byte)param_1[param_2] * 4);
  if (*(byte *)(unaff_gp + -0x79a) < uVar2) {
    ex9(0xb9);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0x13);
  if (uVar2 != 0) {
    ex9(0x2f);
    uVar2 = (uint)(*(byte *)(unaff_gp + -0x79a) >> 4) * 10;
    *param_1 = (char)uVar2;
    ex9(0x2f);
    bVar1 = (char)(uVar2 >> 4) * '\n';
    param_1[1] = bVar1;
    ex9(0x2f);
    param_1[2] = (bVar1 & 0xf) * '\n';
    ex9(0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0x70);
  ex9(0x84);
  return;
}



/* =================================================
 * FUN_ram_00003da6 @ 0x00003da6
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0000439c) */
/* WARNING: Removing unreachable block (ram,0x000043b2) */
/* WARNING: Removing unreachable block (ram,0x000043a6) */
/* WARNING: Removing unreachable block (ram,0x000043aa) */
/* WARNING: Removing unreachable block (ram,0x000043ae) */
/* WARNING: Removing unreachable block (ram,0x000043b4) */
/* WARNING: Removing unreachable block (ram,0x000043dc) */
/* WARNING: Removing unreachable block (ram,0x000043de) */
/* WARNING: Removing unreachable block (ram,0x000043e2) */

void FUN_ram_00003da6(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     uint param_5)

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
  uint extraout_a4_00;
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
  if (*(char *)(unaff_gp + -0x797) == '\0') {
    ex9(0xca);
    ex9(0xf8);
    uVar17 = *(byte *)(unaff_gp + -0x1e3) & 0xf;
  }
  else {
    uVar17 = (uint)(*(byte *)(unaff_gp + -0x1e3) >> 4);
  }
  uVar17 = uVar17 + 1;
  uVar17 = uVar17 * (uVar17 < 8) | (uint)(7 < uVar17) * 8;
  bVar16 = *(byte *)(unaff_gp + -0x7d7);
  if (bVar16 < uVar17) {
    bVar16 = bVar16 + 1;
  }
  else {
    if (bVar16 <= uVar17) goto LAB_ram_00003e00;
    bVar16 = bVar16 - 1;
  }
  uVar17 = (uint)bVar16;
LAB_ram_00003e00:
  if (param_2 != 0) {
    *(undefined1 *)(unaff_gp + -0x768) = 1;
  }
  ex9(5);
  local_70 = (short *)(param_2 != 0 | 0x11e);
  iVar19 = 0;
  ex9(0x121);
  puVar18 = (undefined4 *)(unaff_s1 | 0x90c);
  puVar22 = &UNK_ram_5000145c;
  psVar23 = (short *)0x0;
  puVar20 = param_1;
  do {
    puVar25 = local_34;
    ex9(0x1e);
    if (local_70 <= psVar23) {
      *(char *)(unaff_gp + -0x7d7) = (char)uVar17;
      return;
    }
    puVar10 = (undefined *)*puVar18;
    puVar21 = (undefined *)puVar18[1];
    if (param_2 == 0) {
      ex9(5);
      ex9(0x14d);
      puVar3 = (undefined *)(iVar19 * 8);
    }
    else {
      puVar3 = &UNK_ram_50000ae0 + (int)psVar23 * 8;
    }
    ex9(0x31);
    ex9(0x62);
    ex9(8);
    ex9(0xaa);
    if ((local_38 == puVar3) && (local_34 == local_38)) {
      ex9(0xd);
      ex9(0x102);
      ex9(0xd);
      ex9(0x102);
      *(undefined1 *)((param_5 | 0x150) + (int)psVar23) = 0;
      ex9(5);
      ex9(0xed);
      FUN_ram_00003cac(0,psVar23);
      *(undefined **)(unaff_gp + -0x440 + (int)psVar23 * 8) = puVar25;
      *(undefined **)(unaff_gp + -0x440 + iVar19 + 4) = puVar25;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(char *)((int)param_1 + 0x92) = *(char *)((int)param_1 + 0x92) + '\x01';
    *(ushort *)(param_1 + 0x24) =
         *(ushort *)(param_1 + 0x24) | (ushort)(1 << ((uint)psVar23 & 0x1f));
    cVar2 = *(char *)((param_5 | 0x150) + (int)psVar23);
    if (cVar2 == '\0') {
      ex9(5);
      *(undefined1 *)(psVar23 + 0xa8) = 1;
      iVar4 = FUN_ram_00008f8e();
      if (iVar4 == 1) {
        FUN_ram_000030c8(param_1,&local_38);
      }
      local_38 = (undefined *)((int)local_38 * 0x20);
      local_34 = (undefined *)((int)local_34 * 0x20);
      iVar4 = 0;
      do {
        ex9(0xaa);
        ex9(0xb3);
        iVar4 = iVar4 + 1;
        ex9(0x7d);
      } while (iVar4 != 8);
      ex9(0xdd);
      ex9(0xdd);
      ex9(0xdd);
      puVar7 = (undefined4 *)(unaff_gp + -0x840 + iVar19);
      param_5 = 10000;
      *puVar7 = 10000;
      puVar7[1] = 0;
      puVar24 = &DAT_ram_0000ea60;
      puVar25 = (undefined *)0x0;
      ex9(0x6e);
      ex9(0x18);
      piVar8 = (int *)(unaff_gp + -0x4a0 + iVar19);
      *piVar8 = (int)local_38 * (unaff_gp + -0x37c);
      iVar4 = 0;
      piVar8[1] = 0;
      piVar8 = (int *)(unaff_gp + -0x500 + iVar19);
      *piVar8 = (unaff_gp + -0x37c) * (int)local_34;
      piVar8[1] = 0;
      puVar7 = (undefined4 *)(unaff_gp + -0x560 + iVar19);
      *puVar7 = 10000;
      puVar7[1] = 0;
      ex9(0xb3);
      ex9(0x6e);
      do {
        iVar11 = iVar4 + iVar19;
        iVar4 = iVar4 + 1;
        *(undefined2 *)(unaff_gp + 0x1bc + iVar11 * 2) = 0;
      } while (iVar4 != 8);
      puVar9 = (undefined *)0x0;
      *(undefined1 *)(unaff_gp + 0x27c + (int)psVar23) = 0;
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
      ex9(0xed);
      iVar4 = FUN_ram_00003cde(cVar2,psVar23);
      ex9(5);
      ex9(0x118);
      param_5 = (uint)*(byte *)(iVar4 + (int)psVar23);
      if (param_5 == 0) {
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
         (param_5 != 0)) {
        if ((puVar25 < puVar9) && (puVar3 < puVar5)) {
          local_38 = puVar10;
          local_34 = puVar21;
        }
        else {
          puVar5 = (undefined *)0x0;
          ex9(0xd);
          puVar9 = (undefined *)((uint)puVar9 | 0x138);
          ex9(0x102);
        }
      }
      ex9(0x70);
      if (puVar5 == (undefined *)0x5) {
        ex9(5);
        ex9(0x118);
        if (*(char *)((int)psVar23 + 5) == '\0') {
          ex9(0xd);
          puVar9 = *(undefined **)(((uint)puVar9 | 0xab0) + (int)psVar23 * 4);
          if (puVar9 < (undefined *)0xd) {
            ex9(0x133);
          }
        }
      }
      if (*(char *)(unaff_gp + -0x756) == '\0') {
        ex9(0x26);
        ex9(0x26);
        ex9(0x153);
        iVar4 = *(int *)((int)psVar23 * 4 + 0xb74);
        iVar11 = (int)psVar23 * 4;
        ex9(0xf9);
        uVar6 = FUN_ram_0000743a(iVar4 * iVar4 * 10000);
        ex9(0x16);
        ex9(0x142);
        *(undefined4 *)(unaff_gp + -0x8a4) = 1;
        ex9(5);
        uVar13 = *(uint *)(puVar22 + 0x14);
        uVar12 = (uint)*(byte *)(unaff_gp + -0x7c6);
        if (*(int *)(iVar19 + 0x785) - 0x32U < 0x26d) {
          if (uVar12 != 0) {
            ex9(0xaa);
            iVar4 = (extraout_a4 | 0x45c) + (iVar11 + uVar12) * 0x10;
            ex9(8);
            if ((*(int *)(iVar4 + 0x10) == iVar4) && (uVar13 - 0x65 < 0x207)) goto LAB_ram_00004108;
            goto LAB_ram_00004130;
          }
LAB_ram_0000415a:
          bVar1 = false;
        }
        else {
          if (uVar12 == 0) goto LAB_ram_0000415a;
          ex9(0x20);
          uVar13 = uVar13 | 0x45c;
          iVar4 = uVar13 + (iVar11 + uVar12) * 0x10;
          ex9(8);
          if (*(int *)(iVar4 + 0x10) == iVar4) {
LAB_ram_00004108:
            iVar4 = 0;
            *(undefined4 *)(unaff_gp + -0x8a4) = 0;
          }
LAB_ram_00004130:
          if (uVar12 == 0) goto LAB_ram_0000415a;
          ex9(5);
          ex9(0x53);
          ex9(8);
          if (*(int *)(iVar4 + (uVar12 + iVar11) * 0x10 + 0x10) != iVar4) goto LAB_ram_0000415a;
          if (uVar6 < 0x1f) {
            ex9(5);
            ex9(0x118);
            if (*(char *)(uVar6 + (int)psVar23) != '\0') goto LAB_ram_0000415a;
          }
          bVar1 = param_2 == 0;
        }
        ex9(0x20);
        local_34 = (undefined *)((int)local_34 << 5);
        ex9(5);
        uVar12 = (uint)*(byte *)(((uint)local_34 | 0x144) + (int)psVar23);
        ex9(0xb3);
        puVar25 = (undefined *)((uVar13 | 0x15c) + (uVar12 + iVar19) * 8);
        ex9(0xf2);
        local_38 = (undefined *)((int)local_38 << 5);
        if (!bVar1) {
          uVar13 = (uint)*(byte *)(unaff_gp + -0x364 + (int)psVar23);
          if (uVar13 < uVar17) {
            uVar17 = uVar13 + 1 & 0xff;
            *(char *)(unaff_gp + -0x364 + (int)psVar23) = (char)(uVar13 + 1);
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
        FUN_ram_00003aca(psVar23,uVar6);
        if (!bVar1) {
          ex9(0xb2);
          ex9(0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        FUN_ram_00003bc2(psVar23,local_38,local_34,uVar6);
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
    ex9(0x151);
    if ((local_38 != puVar9) || (local_34 != local_38)) {
      ex9(0x31);
      ex9(0x6e);
      local_38 = (undefined *)((uint)local_38 >> 5);
      puVar25 = (undefined *)((uint)puVar25 >> 5);
      local_34 = puVar25;
    }
    ex9(0x31);
    *puVar20 = puVar24;
    puVar20[1] = puVar25;
    iVar4 = *(int *)(puVar22 + 0x18);
    *(char *)(puVar20 + 2) = (char)iVar4;
    ex9(0xae);
    ex9(0x3f);
    if ((iVar4 != 0) && (((undefined *)*puVar18 != puVar24 || ((undefined *)puVar18[1] != puVar25)))
       ) {
      *(undefined1 *)(unaff_gp + -0x768) = 0;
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
 * FUN_ram_00004482 @ 0x00004482
 * ================================================= */

void FUN_ram_00004482(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int unaff_s1;
  int in_t0;
  undefined4 in_t1;
  
  ex9(5);
  ex9(0x14d);
  puVar2 = (undefined *)0x0;
  ex9(0xfe);
  for (; ex9(0xe8), puVar2 < param_2; puVar2 = puVar2 + 1) {
    iVar1 = (int)puVar2 * 8;
    if ((*(int *)(&UNK_ram_50000a80 + (int)puVar2 * 8) == unaff_s1) || (*param_1 == unaff_s1)) {
      ex9(0x31);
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
    ex9(0x31);
    param_2 = &UNK_ram_50000a80 + iVar1;
    ex9(0x6e);
    param_1 = param_1 + 0x10;
  }
  return;
}



/* =================================================
 * FUN_ram_000044e4 @ 0x000044e4
 * ================================================= */

void FUN_ram_000044e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  ex9(0x151);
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
 * FUN_ram_00004500 @ 0x00004500
 * ================================================= */

uint FUN_ram_00004500(int param_1)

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
 * FUN_ram_00004522 @ 0x00004522
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00004a50) */
/* WARNING: Removing unreachable block (ram,0x00004a7e) */
/* WARNING: Removing unreachable block (ram,0x000045a0) */
/* WARNING: Removing unreachable block (ram,0x0000456e) */

void FUN_ram_00004522(void)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  ushort uVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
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
  ushort *puVar25;
  uint extraout_a5;
  uint extraout_a5_00;
  uint extraout_a5_01;
  int iVar26;
  uint extraout_a5_02;
  short sVar27;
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
  undefined8 uVar40;
  ulonglong uVar41;
  uint local_d8;
  undefined4 local_d4;
  short asStack_c8 [76];
  
  *(undefined1 *)(unaff_gp + -0x7d1) = 0;
  *(undefined2 *)(unaff_gp + -0x6fc) = 0;
  FUN_ram_0000a714(unaff_gp + 0x2e8,0,0x48);
  FUN_ram_0000a704(unaff_gp + 0x354,0x7fff,0x24);
  FUN_ram_0000a714(unaff_gp + 0x330,0,0x24);
  iVar11 = FUN_ram_00008f8e();
  if (iVar11 == 1) {
    if (*(char *)(unaff_gp + -0x7b1) != '\0') {
      uVar12 = (uint)*(byte *)(unaff_gp + -0x1c2) * 10;
      goto LAB_ram_000045c2;
    }
    ex9(0x19);
    uVar40 = FUN_ram_00006b38(*(undefined1 *)(unaff_gp + -0x1c5));
    ex9(0x44);
    uVar12 = extraout_a5;
    if ((int)uVar40 == 3) {
      uVar40 = FUN_ram_00006b38(*(undefined1 *)(unaff_gp + -0x1c1));
      uVar12 = extraout_a5_00;
    }
    ex9(0x13);
    if ((int)uVar40 == 1) {
      ex9(0x84);
      uVar12 = (uint)*(byte *)(unaff_gp + -0x13b);
      goto LAB_ram_000045c2;
    }
  }
  else {
    uVar12 = (uint)*(byte *)(unaff_gp + -0x1c4) << 3;
LAB_ram_000045c2:
    uVar40 = FUN_ram_00006b38(uVar12);
    uVar12 = extraout_a5_01;
  }
  uVar19 = (undefined4)((ulonglong)uVar40 >> 0x20);
  sVar27 = (short)uVar40;
  ex9(0x47);
  if ((uint)uVar40 < 2) {
    ex9(0x10);
    uVar13 = (uint)uVar40 - 7;
    uVar40 = CONCAT44(uVar19,uVar13);
    if (1 < uVar13) {
      ex9(0x13);
      uVar40 = CONCAT44(uVar19,uVar13);
      if (uVar13 != 1) {
        ex9(0x19);
        uVar40 = CONCAT44(uVar19,uVar13);
        if (uVar13 != 1) {
          ex9(0);
          ex9(0x9c);
          ex9(0xc);
          ex9(0xf);
          uVar40 = CONCAT44(uVar19,uVar13);
          if (uVar12 != uVar13) {
            uVar40 = FUN_ram_0000124e();
            if ((int)uVar40 != 1) {
              ex9(0x44);
              if ((int)uVar40 == 2) {
                sVar27 = sVar27 + 100;
              }
              else {
                sVar27 = sVar27 + 200;
              }
            }
          }
        }
      }
    }
  }
  iVar11 = (int)((ulonglong)uVar40 >> 0x20);
  ex9(0x1b);
  uVar12 = (uint)uVar40 >> 5 & 1;
  uVar6 = (ushort)uVar12;
  cVar3 = *(char *)(unaff_gp + -0x74d);
  if (uVar12 != 0) {
    ex9(0x44);
    if ((uVar12 == 3) || (cVar3 == '\x01')) {
      uVar6 = (ushort)*(byte *)(unaff_gp + -0x1bd);
    }
    else {
      uVar6 = (ushort)*(byte *)(unaff_gp + -0x1be);
    }
  }
  ex9(2);
  *(short *)(iVar11 + 0xf48) = sVar27;
  ex9(0x4f);
  *(ushort *)(iVar11 + 0xb40) = uVar6;
  ex9(0xd);
  *(short *)(unaff_gp + -0x6d0) = sVar27;
  ex9(0xd7);
  ex9(0xd);
  *(undefined2 *)(iVar11 + 0xc06) = 0;
  iVar11 = *(int *)(unaff_gp + -0x64c);
  if ((cVar3 == '\0') && (ex9(0x19), *(char *)(unaff_gp + -0x75e) == '\x01')) {
    uVar12 = *(uint *)(unaff_gp + -0x674);
    iVar30 = 0;
    iVar35 = 0;
    do {
      iVar37 = 0;
      psVar33 = (short *)(iVar11 + iVar35 * 2);
      do {
        sVar27 = *psVar33;
        sVar7 = *(short *)(&UNK_ram_50002e10 + (iVar37 + iVar35) * 2) - sVar27;
        if (sVar7 < 1) {
          if (sVar7 < -0x32) {
            iVar39 = (int)(short)(sVar7 + 0x32);
          }
          else {
            iVar39 = 0;
          }
          if ((((0 < (int)(iVar39 + (uint)*(byte *)(unaff_gp + -0xaa) * 10)) &&
               (*(ushort *)(unaff_gp + -0x6e8) == (ushort)*(byte *)(unaff_gp + -0xa9))) &&
              (iVar39 != 0)) && ((*(byte *)(unaff_gp + -0xab) & 1) != 0)) {
            *psVar33 = sVar27 + -1;
            sVar27 = (short)iVar30 + -1;
            goto LAB_ram_000046fa;
          }
        }
        else {
          if (sVar7 < 0x1f) {
            iVar39 = 0;
          }
          else {
            iVar39 = (int)(short)(sVar7 + -0x1e);
          }
          if (((iVar39 < (int)((uint)*(byte *)(unaff_gp + -0xaa) * 10)) &&
              (*(ushort *)(unaff_gp + -0x6e8) == (ushort)*(byte *)(unaff_gp + -0xa9))) &&
             ((iVar39 != 0 && ((*(byte *)(unaff_gp + -0xab) & 1) != 0)))) {
            *psVar33 = sVar27 + 1;
            sVar27 = (short)iVar30 + 1;
LAB_ram_000046fa:
            iVar30 = (int)sVar27;
          }
        }
        if ((((int)((uint)*(byte *)(unaff_gp + -0xaa) * 10) < iVar39) &&
            (*(ushort *)(unaff_gp + -0x6e8) == (ushort)*(byte *)(unaff_gp + -0xa9))) &&
           ((uVar12 < 3 && ((*(byte *)(unaff_gp + -0xab) >> 1 & 1) != 0)))) {
          *psVar33 = *(short *)(unaff_gp + -0x744) + *psVar33;
        }
        iVar37 = iVar37 + 1;
        psVar33 = psVar33 + 1;
      } while (iVar37 != 0x48);
      iVar35 = iVar35 + 0x48;
    } while (iVar35 != 0x240);
    if (*(ushort *)(unaff_gp + -0x6e8) == (ushort)*(byte *)(unaff_gp + -0xa9)) {
      uVar8 = 1;
      if ((iVar30 <= (int)(uint)*(byte *)(unaff_gp + -0xa8)) &&
         (uVar8 = 0, (int)(iVar30 + (uint)*(byte *)(unaff_gp + -0xa7)) < 0)) {
        uVar8 = 0xffff;
      }
      ex9(10);
      *(undefined2 *)(unaff_gp + -0x744) = uVar8;
    }
  }
  uVar10 = *(ushort *)(unaff_gp + -0x700);
  local_d4 = *(undefined4 *)(unaff_gp + -0x354);
  uVar12 = *(uint *)(unaff_gp + -0x348);
  local_d8 = *(uint *)(unaff_gp + -0x34c);
  iVar35 = *(int *)(unaff_gp + -0x340);
  iVar39 = *(int *)(unaff_gp + -0x338);
  iVar37 = *(int *)(unaff_gp + -0x33c);
  iVar30 = *(int *)(unaff_gp + -0x344);
  iVar36 = *(int *)(unaff_gp + -0x698);
  bVar4 = *(byte *)(unaff_gp + -0x156);
  uVar13 = (uint)*(byte *)(unaff_gp + -0x15b);
  cVar3 = *(char *)(unaff_gp + -0x74b);
  ex9(0x26);
  uVar6 = *(ushort *)(uVar13 + 0xb40);
  iVar31 = unaff_gp + 0x354;
  puVar25 = (ushort *)(unaff_gp + 0x330);
  iVar21 = 0;
  do {
    iVar14 = iVar21 * 0x40 + unaff_gp + 0x3a8;
    iVar29 = iVar21 * 4;
    iVar26 = 0;
    iVar34 = unaff_gp + 0x3a8;
    do {
      uVar2 = *puVar25;
      uVar22 = *(short *)(&UNK_ram_50002e10 +
                         (uint)*(ushort *)(&UNK_ram_50007500 + iVar26 * 2 + iVar21 * 0x40) * 2) -
               *(short *)(iVar11 + (uint)*(ushort *)(&UNK_ram_50007500 + iVar26 * 2 + iVar21 * 0x40)
                                   * 2);
      uVar23 = (uint)uVar22;
      uVar15 = (uint)(short)uVar22;
      *(ushort *)(iVar14 + iVar26 * 2) = uVar22;
      if ((int)(uint)uVar2 < (int)uVar15) {
        *puVar25 = uVar22;
      }
      if (uVar15 < *(uint *)(iVar31 + iVar29)) {
        if ((int)uVar15 < 1) goto LAB_ram_0000480a;
        *(uint *)(iVar31 + iVar29) = uVar15;
LAB_ram_000050c2:
        ex9(0x20);
        *(uint *)(unaff_gp + 0x2e8 + iVar29) = *(int *)(unaff_gp + 0x2e8 + iVar29) + uVar15;
        if ((int)(uint)*(ushort *)(iVar14 + 0xc08) < (int)uVar15) {
          ex9(0x20);
          *(ushort *)(iVar14 + 0xc08) = uVar22;
          ex9(0x20);
          *(char *)(iVar14 + 0xc04) = (char)iVar21;
          ex9(0x20);
          *(char *)(iVar14 + 0xc05) = (char)iVar26;
        }
      }
      else {
        if (0 < (int)uVar15) goto LAB_ram_000050c2;
LAB_ram_0000480a:
        *(undefined4 *)(iVar31 + iVar29) = 0;
        if ((int)uVar15 < 0) {
          ex9(0x20);
          if ((int)uVar15 < (int)(short)uRam00000c06) {
            uRam00000c06 = uVar22;
          }
        }
      }
      if (uVar10 < 600) {
        if (iVar21 == 0) {
          local_d4 = 0;
          uVar12 = 0;
          iVar30 = 0;
          iVar35 = 0;
          iVar37 = 0;
          iVar39 = 0;
          local_d8 = 0;
        }
        if (uVar23 < 0xfb) {
          uVar12 = uVar12 + uVar15;
          local_d8 = local_d8 + 1;
        }
        if ((int)uVar15 < 0) {
          iVar30 = iVar30 + 1;
        }
        else {
          iVar35 = iVar35 + 1;
          if (uVar23 - 0x50 < 0xab) {
            iVar39 = iVar39 + uVar15;
            iVar37 = iVar37 + 1;
          }
        }
        Ram50007f62 = (undefined2)local_d8;
        Ram50007f64 = (short)uVar12;
      }
      if (iVar36 == 2) {
        uVar23 = (uint)bVar4;
        if ((int)(uint)bVar4 <= (int)uVar15) {
          bVar5 = (int)uVar15 < (int)uVar13;
          uVar23 = uVar13;
          goto LAB_ram_00004896;
        }
      }
      else if ((iVar36 == 3) && (cVar3 == '\x01')) {
        bVar5 = uVar23 - 0xfa < 0x1ae;
LAB_ram_00004896:
        if (bVar5) {
          ex9(0x114);
          uVar15 = uVar15 + 1;
          *(short *)(unaff_gp + -0x6fc) = (short)uVar15;
        }
      }
      iVar26 = iVar26 + 1;
    } while (iVar26 != 0x20);
    if (uVar6 == 0) {
      *puVar25 = uVar6;
    }
    else {
      uVar15 = (uint)*puVar25 / (uint)uVar6;
      *puVar25 = (ushort)uVar15;
    }
    iVar21 = iVar21 + 1;
    puVar25 = puVar25 + 1;
  } while (iVar21 != 0x12);
  *(undefined4 *)(unaff_gp + -0x354) = local_d4;
  *(uint *)(unaff_gp + -0x34c) = local_d8;
  *(uint *)(unaff_gp + -0x348) = uVar12;
  *(int *)(unaff_gp + -0x344) = iVar30;
  *(int *)(unaff_gp + -0x338) = iVar39;
  *(int *)(unaff_gp + -0x33c) = iVar37;
  *(int *)(unaff_gp + -0x340) = iVar35;
  if (uVar10 < 600) {
    *(uint *)(unaff_gp + -0x350) = uVar12 / local_d8;
    ex9(0);
    *(short *)(uVar15 + 0xf66) = (short)(uVar12 / local_d8);
  }
  ex9(5);
  ex9(0xe6);
  ex9(0);
  *(short *)(uVar15 + 0x3b0) = (short)local_d8;
  ex9(0x114);
  ex9(0x18);
  Ram500073b2 = (short)uVar15 + (ushort)*(byte *)(unaff_gp + -0x7a0) * (short)uVar23;
  if ((((uVar15 < *(byte *)(unaff_gp + -0x155)) || (*(byte *)(unaff_gp + -0x155) == 0xff)) ||
      ((int)((uint)*(byte *)(unaff_gp + -0x154) * 10) <= (int)local_d8)) ||
     ((6 < *(uint *)(unaff_gp + -0x674) || (iVar36 != 2)))) {
    if (uVar15 < 100) goto LAB_ram_00004966;
    if (((local_d8 < 1000) && (iVar36 == 3)) && (cVar3 == '\x01')) goto LAB_ram_0000494c;
LAB_ram_0000496e:
    if (*(char *)(unaff_gp + -0x7a0) == '\x01') {
      ex9(0x6c);
    }
  }
  else {
LAB_ram_0000494c:
    ex9(0x96);
    if ((local_d8 != 7) && ((ex9(0xd4), local_d8 == 0 || (*(short *)(unaff_gp + -0x73e) == 0)))) {
      *(undefined1 *)(unaff_gp + -0x7a0) = 1;
      *(undefined1 *)(unaff_gp + -0x76b) = 1;
    }
LAB_ram_00004966:
    if (uVar15 != 0) goto LAB_ram_0000496e;
    *(undefined1 *)(unaff_gp + -0x7a0) = 0;
  }
  sVar27 = 0;
  uVar12 = (uint)*(byte *)(unaff_gp + -0x98) + (int)*(short *)(unaff_gp + -0x6d0);
  iVar11 = unaff_gp + 0x354;
  iVar30 = 0;
  do {
    if (uVar12 < *(uint *)(iVar11 + iVar30 * 4)) {
      sVar27 = sVar27 + 1;
    }
    iVar30 = iVar30 + 1;
  } while (iVar30 != 0x12);
  iVar30 = 0x12;
  if (sVar27 != 0) {
    ex9(0x155);
    iVar30 = 0x25;
    ex9(0xf3);
  }
  ex9(0x13d);
  if (iVar30 != 0) {
    iVar11 = 0;
    do {
      uVar13 = *(uint *)(unaff_gp + 0x2e8 + iVar11 * 4);
      uVar40 = FUN_ram_00006b38(*(undefined1 *)(unaff_gp + -0x1bb));
      uVar12 = (uint)((ulonglong)uVar40 >> 0x20);
      *(uint *)(unaff_gp + 0x354 + iVar11 * 4) = (int)uVar40 + (uVar13 >> 5);
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x12);
    ex9(0x13d);
    ex9(0xf3);
    iVar11 = extraout_a2;
  }
  bVar4 = *(byte *)(unaff_gp + -0x191);
  if ((bVar4 >> 1 & 1) != 0) {
    iVar30 = 0;
    ex9(0xde);
    do {
      uVar12 = *(uint *)(unaff_gp + 0x354 + iVar30 * 4);
      if (*(ushort *)(unaff_gp + 0x330 + iVar30 * 2) < uVar12) {
        *(short *)(iVar11 + iVar30 * 2) = (short)uVar12;
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 != 0x12);
  }
  sVar7 = *(short *)(unaff_gp + -0x6d0);
  ex9(0xd);
  ex9(0xde);
  ex9(5);
  uVar6 = *(ushort *)(iVar11 + (uint)*(byte *)(uVar12 + 0xc04) * 2);
  ex9(0x3c);
  ex9(0xd);
  ex9(0xd7);
  *(undefined2 *)(unaff_gp + -800) = 0;
  *(undefined2 *)(unaff_gp + -0x322) = 0;
  *(undefined2 *)(unaff_gp + -0x334) = 0;
  *(undefined2 *)(unaff_gp + -0x332) = 0;
  *(undefined2 *)(unaff_gp + -0x32e) = 0;
  *(undefined2 *)(unaff_gp + -0x32c) = 0;
  *(undefined2 *)(unaff_gp + -0x328) = 0;
  ex9(0x44);
  ex9(2);
  *(ushort *)(unaff_gp + -0x324) = (ushort)*(byte *)(uVar6 + 0x3f1) * 0x32;
  ex9(2);
  ex9(0x149);
  ex9(0xe0);
  ex9(0);
  uVar12 = (uint)bRam000003f0;
  *(short *)(unaff_gp + -0x326) = (short)(uVar12 * 10);
  ex9(0xb5);
  ex9(0x2a);
  if (uVar12 * 10 != 0) {
    ex9(0x74);
    psVar33 = asStack_c8 + 4;
    iVar11 = 0;
    do {
      *(undefined2 *)(iVar11 + (int)psVar33) = *(undefined2 *)(uVar12 + 0x3e);
      *(undefined2 *)((int)asStack_c8 + iVar11 + 10) = *(undefined2 *)(uVar12 + 0x3c);
      iVar30 = iVar11 + 8;
      *(undefined2 *)((int)asStack_c8 + iVar11 + 0xc) = *(undefined2 *)(uVar12 + 0x3a);
      ex9(0xdc);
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
        uVar12 = (char)(&UNK_ram_50007300)[iVar11 * 2 + iVar30] * iVar35 & 0xff;
        if (iVar30 == 0) {
          sVar9 = (short)((int)((int)*psVar28 * (uint)(byte)(&UNK_ram_50007324)[iVar11 * 2 + iVar30]
                               ) / 100) +
                  (short)((int)(uVar12 * (int)psVar33[(iVar35 + iVar11) * 4]) / 100);
        }
        else {
          iVar37 = (int)psVar28[2];
          sVar9 = (short)((int)((int)psVar28[1] *
                               (uint)(byte)(&UNK_ram_50007324)[iVar11 * 2 + iVar30]) / 100);
          iVar35 = (int)sVar9;
          if ((((iVar37 < iVar35) && (uVar12 != 0)) && (-1 < iVar35)) && (-1 < iVar37)) {
            *(short *)(iVar11 * 0x40 + iVar34 + 0x3e) =
                 (short)((int)(uVar12 * (iVar35 - iVar37)) >> 6);
          }
        }
        *psVar38 = sVar9;
        psVar38 = psVar38 + -1;
        if (iVar30 == 1) break;
        iVar30 = 1;
      }
      iVar11 = iVar11 + 1;
      psVar28 = psVar28 + 4;
    } while (iVar11 != 0x12);
  }
  bVar4 = bVar4 >> 3;
  uVar12 = bVar4 & 1;
  if ((bVar4 & 1) != 0) {
    iVar11 = 0;
    puVar24 = (undefined2 *)(unaff_gp + 0x3a8);
    do {
      *(undefined2 *)((int)asStack_c8 + iVar11 + 8) = *puVar24;
      iVar30 = iVar11 + 2;
      *(undefined2 *)((int)asStack_c8 + iVar11 + 0x90) = puVar24[0x220];
      iVar11 = iVar30;
      puVar24 = puVar24 + 1;
    } while (iVar30 != 8);
    iVar11 = 0;
    uVar12 = 8;
    do {
      if (iVar11 == 0) {
        iVar30 = 0;
LAB_ram_00004bc6:
        iVar35 = 0;
        do {
          iVar37 = -1;
          if (0 < (char)(&UNK_ram_500072f0)[iVar35 + iVar30]) {
            iVar37 = 1;
          }
          uVar12 = (int)((int)asStack_c8[iVar11 * 4 + iVar37 + iVar35 + 4] *
                        ((char)(&UNK_ram_500072f0)[iVar35 + iVar30] * iVar37 & 0xffU)) / 100 +
                   (int)((uint)(byte)(&UNK_ram_500072f6)[iVar35 + iVar30] *
                        (int)asStack_c8[iVar11 * 4 + iVar35 + 4]) / 100;
          *(short *)(iVar34 + iVar11 * 0x40 + iVar35 * 2) = (short)uVar12;
          iVar35 = iVar35 + 1;
        } while (iVar35 != 3);
      }
      else if (iVar11 == 0x11) {
        iVar30 = 3;
        goto LAB_ram_00004bc6;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x12);
  }
  ex9(0xc);
  uVar15 = 0;
  ex9(0xf);
  uVar23 = 0;
  uVar13 = 0;
  do {
    if (*(byte *)(unaff_gp + -0x1f1) < uVar13) {
      if (uVar13 <= *(byte *)(unaff_gp + -0x1f0)) {
        bVar4 = *(byte *)(unaff_gp + -0x16b);
        goto LAB_ram_00004c2a;
      }
      *(short *)(unaff_gp + -0x6d0) = sVar7;
    }
    else {
      bVar4 = *(byte *)(unaff_gp + -0x16c);
LAB_ram_00004c2a:
      sVar9 = FUN_ram_00006b38((uint)bVar4 << 2);
      *(short *)(unaff_gp + -0x6d0) = sVar9 + sVar7;
    }
    uVar16 = uVar13 - 0xc;
    psVar33 = (short *)(iVar34 + uVar13 * 2);
    iVar11 = 0;
    do {
      uVar17 = FUN_ram_000024d6(iVar11,uVar13,(int)*psVar33);
      iVar30 = *(int *)(unaff_gp + -0x350);
      ex9(0x9f);
      uVar18 = extraout_a2_00;
      uVar40 = CONCAT44(iVar30,uVar17);
      if (uVar17 < 600) {
        ex9(0xbf);
        uVar18 = uVar17 & 0xffff;
        uVar40 = CONCAT44(iVar30,uVar17);
        if (uVar18 < 0xfb) {
          uVar19 = FUN_ram_0000aba4((uVar17 - iVar30) * (uVar17 - iVar30));
          uVar40 = FUN_ram_0000a764(*(undefined4 *)(unaff_gp + -0x354),uVar19);
          *(int *)(unaff_gp + -0x354) = (int)uVar40;
          uVar18 = extraout_a2_01;
        }
      }
      iVar30 = (int)uVar40;
      ex9(0x1b);
      ex9(0x4b);
      if (iVar30 != 0) {
        ex9(0xbf);
        iVar35 = (int)*(short *)(unaff_gp + -0x6d0);
        if (iVar30 < 0) {
          if (-iVar35 <= iVar30) goto LAB_ram_00004d42;
          iVar30 = iVar30 + iVar35;
        }
        else {
          ex9(0xde);
          uVar18 = (uint)*(ushort *)(uVar18 + iVar11 * 2);
          if ((int)(uVar18 + iVar35) < iVar30) {
            iVar30 = (iVar30 - iVar35) - uVar18;
          }
          else {
LAB_ram_00004d42:
            iVar30 = 0;
          }
        }
        uVar40 = CONCAT44(iVar35,iVar30);
        *psVar33 = (short)iVar30;
      }
      iVar30 = (int)((ulonglong)uVar40 >> 0x20);
      uVar18 = (uint)uVar40;
      ex9(0x47);
      if (((uVar18 < 2) && (ex9(0x13), uVar18 != 1)) && (ex9(0x19), uVar18 != 1)) {
        uVar40 = FUN_ram_0000124e();
        iVar30 = (int)((ulonglong)uVar40 >> 0x20);
        if (((int)uVar40 != 1) && (ex9(0x10), 1 < (int)uVar40 - 7U)) {
          ex9(0);
          ex9(0x9c);
          if ((extraout_a5_02 != uVar12) && (iVar11 - 1U < 0x12)) {
            ex9(0xbf);
            if (uVar16 < 0x14) {
              iVar30 = 0x5d;
              sVar9 = (short)(uVar16 * 0x5d >> 5);
            }
            else {
              iVar30 = 0x8c;
              sVar9 = (short)(uVar16 * 0x8c >> 6);
            }
            *psVar33 = sVar9;
          }
        }
      }
      iVar35 = (int)*psVar33;
      if ((iVar35 < 1) || ((int)(uint)*(ushort *)(unaff_gp + -0x326) <= iVar35)) {
        uVar18 = (uint)*(ushort *)(unaff_gp + -0x324);
        if ((int)uVar18 < iVar35) {
          uVar18 = *(ushort *)(unaff_gp + -0x322) + 1;
          *(short *)(unaff_gp + -0x322) = (short)uVar18;
        }
        if (iVar35 < -0x14) {
          uVar18 = *(ushort *)(unaff_gp + -0x328) + 1;
          *(short *)(unaff_gp + -0x328) = (short)uVar18;
        }
      }
      else {
        uVar18 = *(ushort *)(unaff_gp + -800) + 1;
        *(short *)(unaff_gp + -800) = (short)uVar18;
      }
      ex9(0xc0);
      if (uVar18 == 1) {
        if ((iVar35 - 0x65U & 0xffff) < 0xf9) {
          *(short *)(unaff_gp + -0x334) = *(short *)(unaff_gp + -0x334) + 1;
        }
        else if (399 < iVar35) {
          *(short *)(unaff_gp + -0x332) = *(short *)(unaff_gp + -0x332) + 1;
        }
      }
      ex9(0xcc);
      if ((iVar30 - 5U < 0xb) && ((uVar13 - 0xf & 0xff) < 9)) {
        ex9(0x138);
        *(short *)(unaff_gp + -0x32e) = *(short *)(unaff_gp + -0x32e) + 1;
      }
      if ((iVar30 - 3U < 0xd) && (uVar13 < 6)) {
        ex9(0x138);
        *(short *)(unaff_gp + -0x32c) = *(short *)(unaff_gp + -0x32c) + 1;
      }
      sVar9 = FUN_ram_00006b2e(*(undefined1 *)(unaff_gp + -0x1f8));
      uVar18 = (uint)sVar9;
      if ((int)(iVar35 + uVar18) < 0) {
        uVar23 = uVar23 + 1 & 0xffff;
        uVar18 = (uint)*(byte *)(unaff_gp + -399);
        if (uVar18 <= uVar23) {
          ex9(0x26);
          ex9(0x4f);
          ex9(0x23);
          ex9(0x5e);
          uVar18 = 1;
          ex9(0x8f);
        }
      }
      ex9(0xbf);
      if ((int)uVar18 < 0) {
        uVar18 = uVar15 - uVar18;
        uVar15 = uVar18 & 0xffff;
      }
      iVar11 = iVar11 + 1;
      psVar33 = psVar33 + 0x20;
    } while (iVar11 != 0x12);
    uVar13 = uVar13 + 1;
  } while (uVar13 != 0x20);
  uVar6 = *(ushort *)(unaff_gp + -0x700);
  if (uVar6 < 600) {
    uVar19 = FUN_ram_0000ac48(*(undefined4 *)(unaff_gp + -0x354),0xfffffffd);
    *(undefined4 *)(unaff_gp + -0x354) = uVar19;
    uVar20 = FUN_ram_0000aba4(*(undefined4 *)(unaff_gp + -0x34c));
    FUN_ram_0000aa54(uVar19,uVar20);
    FUN_ram_0000ab74();
    iVar30 = FUN_ram_00004500();
    *(int *)(unaff_gp + -0x358) = iVar30;
    uVar10 = FUN_ram_0000ab74(uVar19);
    ex9(2);
    *(ushort *)(extraout_a1_00 + 0xf52) = uVar10;
    ex9(0);
    *(short *)(uVar10 + 0xf56) = (short)iVar30;
    uVar12 = iVar30 - 0x23;
    iVar11 = extraout_a1_00;
    if ((uVar12 < 0xb) && (uVar12 = *(uint *)(unaff_gp + -0x33c), 199 < uVar12)) {
      uVar12 = *(uint *)(unaff_gp + -0x338);
      iVar11 = 19999;
      if (19999 < uVar12) {
        ex9(0);
        piVar1 = (int *)(uVar12 + 0xfe4);
        uVar12 = 0x108d0a07;
        if (*piVar1 == 0x108d0a07) {
          iVar11 = 1;
          ex9(0x97);
          uVar12 = (uint)*(byte *)(unaff_gp + -0x7c9);
          *(uint *)(unaff_gp + -0x644) = uVar12 + 1;
          *(undefined1 *)(unaff_gp + -0x778) = 1;
          ex9(0);
          *(ushort *)(uVar12 + 0xf55) = uVar6;
          ex9(0);
          *(short *)(uVar12 + 0xf61) = (short)iVar30;
          uVar12 = 0;
          *(undefined4 *)(unaff_gp + -0x338) = 0;
          *(undefined4 *)(unaff_gp + -0x33c) = 0;
          *(undefined4 *)(unaff_gp + -0x340) = 0;
          *(undefined4 *)(unaff_gp + -0x344) = 0;
        }
      }
    }
  }
  else {
    ex9(0x1f);
    ex9(0x1a);
    ex9(2);
    *(uint *)(extraout_a1 + 0xfe4) = uVar18;
    uVar12 = 0;
    *(undefined4 *)(unaff_gp + -0x338) = 0;
    *(undefined4 *)(unaff_gp + -0x33c) = 0;
    *(undefined4 *)(unaff_gp + -0x340) = 0;
    *(undefined4 *)(unaff_gp + -0x344) = 0;
    *(undefined4 *)(unaff_gp + -0x348) = 0;
    *(undefined4 *)(unaff_gp + -0x34c) = 0;
    *(undefined4 *)(unaff_gp + -0x350) = 0;
    iVar11 = 0;
    *(undefined4 *)(unaff_gp + -0x354) = 0;
    *(int *)(unaff_gp + -0x358) = 0;
  }
  ex9(0);
  uVar41 = CONCAT44(iVar11,(uint)*(byte *)(uVar12 + 0x408)) & 0xffffffff00000001;
  if (((*(byte *)(uVar12 + 0x408) & 1) != 0) && (uVar41 = FUN_ram_00008f8e(), (int)uVar41 == 1)) {
    ex9(5);
    ex9(0x3c);
    uVar41 = FUN_ram_00001130(1,*(undefined2 *)(unaff_gp + -800),*(undefined4 *)(unaff_gp + -0x334),
                              *(undefined4 *)(unaff_gp + -0x330),*(undefined4 *)(unaff_gp + -0x32c),
                              *(undefined2 *)(unaff_gp + -0x322),*(undefined2 *)(unaff_gp + -0x328))
    ;
  }
  ex9(0x1b);
  ex9(0x4b);
  if ((int)uVar41 == 0) {
    ex9(2);
    *(undefined2 *)((int)(uVar41 >> 0x20) + 0xf48) = 0;
  }
  uVar12 = (uint)*(byte *)(unaff_gp + -0x15e) << 5;
  if (uVar12 < uVar15) {
    ex9(0x26);
    ex9(0x4f);
    ex9(0xa5);
    ex9(0x5e);
    uVar12 = 1;
    ex9(0x8f);
    *(undefined1 *)(unaff_gp + -0x7d1) = 1;
  }
  ex9(0);
  ex9(5);
  ex9(0x3c);
  if (*(uint *)(uVar12 + 0xfc8) < uVar12) {
    ex9(0x26);
    ex9(0x4f);
    ex9(0x5e);
    ex9(0x97);
    uVar12 = *(byte *)(unaff_gp + -0x7c9) + 1;
    *(uint *)(unaff_gp + -0x644) = uVar12;
    *(undefined1 *)(unaff_gp + -0x778) = 1;
  }
  if ((sVar27 != 0) && (ex9(0x10), uVar12 == 0)) {
    uVar12 = 0x3fff;
    *(undefined2 *)(unaff_gp + -0x6d6) = 0x3fff;
  }
  ex9(5);
  ex9(0x4c);
  if (uVar12 == 0) {
    if (0xfe < *(ushort *)(unaff_gp + -0x6d8)) goto LAB_ram_00004fd8;
    sVar27 = *(ushort *)(unaff_gp + -0x6d8) + 1;
  }
  else {
    sVar27 = 0;
  }
  ex9(10);
  *(short *)(unaff_gp + -0x6d8) = sVar27;
LAB_ram_00004fd8:
  uVar6 = *(ushort *)(unaff_gp + -0x6d8);
  if (0x32 < uVar6) {
    uVar6 = 0;
    *(undefined2 *)(unaff_gp + -0x6d6) = 0;
    *(undefined2 *)(unaff_gp + -0x6d8) = 0;
  }
  ex9(0x44);
  if (uVar6 != 3) {
    iVar11 = 1;
  }
  else {
    iVar11 = 4;
  }
  uVar13 = (uint)(uVar6 == 3);
  uVar12 = (uint)*(byte *)(unaff_gp + -0x7ae);
  if (uVar12 != 0) {
    uVar12 = uVar12 - 1;
    ex9(0xe9);
    uVar13 = 0;
    iVar11 = 1;
  }
  iVar35 = unaff_gp + 0x3a8;
  iVar37 = iVar11 + uVar13 * 2;
  puVar32 = &UNK_ram_50002090;
  iVar39 = 0;
  iVar30 = iVar35;
  do {
    if (iVar37 == 1) {
      ex9(0xb7);
      iVar31 = FUN_ram_0000a736(uVar12,puVar32,iVar30);
    }
    else {
      cVar3 = *(char *)(unaff_gp + -0x74d);
      bVar4 = *(byte *)(unaff_gp + -0x133);
      iVar21 = 0;
      do {
        iVar36 = iVar21 * 2;
        iVar31 = iVar21 + iVar39;
        if ((cVar3 == '\0') || (bVar4 == 0)) {
          iVar31 = (int)((int)*(short *)(&UNK_ram_50006500 + iVar31 * 2) * uVar13 +
                         *(short *)(iVar35 + iVar31 * 2) * iVar11 +
                        (int)*(short *)(&UNK_ram_50002510 + iVar31 * 2) * uVar13) / iVar37;
        }
        else {
          iVar31 = (int)*(short *)(iVar35 + iVar31 * 2) +
                   (int)*(short *)(puVar32 + iVar36) * (bVar4 - 1);
          ex9(0xe4);
        }
        iVar21 = iVar21 + 1;
        *(short *)(puVar32 + iVar36) = (short)iVar31;
      } while (iVar21 != 0x20);
    }
    iVar21 = iVar39 * 2;
    ex9(0xb7);
    uVar19 = FUN_ram_0000a736(iVar31,&UNK_ram_50002510 + iVar21,&UNK_ram_50006500 + iVar21);
    ex9(0xb7);
    iVar39 = iVar39 + 0x20;
    uVar12 = FUN_ram_0000a736(uVar19,&UNK_ram_50006500 + iVar21,iVar30);
    iVar30 = iVar30 + 0x40;
    puVar32 = puVar32 + 0x40;
  } while (iVar39 != 0x240);
  FUN_ram_000031b2();
  return;
}



/* =================================================
 * FUN_ram_000050ee @ 0x000050ee
 * ================================================= */

undefined2 FUN_ram_000050ee(int param_1)

{
  int unaff_gp;
  
  return *(undefined2 *)(unaff_gp + 0x330 + param_1 * 2);
}



/* =================================================
 * FUN_ram_000050f8 @ 0x000050f8
 * ================================================= */

char FUN_ram_000050f8(uint param_1,uint *param_2,undefined4 param_3,uint param_4)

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
  ex9(0x81);
  for (; ex9(0x1e), uVar2 < param_1; uVar2 = uVar2 + 1 & 0xff) {
    param_2[uVar2 * 2] = param_4;
    (param_2 + uVar2 * 2)[1] = param_4;
  }
  uVar6 = (uint)*(ushort *)(unaff_gp + -0x306);
  cVar3 = '\0';
  bVar1 = false;
  uVar2 = 0;
  ex9(0x158);
  do {
    if (*(byte *)(unaff_gp + -0x192) <= uVar2) {
      *(short *)(unaff_gp + -0x306) = (short)uVar6;
      return cVar3;
    }
    puVar4 = (uint *)(param_1 + uVar2 * 0xc);
    uVar7 = *puVar4;
    uVar5 = puVar4[1];
    if (uVar7 != in_t2) {
      uVar8 = (int)uVar6 >> (uVar2 & 0x1f) & 1;
      if (uVar8 == 0) {
LAB_ram_00005166:
        if (!bVar1) {
          param_2[1] = uVar7;
          *param_2 = uVar5;
        }
        uVar6 = uVar6 & ~(1 << (uVar2 & 0x1f));
        cVar3 = cVar3 + '\x01';
        bVar1 = true;
      }
      else {
        ex9(0x139);
        uVar8 = (uint)*(byte *)(uVar8 + 0x399);
        if ((uVar7 <= 0x640 - uVar8) && (uVar8 <= uVar7)) {
          ex9(0x139);
          if ((uVar5 <= 0x2d0 - *(byte *)(uVar8 + 0x39a)) && (*(byte *)(uVar8 + 0x39a) <= uVar5))
          goto LAB_ram_00005166;
        }
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while( true );
}



/* =================================================
 * FUN_ram_00005186 @ 0x00005186
 * ================================================= */

void FUN_ram_00005186(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_gp;
  
  *(undefined2 *)(unaff_gp + -0x306) = 0xff;
  *(undefined2 *)(unaff_gp + -0x23a) = 0;
  *(undefined2 *)(unaff_gp + -0x23c) = 0;
  *(undefined2 *)(unaff_gp + -0x23e) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x240) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x244) = 0;
  *(undefined2 *)(unaff_gp + -0x242) = 0;
  *(undefined2 *)(unaff_gp + -0x248) = 0;
  *(undefined2 *)(unaff_gp + -0x246) = 0;
  *(undefined2 *)(unaff_gp + -0x24c) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x24a) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x250) = 0xffff;
  *(undefined2 *)(unaff_gp + -0x24e) = 0xffff;
  *(undefined1 *)(unaff_gp + -0x25c) = 0;
  *(undefined2 *)(unaff_gp + -0x238) = 0;
  *(undefined2 *)(unaff_gp + -0x2d8) = 0;
  *(undefined2 *)(unaff_gp + -0x2da) = 0;
  *(undefined4 *)(unaff_gp + -0x30c) = 0;
  *(undefined4 *)(unaff_gp + -0x310) = 0;
  ex9(0);
  ex9(0x46);
  *(ushort *)(unaff_gp + -0x2dc) = (ushort)DAT_ram_00000005;
  ex9(0x46);
  *(ushort *)(unaff_gp + -0x2de) = (ushort)DAT_ram_00000007;
  ex9(0x46);
  *(ushort *)(unaff_gp + -0x2e0) = (ushort)DAT_ram_00000009;
  *(undefined1 *)(unaff_gp + -0x2e1) = DAT_ram_0000000b;
  *(undefined1 *)(unaff_gp + -0x2e2) = DAT_ram_0000000c;
  *(undefined1 *)(unaff_gp + -0x2e3) = DAT_ram_0000000d;
  *(undefined1 *)(unaff_gp + -0x2e4) = DAT_ram_0000000e;
  bVar1 = DAT_ram_0000000f;
  *(ushort *)(unaff_gp + -0x2e6) = 0x2d0 - (ushort)DAT_ram_0000000f;
  *(ushort *)(unaff_gp + -0x2e8) = (ushort)bVar1;
  bVar1 = DAT_ram_00000010;
  *(ushort *)(unaff_gp + -0x2ea) = 0x640 - (ushort)DAT_ram_00000010;
  *(ushort *)(unaff_gp + -0x2ec) = (ushort)bVar1;
  bVar1 = DAT_ram_00000011;
  *(ushort *)(unaff_gp + -0x2ee) = 0x2d0 - (ushort)DAT_ram_00000011;
  *(ushort *)(unaff_gp + -0x2f0) = (ushort)bVar1;
  bVar1 = DAT_ram_00000012;
  *(ushort *)(unaff_gp + -0x2f2) = 0x640 - (ushort)DAT_ram_00000012;
  *(ushort *)(unaff_gp + -0x2f4) = (ushort)bVar1;
  ex9(0x46);
  *(ushort *)(unaff_gp + -0x2f6) = (ushort)DAT_ram_00000013;
  *(ushort *)(unaff_gp + -0x2f8) = (ushort)DAT_ram_00000015;
  *(ushort *)(unaff_gp + -0x2fa) = (ushort)DAT_ram_00000016;
  *(ushort *)(unaff_gp + -0x2fc) = (ushort)DAT_ram_00000017;
  *(undefined2 *)(unaff_gp + -0x2fe) = 0;
  *(undefined2 *)(unaff_gp + -0x302) = 0;
  *(undefined2 *)(unaff_gp + -0x300) = 0;
  *(undefined2 *)(unaff_gp + -0x304) = 0;
  *(undefined2 *)(unaff_gp + -0x25a) = 0;
  FUN_ram_0000a714(unaff_gp + -0x270,0,0x14);
  FUN_ram_0000a714(unaff_gp + -0x284,0,0x14);
  FUN_ram_0000a714(unaff_gp + -0x250,0xffffffff,0);
  uVar2 = FUN_ram_0000a714(unaff_gp + -0x2d4,0,0);
  ex9(0x26);
  ex9(0x153);
  FUN_ram_0000a714(uVar2,0,0);
  FUN_ram_0000a714(unaff_gp + -600,0,8);
  FUN_ram_0000a714(unaff_gp + -0x2ac,0xffffffff,0x28);
  FUN_ram_0000a714(unaff_gp + -0x2d4,0xffffffff,0x28);
  return;
}



/* =================================================
 * FUN_ram_00005306 @ 0x00005306
 * ================================================= */

void FUN_ram_00005306(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int unaff_gp;
  
  iVar1 = FUN_ram_00007e2c();
  uVar3 = (uint)*(byte *)(unaff_gp + -0x5e4);
  if (((uVar3 - 1 & 0xff) < 0xfe) && (iVar1 == 0)) {
    FUN_ram_000095e6(uVar3 * 0x1010101);
    FUN_ram_000095e6((uVar3 * -4 + -0x10) * 0x1000000 + 0x44cc);
    cVar2 = '\f';
    do {
      cVar2 = cVar2 + -1;
      FUN_ram_000095e6(0xffffffff);
    } while (cVar2 != '\0');
    FUN_ram_0000977a(10);
    FUN_ram_0000a714(unaff_gp + -0x5e4,0xffffffff,1);
    *(undefined1 *)(unaff_gp + -0x308) = 1;
  }
  return;
}



/* =================================================
 * FUN_ram_0000536e @ 0x0000536e
 * ================================================= */

void FUN_ram_0000536e(void)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x308) = 0;
  return;
}



/* =================================================
 * FUN_ram_00005384 @ 0x00005384
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00005384(uint param_1,uint param_2)

{
  undefined2 uVar2;
  undefined2 uVar1;
  int unaff_gp;
  
  ex9(0x105);
  uVar1 = (undefined2)param_1;
  uVar2 = (undefined2)param_2;
  if (param_1 < 2) {
    *(undefined1 *)(unaff_gp + -0x312) = 0;
    *(undefined1 *)(unaff_gp + -0x313) = 0;
    *(undefined1 *)(unaff_gp + -0x314) = 0;
    *(undefined1 *)(unaff_gp + -0x315) = 0;
    *(undefined2 *)(unaff_gp + -0x2ac) = uVar1;
    *(undefined2 *)(unaff_gp + -0x2aa) = uVar2;
    *(undefined2 *)(unaff_gp + -0x2d4) = uVar1;
    *(undefined2 *)(unaff_gp + -0x2d2) = uVar2;
  }
  if (*(ushort *)(unaff_gp + -0x244) < param_1) {
    *(undefined2 *)(unaff_gp + -0x244) = uVar1;
    *(undefined2 *)(unaff_gp + -0x242) = uVar2;
    *(undefined2 *)(unaff_gp + -0x252) = uVar1;
  }
  if (param_1 < *(ushort *)(unaff_gp + -0x24c)) {
    *(undefined2 *)(unaff_gp + -0x24c) = uVar1;
    *(undefined2 *)(unaff_gp + -0x24a) = uVar2;
    *(undefined2 *)(unaff_gp + -0x256) = uVar1;
  }
  if (*(ushort *)(unaff_gp + -0x246) < param_2) {
    *(undefined2 *)(unaff_gp + -0x248) = uVar1;
    *(undefined2 *)(unaff_gp + -0x246) = uVar2;
    *(undefined2 *)(unaff_gp + -0x254) = uVar1;
  }
  if (param_2 < *(ushort *)(unaff_gp + -0x24e)) {
    *(undefined2 *)(unaff_gp + -0x250) = uVar1;
    *(undefined2 *)(unaff_gp + -0x24e) = uVar2;
    *(undefined2 *)(unaff_gp + -600) = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00005580 @ 0x00005580
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00005580(uint param_1,undefined2 param_2,uint param_3)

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
    ex9(0x29);
    uVar4 = (uVar7 % 10000) / 1000;
    uVar7 = uVar7 + uVar4 * -1000 + ((uVar4 + 1) % 10) * 1000 & 0xffff;
  }
  uVar4 = (uint)*(byte *)(unaff_gp + -0x316);
  if ((uVar4 != 0) && (uVar4 != 5)) {
    if (uVar4 != 4) {
      uVar4 = *(ushort *)(unaff_gp + -0x318) + 1;
      *(short *)(unaff_gp + -0x318) = (short)uVar4;
    }
    ex9(0x127);
    uVar6 = (uint)*(ushort *)(unaff_gp + -0x2e8);
    if ((uVar6 < uVar4) && (uVar6 = (uint)*(ushort *)(unaff_gp + -0x2e6), uVar4 < uVar6)) {
      ex9(0x126);
      uVar6 = (uint)*(ushort *)(unaff_gp + -0x2ec);
      if ((uVar6 < uVar4) && (uVar6 = (uint)*(ushort *)(unaff_gp + -0x2ea), uVar4 < uVar6))
      goto LAB_ram_0000560c;
    }
    ex9(0x29);
    ex9(0x80);
    uVar1 = (uVar7 % 1000) / uVar6;
    uVar4 = (uVar1 + 1) % 10;
    uVar7 = uVar7 + uVar1 * -100 + uVar4 * uVar6 & 0xffff;
  }
LAB_ram_0000560c:
  bVar2 = *(byte *)(unaff_gp + -0x316);
  if (bVar2 == 0) {
    if (param_3 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    ex9(8);
    if (param_1 != uVar4) {
      *(undefined1 *)(unaff_gp + -0x316) = 1;
      *(short *)(unaff_gp + -0x31a) = (short)param_1;
      *(undefined2 *)(unaff_gp + -0x31c) = param_2;
      *(undefined2 *)(unaff_gp + -0x318) = 0;
      *(undefined2 *)(unaff_gp + -0x31e) = 0;
      ex9(0xfd);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_ram_00005776;
  }
  if ((bVar2 & 0xfd) != 1) {
    if (bVar2 == 2) {
      if (((uint)*(ushort *)(unaff_gp + -0x318) < (uint)*(ushort *)(unaff_gp + -0x31e)) ||
         (uVar4 = (uint)*(byte *)(unaff_gp + -0x2e2) + (uint)*(ushort *)(unaff_gp + -0x31e),
         uVar4 <= *(ushort *)(unaff_gp + -0x318))) {
        ex9(0x29);
        uVar8 = (uVar8 - (short)((uint)uVar8 % 10)) + (short)(((uint)uVar8 % 10 + 1) % 10);
      }
      else if ((param_3 == 1) && (ex9(8), param_1 != uVar4)) {
        ex9(0x127);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    goto LAB_ram_00005776;
  }
  if (param_3 == 1) {
    ex9(0x127);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_3 != 0) goto LAB_ram_00005776;
  uVar3 = *(ushort *)(unaff_gp + -0x318);
  if (((uint)uVar3 <= (uint)*(ushort *)(unaff_gp + -0x31e)) ||
     ((uint)*(byte *)(unaff_gp + -0x2e1) + (uint)*(ushort *)(unaff_gp + -0x31e) < (uint)uVar3)) {
    ex9(0x29);
    goto LAB_ram_00005776;
  }
  uVar5 = 2;
  if (bVar2 == 1) {
LAB_ram_000056d8:
    *(undefined1 *)(unaff_gp + -0x316) = uVar5;
  }
  else if (bVar2 == 3) {
    uVar5 = 4;
    goto LAB_ram_000056d8;
  }
  *(ushort *)(unaff_gp + -0x31e) = uVar3;
LAB_ram_00005776:
  uVar4 = (uint)*(byte *)(unaff_gp + -0x316);
  if (uVar4 == 4) {
    ex9(0xfd);
    uVar4 = 0;
    ex9(0x29);
  }
  else if ((uVar4 == 5) && (param_3 == 0)) {
    *(undefined1 *)(unaff_gp + -0x316) = 0;
  }
  ex9(0);
  *(short *)(uVar4 + 0x3b8) = (short)uVar7;
  ex9(0);
  *(ushort *)(uVar4 + 0x3ba) = uVar8;
  return;
}



/* =================================================
 * FUN_ram_000057d2 @ 0x000057d2
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

char FUN_ram_000057d2(short param_1,undefined2 param_2,int param_3)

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
  
  ex9(0x79);
  uVar6 = FUN_ram_00005580(param_1,param_2);
  iVar4 = extraout_a2;
  if (param_3 == 1) {
    uVar6 = CONCAT44(&DAT_ram_0000fffd,(uint)(ushort)(param_1 - 1));
    if ((ushort)(param_1 - 1) < 0xfffe) {
      uVar2 = (uint)*(ushort *)(unaff_gp + -0x23a);
      if ((uVar2 == 0) && (uVar2 = (uint)*(ushort *)(unaff_gp + -0x23c), uVar2 == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      ex9(2);
      ex9(0x35);
      ex9(0x46);
      ex9(0x35);
      bVar1 = *(byte *)(*(byte *)(extraout_a2 + 0x395) + 0x39b);
      ex9(0x35);
      ex9(0x105);
      if (uVar2 < (uint)CONCAT11(bVar1,DAT_ram_00010391) + (uint)*(byte *)(bVar1 + 0x39c)) {
        *(short *)(unaff_gp + -0x238) = (short)uVar2 + 1;
      }
      uVar6 = FUN_ram_00005384(param_1,param_2);
      *(short *)(unaff_gp + -0x23e) = param_1;
      *(undefined2 *)(unaff_gp + -0x240) = param_2;
      iVar4 = extraout_a2_00;
    }
    cVar5 = -1;
LAB_ram_0000585c:
    iVar3 = (int)uVar6;
    ex9(0x85);
    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),1);
    if (iVar3 != 1) goto LAB_ram_00005892;
  }
  else if (param_3 == 0) {
    cVar5 = *(char *)(unaff_gp + -0x7e0);
    if (cVar5 != -1) {
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),0xffffffff);
      ex9(0xfd);
    }
    goto LAB_ram_0000585c;
  }
  ex9(2);
  ex9(0x35);
  ex9(0x46);
  ex9(0x35);
  bVar1 = *(byte *)(*(byte *)(iVar4 + 0x395) + 0x39b);
  ex9(0x35);
  ex9(0x105);
  if ((int)uVar6 <
      (int)((uint)CONCAT11(bVar1,*(undefined1 *)((int)((ulonglong)uVar6 >> 0x20) + 0x394)) +
           (uint)*(byte *)(bVar1 + 0x39c))) {
    *(short *)(unaff_gp + -0x238) = (short)uVar6 + 1;
  }
  cVar5 = -1;
LAB_ram_00005892:
  if (param_3 == 0) {
    FUN_ram_00005186();
  }
  return cVar5;
}



/* =================================================
 * FUN_ram_000058c2 @ 0x000058c2
 * ================================================= */

void FUN_ram_000058c2(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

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
  ex9(0x76);
  *(undefined4 *)(iVar1 + param_1 * 4) = *(undefined4 *)(iVar1 + param_2 * 4);
  ex9(0xaa);
  puVar4 = (undefined4 *)((param_5 | 0xb70) + param_1 * 0xc);
  puVar3 = (undefined4 *)((param_5 | 0xb70) + param_2 * 0xc);
  uVar5 = puVar3[1];
  uVar6 = puVar3[2];
  ex9(0xaa);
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
  *(undefined4 *)(unaff_gp + -0x84 + param_1 * 4) = *(undefined4 *)(unaff_gp + -0x84 + param_2 * 4);
  return;
}



/* =================================================
 * FUN_ram_0000592a @ 0x0000592a
 * ================================================= */

void FUN_ram_0000592a(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_gp;
  
  ex9(99);
  ex9(0x76);
  ex9(0xd0);
  ex9(0x20);
  puVar2 = (undefined4 *)((param_4 | 0xb70) + param_1 * 0xc);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  ex9(0x20);
  puVar2 = (undefined4 *)(param_1 * 0xc + ((uint)puVar2 | 0xae0));
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *(undefined1 *)(unaff_gp + -0x84 + param_1 * 4) = *(undefined1 *)(unaff_gp + -0x7bb);
  iVar1 = unaff_gp + -0x84 + param_1 * 4;
  *(undefined1 *)(iVar1 + 1) = 0;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(unaff_gp + -0x783);
  return;
}



/* =================================================
 * FUN_ram_0000596e @ 0x0000596e
 * ================================================= */

int FUN_ram_0000596e(void)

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
  
  iVar6 = FUN_ram_00001248();
  ex9(99);
  *(undefined2 *)(extraout_a2 + 0xc0c) = 0;
  uVar3 = *(ushort *)(unaff_gp + -0x738);
  ex9(2);
  bVar2 = *(byte *)(unaff_gp + -0x7cc);
  bVar4 = DAT_ram_00000408 & 1;
  iVar9 = 0;
  ex9(0x121);
  while( true ) {
    iVar5 = 0;
    puVar10 = (undefined2 *)(unaff_gp + 0x3a8);
    do {
      iVar7 = iVar5;
      *puVar10 = 0xfd;
      uVar1 = uVar3;
      if (bVar4 != 0) {
        uVar1 = *(ushort *)(iVar6 + iVar7 * 2);
      }
      if ((int)(uint)uVar1 < (int)*(short *)(&UNK_ram_50006500 + iVar7 * 2)) {
        ex9(0x20);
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
    ex9(0xdc);
    if (iVar9 == 0x12) {
      return iVar6;
    }
  }
  ex9(0x6c);
  ex9(0x5a);
  return 0;
}



/* =================================================
 * FUN_ram_00005a18 @ 0x00005a18
 * ================================================= */

ulonglong FUN_ram_00005a18(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  
  iVar2 = unaff_gp + -0x964 + param_1 * 4;
  uVar1 = (uint)*(char *)(iVar2 + 1);
  iVar3 = (int)*(char *)(unaff_gp + -0x964 + param_1 * 4) + (int)*(char *)(unaff_gp + -0x5d4);
  if ((((iVar3 < 0) || ((int)(uint)*(byte *)(unaff_gp + -0x783) <= iVar3)) ||
      (iVar3 = (int)*(char *)(unaff_gp + -0x5d3) + uVar1, iVar3 < 0)) ||
     (uVar1 = (uint)*(byte *)(unaff_gp + -0x7bb), (int)uVar1 <= iVar3)) {
    return (ulonglong)uVar1 << 0x20;
  }
  ex9(0x45);
  return (ulonglong)
         ((int)*(short *)(*(int *)(unaff_gp + -0x5e0) +
                         ((int)*(char *)(iVar2 + 2) + (int)*(char *)(iVar2 + 3)) * 2) ^
         *(uint *)(unaff_gp + -0x63c));
}



/* =================================================
 * FUN_ram_00005abe @ 0x00005abe
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00005abe(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00005c5a @ 0x00005c5a
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00005eba) */

ushort FUN_ram_00005c5a(void)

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
  
  puVar13 = (uint *)(unaff_gp + -0x6b4);
  *(undefined2 *)(unaff_gp + -0x6ce) = 0xb;
  uVar11 = 0;
  do {
    uVar3 = uVar11 & 0xff;
    uVar11 = uVar11 + 1;
    FUN_ram_0000592a(uVar3);
  } while (uVar11 != 0xc);
  uVar2 = 0;
  *(undefined4 *)(unaff_gp + -0x674) = 0;
  *(undefined4 *)(unaff_gp + -0x63c) = 0;
  if (*(int *)(unaff_gp + -0x660) == 7) {
    uVar11 = 0;
  }
  else {
    ex9(0x124);
    uVar2 = *(byte *)(unaff_gp + -0x1e1) & 0xf;
    uVar11 = (uint)*(byte *)(unaff_gp + -0x7b8) * extraout_a2 >> 2;
  }
  ex9(99);
  uVar1 = *(ushort *)(extraout_a2 + 0xc0c);
  if (uVar1 <= uVar11) {
    uVar5 = *(short *)(unaff_gp + -0x71c) + 1;
    if (uVar2 < uVar5) {
      ex9(0x5a);
      ex9(0xc9);
      ex9(0x6c);
    }
    else {
      *(ushort *)(unaff_gp + -0x71c) = uVar5;
    }
    uVar2 = (ushort)*(byte *)(unaff_gp + -0x7a0);
    if (uVar2 == 1) {
      ex9(0x85);
      if (uVar1 - 5 < 0x38) {
        ex9(0x114);
      }
      uVar2 = 0;
      ex9(0x5a);
      *(undefined1 *)(unaff_gp + -0x7a0) = 0;
      ex9(0xc9);
      ex9(0x6c);
    }
  }
  ex9(0x85);
  if (uVar2 != 0) {
    ex9(0x1b);
    if ((uVar2 & 1) != 0) {
      return uVar2 & 1;
    }
  }
  uVar11 = 0;
  *(undefined1 *)(unaff_gp + -0x765) = 0;
  uVar3 = 0;
  do {
    do {
      FUN_ram_0000592a(0xb);
      uVar4 = 0;
      *(undefined2 *)(unaff_gp + -0x236) = 0;
      *(undefined1 *)(unaff_gp + -0x76a) = 0;
      uVar8 = 0;
      ex9(5);
      uVar9 = extraout_a3;
      for (uVar6 = 0; uVar6 < uRam00000c0c; uVar6 = uVar6 + 1) {
        uVar4 = (uint)(byte)(&UNK_ram_5000196c)[uVar6 * 2];
        uVar9 = (uint)(byte)(&UNK_ram_5000196d)[uVar6 * 2];
        iVar10 = uVar9 + uVar4 * 0x20;
        if ((*(short *)(unaff_gp + 0x3a8 + iVar10 * 2) == 0xfe) &&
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
          *(undefined4 *)(unaff_gp + -0x698) = 3;
          goto LAB_ram_00005ebc;
        }
        if (*(int *)(unaff_gp + -0x674) == 0) {
          if (*(int *)(unaff_gp + -0x670) != 0) goto LAB_ram_00005ebc;
          ex9(0xae);
        }
        else {
          ex9(5);
          ex9(0x3c);
          uVar9 = (uint)*(ushort *)(unaff_gp + -0x710);
          if (uVar9 < uVar4 + 0x55a) {
            *(undefined4 *)(unaff_gp + -0x694) = 0;
            if (*puVar13 < 3) {
              *puVar13 = *puVar13 + 1;
            }
            else if (*(int *)(unaff_gp + -0x698) != 0) {
              *(undefined4 *)(unaff_gp + -0x698) = 0;
            }
            goto LAB_ram_00005ebc;
          }
          *puVar13 = 0;
          if (*(uint *)(unaff_gp + -0x694) < 0xf) {
            *(uint *)(unaff_gp + -0x694) = *(uint *)(unaff_gp + -0x694) + 1;
            goto LAB_ram_00005ebc;
          }
          if (*(int *)(unaff_gp + -0x698) == 2) goto LAB_ram_00005ebc;
        }
        *(undefined4 *)(unaff_gp + -0x698) = 2;
LAB_ram_00005ebc:
        uVar2 = 0;
        iVar10 = 0;
        ex9(0x20);
        for (; iVar10 != *(int *)(unaff_gp + -0x674); iVar10 = iVar10 + 1) {
          if ((uint)*(byte *)(unaff_gp + -0x79a) < *(uint *)((uVar9 | 0xab0) + iVar10 * 4)) {
            uVar2 = uVar2 + 1 & 0xff;
          }
        }
        ex9(10);
        *(char *)(unaff_gp + -0x78e) = (char)uVar2;
        return uVar2;
      }
      ex9(5);
      *(char *)(uVar4 + 0xaae) = (char)uVar3;
      ex9(5);
      *(char *)(uVar4 + 0xaaf) = (char)uVar11;
      *(char *)(unaff_gp + -0x5d4) = (char)uVar3;
      *(char *)(unaff_gp + -0x5d3) = (char)uVar11;
      iVar10 = FUN_ram_00005abe();
      ex9(5);
      uVar9 = *(uint *)(iVar10 + 0xadc);
      if (*(byte *)(unaff_gp + -0x7b8) < uVar9) {
        ex9(0xc9);
        uVar9 = 0;
        ex9(0x5a);
      }
      ex9(0x1b);
      if ((((uVar9 & 1) != 0) && (*(char *)(unaff_gp + -0x781) != '\0')) &&
         (ex9(0x4a), *(char *)(unaff_gp + -0x781) == '\0')) {
        *(undefined4 *)(unaff_gp + -0x674) = 0;
        ex9(0x6c);
        return 1;
      }
      iVar10 = *(int *)(unaff_gp + -0x63c);
      *(int *)(unaff_gp + -0x63c) = iVar10 + 1;
      ex9(0);
    } while (((*(byte *)(iVar10 + 0x409) >> 1 & 1) != 0) &&
            (iVar10 = FUN_ram_0000139a(uVar3,uVar11), iVar10 == 1));
    iVar10 = *(int *)(unaff_gp + -0x674);
    if (iVar10 == 0) {
LAB_ram_00005e10:
      FUN_ram_000058c2(iVar10,0xb);
    }
    else {
      ex9(0x11e);
      unaff_s6 = unaff_s6 | 0xb70;
      ex9(0xd);
      if (*(uint *)(iVar10 + 0xbfb) <= *(uint *)(unaff_s6 + (iVar10 + -1) * 0xc + 8))
      goto LAB_ram_00005e10;
      do {
        iVar12 = iVar10 + -1;
        iVar7 = unaff_s6 + iVar12 * 0xc;
        ex9(0xd);
        if (*(uint *)(iVar7 + 0xbfc) <= *(uint *)(iVar7 + 8)) break;
        FUN_ram_000058c2(iVar10,iVar12);
        FUN_ram_000058c2(iVar12,0xb);
        iVar10 = iVar12;
      } while (iVar12 != 0);
    }
    if (*(uint *)(unaff_gp + -0x674) < 0xb) {
      *(uint *)(unaff_gp + -0x674) = *(uint *)(unaff_gp + -0x674) + 1;
    }
    if (*(byte *)(unaff_gp + -0xb1) >> 4 <= *(byte *)(unaff_gp + -0x76a)) {
      *(char *)(unaff_gp + -0x765) = *(char *)(unaff_gp + -0x765) + '\x01';
    }
    if (((*(byte *)(unaff_gp + -0xb1) & 0xf) <= *(byte *)(unaff_gp + -0x765)) &&
       (*(int *)(unaff_gp + -0x698) != 3)) {
      *(undefined1 *)(unaff_gp + -0x774) = 0;
    }
  } while( true );
}



/* =================================================
 * FUN_ram_00005ee4 @ 0x00005ee4
 * ================================================= */

void FUN_ram_00005ee4(void)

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
  undefined *puVar10;
  uint in_a3;
  uint uVar11;
  uint extraout_a3;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int unaff_gp;
  uint uVar21;
  uint local_90 [24];
  
  puVar20 = (uint *)(unaff_gp + -0x674);
  uVar9 = *puVar20;
  if (uVar9 == 0) {
    if (*(int *)(unaff_gp + -0x648) == 0) {
      ex9(0x15b);
      iVar4 = 0;
      do {
        *(undefined4 *)((in_a3 | 0xb74) + iVar4 * 4) = 0;
        ex9(0xd0);
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xc);
    }
    iVar4 = 0;
    ex9(0x11d);
    do {
      ex9(0x143);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
  }
  else {
    iVar4 = 0;
    puVar12 = &UNK_ram_50000d18;
    do {
      (&UNK_ram_50000d18)[iVar4] = 0;
      (&UNK_ram_50000d0c)[iVar4] = 0;
      (&UNK_ram_50000d00)[iVar4] = 0;
      (&UNK_ram_50000cf4)[iVar4] = 0;
      uVar11 = 0x30;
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
    uVar17 = *(uint *)(unaff_gp + -0x648);
    if (*(uint *)(unaff_gp + -0x648) < uVar9) {
      uVar17 = uVar9;
    }
    iVar6 = (int)(char)uVar17;
    iVar13 = 0;
    ex9(0x11e);
    uVar9 = 0xc;
    do {
      ex9(0x121);
      puVar12 = (undefined *)((uint)puVar12 | 0x81c);
      ex9(8);
      if (*(uint *)(puVar12 + iVar4 * 8) != uVar9) {
        bVar3 = false;
        iVar14 = iVar13 * 4;
        for (uVar17 = 0; (int)uVar17 < iVar6; uVar17 = uVar17 + 1) {
          if (uVar17 < *puVar20) {
            uVar9 = *(int *)(&UNK_ram_50000b44 + iVar4 * 4) + *(int *)(puVar12 + iVar4 * 8 + 4);
            uVar21 = *(uint *)(&UNK_ram_50000cbc + uVar17 * 8);
            uVar7 = *(int *)(&UNK_ram_50000b74 + iVar4 * 4) + *(int *)(puVar12 + iVar4 * 8);
            if (uVar7 < uVar21) {
              iVar8 = uVar21 - uVar7;
            }
            else {
              iVar8 = uVar7 - uVar21;
            }
            ex9(0x20);
            ex9(0x119);
            uVar11 = *(uint *)(uVar11 + uVar17 * 8 + 4);
            if (uVar9 < uVar11) {
              iVar5 = uVar11 - uVar9;
            }
            else {
              iVar5 = uVar9 - uVar11;
            }
            ex9(0xf9);
            uVar9 = FUN_ram_0000743a(iVar5 * iVar5,iVar8);
            *(uint *)(&DAT_ram_50000d24 + iVar14 + uVar17 * 0x30) = uVar9;
            uVar11 = extraout_a3;
            if ((int)uVar9 < 0x29) {
              bVar3 = true;
            }
          }
          else {
            uVar9 = 0x30;
            *(undefined4 *)(&DAT_ram_50000d24 + iVar14 + uVar17 * 0x30) = 0x7fffffff;
          }
        }
        if (bVar3) {
          uVar17 = *puVar20;
          piVar15 = (int *)(&DAT_ram_50000d24 + iVar14);
          for (uVar9 = 0; (int)uVar9 < iVar6; uVar9 = uVar9 + 1) {
            if (uVar9 < uVar17) {
              iVar14 = 0x7fffffff;
              if (*piVar15 < 0x29) {
                iVar14 = 1;
              }
              *piVar15 = iVar14;
            }
            else {
              *piVar15 = 0x7fffffff;
            }
            piVar15 = piVar15 + 0xc;
          }
        }
        ex9(0x26);
        uVar9 = uVar9 | 0xc04;
        *(int *)(uVar9 + iVar13 * 4) = iVar4;
        iVar13 = iVar13 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    iVar4 = iVar13 << 2;
    for (; iVar14 = 0, iVar13 < iVar6; iVar13 = iVar13 + 1) {
      do {
        iVar8 = iVar14 * 0x30;
        iVar14 = iVar14 + 1;
        *(undefined4 *)(&DAT_ram_50000d24 + iVar4 + iVar8) = 0x7fffffff;
      } while (iVar14 < iVar6);
      iVar4 = iVar4 + 4;
    }
    puVar10 = (undefined *)0xffffffff;
    uVar9 = 0;
    for (; iVar14 < iVar6; iVar14 = iVar14 + 1) {
      ex9(0x15b);
      ex9(0x8a);
      *(undefined1 *)(uVar11 + iVar14) = 0xff;
      (&UNK_ram_50000d00)[iVar14] = 0xff;
      *(undefined4 *)(&UNK_ram_50000c94 + iVar14 * 4) = 0;
      *(undefined4 *)(&DAT_ram_50000c64 + iVar14 * 4) = 0x7fffffff;
    }
    iVar4 = 0;
    for (iVar13 = 0; iVar13 < iVar6; iVar13 = iVar13 + 1) {
      uVar11 = *(uint *)(&DAT_ram_50000d24 + iVar13 * 4);
      for (puVar10 = (undefined *)0x1; (int)puVar10 < iVar6; puVar10 = puVar10 + 1) {
        uVar9 = *(uint *)(&DAT_ram_50000d24 + iVar4 + (int)puVar10 * 0x30);
        uVar11 = uVar11 * ((int)uVar11 < (int)uVar9) | uVar9 * ((int)uVar9 <= (int)uVar11);
      }
      if (uVar11 != 0) {
        puVar16 = (undefined *)0x0;
        do {
          puVar10 = puVar16 + 1;
          uVar9 = *(int *)(&DAT_ram_50000d24 + iVar4 + (int)puVar16 * 0x30) - uVar11;
          *(uint *)(&DAT_ram_50000d24 + iVar4 + (int)puVar16 * 0x30) = uVar9;
          puVar16 = puVar10;
        } while ((int)puVar10 < iVar6);
      }
      iVar4 = iVar4 + 4;
    }
    uVar17 = 0;
    puVar20 = (uint *)&DAT_ram_50000d24;
    puVar16 = &UNK_ram_50000d0c;
    for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      uVar7 = *puVar20;
      for (iVar13 = 1; iVar13 < iVar6; iVar13 = iVar13 + 1) {
        uVar9 = puVar20[iVar13];
        uVar7 = uVar7 * ((int)uVar7 < (int)uVar9) | uVar9 * ((int)uVar9 <= (int)uVar7);
      }
      *(uint *)(&UNK_ram_50000cc4 + iVar4 * 4) = uVar7;
      puVar10 = (undefined *)0x0;
      do {
        uVar9 = puVar20[(int)puVar10];
        if (uVar7 == uVar9) {
          ex9(0x15b);
          ex9(0x8a);
          uVar9 = (uint)(char)puVar10[uVar11];
          if ((int)uVar9 < 0) {
            (&UNK_ram_50000d18)[iVar4] = (char)puVar10;
            (&UNK_ram_50000d0c)[(int)puVar10] = (char)iVar4;
            goto LAB_ram_00006262;
          }
        }
        puVar10 = puVar10 + 1;
      } while ((int)puVar10 < iVar6);
      puVar10 = (undefined *)(uVar17 + 1);
      (&UNK_ram_50000cf4)[uVar17] = (char)iVar4;
      (&UNK_ram_50000d18)[iVar4] = 0xff;
      uVar17 = (uint)(char)puVar10;
LAB_ram_00006262:
      puVar20 = puVar20 + 0xc;
    }
    if (uVar17 != 0) {
      uVar7 = uVar17 & 0xff;
      puVar16 = &UNK_ram_50000c94;
LAB_ram_0000629a:
      iVar4 = 0;
      do {
        while ((int)uVar17 <= iVar4) {
          uVar21 = *(uint *)(unaff_gp + -0x944);
          for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
            iVar13 = *(int *)(&DAT_ram_50000c64 + iVar4 * 4);
            if (iVar13 != 0) {
              uVar21 = uVar21 * ((int)uVar21 < iVar13) | iVar13 * (uint)(iVar13 <= (int)uVar21);
            }
          }
          for (iVar4 = 0; (int)(char)iVar4 < (int)uVar17; iVar4 = iVar4 + 1) {
            *(uint *)(&UNK_ram_50000cc4 + (char)(&UNK_ram_50000cf4)[iVar4] * 4) =
                 *(int *)(&UNK_ram_50000cc4 + (char)(&UNK_ram_50000cf4)[iVar4] * 4) + uVar21;
          }
          iVar4 = (int)(char)((char)uVar17 * (-1 < (int)uVar17));
          iVar13 = 0;
          while (iVar13 < iVar6) {
            iVar14 = iVar13 + 1;
            if (*(int *)(&DAT_ram_50000c64 + iVar13 * 4) == 0) {
              *(uint *)(&UNK_ram_50000c94 + iVar13 * 4) =
                   *(int *)(&UNK_ram_50000c94 + iVar13 * 4) + uVar21;
            }
            else {
              iVar8 = *(int *)(&DAT_ram_50000c64 + iVar13 * 4) - uVar21;
              *(int *)(&DAT_ram_50000c64 + iVar13 * 4) = iVar8;
              if (iVar8 == 0) {
                ex9(0x15b);
                uVar11 = 0xc34;
                uVar9 = *(uint *)(iVar13 * 4 + 0xc34);
                ex9(0x15b);
                ex9(0x8a);
                cVar1 = *(char *)(iVar13 + 0xc34);
                if (cVar1 < '\0') goto LAB_ram_0000638a;
                (&UNK_ram_50000d00)[iVar13] = (char)uVar9;
                (&UNK_ram_50000cf4)[uVar17] = cVar1;
                uVar17 = (uint)(char)((char)uVar17 + '\x01');
              }
            }
            iVar13 = iVar14;
          }
        }
        cVar1 = (&UNK_ram_50000cf4)[iVar4];
        uVar9 = (uint)cVar1;
        iVar14 = *(int *)(&UNK_ram_50000cc4 + uVar9 * 4);
        piVar15 = (int *)&DAT_ram_50000c64;
        for (iVar13 = 0; iVar13 < iVar6; iVar13 = iVar13 + 1) {
          if (*piVar15 != 0) {
            uVar11 = iVar13 * 4;
            iVar8 = *(int *)(&UNK_ram_50000c94 + iVar13 * 4) +
                    (*(int *)(&DAT_ram_50000d24 + iVar13 * 4 + uVar9 * 0x30) - iVar14);
            if (iVar8 < *piVar15) {
              if (iVar8 == 0) {
                ex9(0x15b);
                ex9(0x8a);
                cVar2 = *(char *)(iVar13 * 5);
                if (cVar2 < '\0') goto LAB_ram_000063be;
                *piVar15 = 0;
                (&UNK_ram_50000cf4)[uVar17] = cVar2;
                (&UNK_ram_50000d00)[iVar13] = cVar1;
                uVar17 = (uint)(char)((char)uVar17 + '\x01');
              }
              else {
                ex9(0x15b);
                *piVar15 = iVar8;
                *(uint *)((uVar11 | 0xc34) + uVar11) = uVar9;
              }
            }
          }
          piVar15 = piVar15 + 1;
        }
        iVar4 = (int)(char)((char)iVar4 + '\x01');
      } while( true );
    }
LAB_ram_0000626c:
    ex9(0x20);
    ex9(0x119);
    ex9(0x87);
    iVar4 = 0;
    do {
      ex9(0xbc);
      *(undefined **)(uVar11 + iVar4) = puVar10;
      iVar6 = iVar4 + 8;
      *(uint *)((int)local_90 + iVar4) = uVar9;
      *(undefined **)((int)local_90 + iVar4 + 4) = &UNK_ram_50000cc4;
      *(undefined **)(uVar11 + iVar4 + 4) = puVar10;
      iVar4 = iVar6;
    } while (iVar6 != 0x60);
    uVar9 = 0;
    ex9(0x11e);
    for (; uVar9 < *(uint *)(unaff_gp + -0x674); uVar9 = uVar9 + 1) {
      uVar11 = (uint)(char)(&UNK_ram_50000d18)[uVar9];
      if (uVar11 < *(uint *)(unaff_gp + -0x648)) {
        uVar11 = *(uint *)(&UNK_ram_50000c04 + uVar11 * 4);
        if (*(int *)(&DAT_ram_500017ec + uVar11 * 4) == 0) {
          iVar4 = (uint)*(byte *)(unaff_gp + -0x76e) * 0x32;
        }
        else {
          iVar4 = 100;
        }
        uVar7 = local_90[uVar9 * 2];
        uVar17 = *(uint *)(puVar12 + uVar11 * 8);
        if (uVar17 < uVar7) {
          iVar6 = uVar7 - uVar17;
        }
        else {
          iVar6 = uVar17 - uVar7;
        }
        uVar21 = local_90[uVar9 * 2 + 1];
        uVar17 = *(uint *)(puVar12 + uVar11 * 8 + 4);
        if (uVar17 < uVar21) {
          iVar13 = uVar21 - uVar17;
        }
        else {
          iVar13 = uVar17 - uVar21;
        }
        uVar17 = iVar13 * iVar13 + iVar6 * iVar6;
        if ((((&UNK_ram_50001888)[uVar11] == '\x01') || ((&UNK_ram_50001888)[uVar11] != '\0')) &&
           ((((*(byte *)(unaff_gp + -0x782) & 0xf) + 7) * 0x32) / 7 <=
            uVar17 / (uint)(iVar4 + *(int *)(&DAT_ram_500017ec + uVar11 * 4)))) {
          if (((int)(*(byte *)(unaff_gp + -0x78f) + 3 + (uint)*(byte *)(unaff_gp + -0x76f) * -3) <=
               (int)(uint)(byte)(&UNK_ram_500017e0)[uVar11]) || (2 < *(uint *)(unaff_gp + -0x674)))
          goto LAB_ram_00006570;
          iVar4 = 0;
          if (*(byte *)(unaff_gp + -0x78f) != 0) goto LAB_ram_00006530;
          goto LAB_ram_00006572;
        }
LAB_ram_00006530:
        if (*(char *)(unaff_gp + 0x39c + uVar11) != '\0') goto LAB_ram_00006570;
        uVar11 = uVar11 & 0xff;
        iVar4 = uVar11 * 8;
        iVar6 = *(int *)(puVar12 + iVar4 + 4);
        iVar13 = *(int *)(puVar12 + uVar11 * 8);
        uVar18 = local_90[uVar9 * 2];
        uVar19 = local_90[uVar9 * 2 + 1];
        *(uint *)(&UNK_ram_50000b44 + uVar11 * 4) = uVar21 - iVar6;
        ex9(0xd);
        *(uint *)(&DAT_ram_500018ac + iVar4) = uVar18;
        *(uint *)(&DAT_ram_500018b0 + iVar4) = uVar19;
        *(char *)(((uint)puVar16 | 0x87c) + uVar11) = (char)uVar9;
        *(uint *)(&UNK_ram_50000b74 + uVar11 * 4) = uVar7 - iVar13;
        *(uint *)((uVar21 - iVar6 | 0x7ec) + uVar11 * 4) = uVar17;
      }
      else {
LAB_ram_00006570:
        iVar4 = 0;
LAB_ram_00006572:
        do {
          ex9(8);
          if ((*(uint *)(puVar12 + iVar4 * 8) == uVar11) &&
             (uVar11 = (uint)*(byte *)(unaff_gp + 0x39c + iVar4), uVar11 == 0)) {
            *(undefined **)(&UNK_ram_5000181c + iVar4 * 8) = &DAT_ram_0000fffd;
            *(undefined4 *)(&UNK_ram_50000b74 + iVar4 * 4) = 0;
            *(undefined4 *)(&UNK_ram_50000b44 + iVar4 * 4) = 0;
            ex9(0x7d);
            *(char *)(((uint)puVar16 | 0x87c) + iVar4) = (char)uVar9;
            *(undefined4 *)(&DAT_ram_500017ec + iVar4 * 4) = 0;
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xc);
      }
    }
    iVar4 = 0;
    ex9(0x11d);
    do {
      ex9(0x143);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
  }
  return;
LAB_ram_0000638a:
  for (; iVar14 < iVar6; iVar14 = iVar14 + 1) {
    if (*(int *)(&DAT_ram_50000c64 + iVar14 * 4) == 0) {
      *(uint *)(&UNK_ram_50000c94 + iVar14 * 4) = *(int *)(&UNK_ram_50000c94 + iVar14 * 4) + uVar21;
    }
  }
LAB_ram_000063be:
  while( true ) {
    iVar4 = (int)(char)(&UNK_ram_50000d18)[uVar9];
    puVar10 = &UNK_ram_50000d0c;
    (&UNK_ram_50000d18)[uVar9] = (char)iVar13;
    (&UNK_ram_50000d0c)[iVar13] = (char)uVar9;
    if (iVar4 < 0) break;
    uVar9 = (uint)(char)(&UNK_ram_50000d00)[iVar4];
    iVar13 = iVar4;
  }
  ex9(0xfa);
  if (uVar7 == 0) goto LAB_ram_0000626c;
  for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
    (&UNK_ram_50000d00)[iVar4] = 0xff;
    *(undefined4 *)(&DAT_ram_50000c64 + iVar4 * 4) = 0x7fffffff;
  }
  uVar17 = 0;
  for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
    if ((char)(&UNK_ram_50000d18)[iVar4] < '\0') {
      (&UNK_ram_50000cf4)[uVar17] = (char)iVar4;
      uVar17 = (uint)(char)((char)uVar17 + '\x01');
    }
  }
  goto LAB_ram_0000629a;
}



/* =================================================
 * FUN_ram_000065c8 @ 0x000065c8
 * ================================================= */

void FUN_ram_000065c8(void)

{
  ex9(0x11d);
  ex9(0x143);
  return;
}



/* =================================================
 * FUN_ram_000065d0 @ 0x000065d0
 * ================================================= */

void FUN_ram_000065d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_s0;
  int unaff_gp;
  
  iVar1 = 0;
  ex9(0x82);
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
    *(undefined1 *)(unaff_gp + 0x39c + iVar1) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xc);
  ex9(0x26);
  ex9(0x9b);
  uVar2 = FUN_ram_0000a714(0xb7c,0);
  ex9(0x26);
  ex9(0x153);
  ex9(0x9b);
  FUN_ram_0000a714(uVar2,0);
  return;
}



/* =================================================
 * FUN_ram_000066a8 @ 0x000066a8
 * ================================================= */

int FUN_ram_000066a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_gp;
  
  iVar1 = *(int *)(unaff_gp + -0x638);
  if (iVar1 == 1) {
    *(undefined4 *)(unaff_gp + -0x638) = 0;
    ex9(0xea);
    uVar3 = 0;
    if (*(char *)(unaff_gp + -0x7be) != '\0') {
      uVar3 = 3;
    }
    uVar2 = 1;
    if (param_1 == 0) {
      uVar2 = 8;
    }
    FUN_ram_00008fb0(uVar2,uVar3);
    FUN_ram_00000728(0);
    if (*(char *)(unaff_gp + -0x7be) != '\0') {
      *(undefined1 *)(unaff_gp + -0x7be) = 0;
    }
    ex9(5);
    iVar1 = 0x88;
    *(undefined4 *)(unaff_gp + -0x64c) = 0x88;
  }
  else if (iVar1 == 2) {
    ex9(0xea);
    *(undefined4 *)(unaff_gp + -0x638) = 0;
    ex9(0xe2);
    if (param_1 == 0) {
      FUN_ram_00008fb0(7);
      FUN_ram_00000728(0);
      ex9(0x56);
      ex9(0x104);
    }
    else {
      FUN_ram_00008fb0(0);
      iVar1 = FUN_ram_00000728(0);
      ex9(0x19);
      if (iVar1 == 0) {
        ex9(0x56);
        ex9(0x93);
      }
      else {
        ex9(0x56);
        ex9(0x66);
      }
    }
    ex9(10);
    ex9(0x150);
    iVar1 = 0;
    ex9(0x4d);
  }
  return iVar1;
}



/* =================================================
 * FUN_ram_00006730 @ 0x00006730
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00006730(undefined4 param_1,undefined4 param_2)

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
  ex9(0x6a);
  if (in_a5 == 0xcdcdcdcd) {
    return;
  }
  if (*(int *)(unaff_gp + -0x660) == 7) {
    cVar1 = *(char *)(unaff_gp + -0x1cb);
  }
  else {
    cVar1 = *(char *)(unaff_gp + -0x1cc);
  }
  ex9(10);
  ex9(0xbb);
  ex9(0x70);
  cVar2 = '\0';
  if (cVar1 != '\0') {
    cVar2 = *(char *)(unaff_gp + -1999);
    ex9(0xbb);
  }
  ex9(0x98);
  if (cVar2 == '\0') {
    param_2 = 3;
    ex9(0xe4);
    ex9(0xbb);
  }
  uVar3 = *(uint *)(unaff_gp + -0x674);
  if (uVar3 == 0) {
    ex9(0x85);
    uVar3 = (uint)*(byte *)(unaff_gp + -0x774);
    if (((uVar3 != 0) || (uVar3 = FUN_ram_0000124e(0,param_2), in_a5 = extraout_a5, uVar3 != 0)) ||
       (uVar3 = FUN_ram_0000126c(), in_a5 = extraout_a5_00, uVar3 != 0)) goto LAB_ram_0000677a;
  }
  else {
LAB_ram_0000677a:
    ex9(0);
    ex9(0x6a);
    ex9(0x90);
    ex9(0xc6);
    if (in_a5 != uVar3) {
      iVar4 = 0;
      goto LAB_ram_00006816;
    }
  }
  ex9(0);
  ex9(0x6a);
  ex9(0x90);
  ex9(0xc6);
  if (in_a5 == uVar3) {
    *(uint *)(unaff_gp + -0x664) =
         (uint)*(byte *)(unaff_gp + -1999) * (uint)*(byte *)(unaff_gp + -0x1c9);
  }
  if ((uint)*(byte *)(unaff_gp + -0x1c9) * (uint)*(byte *)(unaff_gp + -1999) <=
      *(uint *)(unaff_gp + -0x664)) {
    *(undefined4 *)(unaff_gp + -0x638) = 1;
    ex9(0x4d);
    *(undefined4 *)(unaff_gp + -0x684) = 0;
    iVar4 = FUN_ram_00008f8e();
    if (iVar4 == 0) {
      FUN_ram_00008f8e();
      FUN_ram_000066a8();
      return;
    }
    if (*(char *)(unaff_gp + -0x1fd) != '\x03') {
      return;
    }
    _DAT_ram_90020004 = _DAT_ram_90020004 | 8;
    _DAT_ram_9002000c = _DAT_ram_9002000c & 0xfffffff7;
    while (*(int *)(unaff_gp + -0x638) != 0) {
      FUN_ram_00007cb6();
    }
    return;
  }
  if ((*(byte *)(unaff_gp + -0x202) >> 3 & 1) == 0) {
    return;
  }
  if (*(short *)(unaff_gp + -0x6d6) != 0) {
    return;
  }
  iVar4 = *(uint *)(unaff_gp + -0x664) + 1;
LAB_ram_00006816:
  ex9(10);
  *(int *)(unaff_gp + -0x664) = iVar4;
  return;
}



/* =================================================
 * FUN_ram_0000681e @ 0x0000681e
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000683a) */
/* WARNING: Removing unreachable block (ram,0x00006840) */
/* WARNING: Removing unreachable block (ram,0x00006870) */
/* WARNING: Removing unreachable block (ram,0x00006886) */
/* WARNING: Removing unreachable block (ram,0x00006896) */
/* WARNING: Removing unreachable block (ram,0x00006892) */
/* WARNING: Removing unreachable block (ram,0x00006898) */
/* WARNING: Removing unreachable block (ram,0x0000689c) */
/* WARNING: Removing unreachable block (ram,0x000068a2) */
/* WARNING: Removing unreachable block (ram,0x000068a8) */
/* WARNING: Removing unreachable block (ram,0x000068c2) */
/* WARNING: Removing unreachable block (ram,0x000068bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_0000681e(int param_1)

{
  int in_a5;
  int unaff_gp;
  
  ex9(0);
  ex9(0x6a);
  ex9(0x90);
  ex9(0xc6);
  if ((in_a5 != param_1) && (param_1 = *(int *)(unaff_gp + -0x660), param_1 == 6)) {
    ex9(5);
    ex9(0x4c);
    *(undefined4 *)(unaff_gp + -0x664) = 0;
    *(undefined4 *)(unaff_gp + -0x684) = 0;
    *(undefined4 *)(unaff_gp + -0x638) = 2;
    param_1 = -0x6ffe0000;
    _DAT_ram_90020004 = _DAT_ram_90020004 | 0x400;
    _DAT_ram_9002000c = _DAT_ram_9002000c | 0x400;
  }
  return param_1;
}



/* =================================================
 * FUN_ram_000068c8 @ 0x000068c8
 * ================================================= */

uint FUN_ram_000068c8(uint param_1,int param_2)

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
  
  puVar12 = (uint *)(unaff_gp + -0x684);
  ex9(0);
  ex9(0x6a);
  ex9(0x90);
  ex9(0xc6);
  if ((in_a5 != param_1) &&
     ((param_1 = *(uint *)(unaff_gp + -0x660), param_1 == 8 || (param_1 == 1)))) {
    ex9(5);
    ex9(0x4c);
    if ((param_1 == 0) &&
       ((ex9(0xe2), param_2 != 1 && (ex9(2), *(int *)(param_2 + 0xfd4) != -0x32323233)))) {
      bVar2 = *(byte *)(unaff_gp + -0x1b2);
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
        ex9(0x144);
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
      *(char *)(unaff_gp + -0x7a1) = (char)uVar5;
      if (bVar4) {
        *(char *)(unaff_gp + -0x7ab) = *(char *)(unaff_gp + -0x7ab) + '\x01';
      }
      ex9(0xd4);
      if (((iVar7 == 1) || (*(short *)(unaff_gp + -0x73e) == 1)) ||
         (*(char *)(unaff_gp + -0x75e) == '\x01')) {
        iVar10 = (int)((uint)*(byte *)(unaff_gp + -0x1c9) * (uint)*(byte *)(unaff_gp + -0x1ca)) >> 1
        ;
      }
      else {
        iVar10 = (uint)*(byte *)(unaff_gp + -0x1c9) * (uint)*(byte *)(unaff_gp + -0x1ca) * 0x1e;
      }
      ex9(10);
      *(int *)(unaff_gp + -0x65c) = iVar10;
      if ((*(uint *)(unaff_gp + -0x65c) <= *puVar12) || (bVar4)) {
        param_1 = 1;
        ex9(0x4d);
      }
      else {
        param_1 = *puVar12 + 1;
        *puVar12 = param_1;
      }
    }
    else {
      *(undefined4 *)(unaff_gp + -0x638) = 2;
      *(undefined4 *)(unaff_gp + -0x664) = 0;
      *puVar12 = 0;
      FUN_ram_00008f8e();
      param_1 = FUN_ram_000066a8();
    }
  }
  return param_1;
}



/* =================================================
 * FUN_ram_000069ce @ 0x000069ce
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000069f4) */
/* WARNING: Removing unreachable block (ram,0x000069de) */

void FUN_ram_000069ce(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  ex9(0xd);
  *(undefined2 *)(param_2 + 0xc0c) = 0;
  ex9(0x10);
  ex9(0xd);
  iVar1 = 0;
  ex9(0xd1);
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
 * FUN_ram_00006a4e @ 0x00006a4e
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

ushort FUN_ram_00006a4e(int param_1,int param_2)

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
  
  ex9(0x10);
  if (param_1 == 8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((param_1 == 1) || (param_1 == 6)) {
    ex9(0x128);
    sVar4 = FUN_ram_00006b2e();
    iVar10 = (int)(short)(sVar4 << 1);
    uVar12 = FUN_ram_00006b38((uint)*(byte *)(unaff_gp + -0x1c3) << 2);
    param_2 = (int)((ulonglong)uVar12 >> 0x20);
    iVar6 = (int)uVar12;
  }
  else {
    iVar10 = 0;
    iVar6 = 0;
  }
  ex9(2);
  *(short *)(param_2 + 0xf48) = (short)iVar6;
  iVar11 = *(int *)(unaff_gp + -0x64c);
  bVar1 = *(byte *)(unaff_gp + -0x202);
  bVar2 = *(byte *)(unaff_gp + -0x191);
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
        if (bVar3) goto LAB_ram_00006ae0;
        sVar4 = sVar4 - (short)iVar6;
      }
      iVar7 = (int)sVar4;
    }
LAB_ram_00006ae0:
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
      uVar5 = (ushort)*(byte *)(unaff_gp + -0x157);
      if (uVar5 < uVar9) {
        ex9(0x26);
        ex9(0x4f);
        ex9(0x23);
        ex9(0x5e);
        uVar5 = 1;
        ex9(0x8f);
      }
      return uVar5;
    }
  } while( true );
}



/* =================================================
 * FUN_ram_00006b20 @ 0x00006b20
 * ================================================= */

void FUN_ram_00006b20(void)

{
  ex9(0x129);
  return;
}



/* =================================================
 * FUN_ram_00006b24 @ 0x00006b24
 * ================================================= */

short FUN_ram_00006b24(short param_1)

{
  int unaff_gp;
  
  return param_1 * (ushort)*(byte *)(unaff_gp + -0x766);
}



/* =================================================
 * FUN_ram_00006b2e @ 0x00006b2e
 * ================================================= */

short FUN_ram_00006b2e(short param_1)

{
  int unaff_gp;
  
  return param_1 * (ushort)*(byte *)(unaff_gp + -0x7c4);
}



/* =================================================
 * FUN_ram_00006b38 @ 0x00006b38
 * ================================================= */

short FUN_ram_00006b38(short param_1)

{
  int unaff_gp;
  
  return param_1 * (ushort)*(byte *)(unaff_gp + -0x7d6);
}



/* =================================================
 * FUN_ram_00006b42 @ 0x00006b42
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00006e26) */
/* WARNING: Removing unreachable block (ram,0x00006f9e) */
/* WARNING: Removing unreachable block (ram,0x00006fa4) */
/* WARNING: Removing unreachable block (ram,0x00006fa6) */
/* WARNING: Removing unreachable block (ram,0x00006fc2) */

void FUN_ram_00006b42(int param_1,int param_2)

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
  
  ex9(0x5d);
  iVar10 = param_2;
  if (param_2 == 0) {
    iVar10 = 1;
  }
  bVar3 = *(byte *)(unaff_gp + -0x1f5) >> 4;
  *(char *)(unaff_gp + -0x766) = (char)iVar10;
  if (bVar3 == 0) {
    bVar3 = 1;
  }
  ex9(10);
  *(byte *)(unaff_gp + -0x7c4) = bVar3;
  bVar3 = *(byte *)(unaff_gp + -0x1ef) & 0xf;
  if ((*(byte *)(unaff_gp + -0x1ef) & 0xf) == 0) {
    bVar3 = 1;
  }
  ex9(9);
  *(byte *)(unaff_gp + -0x7d6) = bVar3;
  *(undefined1 *)(unaff_gp + -0x783) = 0x12;
  *(undefined1 *)(unaff_gp + -0x7bb) = 0x20;
  FUN_ram_000025ae(0x20,iVar10,0x4000b000);
  ex9(0x11e);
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
    ex9(0xed);
    iVar11 = iVar10 + 1;
    FUN_ram_00003cac(iVar10 * 8 + -0x44,iVar10);
    iVar10 = iVar11;
  } while (iVar11 != 0xc);
  FUN_ram_000065d0();
  if (param_1 == 0) {
    if (param_2 == 0) {
      *(undefined2 *)(unaff_gp + -0x700) = 0;
      uVar5 = (ushort)*(byte *)(unaff_gp + -0x195);
    }
    else {
      *(undefined2 *)(unaff_gp + -0x6f2) = 0;
      uVar5 = (ushort)*(byte *)(unaff_gp + -0x197);
    }
  }
  else {
    uVar5 = (ushort)*(byte *)(unaff_gp + -0x199);
  }
  sVar6 = uVar5 + 1;
  ex9(0xec);
  ex9(0x83);
  if (sVar6 == 1) {
    sVar6 = 2;
    ex9(0xec);
  }
  ex9(0x8d);
  *(short *)(unaff_gp + -0x742) = sVar6;
  *(undefined1 *)(unaff_gp + -0x781) = 0;
  *(undefined1 *)(unaff_gp + -0x76b) = 0;
  *(undefined1 *)(unaff_gp + -0x773) = 0;
  *(undefined1 *)(unaff_gp + -0x7ca) = 0;
  *(undefined4 *)(unaff_gp + -0x674) = 0;
  *(undefined4 *)(unaff_gp + -0x63c) = 0;
  ex9(99);
  *(undefined2 *)(extraout_a2 + 0xc0c) = 0;
  *(undefined4 *)(unaff_gp + -0x648) = 0;
  *(undefined4 *)(unaff_gp + -0x670) = 0;
  *(undefined4 *)(unaff_gp + -0x644) = 0;
  *(undefined1 *)(unaff_gp + -0x78d) = 0;
  *(undefined4 *)(unaff_gp + -0x658) = 0;
  *(undefined1 *)(unaff_gp + -0x77d) = 0;
  bVar3 = *(byte *)(unaff_gp + -0x766);
  if (*(int *)(unaff_gp + -0x698) == 3) {
    *(ushort *)(unaff_gp + -0x6fa) = (ushort)*(byte *)(unaff_gp + -0x9f) * (ushort)bVar3;
    bVar9 = *(byte *)(unaff_gp + -0x9e);
  }
  else {
    *(ushort *)(unaff_gp + -0x6fa) = (ushort)*(byte *)(unaff_gp + -0xaf) * (ushort)bVar3;
    bVar9 = *(byte *)(unaff_gp + -0xae);
  }
  *(ushort *)(unaff_gp + -0x718) = (ushort)bVar3 * (ushort)bVar9;
  *(undefined4 *)(unaff_gp + -0x664) = 0;
  *(undefined1 *)(unaff_gp + -0x760) = 0xd;
  *(undefined1 *)(unaff_gp + -0x77a) = 6;
  *(byte *)(unaff_gp + -0x782) = *(byte *)(unaff_gp + -0x1e6);
  ex9(0x5d);
  *(short *)(unaff_gp + -0x724) = (short)(((uint)bVar9 * 0x32) / 0xd);
  bVar2 = *(byte *)(unaff_gp + -0x1e6) >> 4;
  *(short *)(unaff_gp + -0x6fe) = (short)(((uint)bVar9 * 0x28) / 6);
  *(ushort *)(unaff_gp + -0x70e) = (ushort)bVar2 * 0x32;
  *(ushort *)(unaff_gp + -0x72e) = (ushort)bVar2 * 0x28;
  *(byte *)(unaff_gp + -0x78f) = *(byte *)(unaff_gp + -0x1e7) & 0xf;
  *(byte *)(unaff_gp + -0x76e) = *(byte *)(unaff_gp + -0x1e7) >> 4;
  bVar9 = *(byte *)(unaff_gp + -0x1ff) >> 4;
  *(byte *)(unaff_gp + -0x7c6) = bVar9;
  ex9(0xae);
  if ((bVar9 & 1) == 0) {
    *(undefined4 *)(unaff_gp + -0x698) = 2;
  }
  else {
    *(undefined4 *)(unaff_gp + -0x698) = 0;
  }
  *(ushort *)(unaff_gp + -0x710) = (ushort)*(byte *)(unaff_gp + -0x1fc) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6f6) = (ushort)*(byte *)(unaff_gp + -0x1ee) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x706) = (ushort)*(byte *)(unaff_gp + -0x1ed) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x726) = (ushort)*(byte *)(unaff_gp + -0x1ec) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x73c) = (ushort)*(byte *)(unaff_gp + -500) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x734) = (ushort)*(byte *)(unaff_gp + -0x18a) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x71e) = (ushort)*(byte *)(unaff_gp + -0x189) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6ea) = (ushort)*(byte *)(unaff_gp + -0x188) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6f4) = (ushort)*(byte *)(unaff_gp + -0x187) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x72a) = (ushort)*(byte *)(unaff_gp + -0x186) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x732) = (ushort)*(byte *)(unaff_gp + -0x185) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x740) = (ushort)*(byte *)(unaff_gp + -0x184) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x722) = (ushort)*(byte *)(unaff_gp + -0x183) * (ushort)bVar3;
  *(ushort *)(unaff_gp + -0x6ec) = (*(byte *)(unaff_gp + -499) & 0x7f) * (ushort)bVar3;
  *(byte *)(unaff_gp + -0x794) = *(byte *)(unaff_gp + -499) & 0x80;
  *(ushort *)(unaff_gp + -0x716) = (ushort)bVar3 * (*(byte *)(unaff_gp + -0x1f2) & 0x7f);
  *(byte *)(unaff_gp + -0x7a2) = *(byte *)(unaff_gp + -0x1f2) & 0x80;
  *(undefined1 *)(unaff_gp + -0x7a9) = 0;
  *(undefined1 *)(unaff_gp + -0x769) = 0;
  *(undefined1 *)(unaff_gp + -0x7a7) = 0;
  ex9(0x12e);
  *(undefined1 *)(unaff_gp + -0x7b8) = *(undefined1 *)(unaff_gp + -0x1dd);
  *(byte *)(unaff_gp + -0x78c) = *(byte *)(unaff_gp + -0x1db) >> 4;
  *(byte *)(unaff_gp + -0x7b2) = (*(byte *)(unaff_gp + -0x1db) & 0xf) * '\n';
  *(ushort *)(unaff_gp + -0x6f0) = (ushort)*(byte *)(unaff_gp + -0x1d1);
  if (param_2 == 0) {
    ex9(0xf8);
    ex9(0x5d);
    ex9(0x130);
    ex9(10);
    *(byte *)(unaff_gp + -0x7c5) = (*(byte *)(unaff_gp + -0x1d8) >> 4) + 1;
    bVar9 = *(byte *)(unaff_gp + -0x1d7) & 0xf;
    *(byte *)(unaff_gp + -0x7d4) = bVar9;
    bVar3 = *(byte *)(unaff_gp + -0x1d7) >> 4;
    *(byte *)(unaff_gp + -0x7b3) = bVar3;
  }
  else {
    bVar9 = *(byte *)(unaff_gp + -0x1d6) & 0xf;
    ex9(0x130);
    *(byte *)(unaff_gp + -0x7c5) = *(byte *)(unaff_gp + -0x1d6) >> 4;
    bVar3 = 0;
    *(undefined2 *)(unaff_gp + -0x730) = 0;
  }
  uVar8 = FUN_ram_0000536e(bVar3,bVar9);
  *(undefined1 *)(unaff_gp + -0x78a) = 0;
  ex9(5);
  ex9(0x120);
  FUN_ram_0000a714(uVar8,0xffffffff,0xc);
  *(undefined1 *)(unaff_gp + -0x791) = 0;
  ex9(0x45);
  *(undefined1 *)(unaff_gp + -0x7b1) = *(undefined1 *)(unaff_gp + -0x1c6);
  *(bool *)(unaff_gp + -0x75e) = *(char *)(unaff_gp + -0x1b1) != '\0';
  *(char *)(unaff_gp + -0x7c9) = *(char *)(unaff_gp + -0x1ce);
  *(char *)(unaff_gp + -0x79e) =
       *(char *)(unaff_gp + -0x1ce) + *(char *)(unaff_gp + -0x1cd) * '\x14';
  ex9(0xbb);
  *(undefined1 *)(unaff_gp + -0x7a0) = 0;
  *(undefined1 *)(unaff_gp + -0x7d1) = 0;
  *(undefined1 *)(unaff_gp + -0x78e) = 0;
  *(undefined1 *)(unaff_gp + -0x79a) = *(undefined1 *)(unaff_gp + -0x1dc);
  *(byte *)(unaff_gp + -0x786) = *(byte *)(unaff_gp + -0xa4) & 0xf;
  *(byte *)(unaff_gp + -0x761) = *(byte *)(unaff_gp + -0xa4) >> 4;
  *(byte *)(unaff_gp + -0x77f) = *(byte *)(unaff_gp + -0xa3) & 0xf;
  bVar3 = *(byte *)(unaff_gp + -0xa3) >> 4;
  *(byte *)(unaff_gp + -0x7d8) = bVar3;
  ex9(0x8d);
  *(ushort *)(unaff_gp + -0x6c4) = (ushort)bVar3;
  *(undefined1 *)(unaff_gp + -0x74d) = 0;
  if (param_1 == 0) {
    *(undefined1 *)(unaff_gp + -0x74b) = 0;
  }
  *(undefined1 *)(unaff_gp + -0x751) = 0;
  *(undefined1 *)(unaff_gp + -0x74c) = 0;
  *(undefined1 *)(unaff_gp + -0x753) = 0;
  *(undefined1 *)(unaff_gp + -0x752) = 0;
  *(undefined1 *)(unaff_gp + -0x750) = 0;
  *(undefined1 *)(unaff_gp + -0x74e) = 0;
  cVar4 = '\0';
  *(undefined4 *)(unaff_gp + -0x5c0) = 0;
  *(undefined4 *)(unaff_gp + -0x5c4) = 0;
  cVar1 = *(char *)(unaff_gp + -0x201);
  if (-1 < cVar1) {
    cVar4 = '\x02';
  }
  *(char *)(unaff_gp + -0x771) = cVar4;
  if ((cVar1 < '\0') && (cVar4 == '\0')) {
    ex9(0x19);
    *(undefined1 *)(unaff_gp + -0x74b) = 1;
    *(undefined1 *)(unaff_gp + -0x771) = 1;
  }
  *(undefined1 *)(unaff_gp + -0x74f) = 0;
  *(undefined2 *)(unaff_gp + -0x6bc) = 0;
  *(undefined4 *)(unaff_gp + -0x5c8) = 0;
  ex9(0x80);
  *(ushort *)(unaff_gp + -0x6be) = (ushort)*(byte *)(unaff_gp + -0x13a) * (short)cVar1;
  *(ushort *)(unaff_gp + -0x6ba) = (ushort)*(byte *)(unaff_gp + -0x139) * (short)cVar1;
  *(ushort *)(unaff_gp + -0x6c6) = (ushort)*(byte *)(unaff_gp + -0x138) * (short)cVar1;
  *(ushort *)(unaff_gp + -0x6c2) = (short)cVar1 * (ushort)*(byte *)(unaff_gp + -0x137);
  *(undefined4 *)(unaff_gp + -0x5cc) = 0;
  *(undefined1 *)(unaff_gp + -0x7d2) = 0;
  *(undefined4 *)(unaff_gp + -0x678) = 0;
  ex9(0xe9);
  *(undefined1 *)(unaff_gp + -0x762) = 0;
  ex9(0xb4);
  *(undefined1 *)(unaff_gp + -0x7c8) = 0;
  *(byte *)(unaff_gp + -0x7bd) = *(byte *)(unaff_gp + -0x142) >> 4;
  *(byte *)(unaff_gp + -0x788) = *(byte *)(unaff_gp + -0x142) & 0xf;
  if (param_1 == 0) {
    ex9(0x4f);
    ex9(0x5e);
    ex9(0x4f);
    ex9(0xce);
    *(undefined1 *)(unaff_gp + -0x7bf) = 1;
    ex9(0x107);
    *(undefined4 *)(unaff_gp + -0x6b4) = 0;
    *(undefined4 *)(unaff_gp + -0x694) = 0;
    *(undefined2 *)(unaff_gp + -0x688) = 0;
  }
  ex9(0x1b);
  ex9(0x2a);
  if (param_2 == 0) {
    ex9(0x19);
    ex9(0x56);
    ex9(0x93);
  }
  else {
    ex9(0x56);
    ex9(0x104);
  }
  ex9(10);
  ex9(0x150);
  ex9(0x14);
  ex9(5);
  ex9(0x73);
  uVar14 = FUN_ram_0000a714(0,0);
  uVar12 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  if (param_1 == 1) {
    ex9(0xea);
    *(undefined4 *)(unaff_gp + -0x638) = 0;
    *(undefined1 *)(unaff_gp + -0x7be) = 1;
    ex9(0x4d);
  }
  else {
    ex9(0x1b);
    ex9(0x2a);
    if (iVar10 == 0) {
      bVar13 = false;
    }
    else {
      bVar13 = *(char *)(unaff_gp + -0x754) != '\0';
    }
    *(bool *)(unaff_gp + -0x7ad) = bVar13;
    uVar12 = 0;
    *(undefined4 *)(unaff_gp + -0x638) = 0;
    bVar13 = true;
    if (iVar10 != 0) {
      uVar12 = (uint)*(byte *)(unaff_gp + -0x754);
      bVar13 = uVar12 == 0;
    }
    *(bool *)(unaff_gp + -0x7be) = bVar13;
    if (iVar10 != 0) {
      uVar12 = (uint)*(byte *)(unaff_gp + -0x754);
    }
    ex9(9);
    ex9(0x4d);
  }
  ex9(10);
  *(undefined4 *)(unaff_gp + -0x684) = 0;
  FUN_ram_0000157e(0,uVar12);
  FUN_ram_000065d0();
  ex9(0xd);
  ex9(0xd7);
  ex9(0x5a);
  *(undefined1 *)(unaff_gp + -0x778) = 0;
  DAT_ram_500040a2 = 0;
  Ram500040a0 = 0;
  ex9(0x81);
  iVar10 = 0;
  do {
    *(undefined4 *)(&UNK_ram_50004010 + iVar10) = extraout_a3;
    iVar11 = iVar10 + 0xc;
    *(undefined4 *)(&UNK_ram_50004014 + iVar10) = extraout_a3;
    (&UNK_ram_50004018)[iVar10] = 0;
    iVar10 = iVar11;
  } while (iVar11 != 0x90);
  ex9(0xf3);
  ex9(0);
  ex9(0x72);
  ex9(0xc);
  ex9(0xf);
  if (extraout_a5 == 0) {
    ex9(0x56);
    ex9(0x104);
    ex9(0x14);
    FUN_ram_0000a714(0,0);
  }
  FUN_ram_000010f2();
  FUN_ram_000044e4();
  return;
}



/* =================================================
 * FUN_ram_00007090 @ 0x00007090
 * ================================================= */

void FUN_ram_00007090(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int unaff_gp;
  
  if (param_1 == 2) {
    ex9(0x83);
    cVar2 = '\x02';
    goto LAB_ram_000070c4;
  }
  if (param_1 == 3) {
    param_1 = 1;
    ex9(0xec);
  }
  if (param_2 == 0) {
    if (param_3 != 0) goto LAB_ram_000070a4;
    bVar1 = *(byte *)(unaff_gp + -0x196);
  }
  else if (param_3 == 0) {
    bVar1 = *(byte *)(unaff_gp + -0x198);
  }
  else {
LAB_ram_000070a4:
    ex9(0xa1);
    bVar1 = (byte)param_1 & 0x7f;
  }
  ex9(10);
  *(byte *)(unaff_gp + -0x790) = bVar1;
  ex9(0x83);
  cVar2 = bVar1 + *(char *)(unaff_gp + -0x790);
LAB_ram_000070c4:
  ex9(10);
  *(char *)(unaff_gp + -0x7a4) = cVar2;
  *(undefined1 *)(unaff_gp + -0x7c2) = 0;
  ex9(0xcd);
  ex9(0x10e);
  return;
}



/* =================================================
 * FUN_ram_000070d6 @ 0x000070d6
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x000071be) */
/* WARNING: Removing unreachable block (ram,0x000071c4) */
/* WARNING: Removing unreachable block (ram,0x000071c8) */
/* WARNING: Removing unreachable block (ram,0x000071dc) */
/* WARNING: Removing unreachable block (ram,0x000071d8) */
/* WARNING: Removing unreachable block (ram,0x000071de) */
/* WARNING: Removing unreachable block (ram,0x000071e6) */
/* WARNING: Removing unreachable block (ram,0x000071fa) */
/* WARNING: Removing unreachable block (ram,0x000071f6) */
/* WARNING: Removing unreachable block (ram,0x000071fc) */
/* WARNING: Removing unreachable block (ram,0x00007200) */
/* WARNING: Removing unreachable block (ram,0x00007212) */

undefined * FUN_ram_000070d6(void)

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
  int extraout_a5_03;
  int extraout_a5_04;
  int extraout_a5_05;
  int iVar10;
  uint uVar11;
  int unaff_gp;
  undefined8 uVar12;
  undefined1 auStack_68 [80];
  
  iVar4 = FUN_ram_00008f8e();
  ex9(0xb0);
  iVar5 = *(int *)(unaff_gp + -0x660);
  if ((iVar5 == 8) || (iVar5 == 1)) {
    FUN_ram_00006a4e();
    iVar5 = FUN_ram_000069ce();
  }
  else if (iVar5 == 6) {
    iVar5 = 6;
  }
  else {
    FUN_ram_00004522();
    FUN_ram_000079e2();
    bVar1 = *(byte *)(unaff_gp + -0x766);
    uVar9 = (uint)bVar1;
    if (*(char *)(unaff_gp + -0x797) == '\0') {
      if (*(int *)(unaff_gp + -0x698) == 2) {
        *(ushort *)(unaff_gp + -0x6f8) = (ushort)*(byte *)(unaff_gp + -0x1d0) * (ushort)bVar1;
        uVar11 = uVar9;
        uVar7 = (uint)*(byte *)(unaff_gp + -0x1cf);
      }
      else {
        *(ushort *)(unaff_gp + -0x6f8) = (ushort)*(byte *)(unaff_gp + -0x1d4) * (ushort)bVar1;
        uVar11 = (uint)bVar1;
        uVar7 = (uint)*(byte *)(unaff_gp + -0x1d3);
      }
    }
    else {
      *(ushort *)(unaff_gp + -0x6f8) = (*(byte *)(unaff_gp + -0x1d2) & 0xf) * (ushort)bVar1;
      uVar11 = (uint)(*(byte *)(unaff_gp + -0x1d2) >> 4);
      uVar7 = uVar9;
    }
    ex9(0x86);
    ex9(0x4a);
    iVar5 = 0;
    if (uVar11 * uVar7 != 0) {
      iVar5 = *(byte *)(unaff_gp + -0x141) * uVar9;
      ex9(0xd3);
      ex9(0x86);
    }
    ex9(0x13);
    iVar6 = 0;
    if (iVar5 != 0) {
      ex9(0x115);
      ex9(0xd3);
      iVar6 = (uint)*(ushort *)(unaff_gp + -0x70a) << 1;
      ex9(0x86);
    }
    FUN_ram_0000596e(iVar6);
    uVar11 = FUN_ram_00005c5a();
    ex9(0x1c);
    uVar9 = extraout_a5;
    if (((uVar11 >> 6 & 1) != 0) && (iVar4 == 1)) {
      FUN_ram_00007b34();
      uVar9 = extraout_a5_00;
    }
    uVar7 = *(uint *)(unaff_gp + -0x648);
    uVar11 = *(uint *)(unaff_gp + -0x674);
    if (((uVar7 < uVar11) && (uVar7 != 0)) && (ex9(0x4a), uVar7 != 0)) {
      ex9(0x115);
      ex9(0xd3);
      ex9(0x86);
      FUN_ram_0000596e((uint)*(ushort *)(unaff_gp + -0x70a) << 1);
      FUN_ram_00005c5a();
      uVar11 = extraout_a1;
      uVar9 = extraout_a5_01;
    }
    *(undefined1 *)(unaff_gp + -0x780) = 0;
    ex9(0x1c);
    uVar7 = *(uint *)(unaff_gp + -0x648);
    if (((*(uint *)(unaff_gp + -0x674) < uVar7) &&
        (uVar7 = (uint)*(byte *)(unaff_gp + -0x797), uVar7 != 0)) &&
       ((ex9(0x4a), uVar7 == 0 && (uVar7 = (uint)*(byte *)(unaff_gp + -0x780), uVar7 == 0)))) {
      ex9(0x5d);
      *(ushort *)(unaff_gp + -0x6f8) = (short)uVar11 * (ushort)*(byte *)(unaff_gp + -0x766);
      ex9(0x86);
      FUN_ram_0000596e((uint)(*(byte *)(unaff_gp + -0x1d2) >> 4) *
                       (uint)*(byte *)(unaff_gp + -0x766));
      uVar7 = FUN_ram_00005c5a();
      uVar9 = extraout_a5_02;
    }
    if (iVar4 != 1) {
      ex9(0);
      ex9(0x7a);
      ex9(0xc);
      ex9(0xf);
      if (uVar9 != uVar7) {
        ex9(0x1c);
        ex9(0x4b);
        iVar5 = 0;
        if (uVar7 == 0) goto LAB_ram_0000736a;
      }
    }
    FUN_ram_00002d22();
    FUN_ram_0000278a();
    FUN_ram_00005ee4();
    FUN_ram_00002b98();
    FUN_ram_0000387a();
    FUN_ram_00003a06();
    iVar5 = FUN_ram_00002f6c();
    if (iVar4 == 1) {
      ex9(5);
      ex9(0x53);
      iVar6 = FUN_ram_000024ce();
      ex9(0x5c);
      ex9(0x4b);
      iVar5 = 0;
      if (iVar6 != 0) {
        uVar8 = FUN_ram_00004482();
        ex9(0x148);
        FUN_ram_00003da6(uVar8,1);
        ex9(0x148);
        iVar5 = FUN_ram_00002654();
      }
    }
    ex9(0x6b);
    ex9(0x40);
    ex9(0x40);
    do {
    } while (*(char *)(iVar5 + 0x48) != '\0');
    ex9(0x55);
    FUN_ram_00003da6(&UNK_ram_50004000);
    iVar6 = extraout_a5_03;
    if (iVar4 == 1) {
      ex9(0x55);
      FUN_ram_00002654(&UNK_ram_50004000);
      ex9(0x55);
      FUN_ram_00001148(&UNK_ram_50004000);
      iVar6 = extraout_a5_04;
    }
    if (*(int *)(unaff_gp + -0x660) == 7) {
      ex9(99);
      ex9(0x76);
      ex9(0x55);
      ex9(0x20);
      uVar12 = FUN_ram_000050f8(&UNK_ram_50004000,auStack_68);
      ex9(0xad);
      uVar12 = FUN_ram_000057d2(uVar12,(int)uVar12);
      iVar6 = extraout_a5_05;
      if ((int)uVar12 != 0xff) {
        ex9(0xdf);
        ex9(2);
        *(short *)((int)((ulonglong)uVar12 >> 0x20) + 0x3b6) = (short)uVar12;
      }
    }
    iVar5 = 0;
    *(undefined1 *)(unaff_gp + -0x7ca) = 0;
    ex9(0);
    ex9(0x72);
    ex9(0xc);
    ex9(0xf);
    if (((iVar6 == 0) && (iVar4 == 1)) &&
       ((iVar5 = *(int *)(unaff_gp + -0x674), iVar5 == 2 &&
        (iVar5 = *(int *)(unaff_gp + -0x670), iVar5 == 1)))) {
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
LAB_ram_0000736a:
  ex9(0x84);
  if ((iVar5 == 1) || (ex9(0xc0), iVar5 == 1)) {
    iVar5 = 0x1e;
  }
  else {
    ex9(0x155);
  }
  ex9(10);
  ex9(0xff);
  FUN_ram_00000be6(iVar5);
  uVar2 = FUN_ram_000079dc();
  ex9(0xb0);
  uVar9 = FUN_ram_00000c82(uVar2 & 3 | *(ushort *)(unaff_gp + -0x688) & 0xfffc);
  ex9(0xb0);
  ex9(0x4a);
  uVar11 = 1;
  if ((((*(ushort *)(unaff_gp + -0x688) & 0xe3) == 0 && (uVar9 & 1) == 0) &&
      (*(byte *)(unaff_gp + -0x76b) & 1) == 0) && (*(byte *)(unaff_gp + -0x7ad) & 1) == 0) {
    uVar11 = (uint)(*(char *)(unaff_gp + -0x780) != '\0');
  }
  ex9(0x19);
  ex9(0xca);
  ex9(0xb0);
  sVar3 = FUN_ram_000024fc(*(ushort *)(unaff_gp + -0x688) & 0xffffff1f | uVar11 << 5 |
                           (*(ushort *)(unaff_gp + -0x688) & 1) << 6 |
                           (*(ushort *)(unaff_gp + -0x688) & 1) << 7);
  ex9(0x45);
  *(ushort *)(unaff_gp + -0x688) =
       (*(ushort *)(unaff_gp + -0x688) & 0xfdff | sVar3 << 9) & 0xfbff |
       (ushort)(*(short *)(unaff_gp + -0x6d4) != 0) << 10;
  ex9(0x55);
  return &UNK_ram_50004000;
}



/* =================================================
 * FUN_ram_00007428 @ 0x00007428
 * ================================================= */

undefined * FUN_ram_00007428(void)

{
  ex9(0x55);
  return &UNK_ram_50004000;
}



/* =================================================
 * FUN_ram_00007434 @ 0x00007434
 * ================================================= */

void FUN_ram_00007434(undefined4 param_1)

{
  int unaff_gp;
  
  *(undefined4 *)(unaff_gp + -0x670) = param_1;
  return;
}



/* =================================================
 * FUN_ram_0000743a @ 0x0000743a
 * ================================================= */

uint FUN_ram_0000743a(uint param_1)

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
 * FUN_ram_00007462 @ 0x00007462
 * ================================================= */

short FUN_ram_00007462(uint param_1,uint param_2,uint param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  ex9(0x81);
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
  ex9(0xf9);
  sVar1 = FUN_ram_0000743a(iVar3 * iVar3,iVar2);
  return sVar1 + 1;
}



/* =================================================
 * FUN_ram_000074a6 @ 0x000074a6
 * ================================================= */

undefined8
FUN_ram_000074a6(undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 param_4,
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
  
  ex9(0x14b);
  ex9(8);
  if (((param_1 != auStack_40) && (param_3 != auStack_40)) && (param_5 != auStack_40)) {
    iVar5 = param_2 - iStack_3c;
    iVar4 = (int)param_1 - (int)param_3;
    iVar3 = (int)param_5 - (int)param_3;
    param_6 = param_6 - iStack_3c;
    local_38 = param_1;
    iStack_34 = param_2;
    sVar1 = FUN_ram_0000743a(iVar5 * iVar5 + iVar4 * iVar4);
    sVar2 = FUN_ram_0000743a(param_6 * param_6 + iVar3 * iVar3);
    param_2 = extraout_a1;
    if (((iVar4 != 0) || (iVar5 != 0)) && ((iVar3 != 0 || (param_6 != 0)))) {
      ex9(0x59);
      return CONCAT44((iVar5 * param_6 + iVar4 * iVar3) * 1000,(int)(short)(sVar1 * sVar2));
    }
  }
  return CONCAT44(param_2,0x7fff);
}



/* =================================================
 * FUN_ram_0000751c @ 0x0000751c
 * ================================================= */

void FUN_ram_0000751c(undefined1 param_1)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x754) = param_1;
  return;
}



/* =================================================
 * FUN_ram_00007522 @ 0x00007522
 * ================================================= */

undefined1 FUN_ram_00007522(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x754);
}



/* =================================================
 * FUN_ram_00007528 @ 0x00007528
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00007544) */

void FUN_ram_00007528(int param_1)

{
  int unaff_gp;
  
  if (*(short *)(unaff_gp + -0x6ca) == (ushort)((ushort)*(byte *)(unaff_gp + -0x136) << 2)) {
    ex9(0x152);
    ex9(0x10b);
  }
  else if (param_1 == 0) {
    ex9(0x13);
  }
  if (*(ushort *)(unaff_gp + -0x6c4) < 1000) {
    *(ushort *)(unaff_gp + -0x6c4) = *(ushort *)(unaff_gp + -0x6c4) + 1;
  }
  return;
}



/* =================================================
 * FUN_ram_0000755c @ 0x0000755c
 * ================================================= */

void FUN_ram_0000755c(void)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x751) = 1;
  *(undefined1 *)(unaff_gp + -0x74f) = 1;
  *(undefined2 *)(unaff_gp + -0x6bc) = 0;
  *(undefined4 *)(unaff_gp + -0x5c8) = 1;
  ex9(0x10b);
  return;
}



/* =================================================
 * FUN_ram_00007578 @ 0x00007578
 * ================================================= */

void FUN_ram_00007578(undefined4 param_1)

{
  int *piVar1;
  int unaff_gp;
  
  piVar1 = (int *)(unaff_gp + -0x5c8);
  if (*piVar1 == 1) {
    if (*(char *)(unaff_gp + -0x751) == '\x01') {
      *(undefined1 *)(unaff_gp + -0x751) = 0;
      if (*(char *)(unaff_gp + -0x74b) == '\0') {
        *(undefined1 *)(unaff_gp + -0x74b) = 1;
        ex9(0x10c);
        FUN_ram_00007ff4(param_1,1);
        FUN_ram_00008932();
        *(undefined1 *)(unaff_gp + -0x79d) = 1;
      }
      else if (*(char *)(unaff_gp + -0x74b) == '\x01') {
        *(undefined1 *)(unaff_gp + -0x74b) = 0;
        ex9(0x10c);
        FUN_ram_00007ff4(param_1,0);
        FUN_ram_00008932();
        *(undefined1 *)(unaff_gp + -0x79d) = 1;
      }
      ex9(0xe9);
    }
    *(char *)(unaff_gp + -0x750) = *(char *)(unaff_gp + -0x750) + '\x01';
    *piVar1 = 2;
  }
  if (*piVar1 == 2) {
    *(undefined1 *)(unaff_gp + -0x7d3) = 0;
    *piVar1 = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_000075f2 @ 0x000075f2
 * ================================================= */

void FUN_ram_000075f2(undefined4 param_1,undefined4 param_2)

{
  int unaff_gp;
  
  *(undefined4 *)(unaff_gp + -0x64c) = param_2;
  *(undefined4 *)(unaff_gp + -0x658) = 0;
  ex9(0x14);
  ex9(5);
  ex9(0x73);
  FUN_ram_0000a714();
  return;
}



/* =================================================
 * FUN_ram_0000760a @ 0x0000760a
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000783a) */
/* WARNING: Removing unreachable block (ram,0x0000783e) */
/* WARNING: Removing unreachable block (ram,0x00007848) */
/* WARNING: Removing unreachable block (ram,0x00007852) */
/* WARNING: Removing unreachable block (ram,0x0000785e) */
/* WARNING: Removing unreachable block (ram,0x00007898) */
/* WARNING: Removing unreachable block (ram,0x00007892) */

void FUN_ram_0000760a(undefined4 param_1,int param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint extraout_a5;
  uint extraout_a5_00;
  uint extraout_a5_01;
  uint extraout_a5_02;
  uint unaff_s0;
  uint *puVar9;
  int unaff_gp;
  
  puVar9 = (uint *)(unaff_gp + -0x678);
  ex9(0xcb);
  if (param_2 == 0) {
    unaff_s0 = (uint)*(ushort *)(unaff_gp + -0x6be);
  }
  else if (param_2 == 1) {
    unaff_s0 = (uint)*(ushort *)(unaff_gp + -0x6ba);
  }
  else {
    ex9(0x82);
  }
  uVar3 = 0;
  iVar6 = 0;
  do {
    iVar1 = iVar6 * 2;
    iVar6 = iVar6 + 1;
    uVar3 = uVar3 + *(ushort *)(&UNK_ram_500040a4 + iVar1);
  } while (iVar6 != 0x48);
  uVar3 = uVar3 >> (*(byte *)(unaff_gp + -0x13e) & 0x1f);
  if (0x7fff < uVar3) {
    uVar3 = 0x7fff;
  }
  if (*(char *)(unaff_gp + -0x74c) == '\0') {
    *(uint *)(unaff_gp + -0x5c0) = uVar3;
  }
  else {
    *(uint *)(unaff_gp + -0x5c4) = uVar3;
  }
  uVar3 = *(uint *)(unaff_gp + -0x5c0);
  if (*(uint *)(unaff_gp + -0x234) < uVar3) {
    *(uint *)(unaff_gp + -0x234) = uVar3;
  }
  uVar7 = 0x7000;
  Ram50007f6a = *(undefined2 *)(unaff_gp + -0x234);
  if (*(byte *)(unaff_gp + -0x74e) < 10) {
    *(byte *)(unaff_gp + -0x74e) = *(byte *)(unaff_gp + -0x74e) + 1;
  }
  uVar4 = (uint)*(byte *)(unaff_gp + -0x74e);
  if (uVar4 < 2) goto LAB_ram_00007830;
  ex9(0);
  uVar8 = *(uint *)(uVar4 + 0xff4);
  ex9(0xc);
  ex9(0xf);
  if (uVar8 == uVar4) {
    ex9(0x152);
  }
  if ((*(ushort *)(unaff_gp + -0x6c4) < 1000) &&
     ((*(short *)(unaff_gp + -0x704) == 0 ||
      (uVar7 = (ushort)*(byte *)(unaff_gp + -0x785), 0xf < uVar7)))) {
    uVar7 = 0x55;
  }
  else {
    ex9(0xfc);
  }
  *(ushort *)(unaff_gp + -0x6c6) = *(byte *)(unaff_gp + -0x138) * uVar7;
  if (param_2 == 0) {
    if ((*(ushort *)(unaff_gp + -0x6c6) < uVar3) && (ex9(0x84), *(ushort *)(unaff_gp + -0x6c6) == 0)
       ) {
      ex9(0x152);
      *(undefined2 *)(unaff_gp + -0x6ca) = 0;
      *(undefined2 *)(unaff_gp + -0x6c4) = 0;
    }
    else {
      FUN_ram_00007528(*(undefined4 *)(unaff_gp + -0x674));
      uVar8 = extraout_a5;
    }
    if ((unaff_s0 + *(int *)(unaff_gp + -0x5c4) < *(uint *)(unaff_gp + -0x5c0)) &&
       (ex9(0x13), *(uint *)(unaff_gp + -0x5c0) != 0)) {
LAB_ram_00007702:
      uVar3 = (uint)*(char *)(unaff_gp + -0x201);
      if (-1 < (int)uVar3) goto LAB_ram_0000771e;
      ex9(0);
      ex9(0x17);
      ex9(0x1f);
      ex9(0x1a);
      if (uVar8 == uVar3) goto LAB_ram_0000771e;
      ex9(0);
      ex9(0x17);
      ex9(0xc);
      ex9(0xf);
      if (uVar8 == uVar3) goto LAB_ram_0000771e;
LAB_ram_00007728:
      uVar5 = FUN_ram_0000755c();
      ex9(0x56);
      ex9(0x93);
      FUN_ram_000075f2(uVar5,&UNK_ram_50003710);
      uVar3 = *puVar9;
      uVar8 = extraout_a5_00;
      if (uVar3 == 1) {
        uVar3 = 2;
      }
      else {
        if (uVar3 != 3) goto LAB_ram_00007750;
        uVar3 = 0;
      }
      ex9(10);
      ex9(0x140);
    }
    else {
      uVar3 = *puVar9;
      ex9(0x4e);
      if (uVar3 == 1) goto LAB_ram_00007702;
LAB_ram_0000771e:
      ex9(0);
      ex9(0x17);
      ex9(0xc);
      ex9(0xf);
      if (uVar8 == uVar3) goto LAB_ram_00007728;
    }
LAB_ram_00007750:
    ex9(0);
    ex9(0x17);
    ex9(0x1f);
    ex9(0x1a);
    if (uVar8 != uVar3) goto LAB_ram_00007830;
    ex9(0);
    ex9(2);
    ex9(0xe7);
  }
  else {
    if (param_2 != 1) goto LAB_ram_00007830;
    ex9(0xfb);
    if (uVar3 < *(uint *)(unaff_gp + -0x5c4)) {
      *(undefined1 *)(unaff_gp + -0x74d) = 1;
      ex9(0x10b);
    }
    else {
      FUN_ram_00007528(*(undefined4 *)(unaff_gp + -0x674));
      uVar8 = extraout_a5_01;
    }
    if ((unaff_s0 + *(int *)(unaff_gp + -0x5c0) < *(uint *)(unaff_gp + -0x5c4)) &&
       (ex9(0x13), *(uint *)(unaff_gp + -0x5c4) != 0)) {
LAB_ram_000077b4:
      uVar3 = (uint)*(char *)(unaff_gp + -0x201);
      if (-1 < (int)uVar3) goto LAB_ram_000077d0;
      ex9(0);
      ex9(0x17);
      ex9(0x1f);
      ex9(0x1a);
      if (uVar8 == uVar3) goto LAB_ram_000077d0;
      ex9(0);
      ex9(0x17);
      ex9(0xc);
      ex9(0xf);
      if (uVar8 == uVar3) goto LAB_ram_000077d0;
LAB_ram_000077da:
      uVar5 = FUN_ram_0000755c();
      ex9(0x56);
      ex9(0x66);
      FUN_ram_000075f2(uVar5,&UNK_ram_50003b90);
      uVar3 = *puVar9;
      uVar8 = extraout_a5_02;
      if (uVar3 == 1) {
        uVar3 = 2;
      }
      else {
        if (uVar3 != 3) goto LAB_ram_00007802;
        uVar3 = 0;
      }
      ex9(10);
      ex9(0x140);
    }
    else {
      uVar3 = *puVar9;
      ex9(0x4e);
      if (uVar3 == 1) goto LAB_ram_000077b4;
LAB_ram_000077d0:
      ex9(0);
      ex9(0x17);
      ex9(0x1f);
      ex9(0x1a);
      if (uVar8 == uVar3) goto LAB_ram_000077da;
    }
LAB_ram_00007802:
    ex9(0);
    ex9(0x17);
    ex9(0xc);
    ex9(0xf);
    if (uVar8 != uVar3) goto LAB_ram_00007830;
    ex9(0);
    ex9(2);
    ex9(0xe7);
  }
  ex9(2);
  ex9(0xe7);
LAB_ram_00007830:
  if (*(int *)(unaff_gp + -0x670) == 0) {
    ex9(0x19);
  }
  *(undefined4 *)(unaff_gp + -0x5cc) = 0;
  if ((*(char *)(unaff_gp + -0x74f) == '\0') || (*(int *)(unaff_gp + -0x674) != 0)) {
    sVar2 = 0;
  }
  else {
    if ((ushort)*(byte *)(unaff_gp + -0x135) < *(ushort *)(unaff_gp + -0x6bc)) {
      *(undefined1 *)(unaff_gp + -0x74f) = 0;
      *(undefined2 *)(unaff_gp + -0x6bc) = 0;
      return;
    }
    sVar2 = *(ushort *)(unaff_gp + -0x6bc) + 1;
  }
  ex9(10);
  *(short *)(unaff_gp + -0x6bc) = sVar2;
  return;
}



/* =================================================
 * FUN_ram_000078e4 @ 0x000078e4
 * ================================================= */

void FUN_ram_000078e4(undefined4 param_1,uint param_2)

{
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x74c) = *(undefined1 *)(unaff_gp + -0x752);
  ex9(0x3b);
  ex9(0x111);
  FUN_ram_0000a736(*(undefined1 *)(unaff_gp + -0x752),param_2 | 0xa4,&UNK_ram_50004134);
  return;
}



/* =================================================
 * FUN_ram_00007904 @ 0x00007904
 * ================================================= */

void FUN_ram_00007904(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int unaff_gp;
  
  puVar3 = (uint *)(unaff_gp + -0x644);
  if ((((uint)*(ushort *)(unaff_gp + -0x6c6) < *(uint *)(unaff_gp + -0x5c0)) ||
      (ex9(0xfb), (uint)*(ushort *)(unaff_gp + -0x6c6) < *(uint *)(unaff_gp + -0x5c4))) &&
     (*(char *)(unaff_gp + -0x778) == '\0')) {
    ex9(0xd4);
    ex9(0x97);
  }
  if (((*(byte *)(unaff_gp + -0x202) >> 1 & 1) == 0) || (*(char *)(unaff_gp + -0x796) == '\0')) {
    *puVar3 = 0;
  }
  else {
    ex9(0x97);
    if (((uint)*(byte *)(unaff_gp + -0x7c9) < *puVar3) || (*(char *)(unaff_gp + -0x778) != '\0')) {
      *(char *)(unaff_gp + -0x230) = *(char *)(unaff_gp + -0x230) + '\x01';
      iVar1 = FUN_ram_00008f8e();
      FUN_ram_0000a16c(1,iVar1 == 0);
      iVar1 = FUN_ram_00008f8e();
      if (iVar1 == 1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 7;
      }
      FUN_ram_00008fb0(uVar2,3);
      iVar1 = FUN_ram_00008f8e();
      if (iVar1 == 1) {
        iVar1 = FUN_ram_00007e2c();
        if (iVar1 == 0) {
          FUN_ram_00009e12();
          FUN_ram_00009978();
        }
        else {
          *(undefined1 *)(unaff_gp + -0x775) = 1;
        }
      }
    }
    else {
      ex9(0xcf);
      if (param_1 == 0) {
        *puVar3 = *puVar3 + 1;
      }
    }
  }
  return;
}



/* =================================================
 * FUN_ram_000079a8 @ 0x000079a8
 * ================================================= */

void FUN_ram_000079a8(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  short *psVar2;
  int iVar3;
  
  ex9(0x10);
  if (((param_1 != 8) && (param_1 != 1)) && (param_1 != 6)) {
    iVar3 = 0;
    uVar1 = 0;
    ex9(0x14);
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
 * FUN_ram_000079dc @ 0x000079dc
 * ================================================= */

undefined1 FUN_ram_000079dc(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x230);
}



/* =================================================
 * FUN_ram_000079e2 @ 0x000079e2
 * ================================================= */

void FUN_ram_000079e2(undefined4 param_1,undefined4 param_2)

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
  
  uVar2 = *(uint *)(unaff_gp + -0x698);
  if (uVar2 == 0) {
    FUN_ram_00006b2e(*(undefined1 *)(unaff_gp + -0x1fb));
    ex9(0x2e);
    ex9(0x7f);
    ex9(0x61);
    ex9(0x7e);
    param_2 = extraout_a1;
    in_a5 = extraout_a5;
LAB_ram_00007a6a:
    ex9(10);
    ex9(0x131);
    ex9(0xf6);
    ex9(0x12e);
    bVar1 = *(byte *)(unaff_gp + -0x1df);
  }
  else {
    if (uVar2 != 2) {
      if (uVar2 != 3) goto LAB_ram_00007a84;
      FUN_ram_00006b2e(*(undefined1 *)(unaff_gp + -0x1f9));
      ex9(0x2e);
      ex9(0x7f);
      ex9(0x61);
      ex9(0x7e);
      param_2 = extraout_a1_01;
      in_a5 = extraout_a5_01;
      goto LAB_ram_00007a6a;
    }
    FUN_ram_00006b2e(*(undefined1 *)(unaff_gp + -0x1fa));
    ex9(0x2e);
    ex9(0x7f);
    ex9(0x61);
    ex9(0x7e);
    ex9(0x131);
    ex9(0xf6);
    ex9(0x12e);
    bVar1 = *(byte *)(unaff_gp + -0x1dd);
    param_2 = extraout_a1_00;
    in_a5 = extraout_a5_00;
  }
  uVar2 = (uint)bVar1;
  ex9(10);
  *(byte *)(unaff_gp + -0x7b8) = bVar1;
LAB_ram_00007a84:
  ex9(0);
  ex9(0x9c);
  ex9(0xc);
  ex9(0xf);
  if (in_a5 == uVar2) {
    uVar4 = FUN_ram_00008f8e();
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 1) {
      ex9(0xc1);
      param_2 = 10;
      ex9(0xa4);
      ex9(0x2e);
    }
  }
  uVar2 = *(uint *)(unaff_gp + -0x660);
  if (uVar2 == 7) {
    FUN_ram_00006b2e(*(undefined1 *)(unaff_gp + -0x1f7),param_2);
    ex9(0x2e);
    uVar4 = FUN_ram_00006b24(*(undefined1 *)(unaff_gp + -0x1ea));
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    ex9(0x7f);
    ex9(0x61);
    uVar2 = (uint)uVar4 >> 1;
    ex9(0x7e);
  }
  ex9(0x129);
  iVar3 = 0;
  if (uVar2 != 0) {
    ex9(0x128);
    iVar3 = FUN_ram_00006b2e(uVar2,param_2);
    ex9(0x2e);
    ex9(0);
    ex9(0x9c);
    ex9(0xc);
    ex9(0xf);
    if ((extraout_a5_02 == iVar3) && (iVar3 = FUN_ram_00008f8e(), iVar3 == 1)) {
      ex9(0xc1);
      ex9(0xa4);
      ex9(0x2e);
    }
  }
  ex9(0x13);
  if (iVar3 != 0) {
    ex9(0x131);
    ex9(0xf6);
    ex9(0x7f);
    ex9(0x61);
    ex9(0x7e);
  }
  FUN_ram_000012bc(*(uint *)(unaff_gp + -0x698),unaff_gp + -2000,unaff_gp + -0x767);
  return;
}



/* =================================================
 * FUN_ram_00007b34 @ 0x00007b34
 * ================================================= */

void FUN_ram_00007b34(void)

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
  
  bVar1 = *(byte *)(unaff_gp + -0x83);
  bVar2 = *(byte *)(unaff_gp + -0x82);
  uVar10 = (uint)*(byte *)(unaff_gp + -0x84);
  uVar11 = (uint)*(byte *)(unaff_gp + -0x81);
  ex9(0x59);
  ex9(0xd);
  uVar6 = (uint)*(byte *)((bVar2 - uVar11) + 0xa9a);
  uVar8 = (int)((bVar1 - uVar10) + 1) / 2 + uVar10;
  uVar4 = uVar11 + 2;
  if (uVar6 < uVar8) {
    iVar7 = uVar8 - uVar6;
  }
  else {
    iVar7 = uVar6 - uVar8;
  }
  ex9(0x20);
  uVar6 = (uint)*(byte *)(in_a3 + 0xa98);
  if (uVar6 < uVar4 == 0) {
    iVar9 = uVar6 - uVar4;
  }
  else {
    iVar9 = uVar4 - uVar6;
  }
  ex9(0x144);
  *(short *)((uVar6 < uVar4) + 0xf6a) = (short)(iVar7 + iVar9);
  if (*(char *)(unaff_gp + -0x7c8) == '\0') {
    iVar5 = *(int *)(unaff_gp + -0x674);
    if (iVar5 == 0) {
      return;
    }
    ex9(5);
    if (*(char *)(iVar5 + 0x774) != '\0') {
      return;
    }
    if ((uint)(iVar7 + iVar9) <= (uint)*(byte *)(unaff_gp + -0x144)) {
      ex9(0xb4);
      return;
    }
    ex9(0xb4);
    uVar3 = 1;
    if (*(byte *)(unaff_gp + -0x75f) <= *(byte *)(unaff_gp + -0x7bd)) {
      return;
    }
  }
  else {
    iVar7 = *(int *)(unaff_gp + -0x670);
    if ((iVar7 == 0) && (iVar7 = *(int *)(unaff_gp + -0x674), iVar7 == 0)) {
      *(undefined1 *)(unaff_gp + -0x75f) = 0;
      *(undefined1 *)(unaff_gp + -0x7c8) = 0;
    }
    ex9(0xd);
    uVar6 = *(uint *)(iVar7 + 0xab0);
    if (uVar6 <= *(byte *)(unaff_gp + -0x140)) {
      return;
    }
    ex9(0x74);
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
    ex9(0xb4);
  }
  ex9(10);
  *(undefined1 *)(unaff_gp + -0x7c8) = uVar3;
  return;
}



/* =================================================
 * FUN_ram_00007c1a @ 0x00007c1a
 * ================================================= */

void FUN_ram_00007c1a(void)

{
  ex9(0x77);
  ex9(0x23);
  ex9(0x71);
  return;
}



/* =================================================
 * FUN_ram_00007c26 @ 0x00007c26
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007c26(void)

{
  DAT_ram_9000009c = 0xdd;
  DAT_ram_90000280 = 0xa5;
  _DAT_ram_300eb000 = 0xcc665500;
  return;
}



/* =================================================
 * FUN_ram_00007c4a @ 0x00007c4a
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007c4a(void)

{
  DAT_ram_90000280 = 0;
  DAT_ram_9000009c = 0;
  _DAT_ram_300eb000 = 0;
  return;
}



/* =================================================
 * FUN_ram_00007c62 @ 0x00007c62
 * ================================================= */

void FUN_ram_00007c62(int param_1,int param_2,int param_3,undefined1 param_4)

{
  if (param_1 != 0x34) {
    ex9(0x16);
    FUN_ram_0000943a();
  }
  FUN_ram_00007c26();
  *(undefined1 *)(param_2 * 0x400 + param_1 * 0x1000 + param_3 + 0x30000000) = param_4;
  FUN_ram_00007c4a();
  return;
}



/* =================================================
 * FUN_ram_00007c8e @ 0x00007c8e
 * ================================================= */

undefined1 FUN_ram_00007c8e(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  
  FUN_ram_00007c26();
  uVar1 = *(undefined1 *)(param_2 * 0x400 + param_1 * 0x1000 + param_3 + 0x30000000);
  FUN_ram_00007c4a();
  return uVar1;
}



/* =================================================
 * FUN_ram_00007cb6 @ 0x00007cb6
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007cb6(void)

{
  if (_DAT_ram_90008010 != 0x35ca) {
    _DAT_ram_90008010 = 0x35ca;
  }
  return;
}



/* =================================================
 * FUN_ram_00007cca @ 0x00007cca
 * ================================================= */

undefined4 FUN_ram_00007cca(void)

{
  int iVar1;
  uint *extraout_a2;
  
  FUN_ram_00007cb6();
  ex9(0xc3);
  iVar1 = 0x3000001;
  ex9(0x12f);
  do {
    if ((*extraout_a2 & 1) == 0) {
      return 0;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0x24;
}



/* =================================================
 * FUN_ram_00007cea @ 0x00007cea
 * ================================================= */

void FUN_ram_00007cea(void)

{
  FUN_ram_00007c26();
  FUN_ram_00007c62(0x11,0,0,0);
  FUN_ram_00007cca();
  return;
}



/* =================================================
 * FUN_ram_00007d02 @ 0x00007d02
 * ================================================= */

void FUN_ram_00007d02(void)

{
  FUN_ram_00007c26();
  FUN_ram_00007c62(0x29,0,0,0);
  FUN_ram_00007cca();
  return;
}



/* =================================================
 * FUN_ram_00007d1a @ 0x00007d1a
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007d1a(void)

{
  if (_DAT_ram_9000800c != -0x53ad) {
    _DAT_ram_9000800c = -0x53ad;
  }
  return;
}



/* =================================================
 * FUN_ram_00007d2e @ 0x00007d2e
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007d2e(void)

{
  if (_DAT_ram_9000800c != 0) {
    _DAT_ram_9000800c = 0;
  }
  return;
}



/* =================================================
 * FUN_ram_00007d3c @ 0x00007d3c
 * ================================================= */

ulonglong FUN_ram_00007d3c(void)

{
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  
  ex9(0x79);
  ex9(299);
  ex9(0x14c);
  ex9(0x146);
  ex9(0x2c);
  ex9(0x2c);
  return CONCAT44((local_18 & 1) + (local_17 & 1) * 2 + (local_16 & 1) * 8 + (local_15 & 1) * 0x10,
                  (uint)local_14) & 0xffffffff00000001;
}



/* =================================================
 * FUN_ram_00007d7a @ 0x00007d7a
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_ram_00007d7a(uint param_1,uint param_2)

{
  if ((param_2 < 0x4c4b401) && (param_1 < 4)) {
    FUN_ram_00009594(0,param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_00007dba @ 0x00007dba
 * ================================================= */

undefined4 FUN_ram_00007dba(uint param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int unaff_gp;
  
  if (3 < param_1) {
    return 0x12;
  }
  FUN_ram_00009594(1,param_1);
  piVar3 = (int *)(param_1 * 0x20 + -0x6ff7fffc);
  cVar2 = 'e';
  do {
    cVar2 = cVar2 + -1;
    iVar1 = *piVar3;
    if (cVar2 == '\0') {
      return 0x24;
    }
  } while (iVar1 != 0 || *piVar3 != 0);
  ex9(0x16);
  FUN_ram_00009566(1,param_1,((param_2 >> 2) * iVar1) / (uint)*(byte *)(unaff_gp + -0x626) + 1);
  FUN_ram_0000957a(1,param_1,1);
  return 0;
}



/* =================================================
 * FUN_ram_00007e1c @ 0x00007e1c
 * ================================================= */

void FUN_ram_00007e1c(void)

{
  ex9(0xa5);
  return;
}



/* =================================================
 * FUN_ram_00007e2c @ 0x00007e2c
 * ================================================= */

byte FUN_ram_00007e2c(void)

{
  return ~DAT_ram_80060010 & 1;
}



/* =================================================
 * FUN_ram_00007e3c @ 0x00007e3c
 * ================================================= */

undefined4 FUN_ram_00007e3c(byte param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  
  if (param_1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x00007e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(byte *)(unaff_gp + -0x3d74 + (uint)param_1) + unaff_gp + -0x3d74))();
    return uVar1;
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_00007edc @ 0x00007edc
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00007f1a) */

void FUN_ram_00007edc(int param_1,int param_2,int param_3)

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
    ex9(0x94);
    iVar3 = iVar3 + (param_3 + 0x20) * 2;
  } while( true );
}



/* =================================================
 * FUN_ram_00007f1c @ 0x00007f1c
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007f1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,int param_6)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x33);
  if (param_1 != 0) {
    if (DAT_ram_80020340 == '\t') {
      ex9(0x136);
      iVar1 = (param_6 - (uint)_DAT_ram_80020014) * 0x200;
      *(int *)(unaff_gp + -0x67c) = iVar1;
      ex9(0x136);
      *(uint *)(unaff_gp + -0x69c) = (iVar1 - (uint)_DAT_ram_80020014) * 0x200;
    }
    else {
      iVar1 = *(int *)(unaff_gp + -0x660);
      if ((iVar1 == 0) || ((iVar1 != 1 && (iVar1 != 8)))) {
        ex9(0x136);
        *(uint *)(unaff_gp + -0x67c) = (param_6 - (uint)_DAT_ram_80020014) * 0x23f;
        *(uint *)(unaff_gp + -0x69c) = ((uint)_DAT_ram_80020138 - (uint)_DAT_ram_80020014) * 0x23f;
      }
      else {
        *(uint *)(unaff_gp + -0x67c) = ((uint)_DAT_ram_80020138 - (uint)_DAT_ram_80020014) * 0x21c;
        *(uint *)(unaff_gp + -0x69c) = ((uint)_DAT_ram_80020138 - (uint)_DAT_ram_80020014) * 0x21c;
      }
    }
    *(int *)(unaff_gp + -0x634) = -*(int *)(unaff_gp + -0x67c);
    *(int *)(unaff_gp + -0x6b8) = -*(int *)(unaff_gp + -0x69c);
    FUN_ram_00009484(param_3);
    FUN_ram_000094ea(param_1,*(undefined4 *)(unaff_gp + -0x634),*(int *)(unaff_gp + -0x6b8),
                     param_2 + param_1 * 0x90);
    FUN_ram_000097be();
  }
  return;
}



/* =================================================
 * FUN_ram_00007fd0 @ 0x00007fd0
 * ================================================= */

void FUN_ram_00007fd0(void)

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
 * FUN_ram_00007ff4 @ 0x00007ff4
 * ================================================= */

undefined4 FUN_ram_00007ff4(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_gp;
  
  if ((param_2 < 8) && (param_1 < 9)) {
                    /* WARNING: Could not recover jumptable at 0x0000800e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(ushort *)(unaff_gp + -0x3bc0 + param_1 * 2) + unaff_gp + -0x3bc0))();
    return uVar1;
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_00008458 @ 0x00008458
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x000084e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008458(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int unaff_gp;
  undefined8 uVar5;
  
  cVar3 = '\0';
  do {
    FUN_ram_00009594(1,cVar3);
    cVar4 = cVar3 + '\x01';
    FUN_ram_00009594(0,cVar3);
    cVar3 = cVar4;
  } while (cVar4 != '\x04');
  *(undefined1 *)(unaff_gp + -0x776) = 0;
  *(undefined1 *)(unaff_gp + -0x7d3) = 1;
  DAT_ram_800202d8 = 0;
  _DAT_ram_800202bc = _DAT_ram_800202bc & 0xfffffffe;
  DAT_ram_80020168 = 0;
  ex9(199);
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
  uVar5 = FUN_ram_0000943a();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  DAT_ram_80020020 = 1;
  ex9(0x16);
  do {
    ex9(0xc5);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_ram_80020094 = 1;
  ex9(0x8e);
  ex9(0x2d);
  ex9(0x123);
  *(undefined2 *)(iVar2 + 0x1c8) = 0;
  ex9(0x2d);
  *(undefined1 *)(iVar2 + 0x90) = 1;
  DAT_ram_90068000 = 0;
  DAT_ram_90090000 = 0;
  ex9(0x14);
  FUN_ram_0000a714(&UNK_ram_5000420c,0);
  return;
}



/* =================================================
 * FUN_ram_00008528 @ 0x00008528
 * ================================================= */

void FUN_ram_00008528(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int unaff_gp;
  
  puVar4 = (uint *)(unaff_gp + -0x660);
  ex9(0xb);
  ex9(0x3e);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x84) = 1;
  *(undefined1 *)(param_1 + 0x80) = 1;
  do {
    ex9(0x2d);
  } while (*(int *)(param_1 + 0x33c) != 0xfffffff);
  DAT_ram_000000fd = 1;
  DAT_ram_00000101 = 1;
  ex9(0x3d);
  if (*puVar4 - 2 < 4) {
    DAT_ram_000000d9 = 0x10;
  }
  if (*puVar4 == 2) {
    iVar1 = FUN_ram_0000974c(3);
    ex9(0xb);
    *(undefined1 *)(iVar1 + 0x1cc) = 1;
  }
  if (*puVar4 == 6) {
    FUN_ram_0000974c(3);
  }
  uVar2 = *puVar4;
  ex9(0xb);
  if ((uVar2 - 7 < 2) || (uVar2 < 2)) {
    *(uint *)(uVar2 + 0x2b5) = *(uint *)(uVar2 + 0x2b5) | 1;
    ex9(0x101);
  }
  else {
    ex9(0x101);
    uVar3 = *(ushort *)(uVar2 + 0x5b9) | 2;
    *(ushort *)(uVar2 + 0x5b9) = (ushort)uVar3;
    do {
      ex9(0x2d);
    } while ((*(ushort *)(uVar2 + 0x5b9) >> 1 & 1) != 0);
    ex9(0xe3);
    ex9(0x23);
    ex9(0x88);
    *(undefined1 *)(uVar3 + 0x1cc) = 1;
  }
  return;
}



/* =================================================
 * FUN_ram_000085d4 @ 0x000085d4
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00008622) */
/* WARNING: Removing unreachable block (ram,0x0000862a) */
/* WARNING: Removing unreachable block (ram,0x0000861a) */
/* WARNING: Removing unreachable block (ram,0x00008632) */
/* WARNING: Removing unreachable block (ram,0x00008638) */
/* WARNING: Removing unreachable block (ram,0x0000864c) */
/* WARNING: Removing unreachable block (ram,0x00008654) */
/* WARNING: Removing unreachable block (ram,0x00008640) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_000085d4(byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  ex9(0);
  ex9(0x11);
  ex9(2);
  uVar1 = (uint)param_1;
  ex9(0x12);
  ex9(0x15);
  uVar2 = 0;
  if ((*(uint *)(uVar1 + 0x54) >> 0x10 & 0xff) != 0) {
    uVar2 = *(byte *)(uVar1 + 0x50) & 0xfe;
    *(char *)(uVar1 + 0x50) = (char)uVar2;
  }
  ex9(0x42);
  if ((*(uint *)(uVar1 + 0x58) >> 0x10 & 0xff) != 0) {
    *(byte *)(uVar2 + 0x50) = *(byte *)(uVar2 + 0x50) & 0xfd;
    ex9(200);
  }
  if (_DAT_ram_9000005c == 0xa5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0);
  ex9(0x11);
  ex9(2);
  ex9(0x12);
  return _DAT_ram_9000005c & 0xff | 0x100;
}



/* =================================================
 * FUN_ram_00008696 @ 0x00008696
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_ram_00008696(byte param_1)

{
  uint uVar1;
  int iVar2;
  
  ex9(0);
  ex9(0x11);
  ex9(2);
  uVar1 = param_1 | 0x3000;
  ex9(0x12);
  ex9(0x15);
  if ((*(uint *)(uVar1 + 0xe8) >> 0x18 & 1) != 0) {
    *(undefined2 *)(uVar1 + 0x1c) = 0x49;
    *(undefined2 *)(uVar1 + 0x1c) = 0;
  }
  iVar2 = 0;
  if ((*(uint *)(uVar1 + 0xe8) >> 0x1a & 1) != 0) {
    iVar2 = FUN_ram_00007c62(0xb8,2,1,1);
  }
  ex9(0x15);
  if ((*(uint *)(iVar2 + 0xe8) >> 0x19 & 1) != 0) {
    FUN_ram_00007c26();
    FUN_ram_00007c4a();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ex9(0);
  ex9(0x11);
  ex9(2);
  ex9(0x12);
  return 0x3100;
}



/* =================================================
 * FUN_ram_0000872e @ 0x0000872e
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000872e(uint *param_1,undefined4 *param_2)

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
        FUN_ram_00007cb6();
        FUN_ram_00007dba(2,2000);
        return;
      }
      FUN_ram_00009594(1,cVar4);
      return;
    }
  }
  else {
    ex9(0x1c);
    if (uVar1 != 0) {
      FUN_ram_00009548(1);
    }
    cVar4 = '\x03';
  }
  FUN_ram_00009594(0,cVar4);
  if ((((cVar4 == '\x02') && (*(int *)(unaff_gp + -0x660) == 0)) &&
      (iVar2 = FUN_ram_00000c7e(), iVar2 == 1)) &&
     (((iVar2 = *(int *)(unaff_gp + -0x674), iVar2 != 0 ||
       (iVar2 = *(int *)(unaff_gp + -0x670), iVar2 != 0)) && (ex9(0x98), iVar2 == 0)))) {
    FUN_ram_00007428();
    FUN_ram_00009fae();
    ex9(0xf0);
    FUN_ram_00007434();
    FUN_ram_00009978();
  }
  return;
}



/* =================================================
 * FUN_ram_00008856 @ 0x00008856
 * ================================================= */

void FUN_ram_00008856(void)

{
  ex9(300);
  ex9(0x10a);
  DAT_ram_90090064 = 0;
  ex9(0x157);
  ex9(0x78);
  return;
}



/* =================================================
 * FUN_ram_00008872 @ 0x00008872
 * ================================================= */

void FUN_ram_00008872(void)

{
  ex9(300);
  ex9(0x10a);
  DAT_ram_90090060 = 0xf;
  ex9(0x157);
  ex9(0x78);
  return;
}



/* =================================================
 * FUN_ram_0000888e @ 0x0000888e
 * ================================================= */

void FUN_ram_0000888e(int param_1,undefined1 param_2,undefined1 param_3)

{
  int unaff_gp;
  
  *(char *)(unaff_gp + -0x628) = (char)param_1;
  *(undefined1 *)(unaff_gp + -0x627) = 0;
  *(undefined1 *)(unaff_gp + -0x626) = param_2;
  *(undefined1 *)(unaff_gp + -0x625) = param_2;
  *(undefined1 *)(unaff_gp + -0x624) = param_3;
  if (param_1 == 0) {
    return;
  }
  FUN_ram_00008856();
  FUN_ram_00008872();
  return;
}



/* =================================================
 * FUN_ram_000088b4 @ 0x000088b4
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000088b4(void)

{
  int iVar1;
  int unaff_gp;
  
  _DAT_ram_90000098 = 0;
  *(undefined1 *)(unaff_gp + -0x21c) = 0;
  *(undefined4 *)(unaff_gp + -0x218) = 0x23b;
  *(undefined4 *)(unaff_gp + -0x214) = 10;
  *(undefined4 *)(unaff_gp + -0x210) = 600;
  *(undefined4 *)(unaff_gp + -0x20c) = 0xec68d;
  *(undefined4 *)(unaff_gp + -0x208) = 0xe4458;
  FUN_ram_0000888e(0,0x80,5);
  FUN_ram_00008458();
  FUN_ram_00007fd0();
  ex9(0x14c);
  ex9(0x146);
  ex9(0x2c);
  ex9(0x2c);
  iVar1 = FUN_ram_00007cca(9);
  if (iVar1 == 0) {
    _DAT_ram_90000034 = 0xda;
    _DAT_ram_9000003c = 0xda;
  }
  return;
}



/* =================================================
 * FUN_ram_00008932 @ 0x00008932
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008932(void)

{
  _DAT_ram_80020128 = _DAT_ram_80020014 + -9;
  _DAT_ram_90068004 = (_DAT_ram_80020138 - _DAT_ram_80020014) + -1;
  DAT_ram_90068008 = 0;
  DAT_ram_9006800c = 3;
  ex9(0xb8);
  _DAT_ram_90068014 = 0x10000000;
  ex9(0x9b);
  DAT_ram_90068020 = 0;
  _DAT_ram_90068024 = 0x4000000 / (int)(short)(_DAT_ram_80020138 - _DAT_ram_80020014) + 1 >> 1;
  _DAT_ram_90068028 = _DAT_ram_90068004;
  DAT_ram_90068000 = 1;
  return;
}



/* =================================================
 * FUN_ram_00008996 @ 0x00008996
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x000089c2) */
/* WARNING: Removing unreachable block (ram,0x000089ae) */
/* WARNING: Removing unreachable block (ram,0x000089d0) */

void FUN_ram_00008996(void)

{
  do {
    ex9(0xb);
  } while (DAT_ram_800205c8 != '\0');
  ex9(0x101);
  ex9(0x96);
  return;
}



/* =================================================
 * FUN_ram_000089d6 @ 0x000089d6
 * ================================================= */

undefined4 FUN_ram_000089d6(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    ex9(0x42);
    ex9(0x77);
    ex9(0x71);
    return 0;
  }
  uVar1 = FUN_ram_00007c1a();
  return uVar1;
}



/* =================================================
 * FUN_ram_000089ec @ 0x000089ec
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_000089ec(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_gp;
  
  if (param_1 < 9) {
    ex9(0x43);
    ex9(0x111);
    ex9(0x68);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 9) {
    if (*(char *)(unaff_gp + -0x753) == '\0') {
      ex9(0x111);
      uVar1 = *(undefined1 *)(unaff_gp + -0x13d);
    }
    else {
      ex9(0x111);
      uVar1 = *(undefined1 *)(unaff_gp + -0x13c);
    }
    iVar2 = FUN_ram_00007f1c(0,param_2 | 0x134,uVar1);
    ex9(0x33);
    if (iVar2 != 0) {
      *(char *)(unaff_gp + -0x752) = *(char *)(unaff_gp + -0x753);
      *(byte *)(unaff_gp + -0x753) = *(char *)(unaff_gp + -0x753) + 1U & 1;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00008a42 @ 0x00008a42
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00008a42(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  if (param_1 == 8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 9) {
    ex9(0xa9);
    do {
      ex9(0xb);
    } while (*(int *)(param_3 + 0x33c) != 0xfffffff);
    uVar1 = uRam00000045 & 0xefff;
    ex9(0xe1);
    ex9(0xcb);
    if ((uRam00000045 & 0xefff) == 0) {
      ex9(0x24);
      ex9(0x24);
      ex9(0x24);
      ex9(0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    ex9(0x24);
    uRam00000141 = *(undefined2 *)(uVar1 + 0xd10);
    ex9(0x24);
    uRam0000001d = *(undefined2 *)(uVar1 + 0xd12);
    ex9(0x24);
    uRam0000013d = *(undefined2 *)(uVar1 + 0xd0e);
    ex9(0x24);
    uRam0000011d = *(ushort *)(uVar1 + 0xd0a);
    ex9(0x24);
    uRam00000041 = *(undefined4 *)(uRam0000011d + 0xcc8);
    ex9(0x24);
    ex9(0xe1);
    ex9(0x24);
    ex9(0xd6);
    ex9(0x24);
    ex9(0x78);
    ex9(0x24);
    ex9(0x132);
    uRam000001a5 = 1;
    FUN_ram_00008932();
  }
  return;
}



/* =================================================
 * FUN_ram_00008c08 @ 0x00008c08
 * ================================================= */

undefined4 FUN_ram_00008c08(byte param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int unaff_gp;
  
  ex9(0);
  ex9(0x11);
  ex9(2);
  ex9(0x12);
  ex9(0xb);
  *(undefined1 *)((param_1 | 0x1000) + 0x88) = 0;
  ex9(0x8e);
  if (param_3 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00008c3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(ushort *)(unaff_gp + -0x2f90 + param_3 * 2) + unaff_gp + -0x2f90))();
    return uVar1;
  }
  return 0x12;
}



/* =================================================
 * FUN_ram_00008f76 @ 0x00008f76
 * ================================================= */

void FUN_ram_00008f76(void)

{
  int unaff_gp;
  
  FUN_ram_00009548(0);
  FUN_ram_00007d7a(3,(uint)*(byte *)(unaff_gp + -0x1b4) * 10);
  return;
}



/* =================================================
 * FUN_ram_00008f8e @ 0x00008f8e
 * ================================================= */

undefined1 FUN_ram_00008f8e(void)

{
  int unaff_gp;
  
  return *(undefined1 *)(unaff_gp + -0x22c);
}



/* =================================================
 * FUN_ram_00008f94 @ 0x00008f94
 * ================================================= */

bool FUN_ram_00008f94(int param_1)

{
  ex9(0x10);
  return param_1 - 7U < 2;
}



/* =================================================
 * FUN_ram_00008f9e @ 0x00008f9e
 * ================================================= */

bool FUN_ram_00008f9e(int param_1)

{
  ex9(0x10);
  if (param_1 == 8) {
    return true;
  }
  return param_1 - 3U < 4;
}



/* =================================================
 * FUN_ram_00008fb0 @ 0x00008fb0
 * ================================================= */

int FUN_ram_00008fb0(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_a5;
  uint *puVar5;
  int unaff_gp;
  undefined8 uVar6;
  
  puVar5 = (uint *)(unaff_gp + -0x660);
  uVar4 = *puVar5;
  *(uint *)(unaff_gp + -0x640) = uVar4;
  *puVar5 = param_1;
  *(undefined1 *)(unaff_gp + -0x799) = 1;
  *(undefined1 *)(unaff_gp + -0x79d) = 1;
  if ((uVar4 - 7 < 2) && (param_1 - 7 < 2)) {
    FUN_ram_00007c62(0xd1,0,7,1);
  }
  FUN_ram_00008458();
  if (param_2 != 0) {
    uVar1 = FUN_ram_00008f94();
    uVar2 = FUN_ram_00008f9e();
    FUN_ram_00007090(param_2,uVar1,uVar2);
  }
  uVar4 = *puVar5;
  if (uVar4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00009010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*(code *)((uint)*(byte *)(unaff_gp + -0x2bbc + uVar4) + unaff_gp + -0x2bbc))();
    return iVar3;
  }
  uVar6 = FUN_ram_00007ff4(uVar4,*(undefined4 *)(unaff_gp + -0x620));
  if ((int)uVar6 == 0) {
    uVar4 = *puVar5 - 7;
    if (uVar4 < 2) {
      ex9(0);
      ex9(0x7a);
      ex9(0xc);
      ex9(0xf);
      if (extraout_a5 != uVar4) {
        ex9(0x11b);
        ex9(0xbe);
        if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
          ex9(0);
          ex9(0x7a);
          ex9(0x1f);
          ex9(0x1a);
          if (extraout_a5 == uVar4) {
            ex9(0x15);
            *(undefined4 *)(*puVar5 + 0xb9) = 0x1ff00;
            ex9(0x3d);
          }
          else {
            ex9(0x3d);
            *(undefined1 *)(unaff_gp + -0x77c) = 0;
          }
          FUN_ram_00007cb6(5);
          ex9(0xb);
          ex9(0xf7);
          iVar3 = FUN_ram_00007dba(2,2000);
          return iVar3;
        }
      }
    }
    FUN_ram_00008932();
    FUN_ram_00008528(0);
    if ((*(int *)(unaff_gp + -0x640) - 7U < 2) && (*puVar5 - 7 < 2)) {
      FUN_ram_00007c62(0xd1,0,7,0);
    }
  }
  return (int)uVar6;
}



/* =================================================
 * FUN_ram_000090e2 @ 0x000090e2
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x000092a2) */
/* WARNING: Removing unreachable block (ram,0x000092c2) */
/* WARNING: Removing unreachable block (ram,0x000092ca) */
/* WARNING: Removing unreachable block (ram,0x000092cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_000090e2(void)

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
  ex9(0x11);
  ex9(2);
  ex9(0x12);
  ex9(0x4e);
  local_18 = _DAT_ram_90020028 & 0xfffffffb;
  uStack_14 = local_18;
  FUN_ram_000095d8(0,local_18);
  FUN_ram_0000872e(&local_18,&uStack_14);
  ex9(0x2a);
  puVar5 = extraout_a1;
  if ((uStack_14 != 0) && (ex9(0x2a), _DAT_ram_9002000c == 0)) {
    if (*(int *)(unaff_gp + -0x638) == 1) {
      FUN_ram_000066a8(*(undefined1 *)(unaff_gp + -0x22c));
      _DAT_ram_90020004 = _DAT_ram_90020004 & 0xfffffff7;
      puVar5 = extraout_a1_00;
    }
    if (((*(uint *)(unaff_gp + -0x660) < 2) && (*(char *)(unaff_gp + -0x22e) == '\x01')) &&
       (cVar2 = *(char *)(unaff_gp + -0x22d) + '\x01', *(char *)(unaff_gp + -0x22d) = cVar2,
       cVar2 == '\x02')) {
      ex9(0x2d);
      ex9(0xe3);
      ex9(0x23);
      ex9(0x88);
    }
  }
  if ((uStack_14 >> 0xb & 1) != 0) {
    uVar3 = *(uint *)(unaff_gp + -0x660);
    if ((uVar3 < 2) && (puVar5 = (uint *)(uint)*(byte *)(unaff_gp + -0x22e), puVar5 == (uint *)0x1))
    {
      *(undefined1 *)(unaff_gp + -0x22d) = 0;
      ex9(0x2b);
      uRam00000004 = uRam00000004 | 8;
      _DAT_ram_0000000c = _DAT_ram_0000000c & 0xfffffff7;
      ex9(0xa9);
      puVar5 = (uint *)(*(uint *)(_DAT_ram_0000000c + 700) & 0xfffffffe);
      *(uint **)(_DAT_ram_0000000c + 700) = puVar5;
    }
    if (uVar3 - 7 < 2) {
      ex9(0x2b);
      puVar5[1] = puVar5[1] & 0xfffff7ff;
    }
    else {
      ex9(0x6b);
      *(undefined4 *)(unaff_gp + -0x5d0) = *(undefined4 *)(uVar3 + 0x1d);
      FUN_ram_00007d7a(1,79999999);
      puVar5 = (uint *)0x65518;
      ex9(10);
      *(bool *)(unaff_gp + -0x755) = *(uint *)(unaff_gp + -0x5d0) < 0x65519;
    }
  }
  if ((local_18 >> 0xb & 1) != 0) {
    ex9(0);
    ex9(0x11);
    ex9(2);
    ex9(0x12);
  }
  if ((local_18 >> 10 & 1) != 0) {
    ex9(0x2d);
    ex9(0xe3);
    ex9(0x9a);
    ex9(0x88);
    ex9(0x42);
    ex9(0x77);
    ex9(0xa5);
    ex9(0x71);
    FUN_ram_000089d6(0);
    puVar5 = extraout_a1_01;
  }
  if ((uStack_14 >> 0xe & 1) == 0) {
    if ((uStack_14 >> 0xf & 1) != 0) {
      FUN_ram_00007d2e();
      puVar5 = extraout_a1_03;
    }
  }
  else {
    FUN_ram_00007d1a();
    puVar5 = extraout_a1_02;
  }
  if ((local_18 >> 0x10 & 1) != 0) {
    ex9(0x2b);
    ex9(0x9a);
    *puVar5 = *puVar5;
  }
  ex9(0x3f);
  if (uStack_14 == 0) {
    ex9(0x9d);
    uVar3 = 0;
  }
  else {
    ex9(0x2b);
    uVar3 = *puVar5;
    *puVar5 = uVar3 & 0xfffffbff;
    ex9(0xa1);
    FUN_ram_0000751c((uVar3 & 0xfffffbff) >> 7);
    *(undefined1 *)(unaff_gp + -0x795) = 0;
    ex9(0x135);
    bVar1 = *(byte *)(unaff_gp + -0x202) >> 3;
    bVar6 = (bool)(bVar1 & 1);
    if ((bVar1 & 1) != 0) {
      iVar4 = FUN_ram_00007522();
      bVar6 = iVar4 != 0;
    }
    FUN_ram_0000a16c(0,0);
    FUN_ram_00007e1c();
    FUN_ram_00008fb0(bVar6,1);
    *(undefined1 *)(unaff_gp + -0x22c) = 1;
    ex9(0x2b);
    uVar3 = *extraout_a1_04 | 0x400000;
    *extraout_a1_04 = uVar3;
  }
  ex9(0);
  ex9(0x11);
  ex9(2);
  ex9(0x12);
  return uVar3 & 0xff | 0x5600;
}



/* =================================================
 * FUN_ram_00009308 @ 0x00009308
 * ================================================= */

void FUN_ram_00009308(void)

{
  int unaff_gp;
  
  FUN_ram_00007c62(0xb8,0,1,0x40);
  ex9(0x15a);
  ex9(0x156);
  *(undefined1 *)(unaff_gp + -0x785) = 0xff;
  return;
}



/* =================================================
 * FUN_ram_00009328 @ 0x00009328
 * ================================================= */

void FUN_ram_00009328(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int extraout_a2;
  int unaff_gp;
  
  FUN_ram_00007c26();
  bVar2 = DAT_ram_300b8407;
  FUN_ram_00007c4a();
  uVar3 = bVar2 & 0x1f;
  if (uVar3 < 0x16) {
    if (uVar3 != 0x15) {
      *(undefined1 *)(unaff_gp + -0x748) = 0;
      if (*(char *)(unaff_gp + -0x749) == '\x1e') {
        *(undefined2 *)(unaff_gp + -0x73e) = 0;
        *(undefined2 *)(unaff_gp + -0x73a) = 0;
      }
      else {
        *(char *)(unaff_gp + -0x749) = *(char *)(unaff_gp + -0x749) + '\x01';
      }
      if (uVar3 < 0xe) {
        ex9(0x156);
        ex9(0x35);
        *(undefined2 *)(extraout_a2 + 0xf58) = 0xff;
        if (*(char *)(unaff_gp + -0x74a) == '\x03') {
          *(undefined2 *)(unaff_gp + -0x704) = 1;
        }
        else {
          ex9(0x15a);
        }
        goto LAB_ram_000093cc;
      }
      goto LAB_ram_000093ac;
    }
  }
  else {
    *(undefined1 *)(unaff_gp + -0x749) = 0;
    if (*(char *)(unaff_gp + -0x748) == '\x05') {
      *(undefined2 *)(unaff_gp + -0x73e) = 1;
    }
    else {
      *(char *)(unaff_gp + -0x748) = *(char *)(unaff_gp + -0x748) + '\x01';
    }
LAB_ram_000093ac:
    if (uVar3 < 0x10) goto LAB_ram_000093cc;
  }
  ex9(0x15a);
  if (*(char *)(unaff_gp + -0x747) == '\x1e') {
    *(undefined2 *)(unaff_gp + -0x704) = 0;
    *(undefined2 *)(unaff_gp + -0x71a) = 0;
  }
  else {
    ex9(0x156);
  }
LAB_ram_000093cc:
  bVar1 = *(byte *)(unaff_gp + -0x74a);
  ex9(0);
  *(uint *)(bVar1 + 0x450) =
       (uint)bVar2 | *(int *)(unaff_gp + -0x5bc) << 0x18 |
       (uint)*(byte *)(unaff_gp + -0x747) << 0x10 | (uint)bVar1 << 8;
  ex9(0xb2);
  ex9(0x35);
  sRam0000079c = (ushort)bVar1 * *(short *)(unaff_gp + -0x73e) +
                 *(short *)(unaff_gp + -0x704) * 1000 + (short)uVar3;
  *(char *)(unaff_gp + -0x785) = (char)uVar3;
  return;
}



/* =================================================
 * FUN_ram_0000940e @ 0x0000940e
 * ================================================= */

void FUN_ram_0000940e(void)

{
  uint uVar1;
  int unaff_gp;
  
  uVar1 = 0;
  if ((*(int *)(unaff_gp + -0x660) - 7U < 2) ||
     (uVar1 = *(int *)(unaff_gp + -0x5bc) + 1, uVar1 < 0x5b)) {
    ex9(10);
    *(uint *)(unaff_gp + -0x5bc) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_gp + -0x5bc) = 0;
    FUN_ram_00009328();
  }
  return;
}



/* =================================================
 * FUN_ram_0000943a @ 0x0000943a
 * ================================================= */

void FUN_ram_0000943a(int param_1)

{
  while (param_1 = param_1 + -1, param_1 != 0) {
    ex9(0xc5);
  }
  return;
}



/* =================================================
 * FUN_ram_00009444 @ 0x00009444
 * ================================================= */

void FUN_ram_00009444(int param_1,undefined1 param_2,undefined1 param_3)

{
  ex9(0xf1);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(char *)(param_1 + 0x34) = (char)param_1;
  *(undefined1 *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 0x3c) = param_3;
  return;
}



/* =================================================
 * FUN_ram_00009484 @ 0x00009484
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009484(uint param_1,int param_2)

{
  byte bVar1;
  
  do {
    ex9(0x123);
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
  ex9(0xf1);
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0xf;
  *(undefined1 *)(param_1 + 0x14) = 0xf;
  *(undefined2 *)(param_1 + 0x1e0) = 0xaa;
  return;
}



/* =================================================
 * FUN_ram_000094ea @ 0x000094ea
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000094ea(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  ex9(0);
  ex9(0xf1);
  if (*(int *)(param_1 + 0x488) == -0x5aa5ef73) {
    ex9(0xa2);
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
  ex9(0x111);
  *(undefined2 *)(param_1 + 0xb8) = 0x1c4;
  *(undefined2 *)(param_1 + 0xbc) = param_4;
  *param_1 = 1;
  ex9(0x123);
  do {
  } while (cRam00000001 != '\0');
  return;
}



/* =================================================
 * FUN_ram_00009548 @ 0x00009548
 * ================================================= */

void FUN_ram_00009548(undefined1 param_1)

{
  DAT_ram_90028068 = param_1;
  return;
}



/* =================================================
 * FUN_ram_00009552 @ 0x00009552
 * ================================================= */

void FUN_ram_00009552(undefined1 param_1)

{
  DAT_ram_90028060 = param_1;
  return;
}



/* =================================================
 * FUN_ram_0000955e @ 0x0000955e
 * ================================================= */

undefined1 FUN_ram_0000955e(int param_1)

{
  ex9(0);
  return *(undefined1 *)(param_1 + 0x2ec);
}



/* =================================================
 * FUN_ram_00009566 @ 0x00009566
 * ================================================= */

void FUN_ram_00009566(int param_1,uint param_2,undefined4 param_3)

{
  if (param_2 < 4) {
    if (param_1 == 0) {
      ex9(0x6b);
    }
    else {
      ex9(0x13b);
    }
    *(undefined4 *)(param_2 * 0x20 + param_1) = param_3;
  }
  return;
}



/* =================================================
 * FUN_ram_0000957a @ 0x0000957a
 * ================================================= */

void FUN_ram_0000957a(int param_1,uint param_2,undefined1 param_3)

{
  if (param_2 < 4) {
    if (param_1 == 0) {
      ex9(0x6b);
      param_1 = 8;
    }
    else {
      ex9(0x13b);
      param_1 = param_1 + 0x10;
    }
    *(undefined1 *)(param_2 * 0x20 + param_1) = param_3;
  }
  return;
}



/* =================================================
 * FUN_ram_00009594 @ 0x00009594
 * ================================================= */

void FUN_ram_00009594(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 < 4) {
    iVar1 = param_2 * 0x20;
    if (param_1 != 0) {
      ex9(0x13b);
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
    ex9(0xb7);
    *pcVar2 = '\0';
    do {
    } while (*pcVar2 != '\0');
  }
  return;
}



/* =================================================
 * FUN_ram_000095d8 @ 0x000095d8
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000095d8(undefined4 param_1,undefined4 param_2)

{
  _DAT_ram_90020024 = param_1;
  _DAT_ram_90020028 = param_2;
  return;
}



/* =================================================
 * FUN_ram_000095e6 @ 0x000095e6
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000095e6(undefined4 param_1)

{
  _DAT_ram_80060000 = param_1;
  return;
}



/* =================================================
 * FUN_ram_000095ee @ 0x000095ee
 * ================================================= */

ulonglong FUN_ram_000095ee(undefined4 param_1,uint param_2)

{
  undefined2 *in_a5;
  
  ex9(0x26);
  ex9(0x5b);
  if (in_a5 != &DAT_ram_0000a55a) {
    ex9(0x26);
    ex9(0x5b);
    if (in_a5 != (undefined2 *)0xa33a) {
      ex9(0x26);
      ex9(0x5b);
      ex9(0xa7);
      if (in_a5 != (undefined2 *)0xa33a) {
        ex9(0x26);
        ex9(0x45);
        return (ulonglong)(uRam0000a33a - 0x3aa3);
      }
    }
  }
  return (ulonglong)param_2 << 0x20;
}



/* =================================================
 * FUN_ram_0000961e @ 0x0000961e
 * ================================================= */

void FUN_ram_0000961e(int param_1)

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
  
  ex9(0x26);
  ex9(0x5b);
  ex9(0xa7);
  if (in_a5 != param_1) {
    ex9(0x26);
    ex9(0x5b);
    param_1 = 0x3aa3;
    if (in_a5 != 0x3aa3) {
      return;
    }
  }
  ex9(0x52);
  if (param_1 == 0) {
    return;
  }
  bVar2 = *(byte *)(unaff_gp + -0x1a2);
  puVar7 = (undefined2 *)0x0;
  uVar3 = *(ushort *)(unaff_gp + -0x708);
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
  ex9(0x4f);
  *(short *)(bVar2 + 0x274) = -sVar4;
  ex9(0x26);
  ex9(0x5b);
  ex9(0xa7);
  if (sVar1 == -sVar4) {
    uVar5 = 0xa55a;
  }
  else {
    uVar5 = 0xa33a;
  }
  ex9(0x4f);
  *puVar6 = uVar5;
  *(ushort *)(unaff_gp + -0x708) = uVar3 + 1;
  return;
}



/* =================================================
 * FUN_ram_0000969e @ 0x0000969e
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_0000969e(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_0000974c @ 0x0000974c
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00009762) */

void FUN_ram_0000974c(int param_1)

{
  if (param_1 == 3) {
    ex9(0xb);
    uRam000005b7 = 0;
    uRam000005bb = 0;
    ex9(0x96);
    uRam000002b7 = 0xfffffff0;
  }
  return;
}



/* =================================================
 * FUN_ram_0000977a @ 0x0000977a
 * ================================================= */

void FUN_ram_0000977a(int param_1)

{
  int iStack_14;
  
  iStack_14 = param_1;
  while (iStack_14 = iStack_14 + -1, iStack_14 != 0) {
    ex9(0xc5);
  }
  return;
}



/* =================================================
 * FUN_ram_0000978c @ 0x0000978c
 * ================================================= */

void FUN_ram_0000978c(int param_1)

{
  int iVar1;
  int iStack_14;
  
  iStack_14 = param_1;
  while ((iStack_14 = iStack_14 + -1, iStack_14 != 0 && (iVar1 = FUN_ram_00007e2c(), iVar1 != 0))) {
    ex9(0xc5);
  }
  return;
}



/* =================================================
 * FUN_ram_000097a4 @ 0x000097a4
 * ================================================= */

void FUN_ram_000097a4(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = '\x0e';
  do {
    cVar1 = cVar1 + -1;
    FUN_ram_000095e6(param_1);
    FUN_ram_0000943a(5);
  } while (cVar1 != '\0');
  return;
}



/* =================================================
 * FUN_ram_000097be @ 0x000097be
 * ================================================= */

undefined4 FUN_ram_000097be(void)

{
  uint uVar1;
  int unaff_gp;
  undefined1 uStack00000000;
  
  if ((uint)((int)&uStack00000000 - (unaff_gp + 0x8bc)) < 0x3d) {
    *(BADSPACEBASE **)(unaff_gp + -0x6a0) = register0x0000007c;
    return 1;
  }
  uVar1 = (unaff_gp + 0x88bc) - (int)&uStack00000000;
  if (*(uint *)(unaff_gp + -0x6a0) < uVar1) {
    *(uint *)(unaff_gp + -0x6a0) = uVar1;
  }
  return 0;
}



/* =================================================
 * FUN_ram_000097ec @ 0x000097ec
 * ================================================= */

void FUN_ram_000097ec(int param_1)

{
  ex9(0x10);
  if (((param_1 == 8) || (param_1 == 1)) || (param_1 == 6)) {
    ex9(0x3b);
  }
  else {
    param_1 = 0x480;
  }
  FUN_ram_0000a736(param_1,&UNK_ram_50002e10,&UNK_ram_5000420c);
  return;
}



/* =================================================
 * FUN_ram_0000981a @ 0x0000981a
 * ================================================= */

void FUN_ram_0000981a(void)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint extraout_a1;
  uint uVar4;
  uint extraout_a5;
  int unaff_gp;
  undefined8 uVar5;
  
  puVar1 = (undefined *)FUN_ram_00001248();
  *(undefined1 *)(unaff_gp + -0x79f) = 0;
  uVar5 = FUN_ram_0000955e();
  uVar2 = (uint)uVar5;
  *(char *)(unaff_gp + -0x77e) = (char)uVar5;
  if (uVar2 == 0) {
    return;
  }
  ex9(0x4f);
  if (*(short *)((ulonglong)uVar5 >> 0x20) == -0x5aa6) {
    return;
  }
  ex9(0x4f);
  uVar4 = (uint)DAT_ram_0000a55a;
  if (uVar4 == 0xa33a) {
    return;
  }
  if (uVar2 - 1 < 7) {
    *(undefined1 *)(unaff_gp + -0x79f) = 1;
    if (uVar2 != 1) goto LAB_ram_000098ac;
LAB_ram_00009872:
    uVar2 = *(uint *)(unaff_gp + -0x660);
    if (((uVar2 == 8) || (uVar2 == 1)) || (uVar2 == 6)) {
      puVar1 = &UNK_ram_50000ff8;
    }
    else {
      puVar1 = &UNK_ram_50006500;
    }
    ex9(0);
    ex9(0x72);
    ex9(0xc);
    ex9(0xf);
    if ((uVar4 == uVar2) && (uVar2 = FUN_ram_00008f8e(), uVar2 != 0)) {
      puVar1 = &UNK_ram_50003290;
    }
  }
  else {
    if (uVar2 == 9) goto LAB_ram_00009872;
LAB_ram_000098ac:
    if ((uVar2 & 0xf7) == 2) {
      ex9(0x141);
      ex9(0x11a);
    }
    else if ((uVar2 & 0xf7) == 3) {
      ex9(0);
      uVar2 = (uint)*(byte *)(uVar2 + 0x408);
      ex9(0x3f);
      if (uVar2 == 0) {
        puVar1 = *(undefined **)(unaff_gp + -0x64c);
      }
    }
    else {
      puVar1 = (undefined *)0x0;
      if (uVar2 == 8) {
        puVar1 = *(undefined **)(unaff_gp + -0x64c);
      }
    }
  }
  ex9(0x26);
  ex9(0x14);
  FUN_ram_0000a714(uVar2 | 4,0);
  uVar2 = *(uint *)(unaff_gp + -0x660);
  if (((uVar2 == 8) || (uVar2 == 6)) || (uVar2 == 1)) {
    ex9(0);
    ex9(0x72);
    ex9(0xc);
    ex9(0xf);
    if (extraout_a5 == uVar2) {
      ex9(0x52);
      uVar2 = uVar2 & 0xf7;
      if (uVar2 == 1) goto LAB_ram_00009916;
    }
    ex9(0x3b);
    ex9(0x4f);
    uVar2 = FUN_ram_0000a736(uVar2,extraout_a1 | 4,puVar1);
    ex9(0x26);
    ex9(0x60);
    uVar2 = FUN_ram_0000a714(uVar2 | 0x484,0);
    ex9(0x52);
    if ((uVar2 & 0xf7) == 1) {
      FUN_ram_00009a8a();
    }
    FUN_ram_0000961e();
    return;
  }
LAB_ram_00009916:
  if ((puVar1 == *(undefined **)(unaff_gp + -0x64c)) || (puVar1 == &UNK_ram_50002e10)) {
    ex9(0x74);
    FUN_ram_00007edc(puVar1,extraout_a1,0);
    puVar1 = (undefined *)(unaff_gp + 0x3a8);
  }
  do {
    iVar3 = 0;
    do {
      *(undefined2 *)(&DAT_ram_50000004 + iVar3 * 2) = *(undefined2 *)(puVar1 + iVar3 * 2);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x20);
    ex9(0x94);
  } while( true );
}



/* =================================================
 * FUN_ram_00009978 @ 0x00009978
 * ================================================= */

void FUN_ram_00009978(uint param_1)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x1c);
  if ((param_1 & 1) == 0) {
    FUN_ram_00009552();
  }
  else {
    iVar1 = FUN_ram_00007e2c();
    if ((iVar1 != 0) && (*(char *)(unaff_gp + -0x22a) == '\0')) {
      FUN_ram_00008f76();
      return;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_00009998 @ 0x00009998
 * ================================================= */

void FUN_ram_00009998(int param_1)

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
  
  ex9(0x15);
  uVar3 = *(uint *)(param_1 + 0xfc) >> 0x18;
  uVar2 = *(uint *)(param_1 + 0xfc) >> 0x18;
  if (((uVar2 == 0xaa) || (uVar2 == 0xcc)) || (uVar2 == 0xdd)) {
    uVar2 = *(uint *)(param_1 + 0xfc);
    uVar5 = uVar2 >> 0x10 & 0xff;
    uVar4 = (uVar2 & 0xffff) >> 8;
    uVar2 = uVar2 & 0xff;
    uVar6 = FUN_ram_00007cca();
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (uVar3 == 0xcc) {
      uVar3 = 0;
      while ((uVar3 & 0xff) < uVar2) {
        FUN_ram_00007c62(uVar5,uVar4,uVar3 + 1 & 0xffff,(&UNK_ram_50007f80)[uVar3]);
        iVar1 = extraout_a1_00;
        uVar3 = uVar3 + 1;
      }
    }
    else if (uVar3 == 0xdd) {
      ex9(0);
      FUN_ram_00007c62(uVar5,uVar4,uVar2,*(undefined1 *)((int)uVar6 + 0xf80));
      iVar1 = extraout_a1_01;
    }
    else if (uVar3 == 0xaa) {
      uVar3 = 0;
      while ((uVar3 & 0xff) < uVar2) {
        uVar3 = uVar3 + 1;
        FUN_ram_00007c8e(uVar5,uVar4,uVar3 & 0xffff);
        ex9(0x108);
        iVar1 = extraout_a1;
      }
    }
    ex9(0x42);
    ex9(0x137);
    *(uint *)(iVar1 + 0xfc) = *(int *)(iVar1 + 0xfc) << 8 | 0xbb000000;
  }
  return;
}



/* =================================================
 * FUN_ram_00009a8a @ 0x00009a8a
 * ================================================= */

void FUN_ram_00009a8a(int param_1,undefined4 param_2,short param_3)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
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
  
  ex9(0x26);
  uVar6 = (ushort)*(byte *)(param_1 + 0xf64);
  if (*(byte *)(param_1 + 0xf64) != 0) {
    ex9(0x4f);
    ex9(0xce);
  }
  if (*(int *)(unaff_gp + -0x674) == 5) {
    uVar6 = 0;
    ex9(0x4f);
    ex9(0xce);
  }
  ex9(0x8d);
  ex9(0x18);
  sVar4 = (short)*(int *)(unaff_gp + -0x698);
  ex9(0x35);
  *(ushort *)(*(int *)(unaff_gp + -0x698) + 0xf44) =
       *(byte *)(unaff_gp + -0x7ad) * uVar6 + (ushort)*(byte *)(unaff_gp + -0x797) * param_3 + sVar4
       + (short)*(int *)(unaff_gp + -0x674) * 10;
  ex9(0x60);
  ex9(0xb6);
  sVar5 = *(byte *)(unaff_gp + -0x755) * uVar6 + (ushort)*(byte *)(unaff_gp + -0x78d);
  ex9(0xa2);
  *(short *)(*(byte *)(unaff_gp + -0x78d) + 0xf46) = sVar5;
  ex9(0xd);
  ex9(0xd1);
  ex9(0xa2);
  *(ushort *)(*(byte *)(unaff_gp + -0x78a) + 0xf4a) = sVar5 + *(byte *)(unaff_gp + -0x78a) * uVar6;
  bVar2 = *(byte *)(unaff_gp + -0x780);
  ex9(0xb6);
  ex9(0xa2);
  *(ushort *)(*(byte *)(unaff_gp + -0x7c8) + 0xf68) = (ushort)bVar2;
  ex9(2);
  uVar1 = *(ushort *)(bVar2 + 0xf6a);
  ex9(0xb6);
  ex9(0xa2);
  uVar9 = (uint)uVar1;
  *(ushort *)(*(byte *)(unaff_gp + -0x75f) + 0xf6a) = uVar1;
  ex9(0xca);
  ex9(2);
  *(ushort *)(uVar9 + 0xf6c) = uVar6 * *(byte *)(unaff_gp + -0x74b) + uVar1 * 10;
  ex9(2);
  *(undefined2 *)(uVar9 + 0xf6e) = *(undefined2 *)(unaff_gp + -0x5c0);
  ex9(2);
  *(undefined2 *)(uVar9 + 0xf70) = *(undefined2 *)(unaff_gp + -0x5c4);
  ex9(2);
  *(ushort *)(*(int *)(unaff_gp + -0x678) + 0xf72) =
       (ushort)*(byte *)(unaff_gp + -0x7d2) + (short)*(int *)(unaff_gp + -0x678) * sVar4;
  uVar16 = FUN_ram_00008f8e();
  uVar9 = (uint)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 0) {
    ex9(0x110);
  }
  else {
    ex9(0x9f);
  }
  ex9(2);
  *(short *)(uVar9 + 0xf7e) = (short)uVar16;
  ex9(0x13d);
  ex9(2);
  *(short *)(uVar9 + 0x3d6) = (short)uVar16;
  ex9(2);
  *(ushort *)(uVar9 + 0x3ea) = (ushort)*(byte *)(unaff_gp + -0x7a3);
  uVar11 = extraout_a2;
  if (*(char *)(unaff_gp + -0x200) < '\0') {
    uVar9 = *(uint *)(unaff_gp + -0x660);
    if (((uVar9 == 8) || (uVar9 == 6)) || (uVar9 == 1)) {
      ex9(0x26);
      uVar9 = uVar9 | 0x444;
      iVar13 = uVar9 - 0x80;
      iVar10 = uVar9 - 0x40;
    }
    else {
      ex9(0x26);
      iVar13 = ((*(byte *)(unaff_gp + -0x13f) & 0x7f) + 1) * 0x20;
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
    ex9(199);
    ex9(0x35);
    uVar8 = FUN_ram_0000a736(uVar9,iVar10,(uint)puVar12 | 0xf44);
    ex9(199);
    ex9(0x35);
    FUN_ram_0000a736(uVar8,iVar13,extraout_a2_00 | 0x3b0);
    FUN_ram_000012ce(&UNK_ram_500000c4 + (*(byte *)(unaff_gp + -0x13f) & 0x7f) * 0x40,0x20);
    iVar10 = 0;
    do {
      iVar13 = iVar10 * 0x40;
      uVar7 = FUN_ram_000050ee(iVar10);
      iVar10 = iVar10 + 1;
      *(undefined2 *)(&UNK_ram_50000042 + iVar13) = uVar7;
      uVar9 = extraout_a1;
      uVar11 = extraout_a2_01;
    } while (iVar10 != 0x12);
  }
  cVar3 = -(*(char *)(unaff_gp + -0x13f) >> 7);
  if (cVar3 != '\0') {
    ex9(199);
    ex9(0x4f);
    ex9(0x35);
    FUN_ram_0000a736(cVar3,uVar9 | 0x484,uVar11 | 0xf44);
  }
  return;
}



/* =================================================
 * FUN_ram_00009c42 @ 0x00009c42
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00009d02) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009c42(int param_1)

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
    uVar1 = FUN_ram_00007c8e(0xd9,0,4);
    ex9(2);
    *(undefined1 *)(extraout_a1 + 0x87) = uVar1;
    ex9(0x35);
    FUN_ram_0000a736(0x180,unaff_gp + -0x204,extraout_a2 | 0x86);
    ex9(2);
    *(undefined1 *)(extraout_a1_00 + 2) = 2;
    ex9(2);
    *(undefined1 *)(extraout_a1_00 + 3) = 0x15;
    ex9(0);
    DAT_ram_000002d9 = 0;
    ex9(0);
    uVar6 = extraout_ta;
    if (uRam00000f15 >> 0x10 != 0xa99a) {
      do {
        sVar3 = Ram50006500;
        if (sVar3 != -1) {
          iVar4 = 0;
          do {
            iVar7 = iVar4 * 2;
            ex9(0x138);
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
        ex9(0x94);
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
 * FUN_ram_00009d4e @ 0x00009d4e
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x00009db2) */
/* WARNING: Removing unreachable block (ram,0x00009d88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_ram_00009d4e(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  ushort uVar2;
  
  _DAT_ram_90008010 = 0x35ca;
  ex9(0xc3);
  uVar1 = (ushort)param_3[0x39] >> 3;
  if ((uVar1 & 1) == 0) {
    uVar2 = (ushort)param_3[0x39] >> 4;
    if (((uVar2 & 1) != 0) || (uVar1 = uVar2, ((ushort)param_3[0x39] >> 10 & 1) != 0)) {
      return uVar1 & 1;
    }
    ex9(0x11b);
    ex9(0x12f);
    do {
    } while ((*param_3 >> 2 & 1) == 0);
    ex9(0xc3);
    ex9(0x12f);
    do {
    } while ((uRam00000000 >> 0xc & 3) != 3);
  }
  _DAT_ram_90008010 = 0x35ca;
  return 0;
}



/* =================================================
 * FUN_ram_00009dd6 @ 0x00009dd6
 * ================================================= */

void FUN_ram_00009dd6(uint param_1)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x1c);
  if ((param_1 & 1) == 0) {
    FUN_ram_00009552(2);
    return;
  }
  iVar1 = FUN_ram_00007e2c();
  if ((iVar1 == 0) || (*(byte *)(unaff_gp + -0x1b3) <= *(byte *)(unaff_gp + -0x22a))) {
    *(undefined1 *)(unaff_gp + -0x22a) = 0;
    return;
  }
  *(byte *)(unaff_gp + -0x22a) = *(byte *)(unaff_gp + -0x22a) + 1;
  *(char *)(unaff_gp + -0x22b) = *(char *)(unaff_gp + -0x22b) + '\x01';
  return;
}



/* =================================================
 * FUN_ram_00009e12 @ 0x00009e12
 * ================================================= */

void FUN_ram_00009e12(char param_1)

{
  undefined4 uVar1;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  char cVar2;
  uint uVar3;
  int unaff_gp;
  
  ex9(0x1e);
  uVar1 = 4;
  ex9(0xe4);
  uVar3 = 0;
  for (cVar2 = param_1 * '\x02' + '\x01'; cVar2 != '\0'; cVar2 = cVar2 + -1) {
    if (cVar2 == '\x01') {
      uVar3 = -uVar3 - 0x1fd;
      FUN_ram_000095e6(uVar3 * 0x1000000 | 0xffffff,uVar1);
      uVar1 = extraout_a1;
    }
    else {
      uVar3 = uVar3 + 0x3fc;
      FUN_ram_000095e6(0xffffffff,uVar1);
      uVar1 = extraout_a1_00;
    }
    uVar3 = uVar3 & 0xffff;
  }
  *(undefined1 *)(unaff_gp + -0x775) = 0;
  return;
}



/* =================================================
 * FUN_ram_00009e5a @ 0x00009e5a
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_00009e5a(uint *param_1)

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
    ex9(0xb5);
    ex9(0x3f);
    if (param_1 != (uint *)0x0) break;
    ex9(0x137);
    ex9(0x137);
    FUN_ram_000095e6((*puVar1 & 0xffff | (*puVar1 & 0xffff) << 8) +
                     (puVar1[1] & 0xffff | (puVar1[1] & 0xffff) << 8) * 0x10000);
    param_1 = (uint *)*puVar1;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_00009fae @ 0x00009fae
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a002) */

void FUN_ram_00009fae(int param_1)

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
  FUN_ram_00009dd6();
  iVar5 = FUN_ram_00007e2c();
  iVar6 = FUN_ram_000095ee();
  if (iVar6 == 0) {
    return;
  }
  bVar1 = iVar5 == 0;
  if ((bVar1) && (iVar6 = 0, *(char *)(unaff_gp + -0x775) != '\0')) {
    FUN_ram_00009e12();
    return;
  }
  ex9(0xae);
  ex9(0x3f);
  if (((iVar6 != 0) && (*(char *)(unaff_gp + -0x768) != '\0')) &&
     (iVar6 = FUN_ram_00008f8e(), iVar6 == 1)) {
    ex9(0x52);
  }
  iVar6 = *(int *)(unaff_gp + -0x660);
  if ((iVar6 - 7U < 2) && (ex9(0x125), iVar6 == 7)) {
    iVar6 = FUN_ram_00005306();
    ex9(0);
    ex9(0x72);
    ex9(0x1f);
    ex9(0x1a);
    if (extraout_a5 != iVar6) {
      return;
    }
  }
  ex9(0x52);
  uVar7 = 0;
  if (iVar6 != 0) {
    uVar7 = 0xffffffff;
    ex9(0xdf);
  }
  if (*(char *)(param_1 + 0x92) == '\0') {
    ex9(0x5c);
    if (((uVar7 >> 1 & 1) != 0) && (*(int *)(unaff_gp + -0x660) != 8)) {
      if (*(int *)(unaff_gp + -0x660) == 7) {
        ex9(2);
        ex9(0x13e);
        ex9(0x117);
        if (iRam00000fff != 7) goto LAB_ram_0000a084;
      }
      if (*(char *)(unaff_gp + -0x76b) != *(char *)(unaff_gp + -0x773)) {
        if ((!bVar1) || ((*(char *)(unaff_gp + -0x79f) != '\x01' && (ex9(0x9d), uVar7 == 0))))
        goto LAB_ram_0000a098;
        goto LAB_ram_0000a070;
      }
    }
LAB_ram_0000a084:
    uVar7 = *(uint *)(unaff_gp + -0x670);
    if (uVar7 == 0) {
      ex9(0x154);
      goto LAB_ram_0000a098;
    }
    if (!bVar1) {
      ex9(0x154);
      if (uVar7 == 0) {
        uVar7 = 1;
        *(undefined1 *)(unaff_gp + -0x775) = 1;
      }
      goto LAB_ram_0000a098;
    }
  }
  else {
    if (!bVar1) goto LAB_ram_0000a098;
LAB_ram_0000a070:
    if ((*(uint *)(unaff_gp + -0x670) == 0) || (*(char *)(param_1 + 0x92) != '\0')) {
      uVar7 = FUN_ram_00009e5a(param_1);
      goto LAB_ram_0000a098;
    }
  }
  uVar7 = FUN_ram_00009e12();
LAB_ram_0000a098:
  ex9(0x154);
  if ((uVar7 != 0) && (bVar1)) {
    ex9(0x1c);
    if ((uVar7 & 1) == 0) {
      FUN_ram_00009552();
    }
    bVar4 = *(char *)(unaff_gp + -0x7af) + 1;
    *(byte *)(unaff_gp + -0x7af) = bVar4;
    if (*(byte *)(unaff_gp + -0x79c) < bVar4) {
      *(undefined1 *)(unaff_gp + -0x7af) = 1;
    }
    uVar7 = *(byte *)(unaff_gp + -0x7af) - 1;
    ex9(0x4f);
    puVar10 = (ushort *)((uVar7 | 4) + (*(byte *)(unaff_gp + -0x793) >> 1) * uVar7 * 2);
    if (*(char *)(unaff_gp + -0x7bc) == '\0') {
      FUN_ram_000095e6(0x4030201);
      uVar7 = 10;
    }
    else {
      ex9(0x125);
      ex9(0xf4);
      FUN_ram_000095e6((uint)*(byte *)(unaff_gp + -0x7af) * 0x10000 + 0xa33a);
      ex9(0x125);
      uVar7 = (uint)*(byte *)(unaff_gp + -0x7af) * 0x101 - 0x5cc6 & 0xffff;
    }
    for (uVar8 = 0; uVar8 < *(byte *)(unaff_gp + -0x793) >> 1; uVar8 = uVar8 + 1) {
      uVar7 = uVar7 + puVar10[uVar8] & 0xffff;
    }
    for (uVar8 = 0; uVar9 = (int)(*(byte *)(unaff_gp + -0x793) + 2) >> 2, uVar8 < uVar9;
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
      FUN_ram_000095e6(iVar6);
    }
  }
  return;
}



/* =================================================
 * FUN_ram_0000a16c @ 0x0000a16c
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a1ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000a16c(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  int extraout_a2;
  uint uVar6;
  int unaff_gp;
  
  *(undefined1 *)(unaff_gp + -0x795) = 0;
  ex9(0x135);
  FUN_ram_00009444(0x20,0x20,0x12);
  ex9(0x106);
  cVar5 = (char)(extraout_a2 * 5);
  if ((extraout_a2 * 5 & 3U) == 0) {
    bVar4 = cVar5 + 4;
  }
  else {
    bVar4 = cVar5 + 8;
  }
  bVar4 = 0x7a - (bVar4 & 0xfc);
  *(byte *)(unaff_gp + -0x793) = bVar4;
  uVar6 = (uint)(bVar4 >> 1);
  cVar5 = (char)(0x272 / uVar6);
  if (0x272U % uVar6 != 0) {
    cVar5 = cVar5 + '\x01';
  }
  *(char *)(unaff_gp + -0x79c) = cVar5;
  *(undefined1 *)(unaff_gp + -0x792) = 0xb;
  *(undefined1 *)(unaff_gp + -0x7b9) = 0;
  *(undefined1 *)(unaff_gp + -0x775) = 0;
  *(undefined1 *)(unaff_gp + -0x783) = 0x12;
  *(undefined1 *)(unaff_gp + -0x7bb) = 0x20;
  *(undefined2 *)(unaff_gp + -0x708) = 0;
  if (param_1 == 0) {
    ex9(0);
    ex9(0x1c);
    ex9(0);
    FUN_ram_00000fbe = param_1;
    uVar6 = FUN_ram_0000a714(0xf44,0,0x3c);
    if (param_2 == 0) {
      ex9(0);
      uVar6 = FUN_ram_0000a714(uVar6 | 0x3b0,0,0x3c);
    }
    ex9(0);
    FUN_ram_0000a714(uVar6 | 0xf80,0,0x40);
  }
  uVar1 = _DAT_ram_90008000;
  *(ushort *)(unaff_gp + -0x714) = _DAT_ram_90008000;
  *(ushort *)(unaff_gp + -0x712) = uVar1 >> 1;
  *(undefined2 *)(unaff_gp + -0x736) = _DAT_ram_90008004;
  FUN_ram_0000157e();
  ex9(0xdf);
  *(undefined1 *)(unaff_gp + -0x7cd) = 0;
  *(undefined1 *)(unaff_gp + -0x7a3) = 0;
  *(undefined1 *)(unaff_gp + -0x77c) = 0;
  iVar2 = FUN_ram_00006b42(param_1,param_2);
  ex9(0x1b);
  ex9(0x2a);
  if ((iVar2 == 0) || (iVar2 = FUN_ram_00007522(), iVar2 == 0)) {
    uVar3 = FUN_ram_00008f9e();
  }
  else {
    uVar3 = 1;
  }
  FUN_ram_00007090(0,param_2,uVar3);
  *(undefined1 *)(unaff_gp + -0x77b) = 0;
  return;
}



/* =================================================
 * FUN_ram_0000a2ba @ 0x0000a2ba
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a2de) */
/* WARNING: Removing unreachable block (ram,0x0000a2e4) */
/* WARNING: Removing unreachable block (ram,0x0000a2ea) */
/* WARNING: Removing unreachable block (ram,0x0000a2f0) */
/* WARNING: Removing unreachable block (ram,0x0000a2fa) */

void FUN_ram_0000a2ba(uint param_1)

{
  int iVar1;
  int unaff_gp;
  
  while ((ex9(0x34), param_1 == 0 && (*(char *)(unaff_gp + -0x77b) == '\0'))) {
    ex9(0x10);
    param_1 = (uint)*(byte *)(unaff_gp + -0x77c);
    if (param_1 == 0) {
      ex9(0x34);
      do {
        iVar1 = FUN_ram_00007e3c(*(undefined1 *)(unaff_gp + -0x799));
      } while (iVar1 != 0);
      param_1 = 0;
    }
  }
  return;
}



/* =================================================
 * FUN_ram_0000a31e @ 0x0000a31e
 * ================================================= */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0000a3ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000a31e(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_gp;
  
  ex9(0x42);
  *(undefined4 *)(param_2 + 0xf4) = 0x4130000;
  *(undefined4 *)(param_2 + 0x2e4) = 0x407;
  Ram200f0018 = 0x20000000;
  Ram200f001c = unaff_gp + -0x8b4;
  ex9(0x9b);
  _DAT_ram_800b0048 = (undefined2)(unaff_gp + -0x8b4);
  _DAT_ram_800b005c = &DAT_ram_0000caac;
  DAT_ram_800b0008 = 1;
  DAT_ram_800b0044 = 0;
  *(undefined4 *)(param_2 + 0xf0) = 0;
  ex9(0);
  ex9(0x11);
  ex9(0x35);
  ex9(0x41);
  ex9(0x23);
  DAT_ram_00000f40 = 0;
  ex9(0);
  iVar1 = 0xa11a;
  if (FUN_ram_00000fbe >> 0x10 == 0xa11a) {
    iVar1 = FUN_ram_00007d1a();
  }
  ex9(0x15);
  if (*(short *)(param_2 + 0xe4) == 1) {
    ex9(0x147);
  }
  ex9(0x15);
  *(undefined4 *)(iVar1 + 0xc0) = 0x20000;
  FUN_ram_0000969e();
  ex9(0);
  ex9(0x11);
  ex9(2);
  ex9(0x41);
  ex9(0xa5);
  ex9(0x12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* =================================================
 * FUN_ram_0000a69a @ 0x0000a69a
 * ================================================= */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000a69a(void)

{
  int unaff_gp;
  
  _misc_ctl = 0;
  _ivb = unaff_gp + -0xb7d0;
  _dlmb = &UNK_ram_50000001;
  psw = psw & 0xfffffff9;
  ex9(0x2c);
  return;
}



/* =================================================
 * FUN_ram_0000a6c2 @ 0x0000a6c2
 * ================================================= */

void FUN_ram_0000a6c2(void)

{
  FUN_ram_0000a69a();
  return;
}



/* =================================================
 * FUN_ram_0000a6d8 @ 0x0000a6d8
 * ================================================= */

void FUN_ram_0000a6d8(void)

{
  FUN_ram_000085d4();
  return;
}



/* =================================================
 * FUN_ram_0000a6e0 @ 0x0000a6e0
 * ================================================= */

void FUN_ram_0000a6e0(void)

{
  FUN_ram_00008c08();
  return;
}



/* =================================================
 * FUN_ram_0000a6ee @ 0x0000a6ee
 * ================================================= */

void FUN_ram_0000a6ee(void)

{
  FUN_ram_00008696();
  return;
}



/* =================================================
 * FUN_ram_0000a6fc @ 0x0000a6fc
 * ================================================= */

void FUN_ram_0000a6fc(void)

{
  FUN_ram_000090e2();
  return;
}



/* =================================================
 * FUN_ram_0000a704 @ 0x0000a704
 * ================================================= */

void FUN_ram_0000a704(undefined2 *param_1,undefined2 param_2,int param_3)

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
 * FUN_ram_0000a714 @ 0x0000a714
 * ================================================= */

void FUN_ram_0000a714(undefined4 *param_1,undefined4 param_2,uint param_3)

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
 * FUN_ram_0000a736 @ 0x0000a736
 * ================================================= */

void FUN_ram_0000a736(uint param_1,undefined4 *param_2,undefined4 *param_3)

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
 * FUN_ram_0000a764 @ 0x0000a764
 * ================================================= */

uint FUN_ram_0000a764(uint param_1,uint param_2)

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
        goto LAB_ram_0000a838;
      }
      if ((uVar9 & 1) != 0) {
        uVar9 = uVar9 | 2;
      }
      uVar9 = uVar9 >> 1;
      uVar6 = uVar6 + 1;
    }
    else if (uVar6 == 0) goto LAB_ram_0000a7ec;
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
LAB_ram_0000a7ec:
      uVar9 = uVar9 >> 8;
      goto LAB_ram_0000a838;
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
LAB_ram_0000a838:
  return uVar2 & 0x80000000 | uVar9;
}



/* =================================================
 * FUN_ram_0000a8a0 @ 0x0000a8a0
 * ================================================= */

void FUN_ram_0000a8a0(void)

{
  FUN_ram_0000a8fc();
  return;
}



/* =================================================
 * FUN_ram_0000a8a4 @ 0x0000a8a4
 * ================================================= */

undefined8 FUN_ram_0000a8a4(uint param_1,uint param_2,uint param_3)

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
 * FUN_ram_0000a8fc @ 0x0000a8fc
 * ================================================= */

/* WARNING: Removing unreachable block (ram,0x0000a9e6) */

undefined8 FUN_ram_0000a8fc(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
      uVar6 = FUN_ram_0000a8a4(param_1,param_2,param_3);
      uVar5 = 0;
      uVar3 = extraout_t5;
    }
    else {
      if (param_3 == 0) {
        param_2 = 0;
        param_1 = 0 % 0;
        goto LAB_ram_0000a990;
      }
      uVar3 = 0;
      for (uVar2 = param_3; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
        uVar3 = uVar3 + 1;
      }
      if (uVar3 == 0) {
        iVar4 = param_2 - param_3;
      }
      else {
        iVar4 = FUN_ram_0000a8a4(param_2 << (uVar3 & 0x1f) | param_1 >> (0x20 - uVar3 & 0x1f),
                                 param_2 >> (0x20 - uVar3 & 0x1f),param_3 << (uVar3 & 0x1f));
        param_1 = extraout_t0;
        param_3 = extraout_t2;
      }
      uVar6 = FUN_ram_0000a8a4(param_1,iVar4,param_3);
      uVar3 = extraout_t5_00;
      uVar5 = extraout_t7;
    }
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    if (param_5 == (uint *)0x0) goto LAB_ram_0000aa2c;
    param_2 = 0;
    param_1 = (uint)uVar6 >> (uVar3 & 0x1f);
  }
  else {
    if (param_2 < param_4) {
LAB_ram_0000a990:
      uVar5 = 0;
      uVar2 = 0;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_2;
      }
      goto LAB_ram_0000aa2c;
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
      if (param_5 == (uint *)0x0) goto LAB_ram_0000aa2c;
    }
    else {
      uVar2 = 0x20 - uVar3;
      uVar6 = FUN_ram_0000a8a4(param_2 << (uVar3 & 0x1f) | param_1 >> (uVar2 & 0x1f),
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
      if (param_5 == (uint *)0x0) goto LAB_ram_0000aa2c;
      uVar3 = extraout_t0_00 - (int)uVar1;
      param_2 = ((int)uVar6 - (int)(uVar1 >> 0x20)) - (uint)(extraout_t0_00 < uVar3);
      param_1 = uVar3 >> (extraout_t5_01 & 0x1f) | param_2 << (0x20 - extraout_t5_01 & 0x1f);
      param_2 = param_2 >> (extraout_t5_01 & 0x1f);
    }
  }
  *param_5 = param_1;
  param_5[1] = param_2;
LAB_ram_0000aa2c:
  return CONCAT44(uVar5,uVar2);
}



/* =================================================
 * FUN_ram_0000aa54 @ 0x0000aa54
 * ================================================= */

uint FUN_ram_0000aa54(uint param_1,uint param_2)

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
LAB_ram_0000aa7a:
    if (uVar7 == 0) {
      param_2 = param_2 * 0x200;
      if (param_2 == 0) goto LAB_ram_0000ab26;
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
    else if (0xfe < uVar5) goto LAB_ram_0000ab26;
    uVar2 = uVar2 + 0x80;
    uVar8 = (uVar5 + (uVar2 < 0x80)) * 0x800000 | (uVar2 - (uVar2 >> 8 & 1) & 0x7fffffff) >> 8 |
            uVar8;
  }
  else {
    if (uVar5 != 0xff) {
      param_1 = param_1 * 0x100 | 0x80000000;
      goto LAB_ram_0000aa7a;
    }
    if (param_1 * 0x100 != 0x80000000) {
      return 0xffc00000;
    }
    if (uVar7 == 0xff) {
      return 0xffc00000;
    }
LAB_ram_0000ab26:
    uVar8 = uVar8 | 0x7f800000;
  }
  return uVar8;
}



/* =================================================
 * FUN_ram_0000ab74 @ 0x0000ab74
 * ================================================= */

uint FUN_ram_0000ab74(uint param_1)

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
 * FUN_ram_0000aba4 @ 0x0000aba4
 * ================================================= */

uint FUN_ram_0000aba4(uint param_1)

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
 * FUN_ram_0000abd4 @ 0x0000abd4
 * ================================================= */

void FUN_ram_0000abd4(uint *param_1,uint param_2,uint param_3)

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
 * FUN_ram_0000ac48 @ 0x0000ac48
 * ================================================= */

uint FUN_ram_0000ac48(uint param_1,int param_2)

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
LAB_ram_0000acbc:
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
        if (0xfe < (int)uVar2) goto LAB_ram_0000acbc;
        iVar3 = uVar5 << 1;
      }
      return uVar4 | iVar3 << 9 | uVar2 << 0x17;
    }
  }
  return param_1;
}



