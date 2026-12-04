/* FUN_002f1f40  @ 002f1f40  (Global)
 * size=3168 callers=FUN_002f35c4;FUN_002f505c;FUN_002f573c;FUN_002f5c30
 * keyword hits: Menu:##ContextMenu
 * ghidra headless, static decompilation only */


void FUN_002f1f40(undefined4 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  char cVar11;
  char cVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  char cVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  uint *puVar22;
  uint uVar23;
  ulong uVar24;
  float *pfVar25;
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  float *pfVar29;
  long lVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  int local_c4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined4 local_94;
  
  lVar15 = DAT_01b89b40;
  *(ulong *)(param_1 + 0x10) = 0;
  uVar7 = param_1[1];
  *(undefined1 *)((long)param_1 + 0x251) = 1;
  *(undefined1 *)((long)param_1 + 0x231) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0xff;
  fVar31 = *(float *)((long)&linkedit_data_command_00001590.dataoff + lVar15);
  if (fVar31 <= 1.0) {
    fVar31 = 1.0;
  }
  param_1[0x2d] = fVar31;
  uVar19 = param_1[0x1b];
  uVar23 = uVar7;
  if ((int)uVar19 < 1) {
    bVar3 = false;
    bVar4 = false;
    local_c4 = 0;
    cVar11 = '\0';
    fVar31 = 0.0;
    uVar37 = 0xff;
    fVar46 = 0.0;
  }
  else {
    uVar28 = 0;
    cVar11 = '\0';
    bVar3 = false;
    local_c4 = 0;
    bVar4 = false;
    fVar46 = 0.0;
    uVar24 = 0xffffffff;
    fVar31 = 0.0;
    do {
      cVar1 = *(char *)(*(long *)(param_1 + 8) + uVar28);
      uVar27 = (ulong)cVar1;
      if (uVar28 != (uVar27 & 0xffffffff)) {
        *(undefined1 *)((long)param_1 + 0x251) = 0;
      }
      lVar30 = *(long *)(param_1 + 4);
      puVar22 = (uint *)(lVar30 + uVar27 * 0x68);
      if (*(char *)((long)param_1 + 0x233) <= cVar1) {
        FUN_002f2ba0(param_1,puVar22,0);
        lVar13 = lVar30 + uVar27 * 0x68;
        *(undefined2 *)(lVar13 + 0x50) = 0xffff;
        *(undefined4 *)(lVar13 + 0x30) = 0;
        *(undefined4 *)(lVar13 + 0x1c) = 0xbf800000;
        uVar23 = param_1[1];
      }
      if (((uVar23 >> 2 & 1) == 0) || (((byte)*puVar22 >> 6 & 1) != 0)) {
        cVar12 = '\x01';
        *(undefined1 *)(lVar30 + uVar27 * 0x68 + 0x5b) = 1;
      }
      else {
        cVar12 = *(char *)(lVar30 + uVar27 * 0x68 + 0x5b);
      }
      pcVar18 = (char *)(lVar30 + uVar27 * 0x68 + 0x5a);
      if (*pcVar18 == cVar12) {
        cVar16 = *(char *)(lVar30 + uVar27 * 0x68 + 0x56);
      }
      else {
        *pcVar18 = cVar12;
        *(undefined1 *)(param_1 + 0x94) = 1;
        cVar16 = *(char *)(lVar30 + uVar27 * 0x68 + 0x56);
        if ((cVar12 == '\0') && (cVar16 != -1)) {
          *(undefined1 *)(param_1 + 0x93) = 1;
        }
      }
      if ('\0' < cVar16 && (uVar23 & 0x4000000) == 0) {
        *(undefined1 *)(param_1 + 0x93) = 1;
      }
      uVar19 = *puVar22;
      lVar13 = lVar30 + uVar27 * 0x68;
      pfVar29 = (float *)(lVar13 + 0x18);
      if ((uVar19 & 8) != 0) {
        pfVar29 = (float *)(lVar13 + 0x10);
      }
      if (*pfVar29 < 0.0) {
        *(undefined2 *)(lVar30 + uVar27 * 0x68 + 0x62) = 0x707;
      }
      if (cVar12 == '\0') {
        *(undefined1 *)(lVar30 + uVar27 * 0x68 + 0x53) = 0xff;
      }
      else {
        lVar13 = lVar30 + uVar27 * 0x68;
        *(char *)(lVar13 + 0x54) = (char)uVar24;
        *(undefined1 *)(lVar13 + 0x55) = 0xff;
        if ((int)uVar24 == -1) {
          *(char *)(param_1 + 0x8f) = cVar1;
        }
        else {
          *(char *)(*(long *)(param_1 + 4) + (long)(int)uVar24 * 0x68 + 0x55) = cVar1;
        }
        cVar1 = *(char *)((long)param_1 + 0x231);
        *(char *)((long)param_1 + 0x231) = cVar1 + '\x01';
        lVar13 = lVar30 + uVar27 * 0x68;
        auVar34._8_8_ = uVar27 & 0xffffffff;
        auVar34._0_8_ = (long)*(char *)(lVar13 + 0x52) & 0xffffffff;
        *(char *)(lVar13 + 0x53) = cVar1;
        auVar35[8] = 1;
        auVar35._0_8_ = 1;
        auVar35._9_7_ = 0;
        auVar35 = NEON_ushl(auVar35,auVar34,8);
        uVar2 = *(undefined8 *)(param_1 + 0x12);
        uVar9 = *(undefined8 *)(param_1 + 0x10);
        auVar36._0_8_ =
             CONCAT17(auVar35[7] | (byte)((ulong)uVar9 >> 0x38),
                      CONCAT16(auVar35[6] | (byte)((ulong)uVar9 >> 0x30),
                               CONCAT15(auVar35[5] | (byte)((ulong)uVar9 >> 0x28),
                                        CONCAT14(auVar35[4] | (byte)((ulong)uVar9 >> 0x20),
                                                 CONCAT13(auVar35[3] | (byte)((ulong)uVar9 >> 0x18),
                                                          CONCAT12(auVar35[2] |
                                                                   (byte)((ulong)uVar9 >> 0x10),
                                                                   CONCAT11(auVar35[1] |
                                                                            (byte)((ulong)uVar9 >> 8
                                                                                  ),auVar35[0] |
                                                                                    (byte)uVar9)))))
                              ));
        auVar36[8] = auVar35[8] | (byte)uVar2;
        auVar36[9] = auVar35[9] | (byte)((ulong)uVar2 >> 8);
        auVar36[10] = auVar35[10] | (byte)((ulong)uVar2 >> 0x10);
        auVar36[0xb] = auVar35[0xb] | (byte)((ulong)uVar2 >> 0x18);
        auVar36[0xc] = auVar35[0xc] | (byte)((ulong)uVar2 >> 0x20);
        auVar36[0xd] = auVar35[0xd] | (byte)((ulong)uVar2 >> 0x28);
        auVar36[0xe] = auVar35[0xe] | (byte)((ulong)uVar2 >> 0x30);
        auVar36[0xf] = auVar35[0xf] | (byte)((ulong)uVar2 >> 0x38);
        *(long *)(param_1 + 0x12) = auVar36._8_8_;
        *(undefined8 *)(param_1 + 0x10) = auVar36._0_8_;
        if (*(char *)(lVar13 + 0x60) == '\0') {
          uVar32 = FUN_002f2d00(param_1,puVar22);
          *(undefined4 *)(lVar30 + uVar27 * 0x68 + 0x14) = uVar32;
        }
        if (((uVar19 >> 3 & 1) != 0) &&
           (fVar33 = *(float *)(lVar30 + uVar27 * 0x68 + 0x1c), 0.0 < fVar33 && (uVar19 & 0x10) != 0
           )) {
          *(float *)(lVar30 + uVar27 * 0x68 + 0x14) = fVar33;
        }
        bVar3 = (bool)((uVar19 & 0x10) == 0 | bVar3);
        lVar30 = lVar30 + uVar27 * 0x68;
        bVar4 = (bool)(*(char *)(lVar30 + 0x62) != '\0' | bVar4);
        fVar33 = *(float *)(lVar30 + 0x14);
        if ((uVar19 >> 2 & 1) == 0) {
          if (fVar31 < fVar33) {
            fVar31 = fVar33;
          }
          cVar11 = cVar11 + '\x01';
        }
        else {
          fVar46 = fVar46 + fVar33;
          local_c4 = local_c4 + 1;
        }
        uVar24 = uVar27;
      }
      uVar37 = (undefined1)uVar24;
      uVar28 = uVar28 + 1;
      uVar19 = param_1[0x1b];
    } while ((long)uVar28 < (long)(int)uVar19);
  }
  if ((((uVar23 >> 3 & 1) != 0) && (*(char *)(param_1 + 0x8c) == '\0')) &&
     ((uVar23 >> 0x1b & 1) == 0)) {
    *(undefined1 *)(param_1 + 0x93) = 1;
  }
  *(undefined1 *)((long)param_1 + 0x23d) = uVar37;
  if (bVar4) {
    if (*(long *)(param_1 + 0x72) != *(long *)(param_1 + 0x74)) {
      *(undefined1 *)(*(long *)(param_1 + 0x74) + 0x93) = 0;
    }
    *(undefined1 *)(param_1 + 0x94) = 1;
  }
  *(undefined2 *)((long)param_1 + 0x23e) = 0xffff;
  if ((int)uVar19 < 1) {
    fVar33 = 0.0;
    uVar17 = 0xff;
    uVar37 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar40 = 0;
  }
  else {
    lVar30 = 0;
    uVar28 = 0;
    uVar20 = *(ulong *)(param_1 + 0x12);
    uVar37 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar40 = 0;
    uVar27 = 0xff;
    uVar24 = 0xff;
    fVar33 = 0.0;
    do {
      uVar10 = 1L << (uVar28 & 0x3f);
      if ((uVar20 & uVar10) != 0) {
        lVar13 = *(long *)(param_1 + 4);
        uVar17 = *(uint *)(lVar13 + lVar30);
        if ((uVar17 >> 3 & 1) == 0) {
          lVar21 = lVar13 + lVar30;
          if ((*(char *)(lVar21 + 0x62) != '\0') ||
             (fVar45 = *(float *)(lVar21 + 0x18), fVar45 < 0.0 || (uVar17 & 0x10) != 0)) {
            fVar45 = *(float *)(lVar21 + 0x1c);
            if ((*(float *)(lVar21 + 0x1c) <= 0.0) && (fVar45 = 1.0, (uVar7 & 0xe000) == 0x6000)) {
              fVar45 = (*(float *)(lVar13 + lVar30 + 0x14) / fVar46) * (float)local_c4;
            }
            *(float *)(lVar21 + 0x18) = fVar45;
          }
          if (((~(uint)uVar24 & 0xff) == 0) ||
             (*(char *)(lVar13 + lVar30 + 0x52) <
              *(char *)(lVar13 + (long)(char)uVar24 * 0x68 + 0x52))) {
            *(char *)((long)param_1 + 0x23e) = (char)uVar28;
            uVar24 = uVar28;
          }
          fVar33 = fVar33 + fVar45;
          if (((~(uint)uVar27 & 0xff) == 0) ||
             (*(char *)(lVar13 + (long)(char)uVar27 * 0x68 + 0x52) <
              *(char *)(lVar13 + lVar30 + 0x52))) {
            *(char *)((long)param_1 + 0x23f) = (char)uVar28;
            uVar27 = uVar28;
          }
        }
        else {
          lVar21 = lVar13 + lVar30;
          cVar1 = *(char *)(lVar21 + 0x62);
          fVar45 = fVar31;
          if (cVar1 == '\0' && (uVar17 & 0x10) == 0 || (uVar7 & 0xe000) != 0x4000) {
            fVar45 = *(float *)(lVar21 + 0x14);
          }
          if (cVar1 == '\0') {
            if (((uVar17 >> 4 & 1) != 0) && ((*(ulong *)(param_1 + 0x16) & uVar10) != 0))
            goto LAB_002f240c;
          }
          else {
            *(float *)(lVar21 + 0x10) = fVar45;
            if ((cVar1 != '\x01') &&
               ((*(char *)((long)param_1 + 0x24b) != '\0' &&
                (*(char *)(lVar13 + lVar30 + 0x60) == '\0')))) {
              if (fVar45 < (float)param_1[0x2d] * 4.0) {
                fVar45 = (float)param_1[0x2d] * 4.0;
              }
LAB_002f240c:
              *(float *)(lVar13 + lVar30 + 0x10) = fVar45;
            }
          }
          fVar45 = (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37))) +
                   *(float *)(lVar13 + lVar30 + 0x10);
          uVar37 = SUB41(fVar45,0);
          uVar38 = (undefined1)((uint)fVar45 >> 8);
          uVar39 = (undefined1)((uint)fVar45 >> 0x10);
          uVar40 = (undefined1)((uint)fVar45 >> 0x18);
        }
        *(undefined1 *)(lVar13 + lVar30 + 0x60) = 0;
        fVar45 = (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37))) +
                 (float)param_1[0x2f] * 2.0;
        uVar37 = SUB41(fVar45,0);
        uVar38 = (undefined1)((uint)fVar45 >> 8);
        uVar39 = (undefined1)((uint)fVar45 >> 0x10);
        uVar40 = (undefined1)((uint)fVar45 >> 0x18);
      }
      uVar17 = (uint)uVar24;
      uVar28 = uVar28 + 1;
      lVar30 = lVar30 + 0x68;
    } while ((ulong)uVar19 * 0x68 != lVar30);
  }
  *(char *)((long)param_1 + 0x232) = cVar11;
  fVar46 = (float)param_1[0x43];
  fVar31 = ((float)param_1[0x31] + (float)param_1[0x32]) *
           (float)(*(char *)((long)param_1 + 0x231) + -1) + (float)param_1[0x2e] * 2.0;
  if (((uVar23 >> 0x18 & 1) == 0) || ((float)param_1[0x35] != 0.0)) {
    fVar45 = (float)param_1[0x45] - fVar46;
  }
  else {
    fVar45 = (float)param_1[0x49] - (float)param_1[0x47];
  }
  uVar32 = param_1[0x44];
  fVar41 = (fVar45 - fVar31) - (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37)));
  fVar31 = fVar31 + (float)(int)*(char *)((long)param_1 + 0x231) *
                    ((float)param_1[0x2f] + (float)param_1[0x2f]);
  param_1[0x36] = fVar31;
  fVar45 = DAT_0067ce38;
  uVar37 = SUB41(fVar41,0);
  uVar38 = (undefined1)((uint)fVar41 >> 8);
  uVar39 = (undefined1)((uint)fVar41 >> 0x10);
  uVar40 = (undefined1)((uint)fVar41 >> 0x18);
  if (0 < (int)uVar19) {
    uVar28 = 0;
    uVar24 = *(ulong *)(param_1 + 0x12);
    lVar30 = 0x55;
    do {
      if ((uVar24 >> (uVar28 & 0x3f) & 1) != 0) {
        lVar21 = *(long *)(param_1 + 4);
        lVar13 = lVar21 + lVar30;
        if ((*(uint *)(lVar13 + -0x55) >> 2 & 1) != 0) {
          fVar44 = fVar41 * (*(float *)(lVar13 + -0x3d) / fVar33);
          if (fVar44 < (float)param_1[0x2d]) {
            fVar44 = (float)param_1[0x2d];
          }
          *(float *)(lVar13 + -0x45) = (float)(int)(fVar44 + fVar45);
          fVar44 = (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37))) -
                   (float)(int)(fVar44 + fVar45);
          uVar37 = SUB41(fVar44,0);
          uVar38 = (undefined1)((uint)fVar44 >> 8);
          uVar39 = (undefined1)((uint)fVar44 >> 0x10);
          uVar40 = (undefined1)((uint)fVar44 >> 0x18);
        }
        if (*(char *)(lVar21 + lVar30) == -1 && (~uVar17 & 0xff) != 0) {
          *(uint *)(lVar13 + -0x55) = *(uint *)(lVar13 + -0x55) | 0x40000000;
        }
        fVar44 = *(float *)(lVar21 + lVar30 + -0x45);
        if (fVar44 < (float)param_1[0x2d]) {
          fVar44 = (float)param_1[0x2d];
        }
        *(float *)(lVar21 + lVar30 + -0x51) = (float)(int)fVar44;
        fVar31 = fVar31 + (float)(int)fVar44;
        param_1[0x36] = fVar31;
      }
      uVar28 = uVar28 + 1;
      lVar30 = lVar30 + 0x68;
    } while (uVar19 != uVar28);
  }
  bVar4 = NAN((float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37))));
  if ((((!bVar4 && (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37))) < 1.0) == bVar4
        && (uVar23 & 0x80000) == 0) && (0.0 < fVar33)) && (0 < (int)uVar19)) {
    uVar24 = *(ulong *)(param_1 + 0x10);
    uVar28 = (ulong)uVar19;
    do {
      uVar27 = (ulong)((int)uVar28 - 1);
      if ((uVar24 >> (uVar27 & 0x3f) & 1) != 0) {
        lVar30 = (long)*(char *)(*(long *)(param_1 + 8) + uVar27);
        if ((*(byte *)(*(long *)(param_1 + 4) + lVar30 * 0x68) >> 2 & 1) != 0) {
          lVar30 = *(long *)(param_1 + 4) + lVar30 * 0x68;
          *(float *)(lVar30 + 0x10) = *(float *)(lVar30 + 0x10) + 1.0;
          *(float *)(lVar30 + 4) = *(float *)(lVar30 + 4) + 1.0;
          fVar31 = (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37))) + -1.0;
          uVar37 = SUB41(fVar31,0);
          uVar38 = (undefined1)((uint)fVar31 >> 8);
          uVar39 = (undefined1)((uint)fVar31 >> 0x10);
          uVar40 = (undefined1)((uint)fVar31 >> 0x18);
        }
      }
      bVar4 = (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37))) < 1.0;
      bVar5 = uVar28 != 0;
      bVar6 = uVar28 != 1;
      uVar28 = uVar28 - 1;
    } while ((!bVar4 && bVar5) && (bVar4 || bVar6));
  }
  *(undefined2 *)(param_1 + 0x8d) = 0xffff;
  local_a0 = param_1[0x3b];
  fVar31 = (float)param_1[0x3e];
  uVar37 = SUB41(fVar31,0);
  uVar38 = (undefined1)((uint)fVar31 >> 8);
  uVar39 = (undefined1)((uint)fVar31 >> 0x10);
  uVar40 = (undefined1)((uint)fVar31 >> 0x18);
  local_9c = *(undefined8 *)(param_1 + 0x3c);
  fVar33 = (float)local_9c + (float)param_1[0x33];
  if (fVar31 < fVar33) {
    uVar37 = SUB41(fVar33,0);
    uVar38 = (undefined1)((uint)fVar33 >> 8);
    uVar39 = (undefined1)((uint)fVar33 >> 0x10);
    uVar40 = (undefined1)((uint)fVar33 >> 0x18);
  }
  local_94 = CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37)));
  uVar7 = FUN_002b7610(&local_a0,0);
  bVar4 = '\0' < *(char *)(param_1 + 0x91);
  fVar31 = fVar46;
  if ('\0' < *(char *)(param_1 + 0x91)) {
    fVar31 = (float)param_1[0x3b];
  }
  puVar14 = (ulong *)(param_1 + 0x14);
  *puVar14 = 0;
  uStack_a8 = *(undefined8 *)(param_1 + 0x49);
  local_b0 = *(undefined8 *)(param_1 + 0x47);
  *(undefined8 *)(param_1 + 0x16) = 0;
  fVar33 = DAT_00366cd4;
  iVar8 = param_1[0x1b];
  if (0 < iVar8) {
    uVar28 = 0;
    iVar26 = 0;
    fVar31 = (fVar31 + (float)param_1[0x2e]) - (float)param_1[0x31];
    do {
      cVar11 = *(char *)(*(long *)(param_1 + 8) + uVar28);
      uVar24 = (ulong)cVar11;
      if (*(char *)((long)param_1 + 0x242) < '\x01') {
        bVar5 = cVar11 < *(char *)(param_1 + 0x91);
      }
      else {
        bVar5 = true;
      }
      lVar30 = *(long *)(param_1 + 4);
      *(bool *)(lVar30 + uVar24 * 0x68 + 0x61) = bVar5;
      if (bVar4) {
        if (iVar26 == *(char *)(param_1 + 0x91)) {
          bVar4 = false;
          fVar31 = fVar31 + (fVar46 - (float)param_1[0x3b]);
        }
        else {
          bVar4 = true;
        }
      }
      else {
        bVar4 = false;
      }
      puVar22 = (uint *)(lVar30 + uVar24 * 0x68);
      *puVar22 = *puVar22 & 0xff0fffff;
      if ((*(ulong *)(param_1 + 0x10) >> (uVar28 & 0x3f) & 1) == 0) {
        lVar30 = lVar30 + uVar24 * 0x68;
        *(float *)(lVar30 + 0x20) = fVar31;
        *(float *)(lVar30 + 0x34) = fVar31;
        *(float *)(lVar30 + 8) = fVar31;
        *(float *)(lVar30 + 0xc) = fVar31;
        *(undefined4 *)(lVar30 + 4) = 0;
        *(undefined4 *)(lVar30 + 0x24) = uVar32;
        *(float *)(lVar30 + 0x28) = fVar31;
        *(undefined4 *)(lVar30 + 0x2c) = 0x7f7fffff;
        FUN_002c1f98((float *)(lVar30 + 0x20),&local_b0);
        *(undefined4 *)(lVar30 + 0x5c) = 0x1000000;
        *(undefined4 *)(lVar30 + 0x3c) = 0x3f800000;
      }
      else {
        if (uVar7 != 0) {
          fVar45 = *(float *)(lVar15 + 0x128);
          lVar13 = lVar30 + uVar24 * 0x68;
          fVar41 = *(float *)(lVar13 + 0x28);
          bVar5 = false;
          if ((*(float *)(lVar13 + 0x20) <= fVar45) && (bVar5 = false, !NAN(fVar45) && !NAN(fVar41))
             ) {
            bVar5 = fVar45 < fVar41;
          }
          if (bVar5) {
            *(char *)(param_1 + 0x8d) = cVar11;
          }
        }
        lVar13 = lVar30 + uVar24 * 0x68;
        *(float *)(lVar13 + 8) = fVar31;
        fVar41 = (float)FUN_002f2d60(param_1,uVar24);
        pfVar29 = (float *)(lVar13 + 4);
        fVar45 = *pfVar29;
        if (fVar41 <= *pfVar29) {
          fVar45 = fVar41;
        }
        fVar41 = *(float *)(lVar13 + 0x10);
        uVar37 = SUB41(fVar41,0);
        uVar38 = (undefined1)((uint)fVar41 >> 8);
        uVar39 = (undefined1)((uint)fVar41 >> 0x10);
        uVar40 = (undefined1)((uint)fVar41 >> 0x18);
        fVar44 = (float)param_1[0x2d];
        if (fVar44 <= fVar41) {
          uVar37 = SUB41(fVar44,0);
          uVar38 = (undefined1)((uint)fVar44 >> 8);
          uVar39 = (undefined1)((uint)fVar44 >> 0x10);
          uVar40 = (undefined1)((uint)fVar44 >> 0x18);
        }
        if (fVar45 < (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37)))) {
          fVar45 = (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar38,uVar37)));
        }
        *pfVar29 = fVar45;
        fVar44 = (float)param_1[0x31];
        fVar42 = (float)param_1[0x32];
        fVar43 = (float)param_1[0x2f];
        fVar41 = fVar42 + fVar44 + fVar31 + fVar45 + fVar43 * 2.0;
        *(float *)(lVar13 + 0xc) = fVar41;
        *(float *)(lVar13 + 0x34) = fVar44 + fVar31 + fVar43;
        *(float *)(lVar13 + 0x38) = (fVar41 - fVar43) - fVar42;
        *(float *)(lVar13 + 0x3c) = (float)(int)(fVar45 * fVar33);
        pfVar25 = (float *)(lVar13 + 0x20);
        *pfVar25 = fVar31;
        *(undefined4 *)(lVar13 + 0x24) = uVar32;
        *(float *)(lVar13 + 0x28) = fVar41;
        *(undefined4 *)(lVar13 + 0x2c) = 0x7f7fffff;
        FUN_002c1f98(pfVar25,&local_b0);
        fVar41 = *(float *)(lVar13 + 0x28);
        fVar45 = *pfVar25;
        *(bool *)(lVar13 + 0x5c) = fVar45 < fVar41;
        *(undefined1 *)(lVar13 + 0x5d) = 1;
        if (fVar41 <= fVar45) {
          if (*(char *)(lVar30 + uVar24 * 0x68 + 0x62) != '\0') goto LAB_002f28b8;
          lVar21 = lVar30 + uVar24 * 0x68;
          cVar1 = *(char *)(lVar21 + 99);
          *(bool *)(lVar21 + 0x5e) = cVar1 != '\0';
          if (cVar1 != '\0') goto LAB_002f28c8;
        }
        else {
          *puVar14 = *puVar14 | 1L << (uVar24 & 0x3f);
LAB_002f28b8:
          *(undefined1 *)(lVar30 + uVar24 * 0x68 + 0x5e) = 1;
LAB_002f28c8:
          *(ulong *)(param_1 + 0x16) = *(ulong *)(param_1 + 0x16) | 1L << (uVar24 & 0x3f);
        }
        if (*(char *)(lVar30 + uVar24 * 0x68 + 0x5a) == '\0') {
          bVar5 = true;
        }
        else {
          bVar5 = *(char *)((long)param_1 + 599) != '\0';
        }
        lVar21 = lVar30 + uVar24 * 0x68;
        *(bool *)(lVar21 + 0x5f) = bVar5;
        uVar19 = 0x300000;
        if (fVar41 <= fVar45) {
          uVar19 = 0x100000;
        }
        uVar19 = *puVar22 | uVar19;
        *puVar22 = uVar19;
        if (*(char *)(lVar21 + 0x56) != -1) {
          uVar19 = uVar19 | 0x400000;
          *puVar22 = uVar19;
        }
        if (*(char *)(param_1 + 0x8d) == cVar11) {
          *puVar22 = uVar19 | 0x800000;
        }
        lVar21 = lVar30 + uVar24 * 0x68;
        fVar45 = *(float *)(lVar13 + 0x34);
        *(float *)(lVar21 + 0x48) = fVar45;
        *(float *)(lVar21 + 0x4c) = fVar45;
        *(float *)(lVar21 + 0x40) = fVar45;
        *(float *)(lVar21 + 0x44) = fVar45;
        if (*(char *)((long)param_1 + 599) == '\0') {
          lVar30 = lVar30 + uVar24 * 0x68;
          *(byte *)(lVar30 + 0x62) = *(byte *)(lVar30 + 0x62) >> 1;
          *(byte *)(lVar30 + 99) = *(byte *)(lVar30 + 99) >> 1;
        }
        if (iVar26 < *(char *)(param_1 + 0x91)) {
          fVar41 = *(float *)(lVar13 + 0xc) + 1.0;
          fVar45 = (float)uStack_a8;
          if (fVar41 <= (float)uStack_a8) {
            fVar45 = fVar41;
          }
          fVar44 = (float)local_b0;
          if ((float)local_b0 <= fVar41) {
            fVar44 = fVar45;
          }
          local_b0 = CONCAT44(local_b0._4_4_,fVar44);
        }
        fVar31 = fVar31 + *pfVar29 + (float)param_1[0x31] + (float)param_1[0x32] +
                          (float)param_1[0x2f] * 2.0;
        iVar26 = iVar26 + 1;
      }
      uVar28 = uVar28 + 1;
      iVar8 = param_1[0x1b];
    } while ((long)uVar28 < (long)iVar8);
  }
  fVar31 = *(float *)(*(long *)(param_1 + 4) + (long)*(char *)((long)param_1 + 0x23d) * 0x68 + 0x28)
  ;
  fVar46 = (float)param_1[0x43];
  if ((float)param_1[0x43] < fVar31) {
    fVar46 = fVar31;
  }
  if ((((uVar7 & 1) != 0) && (*(char *)(param_1 + 0x8d) == -1)) &&
     (fVar46 <= *(float *)(lVar15 + 0x128))) {
    *(char *)(param_1 + 0x8d) = (char)iVar8;
  }
  if ((!bVar3) && ((param_1[1] & 1) != 0)) {
    param_1[1] = param_1[1] & 0xfffffffe;
  }
  uVar7 = param_1[1];
  if (*(char *)((long)param_1 + 0x23f) != -1) {
    uVar7 = uVar7 & 0xfffeffff;
    param_1[1] = uVar7;
  }
  if ((uVar7 >> 0x10 & 1) != 0) {
    param_1[0x45] = fVar46;
    param_1[0x3d] = fVar46;
    fVar31 = (float)param_1[0x49];
    if (fVar46 <= (float)param_1[0x49]) {
      fVar31 = fVar46;
    }
    param_1[0x49] = fVar31;
  }
  lVar15 = *(long *)(param_1 + 0x74);
  uVar9 = *(undefined8 *)(param_1 + 0x43);
  *(undefined8 *)(lVar15 + 0x248) = *(undefined8 *)(param_1 + 0x45);
  *(undefined8 *)(lVar15 + 0x240) = uVar9;
  param_1[0x2a] = param_1[0x47];
  param_1[0x2b] = param_1[0x49];
  FUN_002f2e24(param_1);
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    FUN_002f2f74(param_1);
  }
  param_1[0x34] = 0;
  *(undefined1 *)((long)param_1 + 0x249) = 1;
  *(undefined1 *)((long)param_1 + 0x24d) = 0;
  if ((*(char *)((long)param_1 + 0x24e) != '\0') &&
     (*(short *)(param_1 + 0x1e) == *(short *)((long)param_1 + 0x7a))) {
    uVar9 = FUN_002b2d8c("##ContextMenu",0,*param_1);
    iVar8 = FUN_002c543c(uVar9,0x141);
    if (iVar8 == 0) {
      *(undefined1 *)((long)param_1 + 0x24e) = 0;
    }
    else {
      FUN_002f31a8(param_1);
      FUN_002c5514();
    }
  }
  if ((*(char *)(param_1 + 0x93) != '\0') && ((*(byte *)(param_1 + 1) >> 3 & 1) != 0)) {
    FUN_002f3420(param_1);
  }
  lVar15 = *(long *)(param_1 + 0x74);
  if ((*(byte *)((long)param_1 + 6) >> 4 & 1) == 0) {
    FUN_002e2478(*(undefined4 *)(lVar15 + 0x250),(char)*(undefined4 *)(lVar15 + 0x254),
                 *(undefined4 *)(lVar15 + 600),*(undefined4 *)(lVar15 + 0x25c),
                 *(undefined8 *)(lVar15 + 0x2b0),0);
  }
  else {
    FUN_002e6ee8(param_1 + 0x7a,*(undefined8 *)(lVar15 + 0x2b0),2);
  }
  return;
}


