/* FUN_002c7af4  @ 002c7af4  (Global)
 * size=5792 callers=FUN_002ccccc
 * keyword hits: Menu: ChildMenu
 * ghidra headless, static decompilation only */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002c7af4(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 undefined8 param_5)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int *piVar4;
  undefined *puVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 in_x7;
  long lVar15;
  bool bVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  int *piVar21;
  int *piVar22;
  ulong *puVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float local_1f0;
  float fStack_1ec;
  undefined8 local_1e8;
  undefined8 local_1e0;
  char *pcStack_1d8;
  char *local_1d0;
  char *pcStack_1c8;
  undefined *local_1c0;
  char *pcStack_1b8;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  
  local_b0 = *(long *)PTR____stack_chk_guard_01714288;
  uVar13 = FUN_002bb9bc("Dear ImGui Metrics/Debugger",param_5,0);
  lVar8 = DAT_01b89b40;
  if ((uVar13 & 1) == 0) {
    if (*(long *)PTR____stack_chk_guard_01714288 == local_b0) {
      FUN_002bfd0c();
      return;
    }
  }
  else {
    FUN_002f8d64("Dear ImGui %s");
    FUN_002f8d64("Application average %.3f ms/frame (%.1f FPS)");
    FUN_002f8d64("%d vertices, %d indices (%d triangles)");
    FUN_002f8d64("%d active windows (%d visible)");
    FUN_002f8d64("%d active allocations");
    FUN_002fbb14();
    uVar13 = _DAT_01728300;
    uStack_e8 = _UNK_017282a8;
    local_f0 = _DAT_017282a0;
    uStack_d8 = _UNK_017282b8;
    uStack_e0 = _DAT_017282b0;
    uStack_c8 = _UNK_017282c8;
    local_d0 = _DAT_017282c0;
    uStack_b8 = _UNK_017282d8;
    uStack_c0 = _DAT_017282d0;
    uStack_118 = _UNK_01728328;
    local_120 = _DAT_01728320;
    uStack_108 = _UNK_01728338;
    uStack_110 = _DAT_01728330;
    local_100 = DAT_01728340;
    uStack_158 = _UNK_017282e8;
    local_160 = _DAT_017282e0;
    uStack_148 = _UNK_017282f8;
    uStack_150 = _DAT_017282f0;
    uStack_138 = _UNK_01728308;
    local_140 = _DAT_01728300;
    uStack_128 = _UNK_01728318;
    uStack_130 = _DAT_01728310;
    puVar2 = (undefined4 *)(&DAT_000030dc + lVar8);
    if (*(int *)(&DAT_000030dc + lVar8) < 0) {
      *puVar2 = 4;
    }
    pbVar3 = &DAT_000030d4 + lVar8;
    piVar4 = (int *)(&DAT_000030e0 + lVar8);
    if (*(int *)(&DAT_000030e0 + lVar8) < 0) {
      *piVar4 = 2;
    }
    iVar10 = FUN_0030a324("Tools");
    if (iVar10 != 0) {
      local_1e0 = (undefined *)0x0;
      iVar10 = FUN_002f9b94("Item Picker..",&local_1e0);
      lVar15 = DAT_01b89b40;
      if (iVar10 != 0) {
        (&DAT_000030cc)[DAT_01b89b40] = 1;
      }
      lVar17 = *(long *)((long)&DAT_00001c10 + lVar15);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (*(char *)(lVar17 + 0x93) == '\0') {
        param_3 = (double)(ulong)*(uint *)(lVar17 + 0xe4);
        *(float *)(lVar17 + 0xd8) =
             *(float *)((long)&linkedit_data_command_000015a0.dataoff + lVar15) +
             *(float *)(lVar17 + 0xe0);
        *(uint *)(lVar17 + 0xdc) = *(uint *)(lVar17 + 0xe4);
        *(undefined8 *)(lVar17 + 0x100) = *(undefined8 *)(lVar17 + 0x108);
        *(undefined4 *)(lVar17 + 0x110) = *(undefined4 *)(lVar17 + 0x114);
      }
      FUN_002f8eac(&DAT_00aa2499);
      iVar10 = FUN_002b74f8(0);
      if (iVar10 != 0) {
        FUN_002c4c48(0,0);
        FUN_002c2724(*(float *)(&DAT_00001980 + DAT_01b89b40) * 35.0);
        FUN_002f8d5c("Will call the IM_DEBUG_BREAK() macro to break in debugger.\nWarning: If you don\'t have a debugger attached, this will probably crash."
                     ,0);
        lVar15 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
        *(undefined1 *)(lVar15 + 0x90) = 1;
        lVar17 = (long)*(int *)(lVar15 + 0x1e0) + -1;
        *(undefined4 *)(lVar15 + 0x1c8) = *(undefined4 *)(*(long *)(lVar15 + 0x1e8) + lVar17 * 4);
        *(int *)(lVar15 + 0x1e0) = (int)lVar17;
        FUN_002bfd0c();
      }
      FUN_002fab84("Show windows begin order",&DAT_000030d5 + lVar8);
      FUN_002fab84("Show windows rectangles",pbVar3);
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (*(char *)(lVar17 + 0x93) == '\0') {
        param_3 = (double)(ulong)*(uint *)(lVar17 + 0xe4);
        *(float *)(lVar17 + 0xd8) =
             *(float *)((long)&linkedit_data_command_000015a0.dataoff + lVar15) +
             *(float *)(lVar17 + 0xe0);
        *(uint *)(lVar17 + 0xdc) = *(uint *)(lVar17 + 0xe4);
        *(undefined8 *)(lVar17 + 0x100) = *(undefined8 *)(lVar17 + 0x108);
        *(undefined4 *)(lVar17 + 0x110) = *(undefined4 *)(lVar17 + 0x114);
      }
      *(uint *)(&DAT_00001d20 + lVar15) = *(uint *)(&DAT_00001d20 + lVar15) | 1;
      *(float *)(&DAT_00001d24 + lVar15) = *(float *)(&DAT_00001980 + lVar15) * 12.0;
      uVar11 = FUN_002fcb08("##show_windows_rect_type",puVar2,&local_f0,8,8);
      bVar6 = *pbVar3;
      *pbVar3 = (byte)(bVar6 | uVar11);
      if (((bVar6 | uVar11) != 0) && (*(long *)(&DAT_00001dc8 + lVar8) != 0)) {
        FUN_002f920c("\'%s\':");
        lVar17 = DAT_01b89b40;
        lVar15 = 0;
        lVar18 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
        *(undefined1 *)(lVar18 + 0x90) = 1;
        fVar24 = *(float *)(&DAT_000015c8 + lVar17) + *(float *)(lVar18 + 0x118);
        *(float *)(lVar18 + 0x118) = fVar24;
        *(float *)(lVar18 + 0xd8) = fVar24 + *(float *)(lVar18 + 0x10) + *(float *)(lVar18 + 0x11c);
        do {
          FUN_002c9194(*(undefined8 *)(&DAT_00001dc8 + lVar8),lVar15);
          FUN_002f8d64("(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) %s");
          lVar17 = DAT_01b89b40;
          lVar15 = lVar15 + 1;
        } while (lVar15 != 8);
        lVar15 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
        *(undefined1 *)(lVar15 + 0x90) = 1;
        fVar24 = *(float *)(lVar15 + 0x118) - *(float *)(&DAT_000015c8 + lVar17);
        *(float *)(lVar15 + 0x118) = fVar24;
        *(float *)(lVar15 + 0xd8) = fVar24 + *(float *)(lVar15 + 0x10) + *(float *)(lVar15 + 0x11c);
      }
      FUN_002fab84("Show ImDrawCmd mesh when hovering",&DAT_000030d7 + lVar8);
      FUN_002fab84("Show ImDrawCmd bounding boxes when hovering",&DAT_000030d8 + lVar8);
      pbVar1 = &DAT_000030d6 + lVar8;
      FUN_002fab84("Show tables rectangles",pbVar1);
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (*(char *)(lVar17 + 0x93) == '\0') {
        param_3 = (double)(ulong)*(uint *)(lVar17 + 0xe4);
        *(float *)(lVar17 + 0xd8) =
             *(float *)((long)&linkedit_data_command_000015a0.dataoff + lVar15) +
             *(float *)(lVar17 + 0xe0);
        *(uint *)(lVar17 + 0xdc) = *(uint *)(lVar17 + 0xe4);
        *(undefined8 *)(lVar17 + 0x100) = *(undefined8 *)(lVar17 + 0x108);
        *(undefined4 *)(lVar17 + 0x110) = *(undefined4 *)(lVar17 + 0x114);
      }
      uVar13 = 0x41400000;
      *(uint *)(&DAT_00001d20 + lVar15) = *(uint *)(&DAT_00001d20 + lVar15) | 1;
      *(float *)(&DAT_00001d24 + lVar15) = *(float *)(&DAT_00001980 + lVar15) * 12.0;
      uVar11 = FUN_002fcb08("##show_table_rects_type",piVar4,&local_160,0xd,0xd);
      bVar6 = *pbVar1;
      *pbVar1 = (byte)(bVar6 | uVar11);
      if ((((bVar6 | uVar11) != 0) && (*(long *)(&DAT_00001dc8 + lVar8) != 0)) &&
         (iVar10 = *(int *)(lVar8 + 0x1ff8), 0 < iVar10)) {
        lVar15 = 0;
        uVar34 = NEON_fmov(0xbf800000,4);
        uVar35 = NEON_fmov(0x3f800000,4);
        do {
          lVar17 = *(long *)(lVar8 + 0x2000);
          lVar18 = lVar17 + lVar15 * 600;
          if ((*(int *)((long)&DAT_00001b90 + lVar8) + -1 <= *(int *)(lVar18 + 0x68)) &&
             ((*(long *)(lVar17 + lVar15 * 600 + 0x1c8) == *(long *)(&DAT_00001dc8 + lVar8) ||
              (*(long *)(lVar17 + lVar15 * 600 + 0x1d0) == *(long *)(&DAT_00001dc8 + lVar8))))) {
            piVar21 = (int *)(lVar17 + lVar15 * 600 + 0x6c);
            FUN_002f920c("Table 0x%08X (%d columns, in \'%s\')");
            iVar10 = FUN_002b74f8(0);
            if (iVar10 != 0) {
              uVar14 = FUN_002b85ac(**(undefined8 **)(&DAT_00001dc0 + DAT_01b89b40),1,"##Foreground"
                                   );
              lVar17 = lVar17 + lVar15 * 600;
              uVar27 = *(undefined8 *)(lVar17 + 0xec);
              local_1e0 = (undefined *)
                          CONCAT44((float)((ulong)uVar27 >> 0x20) + (float)((ulong)uVar34 >> 0x20),
                                   (float)uVar27 + (float)uVar34);
              uVar27 = *(undefined8 *)(lVar17 + 0xf4);
              local_1e8 = CONCAT44((float)((ulong)uVar27 >> 0x20) + (float)((ulong)uVar35 >> 0x20),
                                   (float)uVar27 + (float)uVar35);
              FUN_002e4ce0(0,0x40000000,uVar14,&local_1e0,&local_1e8,0xff00ffff,0);
            }
            lVar17 = DAT_01b89b40;
            uVar13 = 0;
            lVar19 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
            *(undefined1 *)(lVar19 + 0x90) = 1;
            fVar24 = *(float *)(&DAT_000015c8 + lVar17) + *(float *)(lVar19 + 0x118);
            *(float *)(lVar19 + 0x118) = fVar24;
            dVar30 = (double)(ulong)(uint)*(float *)(lVar19 + 0x11c);
            *(float *)(lVar19 + 0xd8) =
                 fVar24 + *(float *)(lVar19 + 0x10) + *(float *)(lVar19 + 0x11c);
            do {
              fVar32 = SUB84(param_4,0);
              fVar29 = SUB84(param_3,0);
              fVar24 = SUB84(dVar30,0);
              if (uVar13 < 6) {
                fVar33 = (float)FUN_002c924c(lVar18,uVar13,0xffffffff);
                dVar30 = (double)fVar24;
                param_3 = (double)fVar29;
                param_4 = (double)fVar32;
                FUN_002b2cc4(&local_1e0,0x80,"(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) %s");
                local_1e8 = 0;
                FUN_002fc6b0(&local_1e0,0,0,&local_1e8);
                iVar10 = FUN_002b74f8(0);
                if (iVar10 != 0) {
                  uVar14 = FUN_002b85ac(**(undefined8 **)(&DAT_00001dc0 + DAT_01b89b40),1,
                                        "##Foreground");
                  local_1e8 = CONCAT44(fVar24 + -1.0,fVar33 + -1.0);
                  local_1f0 = fVar29 + 1.0;
                  fStack_1ec = fVar32 + 1.0;
                  dVar30 = 5.30498947741318e-315;
                  FUN_002e4ce0(0,uVar14,&local_1e8,&local_1f0,0xff00ffff,0);
                }
              }
              else if ((((int)uVar13 == 8) || ((int)uVar13 == 6)) && (0 < *piVar21)) {
                iVar10 = 0;
                do {
                  fVar33 = SUB84(param_4,0);
                  fVar32 = SUB84(param_3,0);
                  fVar29 = SUB84(dVar30,0);
                  fVar24 = (float)FUN_002c924c(lVar18,uVar13,iVar10);
                  dVar30 = (double)fVar29;
                  param_3 = (double)fVar32;
                  param_4 = (double)fVar33;
                  FUN_002b2cc4(&local_1e0,0x80,
                               "(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) Col %d %s");
                  local_1e8 = 0;
                  FUN_002fc6b0(&local_1e0,0,0,&local_1e8);
                  iVar12 = FUN_002b74f8(0);
                  if (iVar12 != 0) {
                    uVar14 = FUN_002b85ac(**(undefined8 **)(&DAT_00001dc0 + DAT_01b89b40),1,
                                          "##Foreground");
                    local_1e8 = CONCAT44(fVar29 + -1.0,fVar24 + -1.0);
                    local_1f0 = fVar32 + 1.0;
                    fStack_1ec = fVar33 + 1.0;
                    dVar30 = 5.30498947741318e-315;
                    FUN_002e4ce0(0,uVar14,&local_1e8,&local_1f0,0xff00ffff,0);
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < *piVar21);
              }
              lVar17 = DAT_01b89b40;
              uVar13 = uVar13 + 1;
            } while (uVar13 != 0xd);
            lVar18 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
            *(undefined1 *)(lVar18 + 0x90) = 1;
            fVar24 = *(float *)(lVar18 + 0x118) - *(float *)(&DAT_000015c8 + lVar17);
            *(float *)(lVar18 + 0x118) = fVar24;
            uVar13 = (ulong)(uint)*(float *)(lVar18 + 0x11c);
            *(float *)(lVar18 + 0xd8) =
                 fVar24 + *(float *)(lVar18 + 0x10) + *(float *)(lVar18 + 0x11c);
            iVar10 = *(int *)(lVar8 + 0x1ff8);
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 < iVar10);
      }
      FUN_0030ad6c();
    }
    piVar21 = (int *)(&DAT_00001bb0 + lVar8);
    FUN_002c93bc(piVar21,"Windows");
    uVar20 = (ulong)*(uint *)(&DAT_00001db8 + lVar8);
    if (0 < (int)*(uint *)(&DAT_00001db8 + lVar8)) {
      do {
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
    }
    iVar10 = FUN_0030a190("DrawLists","DrawLists (%d)");
    if (iVar10 != 0) {
      if (0 < *(int *)(&DAT_00001db8 + lVar8)) {
        lVar15 = 0;
        do {
          lVar17 = 0;
          lVar18 = *(long *)(*(long *)(&DAT_00001dc0 + lVar8) + lVar15 * 8);
          bVar9 = true;
          do {
            bVar16 = bVar9;
            lVar17 = lVar18 + lVar17 * 0x10;
            piVar22 = (int *)(lVar17 + 0x70);
            if (0 < *piVar22) {
              lVar19 = 0;
              do {
                FUN_002c9490(0,*(undefined8 *)(*(long *)(lVar17 + 0x78) + lVar19 * 8),"DrawList");
                lVar19 = lVar19 + 1;
              } while (lVar19 < *piVar22);
            }
            lVar17 = 1;
            bVar9 = false;
          } while (bVar16);
          lVar15 = lVar15 + 1;
        } while (lVar15 < *(int *)(&DAT_00001db8 + lVar8));
      }
      FUN_0030ad6c();
    }
    iVar10 = FUN_0030a190("Viewports","Viewports (%d)");
    if (iVar10 != 0) {
      fVar24 = (float)FUN_0030ae30();
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (fVar24 == 0.0) {
        fVar24 = *(float *)(&DAT_000015c8 + lVar15);
      }
      fVar24 = fVar24 + *(float *)(lVar17 + 0x118);
      *(float *)(lVar17 + 0x118) = fVar24;
      fVar24 = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      *(float *)(lVar17 + 0xd8) = fVar24;
      if ((int)*(uint *)(&DAT_00001db8 + lVar15) < 1) {
        fVar24 = -INFINITY;
        fVar29 = -INFINITY;
      }
      else {
        lVar18 = 0;
        lVar19 = *(long *)(&DAT_00001dc0 + lVar15);
        uVar13 = 0x7f7fffff7f7fffff;
        uVar20 = 0xff7fffffff7fffff;
        do {
          uVar31 = *(ulong *)(*(long *)(lVar19 + lVar18) + 4);
          uVar34 = *(undefined8 *)(*(long *)(lVar19 + lVar18) + 0xc);
          fVar32 = (float)uVar31 + (float)uVar34;
          fVar29 = (float)(uVar31 >> 0x20);
          fVar33 = fVar29 + (float)((ulong)uVar34 >> 0x20);
          param_3 = (double)CONCAT44(fVar33,fVar32);
          param_4 = (double)CONCAT44(-(uint)(fVar29 < (float)(uVar13 >> 0x20)),
                                     -(uint)((float)uVar31 < (float)uVar13));
          uVar13 = uVar13 ^ (uVar13 ^ uVar31) & (ulong)param_4;
          uVar20 = uVar20 ^ (uVar20 ^ (ulong)param_3) &
                            CONCAT44(-(uint)((float)(uVar20 >> 0x20) < fVar33),
                                     -(uint)((float)uVar20 < fVar32));
          lVar18 = lVar18 + 8;
        } while ((ulong)*(uint *)(&DAT_00001db8 + lVar15) * 8 != lVar18);
        lVar18 = 0;
        fVar29 = (float)(uVar13 >> 0x20);
        fVar24 = fVar24 + (float)uVar13 * -0.125;
        fVar32 = *(float *)(lVar17 + 0xdc) + fVar29 * -0.125;
        while( true ) {
          lVar19 = *(long *)(lVar19 + lVar18 * 8);
          fVar33 = (float)*(undefined8 *)(lVar19 + 4);
          fVar28 = (float)((ulong)*(undefined8 *)(lVar19 + 4) >> 0x20);
          local_1e0 = (undefined *)CONCAT44(fVar32 + fVar28 * 0.125,fVar24 + fVar33 * 0.125);
          pcStack_1d8 = (char *)CONCAT44(fVar32 + (fVar28 + (float)((ulong)*(undefined8 *)
                                                                            (lVar19 + 0xc) >> 0x20))
                                                  * 0.125,
                                         fVar24 + (fVar33 + (float)*(undefined8 *)(lVar19 + 0xc)) *
                                                  0.125);
          FUN_002c7728(*(undefined8 *)(lVar17 + 0x2b0),lVar19,&local_1e0);
          lVar18 = lVar18 + 1;
          if (*(int *)(&DAT_00001db8 + lVar15) <= lVar18) break;
          lVar19 = *(long *)(&DAT_00001dc0 + lVar15);
        }
        fVar24 = (float)uVar20 - (float)uVar13;
        fVar29 = (float)(uVar20 >> 0x20) - fVar29;
      }
      local_1e0 = (undefined *)CONCAT44(fVar29 * 0.125,fVar24 * 0.125);
      FUN_002fb7d4(&local_1e0);
      fVar24 = (float)FUN_0030ae30();
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (fVar24 == 0.0) {
        fVar24 = *(float *)(&DAT_000015c8 + lVar15);
      }
      fVar24 = *(float *)(lVar17 + 0x118) - fVar24;
      *(float *)(lVar17 + 0x118) = fVar24;
      uVar13 = (ulong)(uint)*(float *)(lVar17 + 0x11c);
      *(float *)(lVar17 + 0xd8) = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      if (0 < *(int *)(&DAT_00001db8 + lVar8)) {
        lVar15 = 0;
        do {
          FUN_002c9abc(*(undefined8 *)(*(long *)(&DAT_00001dc0 + lVar8) + lVar15 * 8));
          lVar15 = lVar15 + 1;
        } while (lVar15 < *(int *)(&DAT_00001db8 + lVar8));
      }
      FUN_0030ad6c();
    }
    iVar10 = FUN_0030a190("Popups","Popups (%d)");
    if (iVar10 != 0) {
      if (0 < *(int *)(&DAT_00001d98 + lVar8)) {
        lVar15 = 0;
        do {
          FUN_002f920c("PopupID: %08x, Window: \'%s\'%s%s");
          lVar15 = lVar15 + 1;
        } while (lVar15 < *(int *)(&DAT_00001d98 + lVar8));
      }
      FUN_0030ad6c();
    }
    iVar10 = FUN_0030a190("TabBars","Tab Bars (%d)");
    if (iVar10 != 0) {
      if (0 < *(int *)(&DAT_00002058 + lVar8)) {
        lVar17 = 0;
        lVar15 = 0;
        do {
          FUN_002c9c30(*(long *)(&DAT_00002060 + lVar8) + lVar17,"TabBar");
          lVar15 = lVar15 + 1;
          lVar17 = lVar17 + 0x98;
        } while (lVar15 < *(int *)(&DAT_00002058 + lVar8));
      }
      FUN_0030ad6c();
    }
    iVar10 = FUN_0030a190("Tables","Tables (%d)");
    if (iVar10 != 0) {
      if (0 < *(int *)(lVar8 + 0x1ff8)) {
        lVar17 = 0;
        lVar15 = 0;
        do {
          FUN_002f7188(*(long *)(lVar8 + 0x2000) + lVar17);
          lVar15 = lVar15 + 1;
          lVar17 = lVar17 + 600;
        } while (lVar15 < *(int *)(lVar8 + 0x1ff8));
      }
      FUN_0030ad6c();
    }
    iVar10 = FUN_0030a324("Settings");
    if (iVar10 != 0) {
      iVar10 = FUN_002f9b9c("Clear");
      if (iVar10 != 0) {
        FUN_002c7140();
      }
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (*(char *)(lVar17 + 0x93) == '\0') {
        uVar13 = (ulong)(uint)*(float *)(lVar17 + 0xe0);
        param_3 = (double)(ulong)*(uint *)(lVar17 + 0xe4);
        *(float *)(lVar17 + 0xd8) =
             *(float *)((long)&linkedit_data_command_000015a0.dataoff + lVar15) +
             *(float *)(lVar17 + 0xe0);
        *(uint *)(lVar17 + 0xdc) = *(uint *)(lVar17 + 0xe4);
        *(undefined8 *)(lVar17 + 0x100) = *(undefined8 *)(lVar17 + 0x108);
        *(undefined4 *)(lVar17 + 0x110) = *(undefined4 *)(lVar17 + 0x114);
      }
      iVar10 = FUN_002f9b9c("Save to memory");
      if (iVar10 != 0) {
        FUN_002c7550(0);
      }
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (*(char *)(lVar17 + 0x93) == '\0') {
        uVar13 = (ulong)(uint)*(float *)(lVar17 + 0xe0);
        param_3 = (double)(ulong)*(uint *)(lVar17 + 0xe4);
        *(float *)(lVar17 + 0xd8) =
             *(float *)((long)&linkedit_data_command_000015a0.dataoff + lVar15) +
             *(float *)(lVar17 + 0xe0);
        *(uint *)(lVar17 + 0xdc) = *(uint *)(lVar17 + 0xe4);
        *(undefined8 *)(lVar17 + 0x100) = *(undefined8 *)(lVar17 + 0x108);
        *(undefined4 *)(lVar17 + 0x110) = *(undefined4 *)(lVar17 + 0x114);
      }
      iVar10 = FUN_002f9b9c("Save to disk");
      if (iVar10 != 0) {
        FUN_002bed7c(*(undefined8 *)(lVar8 + 0x20));
      }
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      if (*(char *)(lVar17 + 0x93) == '\0') {
        uVar13 = (ulong)(uint)*(float *)(lVar17 + 0xe0);
        param_3 = (double)(ulong)*(uint *)(lVar17 + 0xe4);
        *(float *)(lVar17 + 0xd8) =
             *(float *)((long)&linkedit_data_command_000015a0.dataoff + lVar15) +
             *(float *)(lVar17 + 0xe0);
        *(uint *)(lVar17 + 0xdc) = *(uint *)(lVar17 + 0xe4);
        *(undefined8 *)(lVar17 + 0x100) = *(undefined8 *)(lVar17 + 0x108);
        *(undefined4 *)(lVar17 + 0x110) = *(undefined4 *)(lVar17 + 0x114);
      }
      if (*(long *)(lVar8 + 0x20) == 0) {
        FUN_002f8d5c("<NULL>",0);
      }
      else {
        FUN_002f8d64(&DAT_00aa1a25);
      }
      FUN_002f8d64("SettingsDirtyTimer %.2f");
      iVar10 = FUN_0030a190("SettingsHandlers","Settings handlers: (%d)");
      if (iVar10 != 0) {
        if (0 < *(int *)(&DAT_00003040 + lVar8)) {
          lVar15 = 0;
          do {
            FUN_002f920c(&DAT_00aa1a72);
            lVar15 = lVar15 + 1;
          } while (lVar15 < *(int *)(&DAT_00003040 + lVar8));
        }
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a190("SettingsWindows","Settings packed data: Windows: %d bytes");
      if (iVar10 != 0) {
        if (*(long *)(&DAT_00003058 + lVar8) != 0) {
          lVar15 = *(long *)(&DAT_00003058 + lVar8) + 4;
          do {
            FUN_002f8d64("0x%08X \"%s\" Pos (%d,%d) Size (%d,%d) Collapsed=%d");
            lVar17 = lVar15 + *(int *)(lVar15 + -4);
            if (lVar17 == *(long *)(&DAT_00003058 + lVar8) + (long)*(int *)(&DAT_00003050 + lVar8) +
                          4) break;
            bVar9 = lVar15 != 0;
            lVar15 = lVar17;
          } while (bVar9);
        }
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a190("SettingsTables","Settings packed data: Tables: %d bytes");
      if (iVar10 != 0) {
        if (*(long *)(&DAT_00003068 + lVar8) != 0) {
          lVar15 = *(long *)(&DAT_00003068 + lVar8) + 4;
          do {
            FUN_002f7740(lVar15);
            lVar17 = lVar15 + *(int *)(lVar15 + -4);
            bVar9 = lVar15 != 0;
            lVar15 = lVar17;
          } while (lVar17 != *(long *)(&DAT_00003068 + lVar8) +
                             (long)*(int *)(&DAT_00003060 + lVar8) + 4 && bVar9);
        }
        FUN_0030ad6c();
      }
      uVar11 = 0;
      if (*(int *)(&DAT_00003030 + lVar8) != 0) {
        uVar11 = *(int *)(&DAT_00003030 + lVar8) - 1;
      }
      uVar20 = (ulong)uVar11;
      iVar10 = FUN_0030a190("SettingsIniData","Settings unpacked data (.ini): %d bytes");
      if (iVar10 != 0) {
        puVar5 = &DAT_01b89b48;
        if (*(undefined **)(&DAT_00003038 + lVar8) != (undefined *)0x0) {
          puVar5 = *(undefined **)(&DAT_00003038 + lVar8);
        }
        uVar13 = 0x41a00000;
        local_1e0 = (undefined *)
                    CONCAT44(*(float *)(&DAT_00001980 + DAT_01b89b40) * 20.0,0x80800000);
        FUN_003062cc("##Ini",puVar5,(long)*(int *)(&DAT_00003030 + lVar8),&local_1e0,0x4000,0,0,
                     in_x7,uVar20);
        FUN_0030ad6c();
      }
      FUN_0030ad6c();
    }
    iVar10 = FUN_0030a324("Internal state");
    if (iVar10 != 0) {
      local_1e0 = &DAT_00aa1b30;
      pcStack_1d8 = "Mouse";
      local_1d0 = "Keyboard";
      pcStack_1c8 = "Gamepad";
      local_1c0 = &DAT_00aa1b4c;
      pcStack_1b8 = "Clipboard";
      FUN_002f8d64("WINDOWING");
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      fVar24 = *(float *)(&DAT_000015c8 + lVar15) + *(float *)(lVar17 + 0x118);
      *(float *)(lVar17 + 0x118) = fVar24;
      *(float *)(lVar17 + 0xd8) = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      FUN_002f8d64("HoveredWindow: \'%s\'");
      FUN_002f8d64("HoveredWindow->Root: \'%s\'");
      FUN_002f8d64("HoveredWindowUnderMovingWindow: \'%s\'");
      FUN_002f8d64("MovingWindow: \'%s\'");
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      fVar24 = *(float *)(lVar17 + 0x118) - *(float *)(&DAT_000015c8 + lVar15);
      *(float *)(lVar17 + 0x118) = fVar24;
      *(float *)(lVar17 + 0xd8) = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      FUN_002f8d64("ITEMS");
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      fVar24 = *(float *)(&DAT_000015c8 + lVar15) + *(float *)(lVar17 + 0x118);
      *(float *)(lVar17 + 0x118) = fVar24;
      *(float *)(lVar17 + 0xd8) = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      FUN_002f8d64("ActiveId: 0x%08X/0x%08X (%.2f sec), AllowOverlap: %d, Source: %s");
      FUN_002f8d64("ActiveIdWindow: \'%s\'");
      FUN_002f8d64("HoveredId: 0x%08X/0x%08X (%.2f sec), AllowOverlap: %d");
      FUN_002f8d64("DragDrop: %d, SourceId = 0x%08X, Payload \"%s\" (%d bytes)");
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      fVar24 = *(float *)(lVar17 + 0x118) - *(float *)(&DAT_000015c8 + lVar15);
      *(float *)(lVar17 + 0x118) = fVar24;
      *(float *)(lVar17 + 0xd8) = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      FUN_002f8d64("NAV,FOCUS");
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      fVar24 = *(float *)(&DAT_000015c8 + lVar15) + *(float *)(lVar17 + 0x118);
      *(float *)(lVar17 + 0x118) = fVar24;
      *(float *)(lVar17 + 0xd8) = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      FUN_002f8d64("NavWindow: \'%s\'");
      FUN_002f8d64("NavId: 0x%08X, NavLayer: %d");
      FUN_002f8d64("NavInputSource: %s");
      FUN_002f8d64("NavActive: %d, NavVisible: %d");
      FUN_002f8d64("NavActivateId: 0x%08X, NavInputId: 0x%08X");
      FUN_002f8d64("NavDisableHighlight: %d, NavDisableMouseHover: %d");
      FUN_002f8d64("NavFocusScopeId = 0x%08X");
      FUN_002f8d64("NavWindowingTarget: \'%s\'");
      lVar15 = DAT_01b89b40;
      lVar17 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar17 + 0x90) = 1;
      fVar24 = *(float *)(lVar17 + 0x118) - *(float *)(&DAT_000015c8 + lVar15);
      *(float *)(lVar17 + 0x118) = fVar24;
      uVar13 = (ulong)(uint)*(float *)(lVar17 + 0x11c);
      *(float *)(lVar17 + 0xd8) = fVar24 + *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x11c);
      FUN_0030ad6c();
    }
    if (((*pbVar3 != 0) || ((&DAT_000030d5)[lVar8] != '\0')) && (0 < *piVar21)) {
      lVar15 = 0;
      do {
        lVar17 = *(long *)(*(long *)(&DAT_00001bb8 + lVar8) + lVar15 * 8);
        if (*(char *)(lVar17 + 0x8f) != '\0') {
          uVar34 = FUN_002b85ac(**(undefined8 **)(&DAT_00001dc0 + DAT_01b89b40),1,"##Foreground");
          uVar26 = (undefined4)uVar13;
          if (*pbVar3 != 0) {
            uVar25 = FUN_002c9194(lVar17,*puVar2);
            local_1e0 = (undefined *)CONCAT44(uVar26,uVar25);
            pcStack_1d8 = (char *)CONCAT44(SUB84(param_4,0),SUB84(param_3,0));
            uVar13 = 0x3f800000;
            FUN_002e4ce0(0,uVar34,&local_1e0,&pcStack_1d8,0xff8000ff,0);
          }
          if (((&DAT_000030d5)[lVar8] != '\0') && ((*(byte *)(lVar17 + 0xf) & 1) == 0)) {
            FUN_002b2cc4(&local_1e0,0x20,"%d");
            puVar23 = (ulong *)(lVar17 + 0x10);
            uVar13 = *puVar23;
            local_1e8 = CONCAT44(*(float *)(&DAT_00001980 + DAT_01b89b40) + (float)(uVar13 >> 0x20),
                                 *(float *)(&DAT_00001980 + DAT_01b89b40) + (float)uVar13);
            FUN_002e4d9c(0,uVar34,puVar23,&local_1e8,0xff6464c8,0);
            FUN_002e63c8(uVar34,puVar23,0xffffffff,&local_1e0,0);
          }
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 < *piVar21);
    }
    if (((&DAT_000030d6)[lVar8] != '\0') && (0 < *(int *)(lVar8 + 0x1ff8))) {
      lVar15 = 0;
      do {
        lVar18 = *(long *)(lVar8 + 0x2000);
        lVar17 = lVar18 + lVar15 * 600;
        if (*(int *)((long)&DAT_00001b90 + lVar8) + -1 <= *(int *)(lVar17 + 0x68)) {
          uVar34 = FUN_002b85ac(**(undefined8 **)(&DAT_00001dc0 + DAT_01b89b40),1,"##Foreground");
          uVar26 = (undefined4)uVar13;
          iVar10 = *piVar4;
          if (iVar10 < 6) {
            uVar25 = FUN_002c924c(lVar17,iVar10,0xffffffff);
            local_1e0 = (undefined *)CONCAT44(uVar26,uVar25);
            pcStack_1d8 = (char *)CONCAT44(SUB84(param_4,0),SUB84(param_3,0));
            uVar13 = 0x3f800000;
            FUN_002e4ce0(0,uVar34,&local_1e0,&pcStack_1d8,0xff8000ff,0);
          }
          else {
            piVar21 = (int *)(lVar18 + lVar15 * 600 + 0x6c);
            if (0 < *piVar21) {
              iVar12 = 1;
              while( true ) {
                uVar25 = (undefined4)uVar13;
                iVar7 = iVar12 + -1;
                uVar26 = FUN_002c924c(lVar17,iVar10,iVar7);
                local_1e0 = (undefined *)CONCAT44(uVar25,uVar26);
                pcStack_1d8 = (char *)CONCAT44(SUB84(param_4,0),SUB84(param_3,0));
                bVar9 = iVar7 != *(char *)(lVar18 + lVar15 * 600 + 0x234);
                uVar26 = 0xff80ffff;
                if (bVar9) {
                  uVar26 = 0xff8000ff;
                }
                uVar13 = 0x40400000;
                if (bVar9) {
                  uVar13 = 0x3f800000;
                }
                FUN_002e4ce0(0,uVar34,&local_1e0,&pcStack_1d8,uVar26,0);
                if (*piVar21 <= iVar12) break;
                iVar10 = *piVar4;
                iVar12 = iVar12 + 1;
              }
            }
          }
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 < *(int *)(lVar8 + 0x1ff8));
    }
    FUN_002bfd0c();
    if (*(long *)PTR____stack_chk_guard_01714288 == local_b0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


