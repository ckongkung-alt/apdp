/* FUN_002d175c  @ 002d175c  (Global)
 * size=4884 callers=FUN_002ccccc
 * keyword hits: Menu:WindowMenuButtonPosition | menu:In the color list:
Left-click on color square to open color picker,
Right-click to open edit options menu.
 * ghidra headless, static decompilation only */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d175c(undefined *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 in_x6;
  undefined8 in_x7;
  short sVar14;
  long lVar15;
  long lVar16;
  undefined4 uVar17;
  long *plVar18;
  long lVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  long *plVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  uint uVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  ulong uVar34;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  
  pvVar6 = (void *)FUN_002b5008();
  if (((DAT_01b81d60 & 1) == 0) && (iVar4 = ___cxa_guard_acquire(&DAT_01b81d60), iVar4 != 0)) {
    thunk_FUN_002b15d0(&DAT_01b8194c);
    ___cxa_guard_release(&DAT_01b81d60);
  }
  if ((param_1 == (undefined *)0x0) && (DAT_01b81d68 == '\0')) {
    _memcpy(&DAT_01b8194c,pvVar6,0x414);
  }
  DAT_01b81d68 = 1;
  puVar2 = &DAT_01b8194c;
  if (param_1 != (undefined *)0x0) {
    puVar2 = param_1;
  }
  fVar28 = (float)FUN_002c2a38();
  FUN_002c404c(fVar28 * 0.5);
  iVar4 = FUN_002de92c("Colors##Selector");
  if (iVar4 != 0) {
    _memcpy(&DAT_01b8194c,pvVar6,0x414);
  }
  FUN_002de9a4("Fonts##Selector");
  iVar4 = FUN_00302ba4(0,"FrameRounding",(long)pvVar6 + 0x40,&DAT_00aa3ac0,0);
  if (iVar4 != 0) {
    *(undefined4 *)((long)pvVar6 + 0x7c) = *(undefined4 *)((long)pvVar6 + 0x40);
  }
  pfVar21 = (float *)((long)pvVar6 + 0x10);
  local_c0._0_1_ = 0.0 < *pfVar21;
  iVar4 = FUN_002fab84("WindowBorder",&local_c0);
  if (iVar4 != 0) {
    fVar28 = 0.0;
    if ((char)local_c0 != '\0') {
      fVar28 = 1.0;
    }
    *pfVar21 = fVar28;
  }
  FUN_002c3d84(0);
  pfVar20 = (float *)((long)pvVar6 + 0x44);
  local_c0._0_1_ = 0.0 < *pfVar20;
  iVar4 = FUN_002fab84("FrameBorder",&local_c0);
  if (iVar4 != 0) {
    fVar28 = 0.0;
    if ((char)local_c0 != '\0') {
      fVar28 = 1.0;
    }
    *pfVar20 = fVar28;
  }
  FUN_002c3d84(0);
  pfVar22 = (float *)((long)pvVar6 + 0x34);
  local_c0 = CONCAT71(local_c0._1_7_,0.0 < *pfVar22);
  iVar4 = FUN_002fab84("PopupBorder",&local_c0);
  if (iVar4 != 0) {
    fVar28 = 0.0;
    if ((char)local_c0 != '\0') {
      fVar28 = 1.0;
    }
    *pfVar22 = fVar28;
  }
  local_c0 = 0;
  iVar4 = FUN_002f9b94("Save Ref",&local_c0);
  if (iVar4 != 0) {
    _memcpy(&DAT_01b8194c,pvVar6,0x414);
    _memmove(puVar2,pvVar6,0x414);
  }
  FUN_002c3d84(0);
  local_c0 = 0;
  iVar4 = FUN_002f9b94("Revert Ref",&local_c0);
  if (iVar4 != 0) {
    _memcpy(pvVar6,puVar2,0x414);
  }
  FUN_002c3d84(0);
  FUN_002d2e2c(
              "Save/Revert in local non-persistent storage. Default Colors definition are not affected. Use \"Export\" below to save them somewhere."
              );
  FUN_002fbb14();
  iVar4 = FUN_0030cd70("##tabs",0);
  if (iVar4 != 0) {
    iVar4 = FUN_0030e260("Sizes",0,0);
    if (iVar4 != 0) {
      FUN_002f8d64(&DAT_00aa3b8f);
      FUN_00302be0(0,"WindowPadding",(long)pvVar6 + 4,&DAT_00aa3ac0,0);
      FUN_00302be0(0,"FramePadding",(long)pvVar6 + 0x38,&DAT_00aa3ac0,0);
      FUN_00302be0(0,"CellPadding",(long)pvVar6 + 0x58,&DAT_00aa3ac0,0);
      FUN_00302be0(0,"ItemSpacing",(long)pvVar6 + 0x48,&DAT_00aa3ac0,0);
      FUN_00302be0(0,"ItemInnerSpacing",(long)pvVar6 + 0x50,&DAT_00aa3ac0,0);
      FUN_00302be0(0,"TouchExtraPadding",(long)pvVar6 + 0x60,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"IndentSpacing",(long)pvVar6 + 0x68,&DAT_00aa3ac0,0);
      FUN_00302ba4(0x3f800000,"ScrollbarSize",(long)pvVar6 + 0x70,&DAT_00aa3ac0,0);
      FUN_00302ba4(0x3f800000,"GrabMinSize",(long)pvVar6 + 0x78,&DAT_00aa3ac0,0);
      FUN_002f8d64("Borders");
      FUN_00302ba4(0,"WindowBorderSize",pfVar21,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"ChildBorderSize",(long)pvVar6 + 0x2c,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"PopupBorderSize",pfVar22,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"FrameBorderSize",pfVar20,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"TabBorderSize",(long)pvVar6 + 0x88,&DAT_00aa3ac0,0);
      FUN_002f8d64("Rounding");
      FUN_00302ba4(0,"WindowRounding",(long)pvVar6 + 0xc,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"ChildRounding",(long)pvVar6 + 0x28,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"FrameRounding",(long)pvVar6 + 0x40,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"PopupRounding",(long)pvVar6 + 0x30,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"ScrollbarRounding",(long)pvVar6 + 0x74,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"GrabRounding",(long)pvVar6 + 0x7c,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"LogSliderDeadzone",(long)pvVar6 + 0x80,&DAT_00aa3ac0,0);
      FUN_00302ba4(0,"TabRounding",(long)pvVar6 + 0x84,&DAT_00aa3ac0,0);
      FUN_002f8d64("Alignment");
      FUN_00302be0(0,"WindowTitleAlign",(long)pvVar6 + 0x1c,&DAT_00aa3cf5,0);
      local_c0 = CONCAT44(local_c0._4_4_,*(int *)((long)pvVar6 + 0x24) + 1);
      iVar4 = FUN_002fcb34("WindowMenuButtonPosition",&local_c0,&DAT_0067ce6b,0xffffffff);
      if (iVar4 != 0) {
        *(int *)((long)pvVar6 + 0x24) = (int)(float)local_c0 + -1;
      }
      FUN_002fcb34("ColorButtonPosition",(long)pvVar6 + 0x90,&DAT_0067ce7c,0xffffffff);
      FUN_00302be0(0,"ButtonTextAlign",(long)pvVar6 + 0x94,&DAT_00aa3cf5,0);
      FUN_002c3d84(0);
      FUN_002d2e2c("Alignment applies when a button is larger than its text content.");
      FUN_00302be0(0,"SelectableTextAlign",(long)pvVar6 + 0x9c,&DAT_00aa3cf5,0);
      FUN_002c3d84(0);
      FUN_002d2e2c("Alignment applies when a selectable is larger than its text content.");
      FUN_002f8d64("Safe Area Padding");
      FUN_002c3d84(0);
      FUN_002d2e2c(
                  "Adjust if you cannot see the edges of your screen (e.g. on a TV where scaling has not been configured)."
                  );
      FUN_00302be0(0,"DisplaySafeAreaPadding",(long)pvVar6 + 0xac,&DAT_00aa3ac0,0);
      FUN_0030eaa8();
    }
    iVar4 = FUN_0030e260("Colors",0,0);
    if (iVar4 != 0) {
      local_c0 = 0;
      iVar4 = FUN_002f9b94("Export",&local_c0);
      if (iVar4 != 0) {
        if (DAT_01b81d6c == 0) {
          FUN_002c6b40(0xffffffff);
        }
        else {
          FUN_002c6a1c(0xffffffff);
        }
        FUN_002c681c("ImVec4* colors = ImGui::GetStyle().Colors;\n");
        lVar15 = 0;
        plVar18 = (long *)((long)pvVar6 + 0xc4);
        plVar23 = (long *)(puVar2 + 0xc4);
        do {
          pcVar7 = (char *)FUN_002b57ac(lVar15);
          if ((DAT_01751cc4 == '\0') || (*plVar18 != *plVar23 || plVar18[1] != plVar23[1])) {
            _strlen(pcVar7);
            FUN_002c681c("colors[ImGuiCol_%s]%*s= ImVec4(%.2ff, %.2ff, %.2ff, %.2ff);\n");
          }
          lVar15 = lVar15 + 1;
          plVar18 = plVar18 + 2;
          plVar23 = plVar23 + 2;
        } while (lVar15 != 0x35);
        FUN_002c2184();
      }
      FUN_002c3d84(0);
      FUN_002b43f8(0x42f00000);
      FUN_002fcb34("##output_type",&DAT_01b81d6c,"To Clipboard",0xffffffff);
      FUN_002c3d84(0);
      FUN_002fab84("Only Modified Colors",&DAT_01751cc4);
      if (((DAT_01b81e88 & 1) == 0) && (iVar4 = ___cxa_guard_acquire(&DAT_01b81e88), iVar4 != 0)) {
        thunk_FUN_002b4130(&DAT_01b81d70,"");
        ___cxa_atexit(FUN_002dea98,&DAT_01b81d70,0);
        ___cxa_guard_release(&DAT_01b81e88);
      }
      fVar28 = (float)FUN_002c2df4();
      FUN_002b438c(fVar28 * 16.0,&DAT_01b81d70,"Filter colors");
      iVar4 = FUN_002fb10c("Opaque",DAT_01b81e90 == 0);
      if (iVar4 != 0) {
        DAT_01b81e90 = 0;
      }
      FUN_002c3d84(0);
      iVar4 = FUN_002fb10c("Alpha",DAT_01b81e90 == 0x20000);
      if (iVar4 != 0) {
        DAT_01b81e90 = 0x20000;
      }
      FUN_002c3d84(0);
      iVar4 = FUN_002fb10c(&DAT_00aa3f17,DAT_01b81e90 == 0x40000);
      if (iVar4 != 0) {
        DAT_01b81e90 = 0x40000;
      }
      FUN_002c3d84(0);
      FUN_002d2e2c(
                  "In the color list:\nLeft-click on color square to open color picker,\nRight-click to open edit options menu."
                  );
      local_c0 = 0;
      FUN_002c0ec8("##colors",&local_c0,1,&DAT_0080c000);
      FUN_002c404c(0xc3200000);
      lVar15 = 0;
      plVar18 = (long *)((long)pvVar6 + 0xc4);
      plVar23 = (long *)(puVar2 + 0xc4);
      do {
        uVar8 = FUN_002b57ac(lVar15);
        iVar4 = FUN_002b46c0(&DAT_01b81d70,uVar8,0);
        if (iVar4 != 0) {
          FUN_002c345c(lVar15);
          FUN_00307670("##color",plVar18,DAT_01b81e90 | 0x10000);
          if (*plVar18 != *plVar23 || plVar18[1] != plVar23[1]) {
            FUN_002c3d84(0);
            local_c0 = 0;
            iVar4 = FUN_002f9b94(&DAT_00aa3f98,&local_c0);
            if (iVar4 != 0) {
              lVar24 = *plVar18;
              plVar23[1] = plVar18[1];
              *plVar23 = lVar24;
            }
            FUN_002c3d84(0);
            local_c0 = 0;
            iVar4 = FUN_002f9b94("Revert",&local_c0);
            if (iVar4 != 0) {
              lVar24 = *plVar23;
              plVar18[1] = plVar23[1];
              *plVar18 = lVar24;
            }
          }
          FUN_002c3d84(0);
          FUN_002f8d5c(uVar8,0);
          FUN_002c36b0();
        }
        lVar15 = lVar15 + 1;
        plVar18 = plVar18 + 2;
        plVar23 = plVar23 + 2;
      } while (lVar15 != 0x35);
      FUN_002c4498();
      FUN_002c0f44();
      FUN_0030eaa8();
    }
    iVar4 = FUN_0030e260("Fonts",0,0);
    if (iVar4 != 0) {
      lVar15 = FUN_002b854c();
      lVar24 = *(long *)(lVar15 + 0xa0);
      FUN_002d2e2c("Read FAQ and docs/FONTS.md for details on font loading.");
      FUN_002c404c(0x42f00000);
      uVar29 = DAT_0067ce30;
      uVar3 = DAT_00366ca8;
      if (0 < *(int *)(lVar24 + 0x48)) {
        lVar26 = 0;
        do {
          lVar19 = *(long *)(*(long *)(lVar24 + 0x50) + lVar26 * 8);
          FUN_002c3354(lVar19);
          lVar9 = FUN_002b854c();
          lVar10 = FUN_002b5008();
          iVar4 = FUN_0030a25c(lVar19,"Font: \"%s\"\n%.2f px, %d glyphs, %d file(s)");
          FUN_002c3d84(0);
          iVar5 = FUN_002f9b9c("Set as default");
          if (iVar5 != 0) {
            *(long *)(lVar9 + 0xb0) = lVar19;
          }
          if (iVar4 != 0) {
            FUN_002c23e8(lVar19);
            FUN_002f8d64("The quick brown fox jumps over the lazy dog");
            FUN_002c251c();
            FUN_002ffcec(uVar29,uVar3,0x40000000,"Font scale",lVar19 + 0x58,&DAT_00aaa475,0);
            FUN_002c3d84(0);
            FUN_002d2e2c(
                        "Note than the default embedded font is NOT meant to be scaled.\n\nFont are currently rendered into bitmaps at a given size at the time of building the atlas. You may oversample them to get some flexibility with scaling. You can also render at multiple sizes and select which one to use at runtime.\n\n(Glimmer of hope: the atlas system will be rewritten in the future to make scaling more flexible.)"
                        );
            auVar32 = ZEXT416(*(uint *)(lVar19 + 0x60));
            FUN_002f8d64("Ascent: %f, Descent: %f, Height: %f");
            FUN_002f8d64("Fallback character: \'%c\' (U+%04X)");
            FUN_002f8d64("Ellipsis character: \'%c\' (U+%04X)");
            FUN_002f8d64("Texture Area: about %d px ~%dx%d px");
            sVar14 = *(short *)(lVar19 + 0x50);
            if (0 < sVar14) {
              lVar16 = 0;
              lVar9 = 0;
              do {
                if (*(long *)(lVar19 + 0x48) != 0) {
                  auVar32._0_8_ = (double)*(float *)(*(long *)(lVar19 + 0x48) + lVar16 + 0x30);
                  auVar32._8_8_ = 0;
                  FUN_002f920c(
                              "Input %d: \'%s\', Oversample: (%d,%d), PixelSnapH: %d, Offset: (%.1f,%.1f)"
                              );
                  sVar14 = *(short *)(lVar19 + 0x50);
                }
                lVar9 = lVar9 + 1;
                lVar16 = lVar16 + 0x88;
              } while (lVar9 < sVar14);
            }
            uVar11 = FUN_0030a190("Glyphs","Glyphs (%d)");
            if ((uVar11 & 1) != 0) {
              uVar8 = FUN_002b501c(0x3f800000,0);
              uVar27 = 0;
              do {
                if (((uVar27 & 0xfff) == 0) &&
                   (iVar4 = FUN_002ecca8(lVar19,uVar27,uVar27 + 0xfff), iVar4 != 0)) {
                  uVar27 = uVar27 + 0xf00;
                }
                else {
                  iVar5 = 0;
                  iVar4 = 0;
                  do {
                    lVar9 = FUN_002ec5dc(lVar19,uVar27 + iVar4 & 0xffff);
                    if (lVar9 != 0) {
                      iVar5 = iVar5 + 1;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 != 0x100);
                  if ((iVar5 != 0) &&
                     (iVar4 = FUN_0030a25c(uVar27,"U+%04X..U+%04X (%d %s)"), iVar4 != 0)) {
                    fVar33 = *(float *)(lVar19 + 0x14);
                    fVar30 = *(float *)(lVar10 + 0x4c);
                    fVar28 = (float)FUN_002c3e34();
                    fVar31 = auVar32._0_4_;
                    uVar13 = FUN_002c2dc8();
                    uVar25 = 0;
                    fVar30 = fVar33 + fVar30;
                    do {
                      local_c0._0_4_ = fVar28 + fVar30 * (float)(uVar25 & 0xf);
                      local_c0._4_4_ = fVar31 + fVar30 * (float)(uVar25 >> 4);
                      local_d0 = CONCAT44(fVar33 + local_c0._4_4_,fVar33 + (float)local_c0);
                      uVar1 = uVar27 + uVar25 & 0xffff;
                      lVar9 = FUN_002ec5dc(lVar19,uVar1);
                      uVar17 = 0x32ffffff;
                      if (lVar9 != 0) {
                        uVar17 = 0x64ffffff;
                      }
                      auVar32 = ZEXT816(0x3f800000);
                      FUN_002e4ce0(0,uVar13,&local_c0,&local_d0,uVar17,0);
                      if (lVar9 != 0) {
                        auVar32 = ZEXT416((uint)(float)local_c0);
                        FUN_002ed194(fVar33,auVar32,local_c0._4_4_,lVar19,uVar13,uVar8,uVar1);
                        iVar4 = FUN_002b777c(&local_c0,&local_d0,1);
                        if (iVar4 != 0) {
                          FUN_002c4c3c();
                          FUN_002f8d64("Codepoint: U+%04X");
                          FUN_002fbb14();
                          FUN_002f8d64("Visible: %d");
                          FUN_002f8d64("AdvanceX: %.1f");
                          FUN_002f8d64("Pos: (%.2f,%.2f)->(%.2f,%.2f)");
                          auVar32._0_8_ = (double)*(float *)(lVar9 + 0x1c);
                          auVar32._8_8_ = 0;
                          FUN_002f8d64("UV: (%.3f,%.3f)->(%.3f,%.3f)");
                          thunk_FUN_002bfd0c();
                        }
                      }
                      uVar25 = uVar25 + 1;
                    } while (uVar25 != 0x100);
                    local_c0 = CONCAT44(fVar30 * 16.0,fVar30 * 16.0);
                    FUN_002fb7d4(&local_c0);
                    FUN_0030ad6c();
                  }
                }
                uVar27 = uVar27 + 0x100;
              } while (uVar27 < 0x10000);
              FUN_0030ad6c();
            }
            FUN_0030ad6c();
          }
          FUN_002c36b0();
          lVar26 = lVar26 + 1;
        } while (lVar26 < *(int *)(lVar24 + 0x48));
      }
      uVar11 = (ulong)*(uint *)(lVar24 + 0x30);
      uVar34 = (ulong)*(uint *)(lVar24 + 0x34);
      uVar12 = FUN_0030a190("Atlas texture","Atlas texture (%dx%d pixels)");
      if ((uVar12 & 1) != 0) {
        auVar32 = NEON_fmov(0x3f800000,4);
        uStack_c8 = _UNK_0067cc58;
        local_d0 = _DAT_0067cc50;
        uStack_b8 = auVar32._8_8_;
        local_c0 = auVar32._0_8_;
        local_d8 = NEON_scvtf(*(undefined8 *)(lVar24 + 0x30),4);
        local_e0 = 0;
        local_e8 = NEON_fmov(0x3f800000,4);
        FUN_002fa760(*(undefined8 *)(lVar24 + 8),&local_d8,&local_e0,&local_e8,&local_c0,&local_d0,
                     in_x6,in_x7,uVar11,uVar34);
        FUN_0030ad6c();
      }
      FUN_002d2e2c(
                  "Those are old settings provided for convenience.\nHowever, the _correct_ way of scaling your UI is currently to reload your font at the designed size, rebuild the font atlas, and call style.ScaleAllSizes() on a reference ImGuiStyle structure.\nUsing those settings here will give you poor quality results."
                  );
      uVar29 = DAT_0067ce30;
      uVar3 = DAT_00366ca8;
      iVar4 = FUN_002ffcec(DAT_0067ce30,DAT_00366ca8,0x40000000,"window scale",&DAT_01751cc8,
                           &DAT_00aa3cf5,0x10);
      if (iVar4 != 0) {
        FUN_002c2e18(DAT_01751cc8);
      }
      FUN_002ffcec(uVar29,uVar3,0x40000000,"global scale",lVar15 + 0xa8,&DAT_00aa3cf5,0x10);
      FUN_002c4498();
      FUN_0030eaa8();
    }
    iVar4 = FUN_0030e260("Rendering",0,0);
    if (iVar4 != 0) {
      FUN_002fab84("Anti-aliased lines",(long)pvVar6 + 0xb8);
      FUN_002c3d84(0);
      FUN_002d2e2c(
                  "When disabling anti-aliasing lines, you\'ll probably want to disable borders in your style as well."
                  );
      FUN_002fab84("Anti-aliased lines use texture",(long)pvVar6 + 0xb9);
      FUN_002c3d84(0);
      FUN_002d2e2c(
                  "Faster lines using texture data. Require backend to render with bilinear filtering (not point/nearest filtering)."
                  );
      FUN_002fab84("Anti-aliased fill",(long)pvVar6 + 0xba);
      FUN_002c404c(0x42c80000);
      fVar28 = DAT_0067c558;
      FUN_002ffcec(DAT_0067ce34,DAT_0067c558,0x41200000,"Curve Tessellation Tolerance",
                   (undefined4 *)((long)pvVar6 + 0xbc),&DAT_00aa3cf5,0);
      if (*(float *)((long)pvVar6 + 0xbc) < fVar28) {
        *(undefined4 *)((long)pvVar6 + 0xbc) = 0x3dcccccd;
      }
      uVar3 = DAT_0067ce30;
      auVar32 = ZEXT416((uint)fVar28);
      FUN_002ffcec(DAT_0067ce30,auVar32,0x40a00000,"Circle Tessellation Max Error",
                   (long)pvVar6 + 0xc0,&DAT_00aa3cf5,0x10);
      iVar4 = FUN_002c0938();
      if (iVar4 != 0) {
        uVar29 = FUN_002c3e34();
        local_c0 = CONCAT44(auVar32._0_4_,uVar29);
        local_d0 = 0;
        FUN_002c2cb8(&local_c0,0,&local_d0);
        FUN_002c4c3c();
        FUN_002f8d5c("(R = radius, N = number of segments)",0);
        FUN_002fb78c();
        uVar8 = FUN_002c2dc8();
        fVar28 = (float)FUN_002b5e04(0xbf800000,"N: MMM\nR: MMM",0,0);
        iVar4 = 0;
        do {
          auVar32 = ZEXT816(0x42820000);
          fVar33 = ((float)iVar4 * auVar32._0_4_) / 7.0 + 5.0;
          FUN_002c4704();
          FUN_002e23e4(fVar33,uVar8);
          FUN_002f8d64("R: %.f\nN: %d");
          fVar31 = fVar28;
          if (fVar28 < fVar33 + fVar33) {
            fVar31 = fVar33 + fVar33;
          }
          fVar30 = (float)FUN_002c3e34();
          local_c0 = CONCAT44(auVar32._0_4_ + 70.0,(float)(int)(fVar31 * 0.5) + fVar30);
          uVar13 = FUN_002b501c(0x3f800000,0);
          FUN_002e589c(fVar33,uVar8,&local_c0,uVar13,0);
          local_c0 = CONCAT44(0x430c0000,fVar31);
          FUN_002fb7d4(&local_c0);
          FUN_002c3b44();
          FUN_002c3d84(0);
          iVar4 = iVar4 + 1;
        } while (iVar4 != 8);
        thunk_FUN_002bfd0c();
      }
      FUN_002c3d84(0);
      FUN_002d2e2c(
                  "When drawing circle primitives with \"num_segments == 0\" tesselation will be calculated automatically."
                  );
      FUN_002ffcec(uVar3,DAT_00366c98,0x3f800000,"Global Alpha",pvVar6,&DAT_00aa3cf5,0);
      FUN_002c4498();
      FUN_0030eaa8();
    }
    FUN_0030d11c();
  }
  FUN_002c4498();
  return;
}


