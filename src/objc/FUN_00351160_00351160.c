/* FUN_00351160  @ 00351160  (Global)
 * size=2776 callers=FUN_0035058c;FUN_00351d60
 * keyword hits: SAVAGE:SAVAGEWIZARD VIP | ESP:PLAY RESPONSIBLY AND RESPECT OTHERS
 * ghidra headless, static decompilation only */


void FUN_00351160(float param_1,float param_2,float param_3,float param_4,long param_5)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  
  lVar3 = FUN_002c2dc8();
  fVar16 = param_1 + param_3 * 0.0;
  fVar17 = param_2 + param_3 * 48.0;
  fVar18 = param_1 + DAT_0071137c * param_3;
  fVar19 = param_2 + param_3 * 169.0;
  fVar20 = param_3 * 17.0;
  fVar15 = param_3 * 5.0;
  local_c0 = CONCAT44(fVar17 - fVar15,fVar16 - fVar15);
  local_c8 = CONCAT44(fVar19 + fVar15,fVar18 + fVar15);
  local_b8 = fVar18;
  fStack_b4 = fVar19;
  local_b0 = fVar16;
  fStack_ac = fVar17;
  FUN_002e4d9c(fVar20 + fVar15,lVar3,&local_c0,&local_c8,0x9b522c26,0);
  fVar13 = DAT_00711380;
  uVar9 = 3;
  iVar11 = 0x10bd776a;
  while( true ) {
    fVar12 = (float)(int)uVar9 * fVar13 * param_3;
    local_c0 = CONCAT44(fVar17 - fVar12,fVar16 - fVar12);
    local_c8 = CONCAT44(fVar12 + fVar19,fVar12 + fVar18);
    FUN_002e4ce0(fVar20 + fVar12,param_3,lVar3,&local_c0,&local_c8,iVar11,0);
    if (uVar9 < 2) break;
    uVar9 = uVar9 - 1;
    iVar11 = iVar11 + 0x8000000;
    fVar16 = local_b0;
    fVar17 = fStack_ac;
    fVar18 = local_b8;
    fVar19 = fStack_b4;
  }
  FUN_002e4d9c(fVar20,lVar3,&local_b0,&local_b8,0xff4c2b27,0);
  fVar13 = (float)FUN_00351c38(0,DAT_00366c84);
  fVar13 = fVar13 * -12.0;
  fVar16 = param_2 + param_3 * 164.0;
  FUN_002e2478(param_1 + param_3 * 7.0,param_2 + param_3 * 65.0,param_1 + param_3 * 362.0,lVar3,1);
  iVar11 = 0;
  iVar5 = *(int *)(lVar3 + 0x78);
  iVar10 = *(int *)(lVar3 + 0x20);
  do {
    if (iVar5 == *(int *)(lVar3 + 0x7c)) {
      iVar2 = iVar5;
      if (iVar5 < 0) {
        iVar2 = iVar5 + 1;
      }
      uVar9 = 8;
      if (iVar5 != 0) {
        uVar9 = iVar5 + (iVar2 >> 1);
      }
      if ((int)uVar9 <= (int)(iVar5 + 1U)) {
        uVar9 = iVar5 + 1U;
      }
      if (iVar5 < (int)uVar9) {
        pvVar4 = (void *)FUN_002b2958(-(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar9 << 3);
        if (*(void **)(lVar3 + 0x80) != (void *)0x0) {
          _memcpy(pvVar4,*(void **)(lVar3 + 0x80),(long)*(int *)(lVar3 + 0x78) << 3);
          FUN_002b2a58(*(undefined8 *)(lVar3 + 0x80));
        }
        *(void **)(lVar3 + 0x80) = pvVar4;
        *(uint *)(lVar3 + 0x7c) = uVar9;
        iVar5 = *(int *)(lVar3 + 0x78);
      }
    }
    fVar17 = (float)iVar11 * 13.0;
    pfVar1 = (float *)(*(long *)(lVar3 + 0x80) + (long)iVar5 * 8);
    *pfVar1 = param_1 + param_3 * (fVar13 + -14.0);
    pfVar1[1] = param_2 + param_3 * (fVar17 + 60.0);
    *(int *)(lVar3 + 0x78) = *(int *)(lVar3 + 0x78) + 1;
    local_c0 = CONCAT44(param_2 + param_3 * 95.0,param_1 + param_3 * (fVar13 + (79.0 - fVar17)));
    local_c8 = CONCAT44(param_2 + param_3 * 135.0,param_1 + param_3 * (fVar13 + (56.0 - fVar17)));
    local_d0 = CONCAT44(param_2 + param_3 * (fVar17 + 159.0),param_1 + param_3 * (fVar13 + -8.0));
    FUN_002e40a8(lVar3,&local_c0,&local_c8,&local_d0,0);
    FUN_002e2a9c(param_3 * 1.25,lVar3,*(undefined8 *)(lVar3 + 0x80),*(undefined4 *)(lVar3 + 0x78),
                 0x55c99185,0);
    *(undefined4 *)(lVar3 + 0x78) = 0;
    iVar2 = *(int *)(lVar3 + 0x20);
    if (iVar10 < iVar2) {
      lVar8 = *(long *)(lVar3 + 0x28) + (long)iVar10 * 0x14 + 0x10;
      lVar7 = (long)iVar2 - (long)iVar10;
      do {
        fVar18 = (*(float *)(lVar8 + -0x10) - (param_1 + param_3 * 10.0)) / (param_3 * 14.0);
        fVar17 = fVar18;
        if (1.0 < fVar18) {
          fVar17 = 1.0;
        }
        fVar19 = 0.0;
        if (0.0 <= fVar18) {
          fVar19 = fVar17;
        }
        fVar18 = ((param_2 + param_3 * 157.0) - *(float *)(lVar8 + -0xc)) / (param_3 * 12.0);
        fVar17 = fVar18;
        if (1.0 < fVar18) {
          fVar17 = 1.0;
        }
        fVar12 = 0.0;
        if (0.0 <= fVar18) {
          fVar12 = fVar17;
        }
        fVar17 = (float)NEON_ucvtf((uint)*(byte *)(lVar8 + 3));
        *(char *)(lVar8 + 3) = (char)(int)(fVar19 * fVar17 * fVar12);
        lVar8 = lVar8 + 0x14;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    iVar5 = 0;
    iVar11 = iVar11 + 1;
    iVar10 = iVar2;
  } while (iVar11 != 3);
  uVar9 = 0;
  fVar17 = param_3 * DAT_00366ca0;
  do {
    fVar18 = (float)(int)uVar9 * 37.0 + 27.0;
    local_c0 = CONCAT44(fVar16,param_1 + param_3 * (fVar13 + fVar18));
    fVar19 = 140.0;
    if (0x55555555 < (uVar9 & 0xff) * -0x55555555) {
      fVar19 = 150.0;
    }
    local_c8 = CONCAT44(param_2 + param_3 * fVar19,param_1 + param_3 * (fVar13 + fVar18 + 19.0));
    local_d0 = CONCAT44(fVar16,param_1 + param_3 * (fVar13 + fVar18 + 38.0));
    if (uVar9 < 3) {
      FUN_002e56ac(lVar3,&local_c0,&local_c8,&local_d0,0x50dbada3);
    }
    FUN_002e54a8(fVar17,lVar3,&local_c0,&local_c8,&local_d0,0x5fe5b7ad);
    uVar9 = uVar9 + 1;
  } while (uVar9 != 9);
  FUN_002e25a8(lVar3);
  FUN_002e2478(local_b0,fStack_ac,local_b8,fStack_b4,lVar3,1);
  fVar13 = DAT_00711384 * param_3;
  uVar9 = 9;
  do {
    uVar9 = uVar9 - 1;
    local_c0 = CONCAT44(param_2 + param_3 * 116.0,param_1 + fVar13);
    FUN_002e5998(((float)(int)uVar9 * 7.0 + 24.0) * param_3,lVar3,&local_c0,0x3ed7b78,0x30);
  } while (1 < uVar9);
  FUN_002e25a8(lVar3);
  FUN_002e4ce0(fVar20,param_3,lVar3,&local_b0,&local_b8,0x62af7468,0);
  fVar13 = param_3 * 3.0;
  local_c8 = CONCAT44(fStack_b4 - fVar13,local_b8 - fVar13);
  local_c0 = CONCAT44(fVar13 + fStack_ac,fVar13 + local_b0);
  FUN_002e4ce0(fVar20 - fVar13,param_3,lVar3,&local_c0,&local_c8,0x26c99185,0);
  if (*(long *)(param_5 + 0x60) != 0) {
    fVar13 = (float)FUN_00351c38(DAT_00711388,DAT_0067c588);
    fVar13 = fVar13 * 24.0 + 77.0;
    if (param_4 <= 1.0) {
      param_4 = 1.0;
    }
    fVar18 = param_1 + param_3 * 144.0;
    FUN_002e2478(fVar18,param_2 + param_3 * param_4,local_b8,fStack_b4,lVar3,1);
    fVar16 = DAT_0071138c;
    iVar11 = 0;
    iVar5 = *(int *)(lVar3 + 0x20);
    do {
      fVar19 = (float)iVar11;
      iVar11 = iVar11 + 1;
      local_c0 = CONCAT44(param_2 + param_3,param_1 + param_3 * (fVar13 + fVar16 * fVar19 * 0.03125)
                         );
      local_c8 = CONCAT44(param_2 + param_3 * 226.0,
                          param_1 + param_3 * (fVar13 + fVar16 * (float)iVar11 * 0.03125));
      local_d0 = (ulong)(uint)(fVar19 * 0.03125);
      local_d8 = CONCAT44(0x3f800000,(float)iVar11 * 0.03125);
      FUN_002e63ec(lVar3,*(undefined8 *)(param_5 + 0x60),&local_c0,&local_c8,&local_d0,&local_d8,
                   0xffffffff);
      iVar10 = *(int *)(lVar3 + 0x20);
      if (iVar5 < iVar10) {
        lVar8 = (long)iVar10 - (long)iVar5;
        puVar6 = (uint *)(*(long *)(lVar3 + 0x28) + (long)iVar5 * 0x14 + 0x10);
        do {
          fVar20 = ((float)puVar6[-4] - fVar18) / (param_3 * 95.0);
          fVar19 = fVar20;
          if (1.0 < fVar20) {
            fVar19 = 1.0;
          }
          fVar12 = 0.0;
          if (0.0 <= fVar20) {
            fVar12 = fVar19;
          }
          fVar20 = (local_b8 - (float)puVar6[-4]) / (param_3 * 16.0);
          fVar19 = fVar20;
          if (1.0 < fVar20) {
            fVar19 = 1.0;
          }
          fVar14 = 0.0;
          if (0.0 <= fVar20) {
            fVar14 = fVar19;
          }
          *puVar6 = (int)(fVar12 * fVar14 * 255.0) << 0x18 | 0xffffff;
          lVar8 = lVar8 + -1;
          puVar6 = puVar6 + 5;
        } while (lVar8 != 0);
      }
      iVar5 = iVar10;
    } while (iVar11 != 0x20);
    FUN_002e25a8(lVar3);
  }
  lVar8 = DAT_01b89a90;
  if (DAT_01b89a90 == 0) {
    lVar8 = FUN_002c2de4();
  }
  fVar13 = param_1 + param_3 * 31.0;
  local_c0 = CONCAT44(param_2 + param_3 * 64.0,fVar13);
  local_c8 = CONCAT44(param_2 + param_3 * 104.0,param_1 + param_3 * 211.0);
  FUN_002e4d9c(param_3 * 20.0,lVar3,&local_c0,&local_c8,0xffcc716e,0);
  if (*(long *)(param_5 + 0x58) != 0) {
    local_c0 = CONCAT44(param_2 + param_3 * 69.0,param_1 + param_3 * 41.0);
    local_c8 = CONCAT44(param_2 + param_3 * 99.0,param_1 + param_3 * 71.0);
    local_d0 = 0;
    local_d8 = NEON_fmov(0x3f800000,4);
    FUN_002e6640(fVar15,lVar3,*(long *)(param_5 + 0x58),&local_c0,&local_c8,&local_d0,&local_d8,
                 0xffffffff,0);
  }
  fVar16 = param_1 + param_3 * 79.0;
  local_c0 = CONCAT44(param_2 + param_3 * 72.0,fVar16);
  local_c8 = CONCAT44(param_2 + param_3 * 96.0,fVar16);
  FUN_002e4b5c(fVar17,lVar3,&local_c0,&local_c8,0x87ffe3dc);
  local_c0 = CONCAT44(param_2 + param_3 * 78.0,param_1 + param_3 * 89.0);
  FUN_002e5dbc(param_3 * 12.0,0,lVar3,lVar8,&local_c0,0xffffffff,"ARENA OF VALOR",0,0);
  fVar16 = (float)FUN_002ecf80(param_3 * 30.0,0x7f7fffff,0,lVar8,"SAVAGEWIZARD VIP",0,0);
  fVar16 = (float)NEON_fminnm((param_3 * 228.0) / fVar16,0x3f800000);
  fVar16 = param_3 * 30.0 * fVar16;
  local_c0._4_4_ = param_2 + param_3 * 103.0;
  local_c0._0_4_ = fVar13;
  fVar17 = (float)FUN_002ecf80(fVar16,0x7f7fffff,0,lVar8,"SAVAGEWIZARD VIP","VIP",0);
  FUN_002e5dbc(fVar16,0,lVar3,lVar8,&local_c0,0xffffffff,"SAVAGEWIZARD VIP","VIP",0);
  local_c8 = CONCAT44(local_c0._4_4_,fVar17 + (float)local_c0);
  FUN_002e5dbc(fVar16,0,lVar3,lVar8,&local_c8,0xfff3a49f,"VIP",0,0);
  fVar16 = param_3 * 9.0;
  local_c8 = CONCAT44(param_2 + param_3 * 133.0,fVar13);
  FUN_002e5dbc(fVar16,0,lVar3,lVar8,&local_c8,0xffdbbdb6,"PLAYING MORE THAN 180 MINUTES A DAY",0,0);
  local_c8 = CONCAT44(param_2 + param_3 * 144.0,fVar13);
  FUN_002e5dbc(fVar16,0,lVar3,lVar8,&local_c8,0xffdbbdb6,"IS HARMFUL TO YOUR HEALTH.",0,0);
  local_c8 = CONCAT44(param_2 + param_3 * 155.0,fVar13);
  FUN_002e5dbc(fVar16,0,lVar3,lVar8,&local_c8,0xffdbbdb6,"PLAY RESPONSIBLY AND RESPECT OTHERS",0,0);
  return;
}


