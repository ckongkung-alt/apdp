/* FUN_003276e0  @ 003276e0  (Global)
 * size=3032 callers=FUN_003275e0
 * keyword hits: SAVAGE:SAVAGEWIZARD_ITEM_SWAP
 * ghidra headless, static decompilation only */


/* WARNING: Removing unreachable block (ram,0x00327fb4) */
/* WARNING: Removing unreachable block (ram,0x00328124) */

undefined4
FUN_003276e0(float param_1,float param_2,long param_3,long param_4,long param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  uint local_1d8;
  uint local_1d4;
  uint local_19c;
  uint local_198;
  undefined4 local_178;
  float local_118;
  float fStack_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  uint local_c4;
  undefined8 local_c0;
  long local_b0;
  
  fVar26 = DAT_00683e14;
  local_b0 = *(long *)PTR____stack_chk_guard_01714288;
  fVar46 = param_2 * 14.0;
  fVar24 = (param_1 + fVar46 * -3.0) * 0.25;
  if (param_2 * 72.0 <= fVar24) {
    fVar24 = param_2 * 72.0;
  }
  fVar37 = 1.0;
  if (fVar24 <= 1.0) {
    fVar24 = 1.0;
  }
  fVar25 = (float)FUN_002c3e34();
  puVar14 = (undefined8 *)FUN_002c67e4();
  if (((puVar14 == (undefined8 *)0x0) || (*(int *)((long)puVar14 + 0x14) == -1)) ||
     (iVar11 = _strcmp("SAVAGEWIZARD_ITEM_SWAP",(char *)(puVar14 + 3)), iVar11 != 0)) {
    bVar10 = false;
  }
  else {
    bVar10 = *(int *)(puVar14 + 1) == 4;
  }
  fVar6 = DAT_00683e18;
  fVar43 = DAT_00683e10;
  fVar44 = DAT_0067c57c;
  fVar26 = fVar24 * fVar26;
  uVar15 = FUN_002c3108();
  uVar12 = FUN_002c36cc("##item-drag-start");
  uVar16 = FUN_002c36cc("##item-drop-slot");
  uVar17 = FUN_002c36cc("##item-drop-time");
  dVar35 = (double)FUN_002b857c();
  fVar27 = (float)dVar35;
  fVar28 = (float)FUN_002b3640(0xc1200000,uVar15,uVar17);
  uVar23 = 0xffffffff;
  uVar13 = FUN_002b35b8(uVar15,uVar16,0xffffffff);
  fVar29 = fVar46 + fVar24;
  if (bVar10) {
    uVar23 = *(uint *)*puVar14;
    local_1d4 = ~uVar23 >> 0x1f;
    local_1d8 = (uint)((int)uVar23 < 0xc);
    if ((uVar23 < 0xc) && (iVar11 = FUN_002c286c(0x20), iVar11 != 0)) {
      lVar18 = FUN_002b854c();
      uVar22 = 0;
      fVar30 = *(float *)(lVar18 + 0x120);
      fVar38 = *(float *)(lVar18 + 0x124);
      do {
        if (uVar23 != uVar22) {
          fVar40 = fVar37 + fVar29 * (float)(uVar22 >> 2);
          fVar41 = fVar25 + fVar29 * (float)(uVar22 & 3);
          fVar42 = fVar24 + fVar41;
          bVar7 = true;
          bVar9 = false;
          if (fVar41 <= fVar30) {
            bVar7 = false;
            bVar9 = true;
            if (!NAN(fVar38) && !NAN(fVar40)) {
              bVar7 = fVar38 < fVar40;
              bVar9 = false;
            }
          }
          bVar8 = false;
          if ((bVar7 == bVar9) && (bVar8 = false, !NAN(fVar30) && !NAN(fVar42))) {
            bVar8 = fVar30 < fVar42;
          }
          bVar7 = false;
          if ((bVar8) && (bVar7 = false, !NAN(fVar38) && !NAN(fVar24 + fVar40))) {
            bVar7 = fVar38 < fVar24 + fVar40;
          }
          if (bVar7) goto LAB_00327908;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != 0xc);
    }
  }
  else {
    local_1d8 = 1;
    local_1d4 = 0;
  }
  uVar22 = 0xffffffff;
LAB_00327908:
  fVar41 = DAT_00683e24;
  fVar40 = DAT_00683e20;
  fVar38 = DAT_00683e1c;
  fVar30 = DAT_00366c84;
  local_178 = 0;
  fVar44 = fVar24 * fVar44;
  fVar28 = fVar27 - fVar28;
  local_c4 = 0;
  uVar1 = uVar23 + 3;
  if (-1 < (int)uVar23) {
    uVar1 = uVar23;
  }
  fVar42 = fVar24 * DAT_00366c84;
  local_19c = 0xffffffff;
  uVar36 = NEON_fmov(0x3f800000,4);
  local_198 = 0xffffffff;
  do {
    FUN_002c345c(local_c4);
    uVar3 = *(uint *)(param_4 + (long)(int)local_c4 * 4);
    if (uVar3 < 0xc) {
      uVar2 = local_c4 + 3;
      if (-1 < (int)local_c4) {
        uVar2 = local_c4;
      }
      fVar45 = (float)((int)local_c4 % 4);
      local_d0 = fVar25 + fVar29 * fVar45;
      fVar47 = (float)((int)uVar2 >> 2);
      fStack_cc = fVar37 + fVar29 * fVar47;
      lVar18 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar18 + 0x90) = 1;
      uVar2 = *(uint *)(lVar18 + 8) ^ uVar3 * 0x61 + 0x6c92f135;
      fVar34 = (float)((int)uVar1 >> 2);
      fVar39 = (float)((int)uVar23 % 4);
      if (local_c4 != uVar22) {
        fVar34 = fVar47;
        fVar39 = fVar45;
      }
      fVar31 = (float)FUN_002b3640(fVar29 * fVar39,uVar15,uVar2);
      fVar32 = (float)FUN_002b3640(fVar29 * fVar34,uVar15,uVar2 ^ 0x47a2bd19);
      lVar18 = FUN_002b854c();
      fVar33 = (float)_expf(*(float *)(lVar18 + 0x10) * -21.0);
      fVar31 = fVar31 + (1.0 - fVar33) * (fVar29 * fVar39 - fVar31);
      fVar32 = fVar32 + (1.0 - fVar33) * (fVar29 * fVar34 - fVar32);
      FUN_002b3db4(fVar31,uVar15,uVar2);
      FUN_002b3db4(fVar32,uVar15,uVar2 ^ 0x47a2bd19);
      local_d8 = fVar25 + fVar31;
      fStack_d4 = fVar37 + fVar32;
      local_e0 = CONCAT44(fVar24 + fStack_d4,fVar24 + local_d8);
      FUN_002c3e48(&local_d0);
      FUN_00347798(fVar38 + fVar40 * fVar47 + fVar41 * fVar45,0x3f800000,&local_f8,0);
      local_c0 = CONCAT44(fVar24,fVar24);
      iVar11 = FUN_002f9bec("##item",&local_c0,0);
      if (iVar11 != 0) {
        *(byte *)(param_5 + (int)local_c4) = *(byte *)(param_5 + (int)local_c4) ^ 1;
        local_178 = 1;
      }
      iVar11 = FUN_002c6000(1);
      if (iVar11 != 0) {
        if (!bVar10) {
          FUN_002b3db4(fVar27,uVar15,uVar12);
        }
        FUN_002c6270("SAVAGEWIZARD_ITEM_SWAP",&local_c4,4,0);
        FUN_002c6228();
      }
      iVar11 = FUN_002c6504();
      if (iVar11 != 0) {
        puVar14 = (undefined8 *)FUN_002c65e0("SAVAGEWIZARD_ITEM_SWAP",0xc00);
        if ((((puVar14 != (undefined8 *)0x0) && (*(char *)((long)puVar14 + 0x3a) != '\0')) &&
            (*(int *)(puVar14 + 1) == 4)) &&
           ((uVar2 = *(uint *)*puVar14, uVar2 < 0xc && (uVar2 != local_c4)))) {
          local_19c = uVar2;
          local_198 = local_c4;
        }
        FUN_002c6808();
      }
      uVar19 = FUN_002c2dc8();
      bVar7 = uVar23 == local_c4;
      if (local_c4 == uVar22) {
        local_c0 = CONCAT44(fVar24 + fStack_cc,fVar24 + local_d0);
        FUN_002e4d9c(fVar44,uVar19,&local_d0,&local_c0,0xf8492b26,0);
      }
      FUN_002e4d9c(fVar44,uVar19,&local_d8,&local_e0,0xf8492b26,0);
      bVar7 = (bool)(bVar10 & bVar7);
      local_100 = CONCAT44(fVar26 + fStack_d4,fVar26 + local_d8);
      local_108 = CONCAT44((float)((ulong)local_e0 >> 0x20) - fVar26,(float)local_e0 - fVar26);
      local_c0 = 0;
      if (bVar7) {
        uVar5 = 0x37916e69;
      }
      else {
        uVar5 = 0xcd7c5c5c;
        if (*(char *)(param_5 + (int)local_c4) != '\0') {
          uVar5 = 0xffffffff;
        }
      }
      local_110 = uVar36;
      FUN_002e6640(fVar24 * fVar6,uVar19,*(undefined8 *)(param_3 + (ulong)uVar3 * 8),&local_100,
                   &local_108,&local_c0,&local_110,uVar5,0);
      uVar5 = 0x73af6e68;
      if (!bVar7) {
        uVar5 = 0xffaf6e68;
      }
      FUN_002e4ce0(fVar44,param_2 * fVar43,uVar19,&local_d8,&local_e0,uVar5,0);
      if (((!bVar7) && (*(char *)(param_5 + (int)local_c4) != '\0')) &&
         (0 < *(int *)(param_6 + (ulong)uVar3 * 4))) {
        FUN_002e4d9c(fVar44,uVar19,&local_d8,&local_e0,0x96190a0a,0);
        FUN_002b2cc4(&local_c0,0x10,"%d");
        plVar20 = (long *)FUN_0034d394();
        if (*plVar20 == 0) {
          uVar21 = FUN_002c2de4();
        }
        else {
          puVar14 = (undefined8 *)FUN_0034d394();
          uVar21 = *puVar14;
        }
        fVar39 = 3.4028235e+38;
        fVar34 = (float)FUN_002ecf80(fVar42,0x7f7fffff,0,uVar21,&local_c0,0,0);
        local_118 = local_d8 + (fVar24 - fVar34) * 0.5;
        fStack_114 = fStack_d4 + (fVar24 - fVar39) * 0.5;
        local_110 = CONCAT44(fStack_114,local_118);
        local_118 = local_118 + param_2;
        fStack_114 = fStack_114 + param_2;
        FUN_002e5dbc(fVar42,0,uVar19,uVar21,&local_118,0xdc000000,&local_c0,0,0);
        FUN_002e5dbc(fVar42,0,uVar19,uVar21,&local_110,0xf0ffffff,&local_c0,0,0);
      }
      FUN_00347998(&local_f8);
    }
    FUN_002c36b0();
    uVar3 = local_c4 + 1;
    bVar7 = (int)local_c4 < 0xb;
    local_c4 = uVar3;
  } while (bVar7);
  if (-1 < (int)local_198) {
    DAT_01b74490 = FUN_002b7a68();
    FUN_002b2cc4(&DAT_01b744a0,0xa0,"Next Item : %s");
    DAT_01b74498 = FUN_002b857c();
    uVar5 = *(undefined4 *)(param_4 + (long)(int)local_19c * 4);
    *(undefined4 *)(param_4 + (long)(int)local_19c * 4) =
         *(undefined4 *)(param_4 + (ulong)local_198 * 4);
    *(undefined4 *)(param_4 + (ulong)local_198 * 4) = uVar5;
    uVar4 = *(undefined1 *)(param_5 + (int)local_19c);
    *(undefined1 *)(param_5 + (int)local_19c) = *(undefined1 *)(param_5 + (ulong)local_198);
    *(undefined1 *)(param_5 + (ulong)local_198) = uVar4;
    FUN_002b3c10(uVar15,(int)uVar16,(ulong)local_198);
    FUN_002b3db4(fVar27,uVar15,(int)uVar17);
    local_178 = 1;
  }
  if (-1 < (int)uVar22) {
    fVar43 = fVar25 + fVar29 * (float)(uVar22 & 3);
    fVar38 = fVar37 + fVar29 * (float)(uVar22 >> 2);
    local_f8 = CONCAT44(fVar38,fVar43);
    uVar16 = FUN_002c2dc8();
    local_c0 = CONCAT44(fVar24 + fVar38,fVar24 + fVar43);
    FUN_002e4ce0(0,param_2 + param_2,uVar16,&local_f8,&local_c0,0xff76d62e,0);
  }
  if (((fVar28 < DAT_00366c90) && (-1 < (int)uVar13)) && (0.0 <= fVar28)) {
    fVar38 = fVar25 + fVar29 * (float)(uVar13 & 3);
    fVar41 = fVar37 + fVar29 * (float)(uVar13 >> 2);
    local_f8 = CONCAT44(fVar41,fVar38);
    uVar16 = FUN_002c2dc8();
    fVar29 = fVar28 / DAT_00683e28 + 1.0;
    fVar43 = 0.0;
    if (0.0 <= fVar29) {
      fVar43 = fVar29;
    }
    local_c0 = CONCAT44(fVar24 + fVar41,fVar24 + fVar38);
    FUN_002e4ce0(fVar44,param_2 * DAT_00683e2c,uVar16,&local_f8,&local_c0,
                 (int)(fVar43 * 210.0 + 0.5) << 0x18 | 0xffd7c1,0);
  }
  if ((((bool)(bVar10 & (int)local_198 < 0)) &&
      (lVar18 = FUN_002b854c(), (*(char *)(lVar18 + 0x128) != '\0' & local_1d4 & local_1d8) == 1))
     && ((uVar23 = *(uint *)(param_4 + (long)(int)uVar23 * 4), uVar23 < 0xc &&
         (*(long *)(param_3 + (ulong)uVar23 * 8) != 0)))) {
    uVar16 = FUN_002b7818();
    lVar18 = FUN_002b854c();
    fVar29 = *(float *)(lVar18 + 0x120);
    fVar28 = *(float *)(lVar18 + 0x124);
    fVar43 = (float)FUN_002b3640(fVar27,uVar15,uVar12);
    fVar43 = (float)_expf((fVar27 - fVar43) * -28.0);
    fVar43 = fVar24 * (fVar40 * (1.0 - fVar43) + 1.0);
    fVar29 = fVar29 - fVar43 * 0.5;
    fVar28 = fVar28 - fVar43 * 0.5;
    uVar13 = 3;
    local_d8 = fVar43 + fVar29;
    fStack_d4 = fVar43 + fVar28;
    local_d0 = fVar29;
    fStack_cc = fVar28;
    do {
      uVar13 = uVar13 - 1;
      fVar38 = fVar30 / (float)(int)uVar13;
      fVar40 = param_2 * 3.0 * (float)(int)uVar13 * 0.5;
      local_f8 = CONCAT44(fVar28 - fVar40,fVar29 - fVar40);
      fVar27 = 0.0;
      if (0.0 <= fVar38) {
        fVar27 = fVar38;
      }
      local_c0 = CONCAT44(fVar43 + fVar28 + fVar40,fVar43 + fVar29 + fVar40);
      FUN_002e4ce0(fVar44 + fVar40,param_2 * 1.5,uVar16,&local_f8,&local_c0,
                   (int)(fVar27 * 255.0 + 0.5) << 0x18 | 0xff9d72,0);
    } while (1 < uVar13);
    FUN_002e4d9c(fVar44,uVar16,&local_d0,&local_d8,0xf8492b26,0);
    fVar43 = (fVar26 / fVar24) * fVar43;
    local_f8 = CONCAT44(fVar43 + fStack_cc,fVar43 + local_d0);
    local_c0 = CONCAT44(fStack_d4 - fVar43,local_d8 - fVar43);
    local_e0 = 0;
    local_100 = uVar36;
    FUN_002e6640(fVar24 * fVar6,uVar16,*(undefined8 *)(param_3 + (ulong)uVar23 * 8),&local_f8,
                 &local_c0,&local_e0,&local_100,0xffffffff,0);
    FUN_002e4ce0(fVar44,param_2 * DAT_00683e30,uVar16,&local_d0,&local_d8,0xffff9d72,0);
  }
  local_f8 = CONCAT44(fVar37 + fVar24 * 3.0 + fVar46 * 2.0,fVar25);
  FUN_002c3e48(&local_f8);
  if (*(long *)PTR____stack_chk_guard_01714288 != local_b0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_178;
}


