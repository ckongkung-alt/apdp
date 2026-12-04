/* FUN_0035058c  @ 0035058c  (Global)
 * size=2912 callers=drawInMTKView:
 * keyword hits: SAVAGE:SAVAGEWIZARD VIP
 * ghidra headless, static decompilation only */


void FUN_0035058c(int *param_1,long param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  long lVar13;
  ulong uVar14;
  uint *puVar15;
  undefined8 *puVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 local_120;
  undefined8 local_118;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [32];
  
  if (*(char *)(param_3 + 3) != '\0') {
    FUN_00347798(0,0x3f800000,auStack_c0,1);
    if (*param_1 == 0) {
      fVar20 = param_3[2];
      FUN_00351160(*param_3 + fVar20 * 91.0,param_3[1] + fVar20 * 0.0,fVar20,0,param_2);
    }
    else {
      FUN_00352be4(auStack_f0,*param_1,param_3,1);
      iVar5 = *param_1;
      uVar18 = iVar5 - 2;
      if ((uVar18 < 5) && ((0x1dU >> (ulong)(uVar18 & 0x1f) & 1) != 0)) {
        lVar9 = *(long *)(&DAT_008db818 + (long)(int)uVar18 * 8);
      }
      else {
        lVar9 = 0x16;
        if (iVar5 != 7) {
          lVar9 = 0x11;
        }
      }
      fVar25 = param_3[2];
      local_f8 = *param_3 + fVar25 * 472.0;
      fStack_f4 = param_3[1] + fVar25 * 58.0;
      local_100 = *param_3 + fVar25 * 700.0;
      fStack_fc = param_3[1] + DAT_00711350 * fVar25;
      lVar7 = FUN_002c2dc8();
      fVar27 = fVar25 * 22.0;
      FUN_002e4d9c(fVar27,lVar7,&local_f8,&local_100,0xff4a2827,0);
      fVar20 = (float)FUN_00351c38(0,DAT_00366c84);
      fVar20 = fVar20 * -12.0;
      if (*param_1 == 2) {
        fVar23 = param_3[2];
        FUN_002e2478(*param_3 + DAT_00711354 * fVar23,param_3[1] + fVar23 * 76.0,
                     *param_3 + fVar23 * 692.0,param_3[1] + fVar23 * 288.0,lVar7,1);
        fVar31 = DAT_0071135c;
        fVar28 = DAT_00711358;
        fVar24 = DAT_00683e2c;
        fVar23 = DAT_00683120;
        iVar6 = *(int *)(lVar7 + 0x78);
        fVar30 = 0.0;
        iVar10 = *(int *)(lVar7 + 0x20);
        bVar4 = true;
        do {
          bVar3 = bVar4;
          fVar21 = param_3[1];
          fVar29 = param_3[2];
          fVar26 = *param_3;
          if (iVar6 == *(int *)(lVar7 + 0x7c)) {
            iVar11 = iVar6;
            if (iVar6 < 0) {
              iVar11 = iVar6 + 1;
            }
            uVar18 = 8;
            if (iVar6 != 0) {
              uVar18 = iVar6 + (iVar11 >> 1);
            }
            if ((int)uVar18 <= (int)(iVar6 + 1U)) {
              uVar18 = iVar6 + 1U;
            }
            if (iVar6 < (int)uVar18) {
              pvVar8 = (void *)FUN_002b2958(-(ulong)(uVar18 >> 0x1f) & 0xfffffff800000000 |
                                            (ulong)uVar18 << 3);
              if (*(void **)(lVar7 + 0x80) != (void *)0x0) {
                _memcpy(pvVar8,*(void **)(lVar7 + 0x80),(long)*(int *)(lVar7 + 0x78) << 3);
                FUN_002b2a58(*(undefined8 *)(lVar7 + 0x80));
              }
              *(void **)(lVar7 + 0x80) = pvVar8;
              *(uint *)(lVar7 + 0x7c) = uVar18;
              iVar6 = *(int *)(lVar7 + 0x78);
            }
          }
          pfVar1 = (float *)(*(long *)(lVar7 + 0x80) + (long)iVar6 * 8);
          *pfVar1 = fVar26 + fVar29 * (fVar20 + 692.0);
          pfVar1[1] = fVar21 + fVar29 * (fVar30 + 84.0);
          *(int *)(lVar7 + 0x78) = *(int *)(lVar7 + 0x78) + 1;
          fVar26 = param_3[1];
          fVar21 = param_3[2];
          local_110 = *param_3 + fVar21 * (fVar20 + fVar30 + fVar31);
          local_104 = fVar26 + fVar21 * 143.0;
          fStack_10c = fVar26 + fVar21 * 216.0;
          local_118 = CONCAT44(fVar26 + fVar21 * (fVar28 - fVar30),
                               *param_3 + fVar21 * (fVar20 + 692.0));
          local_108 = local_110;
          FUN_002e40a8(lVar7,&local_108,&local_110,&local_118,0);
          fVar21 = fVar24;
          if (!bVar3) {
            fVar21 = fVar23;
          }
          FUN_002e2a9c(fVar25 * fVar21,lVar7,*(undefined8 *)(lVar7 + 0x80),
                       *(undefined4 *)(lVar7 + 0x78),0xa0efae9a,0);
          *(undefined4 *)(lVar7 + 0x78) = 0;
          iVar11 = *(int *)(lVar7 + 0x20);
          if (iVar10 < iVar11) {
            fVar21 = param_3[1];
            lVar13 = *(long *)(lVar7 + 0x28) + (long)iVar10 * 0x14 + 0x10;
            lVar17 = (long)iVar11 - (long)iVar10;
            do {
              fVar26 = (*(float *)(lVar13 + -0xc) - fVar21) / fVar25;
              fVar29 = fVar26 - (fVar30 + 84.0);
              fVar26 = (fVar28 - fVar30) - fVar26;
              if (fVar29 <= fVar26) {
                fVar26 = fVar29;
              }
              fVar26 = fVar26 / 30.0;
              fVar29 = fVar26;
              if (1.0 < fVar26) {
                fVar29 = 1.0;
              }
              fVar22 = 0.0;
              if (0.0 <= fVar26) {
                fVar22 = fVar29;
              }
              fVar26 = (float)NEON_ucvtf((uint)*(byte *)(lVar13 + 3));
              *(char *)(lVar13 + 3) = (char)(int)(fVar22 * fVar26);
              lVar13 = lVar13 + 0x14;
              lVar17 = lVar17 + -1;
            } while (lVar17 != 0);
          }
          iVar6 = 0;
          fVar30 = 11.0;
          iVar10 = iVar11;
          bVar4 = false;
        } while (bVar3);
        FUN_002e25a8(lVar7);
      }
      fVar23 = DAT_00711364;
      if ((iVar5 == 7) || (iVar5 == 2)) {
        fVar24 = param_3[2];
        FUN_002e2478(*param_3 + fVar24 * 478.0,param_3[1] + fVar24 * 76.0,
                     *param_3 + DAT_00711360 * fVar24,param_3[1] + DAT_00711364 * fVar24,lVar7,1);
        fVar24 = DAT_00711370;
        iVar6 = 0;
        uVar12 = 0x2ec99185;
        if (*param_1 != 2) {
          uVar12 = 0x64c99185;
        }
        iVar10 = 3;
        if (*param_1 == 2) {
          iVar10 = 1;
        }
        fVar28 = fVar20 + DAT_00711368;
        fVar31 = fVar20 + DAT_0071136c;
        iVar11 = *(int *)(lVar7 + 0x78);
        do {
          fVar30 = param_3[1];
          fVar26 = param_3[2];
          fVar21 = *param_3;
          if (iVar11 == *(int *)(lVar7 + 0x7c)) {
            iVar2 = iVar11;
            if (iVar11 < 0) {
              iVar2 = iVar11 + 1;
            }
            uVar18 = 8;
            if (iVar11 != 0) {
              uVar18 = iVar11 + (iVar2 >> 1);
            }
            if ((int)uVar18 <= (int)(iVar11 + 1U)) {
              uVar18 = iVar11 + 1U;
            }
            if (iVar11 < (int)uVar18) {
              pvVar8 = (void *)FUN_002b2958(-(ulong)(uVar18 >> 0x1f) & 0xfffffff800000000 |
                                            (ulong)uVar18 << 3);
              if (*(void **)(lVar7 + 0x80) != (void *)0x0) {
                _memcpy(pvVar8,*(void **)(lVar7 + 0x80),(long)*(int *)(lVar7 + 0x78) << 3);
                FUN_002b2a58(*(undefined8 *)(lVar7 + 0x80));
              }
              *(void **)(lVar7 + 0x80) = pvVar8;
              *(uint *)(lVar7 + 0x7c) = uVar18;
              iVar11 = *(int *)(lVar7 + 0x78);
            }
          }
          fVar29 = (float)iVar6 * 18.0;
          pfVar1 = (float *)(*(long *)(lVar7 + 0x80) + (long)iVar11 * 8);
          *pfVar1 = fVar21 + fVar26 * fVar28;
          pfVar1[1] = fVar30 + fVar26 * (fVar29 + 85.0);
          *(int *)(lVar7 + 0x78) = *(int *)(lVar7 + 0x78) + 1;
          fVar26 = param_3[1];
          fVar30 = param_3[2];
          fVar21 = *param_3;
          local_108 = fVar21 + fVar30 * (fVar20 + (fVar24 - fVar29));
          local_104 = fVar26 + fVar30 * 145.0;
          local_110 = fVar21 + fVar30 * (fVar20 + (552.0 - fVar29));
          fStack_10c = fVar26 + fVar30 * 238.0;
          local_118 = CONCAT44(fVar26 + fVar30 * (fVar29 + 290.0),fVar21 + fVar30 * fVar31);
          FUN_002e40a8(lVar7,&local_108,&local_110,&local_118,0);
          FUN_002e2a9c(fVar25 + fVar25,lVar7,*(undefined8 *)(lVar7 + 0x80),
                       *(undefined4 *)(lVar7 + 0x78),uVar12,0);
          iVar11 = 0;
          *(undefined4 *)(lVar7 + 0x78) = 0;
          fVar30 = DAT_00711374;
          iVar6 = iVar6 + 1;
        } while (iVar10 != iVar6);
        uVar18 = 0;
        do {
          fVar24 = fVar30 + (float)(int)uVar18 * 35.0;
          fVar28 = param_3[2];
          fVar31 = *param_3;
          local_108 = fVar31 + fVar28 * (fVar20 + fVar24);
          local_104 = param_3[1] + fVar23 * fVar28;
          local_110 = fVar31 + fVar28 * (fVar20 + fVar24 + 18.0);
          fStack_10c = param_3[1] + fVar28 * (float)(int)((uVar18 & 1) * -10 + 0x133);
          local_118 = CONCAT44(local_104,fVar31 + fVar28 * (fVar20 + fVar24 + 36.0));
          if (uVar18 < 3) {
            FUN_002e56ac(lVar7,&local_108,&local_110,&local_118,0x55dbada3);
          }
          FUN_002e54a8(fVar25,lVar7,&local_108,&local_110,&local_118,0x64e5b7ad);
          uVar18 = uVar18 + 1;
        } while (uVar18 != 6);
        FUN_002e25a8(lVar7);
      }
      lVar9 = *(long *)(param_2 + lVar9 * 8);
      if (lVar9 != 0) {
        local_108 = 0.0;
        if ((iVar5 == 7) || (iVar5 == 2)) {
          bVar4 = *param_1 == 7;
          uVar14 = (ulong)bVar4;
          local_110 = ((*(float *)(&DAT_007112b0 + uVar14 * 4) /
                       *(float *)(&DAT_007112a0 + uVar14 * 4)) * (local_100 - local_f8)) /
                      (fStack_fc - fStack_f4);
          local_108 = *(float *)(&DAT_007112a8 + uVar14 * 4) - local_110;
          local_104 = 0.08;
          if (!bVar4) {
            local_104 = 0.05;
          }
          local_110 = *(float *)(&DAT_007112a8 + uVar14 * 4) + local_110;
          fStack_10c = 0.8;
          if (!bVar4) {
            fStack_10c = 0.88;
          }
        }
        else {
          fStack_10c = 1.0;
          local_104 = 0.0;
          local_110 = 1.0;
        }
        local_110 = local_110 + (local_110 - local_108) * DAT_00683ef8 * 0.0;
        fVar20 = (fStack_10c - local_104) * DAT_0067c554;
        local_104 = local_104 + fVar20 * 0.0;
        fStack_10c = fStack_10c - fVar20 * 0.0;
        FUN_002e6640(fVar27,lVar7,lVar9,&local_f8,&local_100,&local_108,&local_110,0xffffffff,0);
      }
      if ((iVar5 == 7) || (iVar5 == 2)) {
        iVar5 = *(int *)(lVar7 + 0x20);
        FUN_002e4d9c(fVar27,lVar7,&local_f8,&local_100,0xffffffff,0);
        fVar20 = DAT_00711378;
        if (iVar5 < *(int *)(lVar7 + 0x20)) {
          fVar24 = param_3[1];
          fVar23 = param_3[2];
          lVar9 = (long)*(int *)(lVar7 + 0x20) - (long)iVar5;
          puVar15 = (uint *)(*(long *)(lVar7 + 0x28) + (long)iVar5 * 0x14 + 0x10);
          do {
            fVar31 = ((float)puVar15[-3] - (fVar24 + fVar23 * 210.0)) / (fVar25 * 133.0);
            fVar28 = fVar31;
            if (1.0 < fVar31) {
              fVar28 = 1.0;
            }
            fVar30 = 0.0;
            if (0.0 <= fVar31) {
              fVar30 = fVar28;
            }
            *puVar15 = (int)((float)*(byte *)((long)puVar15 + 3) * fVar20 * fVar30) << 0x18 |
                       0x4e2622;
            lVar9 = lVar9 + -1;
            puVar15 = puVar15 + 5;
          } while (lVar9 != 0);
        }
      }
      FUN_002e4ce0(fVar27,fVar25 * 1.5,lVar7,&local_f8,&local_100,0xff9c7671,0);
      fVar20 = fStack_fc + fVar25 * -23.0;
      fStack_10c = fVar20 + fVar25 * -4.0;
      local_108 = (local_f8 + local_100 + fVar25 * -154.0) * 0.5;
      local_104 = fStack_10c + fVar25 * -52.0;
      local_110 = local_108 + fVar25 * 154.0;
      FUN_002c3e48(&local_108);
      local_118 = CONCAT44(fVar25 * 52.0,fVar25 * 154.0);
      iVar5 = FUN_002f9bec("##art-back-home",&local_118,0);
      if (((iVar5 != 0) && (*param_1 != 0)) && (DAT_01b74570 < 0)) {
        DAT_01b74570 = 0;
        DAT_01b74574 = *param_1;
        DAT_01b74578 = FUN_002b857c();
        DAT_01b74580 = 0;
      }
      iVar5 = *(int *)(lVar7 + 0x20);
      fVar27 = fVar25 * 52.0 * 0.5;
      FUN_002e4d9c(fVar27,lVar7,&local_108,&local_110,0xffcc716e,0);
      uVar19 = *(undefined8 *)(param_2 + 0x80);
      local_120 = DAT_007112c0;
      local_118 = DAT_007112b8;
      iVar6 = FUN_002b74f8(0);
      uVar12 = 0xffffe1e1;
      if (iVar6 == 0) {
        uVar12 = 0xffffffff;
      }
      FUN_002e6640(fVar27,lVar7,uVar19,&local_108,&local_110,&local_118,&local_120,uVar12,0);
      iVar6 = FUN_002c0938();
      if ((iVar6 != 0) && (iVar5 < *(int *)(lVar7 + 0x20))) {
        fVar27 = (local_108 + local_110) * 0.5;
        fVar23 = (local_104 + fStack_10c) * 0.5;
        lVar9 = (long)*(int *)(lVar7 + 0x20) - (long)iVar5;
        puVar16 = (undefined8 *)(*(long *)(lVar7 + 0x28) + (long)iVar5 * 0x14);
        do {
          *puVar16 = CONCAT44(fVar23 + ((float)((ulong)*puVar16 >> 0x20) - fVar23) * 0.94,
                              fVar27 + ((float)*puVar16 - fVar27) * 0.94);
          lVar9 = lVar9 + -1;
          puVar16 = (undefined8 *)((long)puVar16 + 0x14);
        } while (lVar9 != 0);
      }
      lVar9 = DAT_01b89a90;
      if (DAT_01b89a90 == 0) {
        lVar9 = FUN_002c2de4();
      }
      fVar27 = (float)FUN_002ecf80(fVar25 * 13.0,0x7f7fffff,0,lVar9,"SAVAGEWIZARD VIP",0,0);
      local_118 = CONCAT44(fVar20,((local_f8 + local_100) - fVar27) * 0.5);
      FUN_002e5dbc(fVar25 * 13.0,0,lVar7,lVar9,&local_118,0xffffffff,"SAVAGEWIZARD VIP",0,0);
      FUN_00352e80(auStack_f0);
    }
    FUN_00347998(auStack_c0);
  }
  return;
}


