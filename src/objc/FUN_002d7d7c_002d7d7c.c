/* FUN_002d7d7c  @ 002d7d7c  (Global)
 * size=8664 callers=FUN_002ccccc
 * keyword hits: Menu:Disable Menu
 * ghidra headless, static decompilation only */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d7d7c(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  long lVar14;
  undefined *puVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  double dVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined *puStack_c8;
  char *local_c0;
  undefined *puStack_b8;
  char *local_b0;
  long local_a0;
  
  local_a0 = *(long *)PTR____stack_chk_guard_01714288;
  iVar6 = FUN_0030ae90("Layout & Scrolling",0);
  if (iVar6 != 0) {
    iVar6 = FUN_0030a324("Child windows");
    if (iVar6 != 0) {
      FUN_002d2e2c(
                  "Use child windows to begin into a self-contained independent scrolling/clipping regions within a host window."
                  );
      FUN_002fab84("Disable Mouse Wheel",&DAT_01b8260b);
      FUN_002fab84("Disable Menu",&DAT_01b8260c);
      uVar24 = 0x800;
      if (DAT_01b8260b != 0) {
        uVar24 = 0x810;
      }
      fVar18 = (float)FUN_002c46e8();
      local_d0 = (undefined *)CONCAT44(0x43820000,fVar18 * 0.5);
      FUN_002c0ec8("ChildL",&local_d0,0,uVar24);
      iVar6 = 0;
      do {
        FUN_002f8d64("%04d: scrollable region");
        iVar6 = iVar6 + 1;
      } while (iVar6 != 100);
      FUN_002c0f44();
      FUN_002c3d84(0,0xbf800000);
      uVar8 = (uint)DAT_01b8260b << 4 | 0x400;
      if (DAT_01b8260c != '\0') {
        uVar8 = (uint)DAT_01b8260b << 4;
      }
      FUN_002b542c(0x40a00000,6);
      local_d0 = (undefined *)DAT_0067cdc8;
      FUN_002c0ec8("ChildR",&local_d0,1,uVar8);
      if ((DAT_01b8260c == '\0') && (iVar6 = FUN_0030be74(), iVar6 != 0)) {
        iVar6 = FUN_0030c2fc(&DAT_00aa27fb,1);
        if (iVar6 != 0) {
          FUN_002d2a98();
          FUN_0030c9e4();
        }
        FUN_0030bf90();
      }
      local_d0 = (undefined *)0x0;
      iVar6 = FUN_002f0ffc(0,"split",2,0x11,&local_d0);
      uVar17 = DAT_0067cdd0;
      if (iVar6 != 0) {
        iVar6 = 0;
        do {
          iVar7 = _sprintf((char *)&local_d0,"%03d");
          FUN_002f54b0(iVar7);
          local_f0 = uVar17;
          FUN_002f9b94(&local_d0,&local_f0);
          iVar6 = iVar6 + 1;
        } while (iVar6 != 100);
        FUN_002f35c4();
      }
      FUN_002c0f44();
      FUN_002b56f8(1);
      FUN_002fbb14();
      FUN_002b43f8(0x42c80000);
      FUN_002fff90(0x3f800000,"Offset X",&DAT_01b82610,0xfffffc18,1000,"%d",0);
      fVar18 = (float)FUN_002c3ea4();
      FUN_002c3f2c(fVar18 + (float)DAT_01b82610);
      FUN_002b50f4(3,0x640000ff);
      local_d0 = (undefined *)DAT_0067cdd8;
      FUN_002c0ec8(&DAT_00aa7a61,&local_d0,1,0);
      iVar6 = 0;
      do {
        FUN_002f8d64("Some test %d");
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x32);
      FUN_002c0f44();
      FUN_002b74f8(0);
      FUN_002c0bfc();
      FUN_002c0c14();
      FUN_002b53d8(1);
      FUN_002f8d64("Hovered: %d");
      FUN_002f8d64("Rect of child window is: (%.0f,%.0f) (%.0f,%.0f)");
      FUN_0030ad6c();
    }
    iVar6 = FUN_0030a324("Widgets Width");
    if (iVar6 != 0) {
      FUN_002fab84("Show indented items",&DAT_01756039);
      FUN_002f8d64("SetNextItemWidth/PushItemWidth(100)");
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c("Fixed width.");
      FUN_002c404c(0x42c80000);
      FUN_002ffcec(0x3f800000,0,0,"float##1b",&DAT_01b82614,&DAT_00aa476b,0);
      if (DAT_01756039 != '\0') {
        FUN_002c3fc4(0);
        FUN_002ffcec(0x3f800000,0,0,"float (indented)##1b",&DAT_01b82614,&DAT_00aa476b,0);
        FUN_002c4008(0);
      }
      FUN_002c4498();
      FUN_002f8d64("SetNextItemWidth/PushItemWidth(-100)");
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c("Align to right edge minus 100");
      FUN_002c404c(0xc2c80000);
      FUN_002ffcec(0x3f800000,0,0,"float##2a",&DAT_01b82614,&DAT_00aa476b,0);
      if (DAT_01756039 != '\0') {
        FUN_002c3fc4(0);
        FUN_002ffcec(0x3f800000,0,0,"float (indented)##2b",&DAT_01b82614,&DAT_00aa476b,0);
        FUN_002c4008(0);
      }
      FUN_002c4498();
      FUN_002f8d64("SetNextItemWidth/PushItemWidth(GetContentRegionAvail().x * 0.5f)");
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c("Half of available width.\n(~ right-cursor_pos)\n(works within a column set)");
      fVar18 = (float)FUN_002c0df8();
      FUN_002c404c(fVar18 * 0.5);
      FUN_002ffcec(0x3f800000,0,0,"float##3a",&DAT_01b82614,&DAT_00aa476b,0);
      if (DAT_01756039 != '\0') {
        FUN_002c3fc4(0);
        FUN_002ffcec(0x3f800000,0,0,"float (indented)##3b",&DAT_01b82614,&DAT_00aa476b,0);
        FUN_002c4008(0);
      }
      FUN_002c4498();
      FUN_002f8d64("SetNextItemWidth/PushItemWidth(-GetContentRegionAvail().x * 0.5f)");
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c("Align to right edge minus half");
      fVar18 = (float)FUN_002c0df8();
      FUN_002c404c(fVar18 * -0.5);
      FUN_002ffcec(0x3f800000,0,0,"float##4a",&DAT_01b82614,&DAT_00aa476b,0);
      if (DAT_01756039 != '\0') {
        FUN_002c3fc4(0);
        FUN_002ffcec(0x3f800000,0,0,"float (indented)##4b",&DAT_01b82614,&DAT_00aa476b,0);
        FUN_002c4008(0);
      }
      FUN_002c4498();
      FUN_002f8d64("SetNextItemWidth/PushItemWidth(-FLT_MIN)");
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c("Align to right edge");
      FUN_002c404c(0x80800000);
      FUN_002ffcec(0x3f800000,0,0,"##float5a",&DAT_01b82614,&DAT_00aa476b,0);
      if (DAT_01756039 != '\0') {
        FUN_002c3fc4(0);
        FUN_002ffcec(0x3f800000,0,0,"float (indented)##5b",&DAT_01b82614,&DAT_00aa476b,0);
        FUN_002c4008(0);
      }
      FUN_002c4498();
      FUN_0030ad6c();
    }
    iVar6 = FUN_0030a324("Basic Horizontal Layout");
    if (iVar6 != 0) {
      FUN_002f8f70("(Use ImGui::SameLine() to keep adding items to the right of the preceding item)"
                  );
      FUN_002f8d64("Two items: Hello");
      FUN_002c3d84(0,0xbf800000);
      puVar15 = _UNK_0067cc78;
      uVar17 = _DAT_0067cc70;
      puStack_c8 = _UNK_0067cc78;
      local_d0 = (undefined *)_DAT_0067cc70;
      FUN_002f8df8(&local_d0,"Sailor");
      FUN_002f8d64("More spacing: Hello");
      FUN_002c3d84(0,0x41a00000);
      puStack_c8 = puVar15;
      local_d0 = (undefined *)uVar17;
      FUN_002f8df8(&local_d0,"Sailor");
      FUN_002fb8b8();
      FUN_002f8d64("Normal buttons");
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Banana",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Apple",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Corniflower",&local_d0);
      FUN_002f8d64("Small buttons");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f9b9c("Like this one");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("can fit within a text block.");
      FUN_002f8d64("Aligned");
      FUN_002c3d84(0x43160000,0xbf800000);
      FUN_002f8d64("x=150");
      FUN_002c3d84(0x43960000,0xbf800000);
      FUN_002f8d64("x=300");
      FUN_002f8d64("Aligned");
      FUN_002c3d84(0x43160000,0xbf800000);
      FUN_002f9b9c("x=150");
      FUN_002c3d84(0x43960000,0xbf800000);
      FUN_002f9b9c("x=300");
      FUN_002fab84(&DAT_00aa7dfe,&DAT_01b82618);
      FUN_002c3d84(0,0xbf800000);
      FUN_002fab84("Tailor",&DAT_01b82619);
      FUN_002c3d84(0,0xbf800000);
      FUN_002fab84(&DAT_00aa7e08,&DAT_01b8261a);
      FUN_002c3d84(0,0xbf800000);
      FUN_002fab84(&DAT_00aa7e0b,&DAT_01b8261b);
      FUN_002c404c(0x42a00000);
      puStack_c8 = _UNK_017286d8;
      local_d0 = (undefined *)_DAT_017286d0;
      puStack_b8 = _UNK_017286e8;
      local_c0 = _DAT_017286e0;
      FUN_002fcb08("Combo",&DAT_01756048,&local_d0,4,0xffffffff);
      FUN_002c3d84(0,0xbf800000);
      FUN_00302ba4(0,0x40a00000,"X",&DAT_0175603c,&DAT_00aa476b,0);
      FUN_002c3d84(0,0xbf800000);
      FUN_00302ba4(0,0x40a00000,"Y",&DAT_01756040,&DAT_00aa476b,0);
      FUN_002c3d84(0,0xbf800000);
      FUN_00302ba4(0,0x40a00000,&DAT_00aa7e10,&DAT_01756044,&DAT_00aa476b,0);
      FUN_002c4498();
      FUN_002c404c(0x42a00000);
      FUN_002f8d64("Lists:");
      lVar14 = 0;
      puVar15 = &DAT_0175604c;
      do {
        if (lVar14 != 0) {
          FUN_002c3d84(0,0xbf800000);
        }
        FUN_002c345c(lVar14);
        FUN_0030b328("",puVar15,&local_d0,4,0xffffffff);
        FUN_002c36b0();
        lVar14 = lVar14 + 1;
        puVar15 = puVar15 + 4;
      } while (lVar14 != 4);
      FUN_002c4498();
      local_f0 = 0x4220000042200000;
      FUN_002f9b94(&DAT_00aa7e19,&local_f0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002fb7d4(&local_f0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f9b94(&DAT_00aa7e1b,&local_f0);
      FUN_002f8d64("Manually wrapping:");
      lVar14 = FUN_002b5008();
      fVar18 = (float)FUN_002c2a60();
      fVar19 = (float)FUN_002c46c8();
      iVar6 = 0;
      do {
        FUN_002c345c(iVar6);
        FUN_002f9b94(&DAT_00aa7e30,&local_f0);
        fVar20 = (float)FUN_002c0c14();
        if (iVar6 == 0x13) {
          FUN_002c36b0();
          break;
        }
        if (fVar20 + *(float *)(lVar14 + 0x48) + (float)local_f0 < fVar18 + fVar19) {
          FUN_002c3d84(0,0xbf800000);
        }
        iVar6 = iVar6 + 1;
        FUN_002c36b0();
      } while (iVar6 != 0x14);
      FUN_0030ad6c();
    }
    iVar6 = FUN_0030a324("Groups");
    if (iVar6 != 0) {
      FUN_002d2e2c(
                  "BeginGroup() basically locks the horizontal position for new line. EndGroup() bundles the whole group so that you can use \"item\" functions such as IsItemHovered()/IsItemActive() or SameLine() etc. on the whole group."
                  );
      FUN_002c4704();
      FUN_002c4704();
      local_d0 = (undefined *)0x0;
      FUN_002f9b94(&DAT_00aa7f14,&local_d0);
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94(&DAT_00aa7f18,&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002c4704();
      local_d0 = (undefined *)0x0;
      FUN_002f9b94(&DAT_00aa7f1c,&local_d0);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94(&DAT_00aa7f20,&local_d0);
      FUN_002c3b44();
      uVar24 = 0xbf800000;
      FUN_002c3d84(0);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94(&DAT_00aa7f24,&local_d0);
      FUN_002c3b44();
      iVar6 = FUN_002b74f8(0);
      if (iVar6 != 0) {
        FUN_002bfe68("First group hovered");
      }
      uVar21 = FUN_002c0c2c();
      local_f0 = CONCAT44(uVar24,uVar21);
      puStack_c8 = _UNK_0067cf30;
      local_d0 = (undefined *)_DAT_0067cf28;
      local_c0 = (char *)CONCAT44(local_c0._4_4_,_DAT_0067cf38);
      FUN_0030bbd4(0,0x3f800000,uVar21,uVar24,"##values",&local_d0,5,0,0,4);
      fVar18 = (float)local_f0;
      lVar14 = FUN_002b5008();
      local_e0 = (undefined *)CONCAT44(local_f0._4_4_,(fVar18 - *(float *)(lVar14 + 0x48)) * 0.5);
      FUN_002f9b94("ACTION",&local_e0);
      FUN_002c3d84(0,0xbf800000);
      fVar18 = (float)local_f0;
      lVar14 = FUN_002b5008();
      local_e0 = (undefined *)CONCAT44(local_f0._4_4_,(fVar18 - *(float *)(lVar14 + 0x48)) * 0.5);
      FUN_002f9b94("REACTION",&local_e0);
      FUN_002c3b44();
      FUN_002c3d84(0,0xbf800000);
      FUN_002f9b94("LEVERAGE\nBUZZWORD",&local_f0);
      FUN_002c3d84(0,0xbf800000);
      iVar6 = FUN_0030b09c(&DAT_00aa7f67,&local_f0);
      if (iVar6 != 0) {
        local_e0 = (undefined *)0x0;
        FUN_002fc6b0("Selected",1,0,&local_e0);
        local_e0 = (undefined *)0x0;
        FUN_002fc6b0("Not Selected",0,0,&local_e0);
        FUN_0030b314();
      }
      FUN_0030ad6c();
    }
    iVar6 = FUN_0030a324("Text Baseline Alignment");
    if (iVar6 != 0) {
      FUN_002f920c("Text baseline:");
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c(
                  "This is testing the vertical alignment that gets applied on text to keep it aligned with widgets. Lines only composed of text or \"small\" widgets use less vertical space than lines with framed widgets."
                  );
      FUN_002c3fc4(0);
      FUN_002f8d64("KO Blahblah");
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Some framed item",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c("Baseline of button will look misaligned with text..");
      FUN_002fb8b8();
      FUN_002f8d64("OK Blahblah");
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Some framed item",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c(
                  "We call AlignTextToFramePadding() to vertically align the text baseline by +FramePadding.y"
                  );
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("TEST##1",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64(&DAT_00aa8132);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f9b9c("TEST##2");
      FUN_002fb8b8();
      FUN_002f8d64("Text aligned to framed item");
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Item##1",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64(&DAT_00aa8163);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f9b9c("Item##2");
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Item##3",&local_d0);
      FUN_002c4008(0);
      FUN_002fb78c();
      FUN_002f920c("Multi-line text:");
      FUN_002c3fc4(0);
      FUN_002f8d64("One\nTwo\nThree");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Hello\nWorld");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Banana");
      FUN_002f8d64("Banana");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Hello\nWorld");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("One\nTwo\nThree");
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("HOP##1",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Banana");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Hello\nWorld");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Banana");
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("HOP##2",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Hello\nWorld");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Banana");
      FUN_002c4008(0);
      FUN_002fb78c();
      FUN_002f920c("Misc items:");
      FUN_002c3fc4(0);
      local_d0 = (undefined *)0x42a0000042a00000;
      FUN_002f9b94("80x80",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x4248000042480000;
      FUN_002f9b94("50x50",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Button()",&local_d0);
      FUN_002c3d84(0,0xbf800000);
      FUN_002f9b9c("SmallButton()");
      lVar14 = FUN_002b5008();
      uVar24 = *(undefined4 *)(lVar14 + 0x50);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Button##1",&local_d0);
      FUN_002c3d84(0,uVar24);
      iVar6 = FUN_0030a324("Node##1");
      if (iVar6 != 0) {
        iVar6 = 0;
        do {
          FUN_002f920c("Item %d..");
          iVar6 = iVar6 + 1;
        } while (iVar6 != 6);
        FUN_0030ad6c();
      }
      FUN_002fb8b8();
      iVar6 = FUN_0030a324("Node##2");
      FUN_002c3d84(0,uVar24);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Button##2",&local_d0);
      if (iVar6 != 0) {
        iVar6 = 0;
        do {
          FUN_002f920c("Item %d..");
          iVar6 = iVar6 + 1;
        } while (iVar6 != 6);
        FUN_0030ad6c();
      }
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Button##3",&local_d0);
      FUN_002c3d84(0,uVar24);
      FUN_002f920c("Bullet text");
      FUN_002fb8b8();
      FUN_002f920c(&DAT_00aa8224);
      FUN_002c3d84(0,uVar24);
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Button##4",&local_d0);
      FUN_002c4008(0);
      FUN_0030ad6c();
    }
    iVar6 = FUN_0030a324("Scrolling");
    if (iVar6 != 0) {
      FUN_002d2e2c(
                  "Use SetScrollHereY() or SetScrollFromPosY() to scroll to a given vertical position."
                  );
      FUN_002fab84("Decoration",&DAT_01b8261c);
      FUN_002fab84("Track",&DAT_01756060);
      FUN_002c404c(0x42c80000);
      FUN_002c3d84(0x430c0000,0xbf800000);
      bVar5 = FUN_002fff90(0x3e800000,"##item",&DAT_0175605c,0,99,"Item = %d",0);
      DAT_01756060 = DAT_01756060 | bVar5;
      local_d0 = (undefined *)0x0;
      uVar8 = FUN_002f9b94("Scroll Offset",&local_d0);
      FUN_002c3d84(0x430c0000,0xbf800000);
      uVar9 = FUN_002ffcec(0x3f800000,0,0x7f7fffff,"##off",&DAT_01b82620,"+%.0f px",0);
      uVar8 = uVar8 | uVar9;
      local_d0 = (undefined *)0x0;
      iVar6 = FUN_002f9b94("Scroll To Pos",&local_d0);
      FUN_002c3d84(0x430c0000,0xbf800000);
      iVar7 = FUN_002ffcec(0x3f800000,0xc1200000,0x7f7fffff,"##pos",&DAT_01756064,"X/Y = %.0f px",0)
      ;
      FUN_002c4498();
      if (((uVar8 & 1) != 0) || (iVar6 != 0 || iVar7 != 0)) {
        DAT_01756060 = 0;
      }
      lVar14 = FUN_002b5008();
      fVar18 = (float)FUN_002c0df8();
      fVar18 = (fVar18 + *(float *)(lVar14 + 0x48) * -4.0) / 5.0;
      dVar22 = 5.26354424712089e-315;
      if (fVar18 <= 1.0) {
        fVar18 = 1.0;
      }
      FUN_002c311c("##VerticalScrolling");
      puVar15 = _UNK_0067cc78;
      uVar17 = _DAT_0067cc70;
      lVar16 = 0;
      do {
        fVar19 = SUB84(dVar22,0);
        if (lVar16 != 0) {
          fVar19 = -1.0;
          FUN_002c3d84(0,0xbf800000);
        }
        FUN_002c4704();
        local_d0 = &DAT_00aa8306;
        puStack_c8 = &DAT_00aa830a;
        local_c0 = "Center";
        puStack_b8 = &DAT_00aa8315;
        local_b0 = "Bottom";
        FUN_002f8d5c((&local_d0)[lVar16],0);
        uVar3 = (ulong)DAT_01b8261c;
        uVar12 = FUN_002c36fc(lVar16);
        local_f0 = CONCAT44(0x43480000,fVar18);
        iVar10 = FUN_002c0f2c(uVar12,&local_f0,1,uVar3 << 10);
        iVar11 = FUN_0030be74();
        if (iVar11 == 0) {
          if (uVar8 != 0) goto LAB_002d916c;
LAB_002d9148:
          if (iVar6 != 0 || iVar7 != 0) goto LAB_002d917c;
        }
        else {
          FUN_002f8d5c(&DAT_00aa8320,0);
          FUN_0030bf90();
          if (uVar8 == 0) goto LAB_002d9148;
LAB_002d916c:
          FUN_002c4b78(DAT_01b82620);
          if (iVar6 != 0 || iVar7 != 0) {
LAB_002d917c:
            FUN_002c3fa4();
            FUN_002c4bc0(fVar19 + DAT_01756064,(float)(int)lVar16 * 0.25);
          }
        }
        if (iVar10 != 0) {
          iVar10 = 0;
          do {
            if (DAT_01756060 == 0 || iVar10 != DAT_0175605c) {
              FUN_002f8d64("Item %d");
            }
            else {
              uStack_e8 = puVar15;
              local_f0 = uVar17;
              FUN_002f8df8(&local_f0,"Item %d");
              FUN_002c3064((float)(int)lVar16 * 0.25);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 != 100);
        }
        FUN_002c4b00();
        fVar19 = (float)FUN_002c4b28();
        FUN_002c0f44();
        dVar22 = (double)fVar19;
        FUN_002f8d64("%.0f/%.0f");
        FUN_002c3b44();
        lVar16 = lVar16 + 1;
      } while (lVar16 != 5);
      FUN_002c36b0();
      FUN_002fb78c();
      FUN_002d2e2c(
                  "Use SetScrollHereX() or SetScrollFromPosX() to scroll to a given horizontal position.\n\nBecause the clipping rectangle of most window hides half worth of WindowPadding on the left/right, using SetScrollFromPosX(+1) will usually result in clipped text whereas the equivalent SetScrollFromPosY(+1) wouldn\'t."
                  );
      FUN_002c311c("##HorizontalScrolling");
      lVar16 = 0;
      do {
        fVar18 = (float)FUN_002c4600();
        fVar19 = *(float *)(lVar14 + 0x70);
        fVar20 = *(float *)(lVar14 + 8);
        uVar24 = 0x800;
        if (DAT_01b8261c != 0) {
          uVar24 = 0x4800;
        }
        uVar12 = FUN_002c36fc(lVar16);
        local_d0 = (undefined *)CONCAT44(fVar18 + fVar19 + fVar20 * 2.0,0xc2c80000);
        iVar10 = FUN_002c0f2c(uVar12,&local_d0,1,uVar24);
        if (uVar8 == 0) {
          if (iVar6 != 0 || iVar7 != 0) {
LAB_002d92ec:
            fVar18 = (float)FUN_002c3fa4();
            FUN_002c4b94(fVar18 + DAT_01756064,(float)(int)lVar16 * 0.25);
          }
        }
        else {
          FUN_002c4b5c(DAT_01b82620);
          if (iVar6 != 0 || iVar7 != 0) goto LAB_002d92ec;
        }
        if (iVar10 != 0) {
          iVar10 = 0;
          do {
            if (iVar10 != 0) {
              FUN_002c3d84(0,0xbf800000);
            }
            if (DAT_01756060 == 0 || iVar10 != DAT_0175605c) {
              FUN_002f8d64("Item %d");
            }
            else {
              puStack_c8 = puVar15;
              local_d0 = (undefined *)uVar17;
              FUN_002f8df8(&local_d0,"Item %d");
              FUN_002c4bd0((float)(int)lVar16 * 0.25);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 != 100);
        }
        FUN_002c4aec();
        FUN_002c4b14();
        FUN_002c0f44();
        FUN_002c3d84(0,0xbf800000);
        local_d0 = &DAT_00aa8475;
        puStack_c8 = &DAT_00aa830a;
        local_c0 = "Center";
        puStack_b8 = &DAT_00aa8315;
        local_b0 = "Right";
        FUN_002f8d64("%s\n%.0f/%.0f");
        FUN_002fb78c();
        lVar16 = lVar16 + 1;
      } while (lVar16 != 5);
      FUN_002c36b0();
      FUN_002d2e2c(
                  "Horizontal scrolling for a window is enabled via the ImGuiWindowFlags_HorizontalScrollbar flag.\n\nYou may want to also explicitly specify content width by using SetNextWindowContentWidth() before Begin()."
                  );
      FUN_00302d28("Lines",&DAT_01756068,1,0xf,"%d",0);
      FUN_002b542c(0x40400000,0xb);
      local_d0 = (undefined *)DAT_0067cde0;
      FUN_002b5590(10,&local_d0);
      fVar18 = (float)FUN_002c4644();
      local_e0 = (undefined *)((ulong)(uint)(fVar18 * 7.0 + 30.0) << 0x20);
      puVar13 = (undefined4 *)((long)&MACH_HEADER.magic + 1);
      FUN_002c0ec8("scrolling",&local_e0,1,0x800);
      uVar4 = DAT_0067c580;
      fVar18 = DAT_0067c554;
      uVar21 = DAT_00366ce4;
      uVar24 = DAT_00366ca0;
      if (0 < DAT_01756068) {
        iVar6 = 0;
        uVar8 = 0;
        do {
          uVar17 = 0;
          iVar7 = 3;
          if ((uVar8 & 1) != 0) {
            iVar7 = 9;
          }
          uVar9 = iVar7 * uVar8 + 10;
          if (uVar9 < 2) {
            uVar9 = 1;
          }
          do {
            iVar7 = (int)puVar13;
            iVar10 = (int)uVar17;
            if (iVar10 != 0) {
              FUN_002c3d84(0,0xbf800000);
            }
            FUN_002c345c(iVar6 + iVar10);
            _sprintf((char *)&local_d0,"%d",iVar7);
            puVar2 = (undefined8 *)&UNK_00aa8571;
            if ((int)(uVar17 / 5) * 5 != iVar10) {
              puVar2 = &local_d0;
            }
            puVar1 = (undefined8 *)&DAT_00aa856c;
            if ((int)(uVar17 / 3) * 3 != iVar10) {
              puVar1 = puVar2;
            }
            puVar2 = (undefined8 *)&UNK_00aa8563;
            if ((int)(uVar17 / 0xf) * 0xf != iVar10) {
              puVar2 = puVar1;
            }
            fVar19 = (float)iVar10 * fVar18;
            FUN_002b3468(fVar19,uVar21,uVar21,&local_f0,&local_f8,&local_d4);
            local_f0 = CONCAT44((undefined4)local_f8,(int)local_f0);
            uStack_e8 = (undefined *)CONCAT44(0x3f800000,local_d4);
            FUN_002b5294(0x15,&local_f0);
            FUN_002b3468(fVar19,uVar4,uVar4,&local_f0,&local_f8,&local_d4);
            local_f0 = CONCAT44((undefined4)local_f8,(int)local_f0);
            uStack_e8 = (undefined *)CONCAT44(0x3f800000,local_d4);
            FUN_002b5294(0x16,&local_f0);
            puVar13 = &local_d4;
            FUN_002b3468(fVar19,uVar24,uVar24,&local_f0,&local_f8);
            local_f0 = CONCAT44((undefined4)local_f8,(int)local_f0);
            uStack_e8 = (undefined *)CONCAT44(0x3f800000,local_d4);
            FUN_002b5294(0x17,&local_f0);
            fVar19 = (float)_sinf((float)(int)(uVar8 + iVar10));
            local_f0 = (ulong)(uint)(fVar19 * 20.0 + 40.0);
            FUN_002f9b94(puVar2,&local_f0);
            FUN_002b53d8(3);
            FUN_002c36b0();
            uVar17 = (ulong)(iVar10 + 1U);
          } while (uVar9 != iVar10 + 1U);
          uVar8 = uVar8 + 1;
          iVar6 = iVar6 + 1000;
        } while ((int)uVar8 < DAT_01756068);
      }
      FUN_002c4aec();
      FUN_002c4b14();
      FUN_002c0f44();
      FUN_002b56f8(2);
      FUN_002f9b9c(&DAT_00aa8576);
      fVar18 = 0.0;
      uVar17 = FUN_002c0938();
      if ((uVar17 & 1) != 0) {
        lVar14 = FUN_002b854c();
        fVar18 = *(float *)(lVar14 + 0x10) * -1000.0;
      }
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("Scroll from code");
      FUN_002c3d84(0,0xbf800000);
      FUN_002f9b9c(&DAT_00aa858a);
      iVar6 = FUN_002c0938();
      if (iVar6 != 0) {
        lVar14 = FUN_002b854c();
        fVar18 = *(float *)(lVar14 + 0x10) * 1000.0;
      }
      FUN_002c3d84(0,0xbf800000);
      FUN_002f8d64("%.0f/%.0f");
      if (fVar18 != 0.0) {
        local_d0 = (undefined *)0x0;
        FUN_002c0ec8("scrolling",&local_d0,0,0);
        fVar19 = (float)FUN_002c4aec();
        FUN_002c4b5c(fVar18 + fVar19);
        FUN_002c0f44();
      }
      FUN_002fb78c();
      FUN_002fab84("Show Horizontal contents size demo window",&DAT_01b82624);
      if (DAT_01b82624 != '\0') {
        if (DAT_01b82627 != '\0') {
          local_d0 = (undefined *)(ulong)(uint)DAT_01756074;
          FUN_002c2d20(&local_d0);
        }
        FUN_002bb9bc("Horizontal contents size demo window",&DAT_01b82624,(ulong)DAT_0175606c << 0xb
                    );
        uVar17 = DAT_0067cde8;
        local_d0 = (undefined *)DAT_0067cde8;
        FUN_002b5590(0xd,&local_d0);
        local_d0 = (undefined *)uVar17;
        FUN_002b5590(10,&local_d0);
        FUN_002d2e2c(
                    "Test of different widgets react and impact the work rectangle growing when horizontal scrolling is enabled.\n\nUse \'Metrics->Tools->Show windows rectangles\' to visualize rectangles."
                    );
        FUN_002fab84("H-scrollbar",&DAT_0175606c);
        FUN_002fab84("Button",&DAT_0175606d);
        FUN_002fab84("Tree nodes",&DAT_0175606e);
        FUN_002fab84("Text wrapped",&DAT_01b82625);
        FUN_002fab84("Columns",&DAT_0175606f);
        FUN_002fab84("Tab bar",&DAT_01756070);
        FUN_002fab84("Child",&DAT_01b82626);
        FUN_002fab84("Explicit content size",&DAT_01b82627);
        FUN_002c4aec();
        FUN_002c4b14();
        FUN_002c4b00();
        FUN_002c4b28();
        FUN_002f8d64("Scroll %.1f/%.1f %.1f/%.1f");
        if (DAT_01b82627 != '\0') {
          FUN_002c3d84(0,0xbf800000);
          FUN_002b43f8(0x42c80000);
          uVar21 = 0;
          FUN_002ffcec(0x3f800000,0,0,"##csx",&DAT_01756074,&DAT_00aa476b,0);
          uVar24 = FUN_002c3e34();
          local_d0 = (undefined *)CONCAT44(uVar21,uVar24);
          uVar12 = FUN_002c2dc8();
          uVar23 = NEON_fmov(0x41200000,4);
          local_f0._0_4_ = SUB84(local_d0,0) + (float)uVar23;
          fVar20 = (float)((ulong)uVar23 >> 0x20);
          local_f0._4_4_ = (float)((ulong)local_d0 >> 0x20) + fVar20;
          FUN_002e4d9c(0,uVar12,&local_d0,&local_f0,0xffffffff,0);
          uVar12 = FUN_002c2dc8();
          fVar19 = SUB84(local_d0,0) + DAT_01756074;
          fVar18 = (float)((ulong)local_d0 >> 0x20);
          local_f8 = CONCAT44(fVar18 + fVar20,fVar19);
          local_f0 = CONCAT44(local_f0._4_4_,fVar19 + -10.0);
          *(float *)((ulong)&local_f0 | 4) = fVar18;
          FUN_002e4d9c(0,uVar12,&local_f0,&local_f8,0xffffffff,0);
          local_f0 = DAT_0067cdf0;
          FUN_002fb7d4(&local_f0);
        }
        FUN_002b56f8(2);
        FUN_002fbb14();
        if (DAT_0175606d != '\0') {
          local_d0 = (undefined *)DAT_0067cdf8;
          FUN_002f9b94("this is a 300-wide button",&local_d0);
        }
        if (DAT_0175606e != '\0') {
          local_d0 = (undefined *)CONCAT71(local_d0._1_7_,1);
          iVar6 = FUN_0030a324("this is a tree node");
          if (iVar6 != 0) {
            iVar6 = FUN_0030a324("another one of those tree node...");
            if (iVar6 != 0) {
              FUN_002f8d64("Some tree contents");
              FUN_0030ad6c();
            }
            FUN_0030ad6c();
          }
          FUN_0030aefc("CollapsingHeader",&local_d0,0);
        }
        if (DAT_01b82625 != '\0') {
          FUN_002f8f70("This text should automatically wrap on the edge of the work rectangle.");
        }
        if (DAT_0175606f != '\0') {
          FUN_002f8d64("Tables:");
          local_d0 = (undefined *)0x0;
          iVar6 = FUN_002f0ffc(0,"table",4,0x780,&local_d0);
          if (iVar6 != 0) {
            iVar6 = 4;
            do {
              FUN_002f54b0();
              FUN_002c0df8();
              FUN_002f8d64("Width %.2f");
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            FUN_002f35c4();
          }
          FUN_002f8d64("Columns:");
          iVar6 = 4;
          FUN_002f88ac(4,0,1);
          do {
            FUN_002f7970(0xffffffff);
            FUN_002f8d64("Width %.2f");
            FUN_002f82f4();
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          FUN_002f88ac(1,0,1);
        }
        if ((DAT_01756070 != '\0') && (iVar6 = FUN_0030cd70("Hello",0), iVar6 != 0)) {
          iVar6 = FUN_0030e260("OneOneOne",0,0);
          if (iVar6 != 0) {
            FUN_0030eaa8();
          }
          iVar6 = FUN_0030e260("TwoTwoTwo",0,0);
          if (iVar6 != 0) {
            FUN_0030eaa8();
          }
          iVar6 = FUN_0030e260("ThreeThreeThree",0,0);
          if (iVar6 != 0) {
            FUN_0030eaa8();
          }
          iVar6 = FUN_0030e260("FourFourFour",0,0);
          if (iVar6 != 0) {
            FUN_0030eaa8();
          }
          FUN_0030d11c();
        }
        if (DAT_01b82626 != '\0') {
          local_d0 = (undefined *)0x0;
          FUN_002c0ec8("child",&local_d0,1,0);
          FUN_002c0f44();
        }
        FUN_002bfd0c();
      }
      FUN_0030ad6c();
    }
    iVar6 = FUN_0030a324("Clipping");
    if (iVar6 != 0) {
      if (((DAT_01b82630 & 1) == 0) && (iVar6 = ___cxa_guard_acquire(&DAT_01b82630), iVar6 != 0)) {
        DAT_01b82628 = 0x42c8000042c80000;
        ___cxa_guard_release(&DAT_01b82630);
      }
      if (((DAT_01b82640 & 1) == 0) && (iVar6 = ___cxa_guard_acquire(&DAT_01b82640), iVar6 != 0)) {
        DAT_01b82638 = 30.0;
        DAT_01b8263c = 30.0;
        ___cxa_guard_release(&DAT_01b82640);
      }
      uVar17 = 0x3f800000;
      FUN_002ffd28(0x3f000000,0x3f800000,0x43480000,&DAT_00aa8816,&DAT_01b82628,&DAT_00aa3ac0,0);
      FUN_002f8f70("(Click and drag to scroll)");
      iVar6 = 0;
      do {
        fVar18 = (float)uVar17;
        if (iVar6 != 0) {
          fVar18 = -1.0;
          FUN_002c3d84(0);
        }
        FUN_002c345c(iVar6);
        FUN_002c4704();
        FUN_002f9bec("##empty",&DAT_01b82628,0);
        iVar7 = FUN_002c0938();
        if ((iVar7 != 0) && (iVar7 = FUN_002c0750(0xbf800000,0), iVar7 != 0)) {
          lVar14 = FUN_002b854c();
          DAT_01b82638 = *(float *)(lVar14 + 0x3b0) + DAT_01b82638;
          lVar14 = FUN_002b854c();
          fVar18 = DAT_01b8263c;
          DAT_01b8263c = *(float *)(lVar14 + 0x3b4) + DAT_01b8263c;
        }
        uVar24 = FUN_002c0bfc();
        local_f0 = CONCAT44(fVar18,uVar24);
        uVar24 = FUN_002c0c14();
        local_e0 = (undefined *)CONCAT44(fVar18,uVar24);
        local_f8 = CONCAT44((float)(local_f0 >> 0x20) + DAT_01b8263c,(float)local_f0 + DAT_01b82638)
        ;
        uVar17 = local_f0;
        uVar12 = FUN_002c2dc8();
        if (iVar6 == 2) {
          FUN_002d2e2c(
                      "Using ImDrawList::AddText() with a fine ClipRect:\nWill alter only this specific ImDrawList::AddText() rendering.\n(this is often used internally to avoid altering the clipping rectangle and minimize draw calls)"
                      );
          puStack_c8 = local_e0;
          local_d0 = (undefined *)local_f0;
          FUN_002e4d9c(0,uVar12,&local_f0,&local_e0,0xff785a5a,0);
          uVar23 = FUN_002c2de4();
          FUN_002c2df4();
          uVar17 = 0;
          FUN_002e5dbc(uVar12,uVar23,&local_f8,0xffffffff,"Line 1 hello\nLine 2 clip me!",0,
                       &local_d0);
        }
        else if (iVar6 == 1) {
          FUN_002d2e2c(
                      "Using ImDrawList::PushClipRect():\nWill alter ImDrawList rendering only.\n(use this as a shortcut if you are only using ImDrawList calls)"
                      );
          uVar17 = local_f0 >> 0x20;
          FUN_002e2478(local_f0 & 0xffffffff,uVar17,(ulong)local_e0 & 0xffffffff,local_e0._4_4_,
                       uVar12,1);
          FUN_002e4d9c(0,uVar12,&local_f0,&local_e0,0xff785a5a,0);
          FUN_002e63c8(uVar12,&local_f8,0xffffffff,"Line 1 hello\nLine 2 clip me!",0);
          FUN_002e25a8(uVar12);
        }
        else if (iVar6 == 0) {
          FUN_002d2e2c(
                      "Using ImGui::PushClipRect():\nWill alter ImGui hit-testing logic + ImDrawList rendering.\n(use this if you want your clipping rectangle to affect interactions)"
                      );
          FUN_002bf3cc(&local_f0,&local_e0,1);
          FUN_002e4d9c(0,uVar12,&local_f0,&local_e0,0xff785a5a,0);
          FUN_002e63c8(uVar12,&local_f8,0xffffffff,"Line 1 hello\nLine 2 clip me!",0);
          FUN_002bf428();
        }
        FUN_002c3b44();
        FUN_002c36b0();
        iVar6 = iVar6 + 1;
      } while (iVar6 != 3);
      FUN_0030ad6c();
    }
  }
  if (*(long *)PTR____stack_chk_guard_01714288 != local_a0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


