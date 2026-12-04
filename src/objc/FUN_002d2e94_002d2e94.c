/* FUN_002d2e94  @ 002d2e94  (Global)
 * size=20200 callers=FUN_002ccccc
 * keyword hits: Menu:MyHelpMenu | Menu:With Options Menu | menu:SetColorEditOptions() is designed to allow you to set boot-time default.
We don't have Push/Pop functions because you can force options on a per-widget basis if needed,and the user can change non-forced ones with the options menu.
We don't have a getter to avoidencouraging you to persistently save values that aren't forward-compatible. | Menu:ITEM: M...
 * ghidra headless, static decompilation only */


/* WARNING: Removing unreachable block (ram,0x002d5444) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d2e94(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                 char *param_5)

{
  ulong uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  qword qVar11;
  qword qVar12;
  double dVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  void *pvVar22;
  long *plVar23;
  undefined8 *puVar24;
  code *pcVar25;
  segment_command *psVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  undefined4 *puVar30;
  undefined *puVar31;
  ulong uVar32;
  undefined8 *puVar33;
  undefined1 *puVar34;
  ulong uVar35;
  ulong uVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  undefined1 auVar40 [16];
  float fVar41;
  undefined8 uVar42;
  undefined4 uVar43;
  float fVar44;
  float local_250;
  float fStack_24c;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined2 local_186;
  undefined2 local_184;
  undefined2 local_182;
  undefined2 local_180;
  undefined2 local_17e;
  undefined2 local_17c;
  undefined2 local_17a;
  undefined2 local_178;
  undefined2 local_176;
  undefined2 local_174;
  undefined1 local_172;
  undefined1 local_171;
  undefined1 local_170;
  undefined1 local_16f;
  undefined1 local_16e;
  undefined1 local_16d;
  undefined1 local_16c;
  undefined1 local_16b;
  undefined1 local_16a;
  undefined1 local_169;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined1 local_150 [16];
  undefined1 local_140 [32];
  segment_command local_120;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_a8;
  
  local_a8 = *(long *)PTR____stack_chk_guard_01714288;
  iVar15 = FUN_0030ae90("Widgets",0);
  if (iVar15 == 0) goto LAB_002d7ad4;
  iVar15 = FUN_0030a324("Basic");
  if (iVar15 != 0) {
    local_120.cmd = 0;
    local_120.cmdsize = 0;
    iVar15 = FUN_002f9b94("Button",&local_120);
    if (iVar15 != 0) {
      DAT_01b81e94 = DAT_01b81e94 + 1;
    }
    if ((DAT_01b81e94 & 1) != 0) {
      FUN_002c3d84(ZEXT816(0),0xbf800000);
      FUN_002f8d64("Thanks for clicking me!");
    }
    FUN_002fab84("checkbox",&DAT_01751ccc);
    FUN_002fb3f8("radio a",&DAT_01b81e98,0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002fb3f8("radio b",&DAT_01b81e98,1);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002fb3f8("radio c",&DAT_01b81e98,2);
    uVar10 = DAT_0067c580;
    uVar9 = DAT_00366ce4;
    uVar43 = DAT_00366ca0;
    iVar15 = 0;
    do {
      if (iVar15 != 0) {
        FUN_002c3d84(ZEXT816(0),0xbf800000);
      }
      FUN_002c345c(iVar15);
      fVar44 = (float)iVar15 / 7.0;
      FUN_002b3468(fVar44,uVar9,uVar9,&local_120,local_140,local_150 + 8);
      local_120._0_8_ = CONCAT44(local_140._0_4_,local_120.cmd);
      local_120.segname[4] = '\0';
      local_120.segname[5] = '\0';
      local_120.segname[6] = -0x80;
      local_120.segname[7] = '?';
      local_120.segname[0] = local_150[8];
      local_120.segname[1] = local_150[9];
      local_120.segname[2] = local_150[10];
      local_120.segname[3] = local_150[0xb];
      FUN_002b5294(0x15,&local_120);
      FUN_002b3468(fVar44,uVar10,uVar10,&local_120,local_140,local_150 + 8);
      local_120._0_8_ = CONCAT44(local_140._0_4_,local_120.cmd);
      local_120.segname[4] = '\0';
      local_120.segname[5] = '\0';
      local_120.segname[6] = -0x80;
      local_120.segname[7] = '?';
      local_120.segname[0] = local_150[8];
      local_120.segname[1] = local_150[9];
      local_120.segname[2] = local_150[10];
      local_120.segname[3] = local_150[0xb];
      FUN_002b5294(0x16,&local_120);
      FUN_002b3468(fVar44,uVar43,uVar43,&local_120,local_140,local_150 + 8);
      local_120._0_8_ = CONCAT44(local_140._0_4_,local_120.cmd);
      local_120.segname[4] = '\0';
      local_120.segname[5] = '\0';
      local_120.segname[6] = -0x80;
      local_120.segname[7] = '?';
      local_120.segname[0] = local_150[8];
      local_120.segname[1] = local_150[9];
      local_120.segname[2] = local_150[10];
      local_120.segname[3] = local_150[0xb];
      FUN_002b5294(0x17,&local_120);
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      FUN_002f9b94("Click",&local_120);
      FUN_002b53d8(3);
      FUN_002c36b0();
      iVar15 = iVar15 + 1;
    } while (iVar15 != 7);
    FUN_002fb8b8();
    FUN_002f8d64("Hold to repeat:");
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    lVar18 = FUN_002b5008();
    uVar43 = *(undefined4 *)(lVar18 + 0x50);
    FUN_002c26f0(1);
    uVar19 = FUN_002f9e80("##left",0);
    if ((uVar19 & 1) != 0) {
      DAT_01b81e9c = DAT_01b81e9c + -1;
    }
    FUN_002c3d84(ZEXT816(0),uVar43);
    iVar15 = FUN_002f9e80("##right",1);
    if (iVar15 != 0) {
      DAT_01b81e9c = DAT_01b81e9c + 1;
    }
    FUN_002c26fc();
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002f8d64("%d");
    FUN_002f8d64("Hover over me");
    iVar15 = FUN_002b74f8(0);
    if (iVar15 != 0) {
      FUN_002bfe68("I am a tooltip");
    }
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002f8d64("- or me");
    iVar15 = FUN_002b74f8(0);
    if (iVar15 != 0) {
      FUN_002c4c3c();
      FUN_002f8d64("I am a fancy tooltip");
      FUN_0030bb50(0x7f7fffff,0x7f7fffff,0,0,"Curve",&DAT_01751cd0,7,0,0,4);
      thunk_FUN_002bfd0c();
    }
    FUN_002fbb14();
    FUN_002f9048("label","Value");
    local_120.fileoff = _UNK_01728518;
    local_120.vmsize = _DAT_01728510;
    local_120.maxprot = _UNK_01728528;
    local_120.initprot = _UNK_0172852c;
    local_120.filesize = _DAT_01728520;
    uStack_d8 = _UNK_01728538;
    local_120.nsects = _DAT_01728530;
    local_120.flags = _UNK_01728534;
    local_d0 = DAT_01728540;
    local_120.segname[0] = UNK_017284f8;
    local_120.segname[1] = UNK_017284f9;
    local_120.segname[2] = UNK_017284fa;
    local_120.segname[3] = UNK_017284fb;
    local_120.segname[4] = UNK_017284fc;
    local_120.segname[5] = UNK_017284fd;
    local_120.segname[6] = UNK_017284fe;
    local_120.segname[7] = UNK_017284ff;
    local_120.cmd = _DAT_017284f0;
    local_120.cmdsize = _UNK_017284f4;
    local_120.vmaddr = _UNK_01728508;
    local_120.segname[8] = DAT_01728500;
    local_120.segname[9] = UNK_01728501;
    local_120.segname[10] = UNK_01728502;
    local_120.segname[0xb] = UNK_01728503;
    local_120.segname[0xc] = UNK_01728504;
    local_120.segname[0xd] = UNK_01728505;
    local_120.segname[0xe] = UNK_01728506;
    local_120.segname[0xf] = UNK_01728507;
    FUN_002fcb08("combo",&DAT_01b81ea0,&local_120,0xb,0xffffffff);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "Using the simplified one-liner Combo API here.\nRefer to the \"Combo\" section below for an explanation of how to use the more flexible and general BeginCombo/EndCombo API."
                );
    FUN_00305f54("input text",s_L>Hello__world__01751cea + 2,0x80,0,0,0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "USER:\nHold SHIFT or use mouse to select text.\nCTRL+Left/Right to word jump.\nCTRL+A or double-click to select all.\nCTRL+X,CTRL+C,CTRL+V clipboard.\nCTRL+Z,CTRL+Y undo/redo.\nESCAPE to revert.\n\nPROGRAMMER:\nYou can use the ImGuiInputTextFlags_CallbackResize facility if you need to wire InputText() to a dynamic string type. See misc/cpp/imgui_stdlib.h for an example (this is not demonstrated in imgui_demo.cpp)."
                );
    FUN_003062f0("input text (w/ hint)","enter text here",&DAT_01b81ea4,0x80,0,0,0);
    FUN_003061b0("input int",&DAT_01751d6c,1,100,0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "You can apply arithmetic operators +,*,/ on numerical values.\n  e.g. [ 100 ], input \'*2\', result becomes [ 200 ]\nUse +- to subtract."
                );
    FUN_00306104(DAT_0067ce38,0x3f800000,"input float",&DAT_01751d70,&DAT_00aa476b,0);
    auVar40._8_8_ = 0;
    auVar40._0_8_ = DAT_00366dc8;
    FUN_00306284(auVar40,0x3ff0000000000000,"input double",&DAT_01751d78,&DAT_00aa477d,0);
    FUN_00306104(ZEXT816(0),0,"input scientific",&DAT_01751d80,&DAT_00aa4793,0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "You can input value using the scientific notation,\n  e.g. \"1e+8\" becomes \"100000000\"."
                );
    FUN_00306170("input float3",&DAT_01751d84,&DAT_00aa476b,0);
    FUN_002fff90("drag int",&DAT_01751d94,0,0,"%d",0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "Click and drag to edit value.\nHold SHIFT/ALT for faster/slower edit.\nDouble-click or CTRL+click to input value."
                );
    FUN_002fff90("drag int 0..100",&DAT_01751d98,0,100,&DAT_00aa4882,0x10);
    FUN_002ffcec(DAT_0067ce30,0,0,"drag float",&DAT_01751d9c,&DAT_00aa476b,0);
    FUN_002ffcec(DAT_0067c578,0,0,"drag small float",&DAT_01751da0,"%.06f ns",0);
    FUN_00302d28("slider int",&DAT_01b81f24,0xffffffff,3,"%d",0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c("CTRL+click to input value.");
    FUN_00302ba4(ZEXT816(0),0x3f800000,"slider float",&DAT_01751da4,"ratio = %.3f",0);
    FUN_00302ba4(ZEXT816(0xc1200000),0x41200000,"slider float (log)",&DAT_01b81f28,&DAT_00aa48ff,
                 0x20);
    FUN_00302ca0(ZEXT816(0xc3b40000),0x43b40000,"slider angle",&DAT_01b81f2c,"%.0f deg",0);
    if (DAT_01b81f30 < 4) {
      pcVar27 = *(char **)(&DAT_01728548 + (ulong)DAT_01b81f30 * 8);
    }
    else {
      pcVar27 = "Unknown";
    }
    FUN_00302d28("slider enum",&DAT_01b81f30,0,3,pcVar27,0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "Using the format string parameter to display a name instead of the underlying integer."
                );
    FUN_00307668("color 1",&DAT_01751da8,0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "Click on the color square to open a color picker.\nClick and hold to use drag and drop.\nRight-click on the color square to show options.\nCTRL+click on individual component to input value.\n"
                );
    FUN_00307670("color 2",&DAT_01751db4,0);
    local_120.fileoff = _UNK_01728590;
    local_120.vmsize = (qword)_DAT_01728588;
    local_120.maxprot = _UNK_017285a0;
    local_120.initprot = _UNK_017285a4;
    local_120.filesize = _DAT_01728598;
    local_120.nsects = (dword)DAT_017285a8;
    local_120.flags = DAT_017285a8._4_4_;
    local_120.segname[0] = UNK_01728570;
    local_120.segname[1] = UNK_01728571;
    local_120.segname[2] = UNK_01728572;
    local_120.segname[3] = UNK_01728573;
    local_120.segname[4] = UNK_01728574;
    local_120.segname[5] = UNK_01728575;
    local_120.segname[6] = UNK_01728576;
    local_120.segname[7] = UNK_01728577;
    local_120.cmd = _DAT_01728568;
    local_120.cmdsize = _UNK_0172856c;
    local_120.vmaddr = _UNK_01728580;
    local_120.segname[8] = DAT_01728578;
    local_120.segname[9] = UNK_01728579;
    local_120.segname[10] = UNK_0172857a;
    local_120.segname[0xb] = UNK_0172857b;
    local_120.segname[0xc] = UNK_0172857c;
    local_120.segname[0xd] = UNK_0172857d;
    local_120.segname[0xe] = UNK_0172857e;
    local_120.segname[0xf] = UNK_0172857f;
    param_5 = (char *)&local_120;
    FUN_0030b328("listbox",&DAT_01751dc4,param_5,9,4);
    param_2 = 1.58735232019473e-314;
    FUN_002c3d84();
    FUN_002d2e2c(
                "Using the simplified one-liner ListBox API here.\nRefer to the \"List boxes\" section below for an explanation of how to use the more flexible and general BeginListBox/EndListBox API."
                );
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Trees");
  pcVar25 = (code *)param_5;
  if (iVar15 != 0) {
    iVar15 = FUN_0030a324("Basic trees");
    if (iVar15 != 0) {
      lVar18 = 0;
      do {
        if (lVar18 == 0) {
          FUN_0030ae50(1,2);
        }
        iVar15 = FUN_0030a25c(lVar18,"Child %d");
        if (iVar15 != 0) {
          FUN_002f8d64("blah blah");
          param_2 = 1.58735232019473e-314;
          FUN_002c3d84();
          FUN_002f9b9c("button");
          FUN_0030ad6c();
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 5);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Advanced, with Selectable nodes");
    if (iVar15 != 0) {
      FUN_002d2e2c(
                  "This is a more typical looking tree with selectable nodes.\nClick to select, CTRL+Click to toggle, click on arrows or double-click to open."
                  );
      thunk_FUN_002fae50("ImGuiTreeNodeFlags_OpenOnArrow",&DAT_01751dc8,0x80);
      thunk_FUN_002fae50("ImGuiTreeNodeFlags_OpenOnDoubleClick",&DAT_01751dc8,0x40);
      thunk_FUN_002fae50("ImGuiTreeNodeFlags_SpanAvailWidth",&DAT_01751dc8,0x800);
      param_2 = 1.58735232019473e-314;
      FUN_002c3d84();
      FUN_002d2e2c(
                  "Extend hit area to all available width instead of allowing more items to be laid out after the node."
                  );
      thunk_FUN_002fae50("ImGuiTreeNodeFlags_SpanFullWidth",&DAT_01751dc8,0x1000);
      FUN_002fab84("Align label with current X position",&DAT_01b81f34);
      FUN_002fab84("Test tree node as drag source",&DAT_01b81f35);
      FUN_002f8d64("Hello!");
      if (DAT_01b81f34 != '\0') {
        FUN_0030ae30();
        FUN_002c4008();
      }
      uVar19 = 0;
      uVar28 = 0xffffffff;
      do {
        uVar29 = (uint)uVar19;
        uVar7 = DAT_01751dcc >> (ulong)(uVar29 & 0x1f) & 1 | DAT_01751dc8;
        if (uVar19 < 3) {
          param_5 = "Selectable Node %d";
          iVar15 = FUN_0030aad0(uVar19,uVar7);
          iVar16 = FUN_002c0a44(0);
          if (iVar16 == 0) {
            uVar29 = uVar28;
          }
          if ((DAT_01b81f35 != '\0') && (iVar16 = FUN_002c6000(0), iVar16 != 0)) {
            param_5 = (char *)0x0;
            FUN_002c6270("_TREENODE",0,0,0);
            FUN_002f8d64("This is a drag and drop source");
            FUN_002c6228();
          }
          if (iVar15 != 0) {
            FUN_002f920c("Blah blah\nBlah Blah");
            FUN_0030ad6c();
          }
        }
        else {
          param_5 = "Selectable Leaf %d";
          FUN_0030aad0(uVar19,uVar7 | 0x108);
          iVar15 = FUN_002c0a44(0);
          if (iVar15 == 0) {
            uVar29 = uVar28;
          }
          if ((DAT_01b81f35 != '\0') && (iVar15 = FUN_002c6000(0), iVar15 != 0)) {
            param_5 = (char *)0x0;
            FUN_002c6270("_TREENODE",0,0,0);
            FUN_002f8d64("This is a drag and drop source");
            FUN_002c6228();
          }
        }
        uVar19 = uVar19 + 1;
        uVar28 = uVar29;
      } while (uVar19 != 6);
      if (uVar29 != 0xffffffff) {
        lVar18 = FUN_002b854c();
        uVar28 = 0;
        if (*(char *)(lVar18 + 0x138) != '\0') {
          uVar28 = DAT_01751dcc;
        }
        DAT_01751dcc = 1 << (ulong)(uVar29 & 0x1f) ^ uVar28;
      }
      if (DAT_01b81f34 != '\0') {
        FUN_0030ae30();
        FUN_002c3fc4();
      }
      FUN_0030ad6c();
    }
    FUN_0030ad6c();
    pcVar25 = (code *)param_5;
  }
  iVar15 = FUN_0030a324("Collapsing Headers");
  if (iVar15 != 0) {
    FUN_002fab84("Show 2nd header",&DAT_01751dd0);
    iVar15 = FUN_0030ae90("Header",0);
    if (iVar15 != 0) {
      FUN_002b74f8(0);
      FUN_002f8d64("IsItemHovered: %d");
      iVar15 = 0;
      do {
        FUN_002f8d64("Some content %d");
        iVar15 = iVar15 + 1;
      } while (iVar15 != 5);
    }
    pcVar25 = (code *)0x0;
    iVar15 = FUN_0030aefc("Header with a close button",&DAT_01751dd0);
    if (iVar15 != 0) {
      FUN_002b74f8(0);
      FUN_002f8d64("IsItemHovered: %d");
      iVar15 = 0;
      do {
        FUN_002f8d64("More content %d");
        iVar15 = iVar15 + 1;
      } while (iVar15 != 5);
    }
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Bullets");
  if (iVar15 != 0) {
    FUN_002f920c("Bullet point 1");
    FUN_002f920c("Bullet point 2\nOn multiple lines");
    iVar15 = FUN_0030a324("Tree node");
    if (iVar15 != 0) {
      FUN_002f920c("Another bullet point");
      FUN_0030ad6c();
    }
    FUN_002fb698();
    FUN_002f8d64("Bullet point 3 (two calls)");
    FUN_002fb698();
    FUN_002f9b9c("Button");
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324(&DAT_00aa0ff5);
  if (iVar15 != 0) {
    iVar15 = FUN_0030a324("Colorful Text");
    if (iVar15 != 0) {
      local_120.segname[0] = UNK_0067cc68;
      local_120.segname[1] = UNK_0067cc69;
      local_120.segname[2] = UNK_0067cc6a;
      local_120.segname[3] = UNK_0067cc6b;
      local_120.segname[4] = UNK_0067cc6c;
      local_120.segname[5] = UNK_0067cc6d;
      local_120.segname[6] = UNK_0067cc6e;
      local_120.segname[7] = UNK_0067cc6f;
      local_120.cmd = _DAT_0067cc60;
      local_120.cmdsize = _UNK_0067cc64;
      FUN_002f8df8(&local_120,&DAT_00aa4ec0);
      local_120.segname[0] = UNK_0067cc78;
      local_120.segname[1] = UNK_0067cc79;
      local_120.segname[2] = UNK_0067cc7a;
      local_120.segname[3] = UNK_0067cc7b;
      local_120.segname[4] = UNK_0067cc7c;
      local_120.segname[5] = UNK_0067cc7d;
      local_120.segname[6] = UNK_0067cc7e;
      local_120.segname[7] = UNK_0067cc7f;
      local_120.cmd = _DAT_0067cc70;
      local_120.cmdsize = _UNK_0067cc74;
      FUN_002f8df8(&local_120,"Yellow");
      FUN_002f8eac("Disabled");
      param_2 = 1.58735232019473e-314;
      FUN_002c3d84();
      FUN_002d2e2c("The TextDisabled color is stored in ImGuiStyle.");
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Word Wrapping");
    if (iVar15 != 0) {
      FUN_002f8f70(
                  "This text should automatically wrap on the edge of the window. The current implementation for text wrapping follows simple rules suitable for English and possibly other languages."
                  );
      FUN_002fb78c();
      param_2 = 5.64367471870799e-315;
      FUN_00302ba4("Wrap width",&DAT_01751dd4,&DAT_00aa3ac0,0);
      uVar20 = FUN_002c2dc8();
      bVar14 = true;
      do {
        bVar8 = bVar14;
        fVar41 = SUB84(param_2,0);
        FUN_002f8d64("Test paragraph %d:");
        fVar44 = (float)FUN_002c3e34();
        fVar44 = fVar44 + DAT_01751dd4;
        local_120.cmdsize = (dword)fVar41;
        local_120.cmd = (dword)fVar44;
        fVar37 = (float)FUN_002c4600();
        local_140._4_4_ = fVar41 + fVar37;
        local_140._0_4_ = fVar44 + 10.0;
        FUN_002c3e7c();
        fVar44 = DAT_01751dd4;
        FUN_002c2724();
        if (bVar8) {
          pcVar27 = 
          "The lazy dog is a good dog. This paragraph should fit within %.0f pixels. Testing a 1 character word. The quick brown fox jumps over the lazy dog."
          ;
        }
        else {
          pcVar27 = 
          "aaaaaaaa bbbbbbbb, c cccccccc,dddddddd. d eeeeeeee   ffffffff. gggggggg!hhhhhhhh";
        }
        FUN_002f8d64(pcVar27);
        local_150._8_4_ = FUN_002c0bfc();
        local_150._12_4_ = fVar44;
        local_150._0_4_ = FUN_002c0c14();
        local_150._4_4_ = fVar44;
        param_2 = 5.26354424712089e-315;
        FUN_002e4ce0(uVar20,local_150 + 8,local_150,0xff00ffff,0);
        pcVar25 = (code *)local_140;
        FUN_002e4d9c(uVar20,&local_120,pcVar25,0xffff00ff,0);
        FUN_002c283c();
        bVar14 = false;
      } while (bVar8);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("UTF-8 Text");
    if (iVar15 != 0) {
      FUN_002f8f70(
                  "CJK text will only appears if the font was loaded with the appropriate CJK character ranges. Call io.Fonts->AddFontFromFileTTF() manually to load extra character ranges. Read docs/FONTS.md for details."
                  );
      FUN_002f8d64(&DAT_00aa519e);
      FUN_002f8d64(&DAT_00aa51c5);
      psVar26 = &segment_command_00000020;
      FUN_00305f54("UTF-8 input",&DAT_01751dd8,0x20,0,0,0);
      FUN_0030ad6c();
      pcVar25 = (code *)psVar26;
    }
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Images");
  if (iVar15 != 0) {
    lVar18 = FUN_002b854c();
    FUN_002f8f70(
                "Below we are displaying the font texture (which is the only texture we have access to in this demo). Use the \'ImTextureID\' type as storage to pass pointers or identifier to your own texture data. Hover the texture for a zoomed view!"
                );
    uVar20 = *(undefined8 *)(*(long *)(lVar18 + 0xa0) + 8);
    uVar42 = NEON_scvtf(*(undefined8 *)(*(long *)(lVar18 + 0xa0) + 0x30),4);
    local_250 = (float)uVar42;
    fStack_24c = (float)((ulong)uVar42 >> 0x20);
    fVar37 = SUB84((double)fStack_24c,0);
    FUN_002f8d64("%.0fx%.0f");
    fVar44 = (float)FUN_002c3e34();
    local_150[8] = '\0';
    local_150[9] = '\0';
    local_150[10] = '\0';
    local_150[0xb] = '\0';
    local_150[0xc] = '\0';
    local_150[0xd] = '\0';
    local_150[0xe] = '\0';
    local_150[0xf] = '\0';
    local_150._0_8_ = NEON_fmov(0x3f800000,4);
    auVar40 = NEON_fmov(0x3f800000,4);
    local_140._8_8_ = _UNK_0067cc58;
    local_140._0_8_ = _DAT_0067cc50;
    local_158 = uVar42;
    local_120._0_8_ = auVar40._0_8_;
    local_120.segname._0_8_ = auVar40._8_8_;
    FUN_002fa760(uVar20,&local_158,local_150 + 8,local_150,&local_120,local_140);
    iVar15 = FUN_002b74f8(0);
    if (iVar15 != 0) {
      FUN_002c4c3c();
      fVar41 = (*(float *)(lVar18 + 0x120) - fVar44) + -16.0;
      fVar37 = (*(float *)(lVar18 + 0x124) - fVar37) + -16.0;
      fVar44 = 0.0;
      if ((0.0 <= fVar41) && (fVar44 = fVar41, local_250 + -32.0 < fVar41)) {
        fVar44 = local_250 + -32.0;
      }
      fVar41 = 0.0;
      if ((0.0 <= fVar37) && (fVar41 = fVar37, fStack_24c + -32.0 < fVar37)) {
        fVar41 = fStack_24c + -32.0;
      }
      FUN_002f8d64("Min: (%.2f, %.2f)");
      FUN_002f8d64("Max: (%.2f, %.2f)");
      local_158 = CONCAT44(fVar41 / fStack_24c,fVar44 / local_250);
      local_160 = CONCAT44((fVar41 + 32.0) / fStack_24c,(fVar44 + 32.0) / local_250);
      local_168 = 0x4300000043000000;
      FUN_002fa760(uVar20,&local_168,&local_158,&local_160,&local_120,local_140);
      thunk_FUN_002bfd0c();
    }
    FUN_002f8f70("And now some textured buttons..");
    qVar11 = _UNK_0067cc88;
    uVar19 = _DAT_0067cc80;
    iVar15 = 0;
    do {
      FUN_002c345c(iVar15);
      qVar12 = _UNK_0067cc88;
      local_150[8] = '\0';
      local_150[9] = '\0';
      local_150[10] = '\0';
      local_150[0xb] = 'B';
      local_150[0xc] = '\0';
      local_150[0xd] = '\0';
      local_150[0xe] = '\0';
      local_150[0xf] = 'B';
      local_150._0_4_ = 0;
      local_150._4_4_ = 0;
      local_120._0_8_ = uVar19;
      UNK_0067cc88 = (undefined1)qVar11;
      UNK_0067cc89 = SUB81(qVar11,1);
      UNK_0067cc8a = SUB81(qVar11,2);
      UNK_0067cc8b = SUB81(qVar11,3);
      UNK_0067cc8c = SUB81(qVar11,4);
      UNK_0067cc8d = SUB81(qVar11,5);
      UNK_0067cc8e = SUB81(qVar11,6);
      UNK_0067cc8f = SUB81(qVar11,7);
      local_120.segname[0] = UNK_0067cc88;
      local_120.segname[1] = UNK_0067cc89;
      local_120.segname[2] = UNK_0067cc8a;
      local_120.segname[3] = UNK_0067cc8b;
      local_120.segname[4] = UNK_0067cc8c;
      local_120.segname[5] = UNK_0067cc8d;
      local_120.segname[6] = UNK_0067cc8e;
      local_120.segname[7] = UNK_0067cc8f;
      pcVar25 = (code *)local_150;
      _UNK_0067cc88 = qVar12;
      local_158 = CONCAT44(32.0 / fStack_24c,32.0 / local_250);
      local_140._0_8_ = auVar40._0_8_;
      local_140._8_8_ = auVar40._8_8_;
      iVar16 = FUN_002faaac(uVar20,local_150 + 8,pcVar25,&local_158,iVar15 + -1,&local_120,local_140
                           );
      if (iVar16 != 0) {
        DAT_01b81f38 = DAT_01b81f38 + 1;
      }
      FUN_002c36b0();
      param_2 = 1.58735232019473e-314;
      FUN_002c3d84();
      iVar15 = iVar15 + 1;
    } while (iVar15 != 8);
    FUN_002fb840();
    FUN_002f8d64("Pressed %d times.");
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Combo");
  if (iVar15 != 0) {
    thunk_FUN_002fae50("ImGuiComboFlags_PopupAlignLeft",&DAT_01b81f3c,1);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c("Only makes a difference if the popup is larger than the combo");
    iVar15 = thunk_FUN_002fae50("ImGuiComboFlags_NoArrowButton",&DAT_01b81f3c,0x20);
    if (iVar15 != 0) {
      DAT_01b81f3c = DAT_01b81f3c & 0xffffffbf;
    }
    iVar15 = thunk_FUN_002fae50("ImGuiComboFlags_NoPreview",&DAT_01b81f3c,0x40);
    if (iVar15 != 0) {
      DAT_01b81f3c = DAT_01b81f3c & 0xffffffdf;
    }
    uStack_d8 = _UNK_017285f8;
    local_120.nsects = _DAT_017285f0;
    local_120.flags = _UNK_017285f4;
    uStack_c8 = _UNK_01728608;
    local_d0 = _DAT_01728600;
    uStack_b8 = _UNK_01728618;
    local_c0 = _DAT_01728610;
    local_120.segname[0] = (undefined1)DAT_017285b8;
    local_120.segname[1] = DAT_017285b8._1_1_;
    local_120.segname[2] = DAT_017285b8._2_1_;
    local_120.segname[3] = DAT_017285b8._3_1_;
    local_120.segname[4] = DAT_017285b8._4_1_;
    local_120.segname[5] = DAT_017285b8._5_1_;
    local_120.segname[6] = DAT_017285b8._6_1_;
    local_120.segname[7] = DAT_017285b8._7_1_;
    local_120.cmd = (undefined4)DAT_017285b0;
    local_120.cmdsize = DAT_017285b0._4_4_;
    local_120.vmaddr = _UNK_017285c8;
    local_120.segname[8] = DAT_017285c0;
    local_120.segname[9] = UNK_017285c1;
    local_120.segname[10] = UNK_017285c2;
    local_120.segname[0xb] = UNK_017285c3;
    local_120.segname[0xc] = UNK_017285c4;
    local_120.segname[0xd] = UNK_017285c5;
    local_120.segname[0xe] = UNK_017285c6;
    local_120.segname[0xf] = UNK_017285c7;
    local_120.fileoff = _UNK_017285d8;
    local_120.vmsize = (qword)_DAT_017285d0;
    local_120.maxprot = _UNK_017285e8;
    local_120.initprot = _UNK_017285ec;
    local_120.filesize = _DAT_017285e0;
    param_2 = _DAT_017285d0;
    iVar15 = FUN_002fbfb0("combo 1",
                          *(undefined8 *)(local_120.segname + (long)(int)DAT_01b81f40 * 8 + -8));
    if (iVar15 != 0) {
      uVar19 = 0;
      do {
        uVar32 = (ulong)DAT_01b81f40;
        local_140._0_8_ = 0;
        iVar15 = FUN_002fc6b0(*(undefined8 *)(local_120.segname + uVar19 * 8 + -8),uVar19 == uVar32,
                              0,local_140);
        if (iVar15 != 0) {
          DAT_01b81f40 = (uint)uVar19;
        }
        if (uVar19 == uVar32) {
          FUN_002c2fc8();
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != 0xe);
      thunk_FUN_002c5514();
    }
    FUN_002fcb34("combo 2 (one-liner)",&DAT_01b81f44,&DAT_0067ce9d,0xffffffff);
    FUN_002fcb08("combo 3 (array)",&DAT_01751df8,&local_120,0xe,0xffffffff);
    pcVar25 = FUN_002deac8;
    FUN_002fc4f4("combo 4 (function)",&DAT_01b81f48,FUN_002deac8,&local_120,0xe,0xffffffff);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("List boxes");
  if (iVar15 != 0) {
    local_120.cmd = 0;
    local_120.cmdsize = 0;
    iVar15 = FUN_0030b09c("listbox 1",&local_120);
    if (iVar15 != 0) {
      uVar19 = 0;
      do {
        uVar32 = (ulong)DAT_01b81f4c;
        local_120.cmd = 0;
        local_120.cmdsize = 0;
        pcVar25 = (code *)0x0;
        iVar15 = FUN_002fc6b0((&DAT_017285b0)[uVar19],uVar19 == uVar32,0,&local_120);
        if (iVar15 != 0) {
          DAT_01b81f4c = (uint)uVar19;
        }
        if (uVar19 == uVar32) {
          FUN_002c2fc8();
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != 0xe);
      FUN_0030b314();
    }
    FUN_002f8d64("Full-width:");
    fVar44 = (float)FUN_002c4610();
    param_2 = 5.35679601527854e-315;
    local_120.cmdsize = (dword)(fVar44 * 5.0);
    local_120.cmd = 0x80800000;
    iVar15 = FUN_0030b09c("##listbox 2",&local_120);
    if (iVar15 != 0) {
      uVar19 = 0;
      do {
        uVar32 = (ulong)DAT_01b81f4c;
        local_120.cmd = 0;
        local_120.cmdsize = 0;
        pcVar25 = (code *)0x0;
        iVar15 = FUN_002fc6b0((&DAT_017285b0)[uVar19],uVar19 == uVar32,0,&local_120);
        if (iVar15 != 0) {
          DAT_01b81f4c = (uint)uVar19;
        }
        if (uVar19 == uVar32) {
          FUN_002c2fc8();
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != 0xe);
      FUN_0030b314();
    }
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Selectables");
  if (iVar15 != 0) {
    iVar15 = FUN_0030a324("Basic");
    if (iVar15 != 0) {
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      FUN_0030b068("1. I am selectable",&DAT_01751dfc,0,&local_120);
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      FUN_0030b068("2. I am selectable",&DAT_01751dfd,0,&local_120);
      FUN_002f8d64("3. I am not selectable");
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      FUN_0030b068("4. I am selectable",&DAT_01751dff,0,&local_120);
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      pcVar25 = (code *)&MACH_HEADER.cputype;
      iVar15 = FUN_002fc6b0("5. I am double clickable",DAT_01751e00,4,&local_120);
      if ((iVar15 != 0) && (iVar15 = FUN_002c0710(0), iVar15 != 0)) {
        DAT_01751e00 = DAT_01751e00 ^ 1;
      }
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Selection State: Single Selection");
    if (iVar15 != 0) {
      iVar15 = 0;
      do {
        _sprintf((char *)&local_120,"Object %d",(int)pcVar25);
        local_140._0_8_ = 0;
        pcVar25 = (code *)0x0;
        iVar16 = FUN_002fc6b0(&local_120,iVar15 == DAT_01751e04,0,local_140);
        if (iVar16 != 0) {
          DAT_01751e04 = iVar15;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != 5);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Selection State: Multiple Selection");
    if (iVar15 != 0) {
      FUN_002d2e2c("Hold CTRL and click to select multiple items.");
      lVar18 = 0;
      do {
        _sprintf((char *)&local_120,"Object %d",(int)pcVar25);
        local_140._0_8_ = 0;
        pcVar25 = (code *)0x0;
        iVar15 = FUN_002fc6b0(&local_120,(&DAT_01b81f50)[lVar18],0,local_140);
        if (iVar15 != 0) {
          lVar21 = FUN_002b854c();
          if (*(char *)(lVar21 + 0x138) == '\0') {
            DAT_01b81f54 = 0;
            _DAT_01b81f50 = 0;
          }
          (&DAT_01b81f50)[lVar18] = (&DAT_01b81f50)[lVar18] ^ 1;
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 5);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Rendering more text into the same line");
    if (iVar15 != 0) {
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      FUN_0030b068("main.c",&DAT_01b81f55,0,&local_120);
      FUN_002c3d84(ZEXT816(0x43960000),0xbf800000);
      FUN_002f8d64(" 2,345 bytes");
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      FUN_0030b068("Hello.cpp",&DAT_01b81f56,0,&local_120);
      FUN_002c3d84(ZEXT816(0x43960000),0xbf800000);
      FUN_002f8d64("12,345 bytes");
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      FUN_0030b068("Hello.h",&DAT_01b81f57,0,&local_120);
      param_2 = 1.58735232019473e-314;
      FUN_002c3d84();
      FUN_002f8d64(" 2,345 bytes");
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("In columns");
    if (iVar15 != 0) {
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      uVar20 = 0x11;
      iVar15 = FUN_002f0ffc("split1",3,0x11,&local_120);
      if (iVar15 != 0) {
        lVar18 = 0;
        do {
          iVar15 = _sprintf((char *)&local_120,"Item %d",(int)uVar20);
          FUN_002f54b0(iVar15);
          local_140._0_8_ = 0;
          uVar20 = 0;
          FUN_0030b068(&local_120,&DAT_01b81f58 + lVar18,0,local_140);
          lVar18 = lVar18 + 1;
        } while (lVar18 != 10);
        FUN_002f35c4();
      }
      FUN_002fbb14();
      local_120.cmd = 0;
      local_120.cmdsize = 0;
      uVar20 = 0x11;
      iVar15 = FUN_002f0ffc("split2",3,0x11,&local_120);
      if (iVar15 != 0) {
        lVar18 = 0;
        do {
          _sprintf((char *)&local_120,"Item %d",(int)uVar20);
          FUN_002f505c(0);
          FUN_002f54b0();
          local_140._0_8_ = 0;
          uVar20 = 2;
          FUN_0030b068(&local_120,&DAT_01b81f58 + lVar18,2,local_140);
          FUN_002f54b0();
          FUN_002f8d64("Some other contents");
          FUN_002f54b0();
          FUN_002f8d64("123456");
          lVar18 = lVar18 + 1;
        } while (lVar18 != 10);
        FUN_002f35c4();
      }
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324(&DAT_00aa55ec);
    if (iVar15 != 0) {
      FUN_002b857c();
      pvVar22 = _memchr(&DAT_01751e08,0,0x10);
      if (pvVar22 == (void *)0x0) {
        fVar44 = (float)_cosf();
        fVar37 = (float)_sinf();
        local_120.cmdsize = (dword)(fVar37 * 0.5 + 0.5);
        local_120.cmd = (dword)(fVar44 * 0.5 + 0.5);
        FUN_002b5590(0x17,&local_120);
      }
      iVar15 = 0;
      puVar34 = &DAT_01751e0c;
      uVar32 = 0xffffffff;
      uVar19 = 0;
      do {
        uVar36 = 0;
        uVar1 = uVar19 + 1;
        lVar18 = 4;
        uVar35 = 0xffffffff;
        iVar16 = iVar15;
        do {
          if (lVar18 != 4) {
            param_2 = 1.58735232019473e-314;
            FUN_002c3d84();
          }
          FUN_002c345c(iVar16);
          local_120.cmd = 0x42480000;
          local_120.cmdsize = 0x42480000;
          iVar17 = FUN_002fc6b0("Sailor",puVar34[uVar36 - 4] != '\0',0,&local_120);
          if (iVar17 != 0) {
            puVar34[uVar36 - 4] = puVar34[uVar36 - 4] ^ 1;
            if ((lVar18 == 4) ||
               ((&DAT_01751e08)[(uVar35 & 0xffffffff) + uVar19 * 4] =
                     (&DAT_01751e08)[(uVar35 & 0xffffffff) + uVar19 * 4] ^ 1, uVar36 < 3)) {
              puVar34[uVar36 - 3] = puVar34[uVar36 - 3] ^ 1;
            }
            if ((uVar19 == 0) ||
               ((&DAT_01751e08)[uVar36 + uVar32 * 4] = (&DAT_01751e08)[uVar36 + uVar32 * 4] ^ 1,
               uVar19 < 3)) {
              puVar34[uVar36] = puVar34[uVar36] ^ 1;
            }
          }
          FUN_002c36b0();
          uVar36 = uVar36 + 1;
          uVar35 = uVar35 + 1;
          iVar16 = iVar16 + 1;
          lVar18 = lVar18 + -1;
        } while (lVar18 != 0);
        iVar15 = iVar15 + 4;
        puVar34 = puVar34 + 4;
        uVar32 = (ulong)((int)uVar32 + 1);
        uVar19 = uVar1;
      } while (uVar1 != 4);
      if (pvVar22 == (void *)0x0) {
        FUN_002b56f8(1);
      }
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Alignment");
    if (iVar15 != 0) {
      FUN_002d2e2c(
                  "By default, Selectables uses style.SelectableTextAlign but it can be overridden on a per-item basis using PushStyleVar(). You\'ll probably want to always keep your default situation to left-align otherwise it becomes difficult to layout multiple items on a same line"
                  );
      lVar18 = 0;
      puVar31 = &DAT_01751e18;
      do {
        lVar21 = 0;
        do {
          local_140._0_4_ = (float)(int)lVar21 * 0.5;
          local_140._4_4_ = (float)(int)lVar18 * 0.5;
          iVar15 = _sprintf((char *)&local_120,"(%.1f,%.1f)",(double)(float)local_140._0_4_,param_2)
          ;
          if (lVar21 != 0) {
            param_2 = 1.58735232019473e-314;
            FUN_002c3d84(iVar15);
          }
          FUN_002b5590(0x17,local_140);
          local_150[8] = '\0';
          local_150[9] = '\0';
          local_150[10] = -0x60;
          local_150[0xb] = 'B';
          local_150[0xc] = '\0';
          local_150[0xd] = '\0';
          local_150[0xe] = -0x60;
          local_150[0xf] = 'B';
          FUN_0030b068(&local_120,puVar31 + lVar21,0,local_150 + 8);
          FUN_002b56f8(1);
          lVar21 = lVar21 + 1;
        } while (lVar21 != 3);
        lVar18 = lVar18 + 1;
        puVar31 = puVar31 + 3;
      } while (lVar18 != 3);
      FUN_0030ad6c();
    }
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Text Input");
  if (iVar15 != 0) {
    iVar15 = FUN_0030a324("Multi-line Text Input");
    if (iVar15 != 0) {
      FUN_002d2e2c(
                  "You can use the ImGuiInputTextFlags_CallbackResize facility if you need to wire InputTextMultiline() to a dynamic string type. See misc/cpp/imgui_stdlib.h for an example. (This is not demonstrated in imgui_demo.cpp because we don\'t want to include <string> in here)"
                  );
      thunk_FUN_002fae50("ImGuiInputTextFlags_ReadOnly",&DAT_01755e24,0x4000);
      thunk_FUN_002fae50("ImGuiInputTextFlags_AllowTabInput",&DAT_01755e24,0x400);
      thunk_FUN_002fae50("ImGuiInputTextFlags_CtrlEnterForNewLine",&DAT_01755e24,0x800);
      fVar44 = (float)FUN_002c4600();
      param_2 = 5.42932516829005e-315;
      local_120.cmdsize = (dword)(fVar44 * 16.0);
      local_120.cmd = 0x80800000;
      FUN_003062cc("##source",s____The_Pentium_F00F_bug__shortha_01751e21,0x4000,&local_120,
                   DAT_01755e24,0,0);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Filtered Text Input");
    if (iVar15 != 0) {
      FUN_00305f54("default",&DAT_01b81f62,0x40,0,0,0);
      FUN_00305f54("decimal",&DAT_01b81fa2,0x40,1,0,0);
      FUN_00305f54("hexadecimal",&DAT_01b81fe2,0x40,6,0,0);
      FUN_00305f54("uppercase",&DAT_01b82022,0x40,4,0,0);
      FUN_00305f54("no blank",&DAT_01b82062,0x40,8,0,0);
      FUN_00305f54("\"imgui\" letters",&DAT_01b820a2,0x40,0x200,FUN_002dead8,0);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Password Input");
    if (iVar15 != 0) {
      FUN_00305f54("password",s_password123_01755e28,0x40,0x8000,0,0);
      param_2 = 1.58735232019473e-314;
      FUN_002c3d84();
      FUN_002d2e2c(
                  "Display all characters as \'*\'.\nDisable clipboard cut and copy.\nDisable logging.\n"
                  );
      FUN_003062f0("password (w/ hint)","<password>",s_password123_01755e28,0x40,0x8000,0,0);
      FUN_00305f54("password (clear)",s_password123_01755e28,0x40,0,0,0);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Completion, History, Edit Callbacks");
    if (iVar15 != 0) {
      FUN_00305f54("Completion",&DAT_01b820e2,0x40,0x40,FUN_002deb18,0);
      FUN_002c3d84(ZEXT816(0),0xbf800000);
      FUN_002d2e2c(
                  "Here we append \"..\" each time Tab is pressed. See \'Examples>Console\' for a more meaningful demonstration of using this callback."
                  );
      FUN_00305f54("History",&DAT_01b82122,0x40,0x80,FUN_002deb18,0);
      FUN_002c3d84(ZEXT816(0),0xbf800000);
      FUN_002d2e2c(
                  "Here we replace and select text each time Up/Down are pressed. See \'Examples>Console\' for a more meaningful demonstration of using this callback."
                  );
      FUN_00305f54(&DAT_00aa5ade,&DAT_01b82162,0x40,0x80000,FUN_002deb18,&DAT_01b821a4);
      FUN_002c3d84(ZEXT816(0),0xbf800000);
      FUN_002d2e2c("Here we toggle the casing of the first character on every edits + count edits.")
      ;
      param_2 = 1.58735232019473e-314;
      FUN_002c3d84();
      FUN_002f8d64(&DAT_00aa5b32);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Resize Callback");
    if (iVar15 != 0) {
      FUN_002d2e2c(
                  "Using ImGuiInputTextFlags_CallbackResize to wire your custom string type to InputText().\n\nSee misc/cpp/imgui_stdlib.h for an implementation of this for std::string."
                  );
      if (((DAT_01b821b8 & 1) == 0) && (iVar15 = ___cxa_guard_acquire(&DAT_01b821b8), iVar15 != 0))
      {
        _DAT_01b821a8 = 0;
        DAT_01b821b0 = (void *)0x0;
        ___cxa_atexit(FUN_002cb39c,&DAT_01b821a8,0);
        ___cxa_guard_release(&DAT_01b821b8);
      }
      if (DAT_01b821a8 == 0) {
        if (DAT_01b821ac == 0) {
          pvVar22 = (void *)FUN_002b2958(8);
          if (DAT_01b821b0 != (void *)0x0) {
            _memcpy(pvVar22,DAT_01b821b0,(long)DAT_01b821a8);
            FUN_002b2a58(DAT_01b821b0);
          }
          _DAT_01b821a8 = CONCAT44(8,DAT_01b821a8);
          iVar15 = DAT_01b821a8;
          DAT_01b821b0 = pvVar22;
        }
        else {
          iVar15 = 0;
        }
        *(undefined1 *)((long)DAT_01b821b0 + (long)iVar15) = 0;
        _DAT_01b821a8 = CONCAT44(DAT_01b821ac,DAT_01b821a8 + 1);
      }
      fVar44 = (float)FUN_002c4600();
      param_2 = 5.42932516829005e-315;
      local_120.cmdsize = (dword)(fVar44 * 16.0);
      local_120.cmd = 0x80800000;
      FUN_003062cc("##MyStr",DAT_01b821b0,(long)DAT_01b821a8,&local_120,0x40000,FUN_002dece4,
                   &DAT_01b821a8);
      FUN_002f8d64("Data: %p\nSize: %d\nCapacity: %d");
      FUN_0030ad6c();
    }
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324(&DAT_00aa5c13);
  if (iVar15 != 0) {
    iVar15 = FUN_0030a324("Basic");
    if (iVar15 != 0) {
      iVar15 = FUN_0030cd70("MyTabBar",0);
      if (iVar15 != 0) {
        iVar15 = FUN_0030e260("Avocado",0,0);
        if (iVar15 != 0) {
          FUN_002f8d64("This is the Avocado tab!\nblah blah blah blah blah");
          FUN_0030eaa8();
        }
        iVar15 = FUN_0030e260("Broccoli",0,0);
        if (iVar15 != 0) {
          FUN_002f8d64("This is the Broccoli tab!\nblah blah blah blah blah");
          FUN_0030eaa8();
        }
        iVar15 = FUN_0030e260("Cucumber",0,0);
        if (iVar15 != 0) {
          FUN_002f8d64("This is the Cucumber tab!\nblah blah blah blah blah");
          FUN_0030eaa8();
        }
        FUN_0030d11c();
      }
      FUN_002fbb14();
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Advanced & Close Button");
    if (iVar15 != 0) {
      thunk_FUN_002fae50("ImGuiTabBarFlags_Reorderable",&DAT_01755e68,1);
      thunk_FUN_002fae50("ImGuiTabBarFlags_AutoSelectNewTabs",&DAT_01755e68,2);
      thunk_FUN_002fae50("ImGuiTabBarFlags_TabListPopupButton",&DAT_01755e68,4);
      thunk_FUN_002fae50("ImGuiTabBarFlags_NoCloseWithMiddleMouseButton",&DAT_01755e68,8);
      if ((DAT_01755e68 & 0xc0) == 0) {
        DAT_01755e68 = DAT_01755e68 | 0x40;
      }
      iVar15 = thunk_FUN_002fae50("ImGuiTabBarFlags_FittingPolicyResizeDown",&DAT_01755e68,0x40);
      if (iVar15 != 0) {
        DAT_01755e68 = DAT_01755e68 & 0xffffff7f;
      }
      uVar19 = thunk_FUN_002fae50("ImGuiTabBarFlags_FittingPolicyScroll",&DAT_01755e68,0x80);
      if ((uVar19 & 1) != 0) {
        DAT_01755e68 = DAT_01755e68 & 0xffffffbf;
      }
      lVar18 = 0;
      do {
        if (lVar18 != 0) {
          param_2 = 1.58735232019473e-314;
          FUN_002c3d84();
        }
        FUN_002fab84((&DAT_01728620)[lVar18],&DAT_01755e6c + lVar18);
        lVar18 = lVar18 + 1;
      } while (lVar18 != 4);
      iVar15 = FUN_0030cd70("MyTabBar",DAT_01755e68);
      if (iVar15 != 0) {
        uVar19 = 0;
        do {
          if (((&DAT_01755e6c)[uVar19] != '\0') &&
             (iVar15 = FUN_0030e260((&DAT_01728620)[uVar19],&DAT_01755e6c + uVar19,0), iVar15 != 0))
          {
            FUN_002f8d64("This is the %s tab!");
            if ((uVar19 & 1) != 0) {
              FUN_002f8d64("I am an odd tab.");
            }
            FUN_0030eaa8();
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != 4);
        FUN_0030d11c();
      }
      FUN_002fbb14();
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("TabItemButton & Leading/Trailing flags");
    if (iVar15 != 0) {
      if (((DAT_01b821d0 & 1) == 0) && (iVar15 = ___cxa_guard_acquire(&DAT_01b821d0), iVar15 != 0))
      {
        DAT_01b821c0 = 0;
        DAT_01b821c8 = (void *)0x0;
        ___cxa_atexit(FUN_002cb6bc,&DAT_01b821c0,0);
        ___cxa_guard_release(&DAT_01b821d0);
      }
      if (DAT_01b821d8 == 0) {
        uVar19 = DAT_01b821c0 & 0xffffffff;
        iVar15 = 2;
        iVar16 = 0;
        while( true ) {
          DAT_01b821d8 = iVar16 + 1;
          iVar17 = (int)uVar19;
          if (iVar17 == DAT_01b821c0._4_4_) {
            iVar2 = iVar17;
            if (iVar17 < 0) {
              iVar2 = iVar17 + 1;
            }
            uVar28 = 8;
            if (iVar17 != 0) {
              uVar28 = iVar17 + (iVar2 >> 1);
            }
            if ((int)uVar28 <= (int)(iVar17 + 1U)) {
              uVar28 = iVar17 + 1U;
            }
            if (iVar17 < (int)uVar28) {
              pvVar22 = (void *)FUN_002b2958(-(ulong)(uVar28 >> 0x1f) & 0xfffffffc00000000 |
                                             (ulong)uVar28 << 2);
              if (DAT_01b821c8 != (void *)0x0) {
                _memcpy(pvVar22,DAT_01b821c8,(long)(int)DAT_01b821c0 << 2);
                FUN_002b2a58(DAT_01b821c8);
              }
              DAT_01b821c0 = CONCAT44(uVar28,(int)DAT_01b821c0);
              DAT_01b821c8 = pvVar22;
              iVar17 = (int)DAT_01b821c0;
            }
          }
          *(int *)((long)DAT_01b821c8 + (long)iVar17 * 4) = iVar16;
          uVar19 = (ulong)((int)DAT_01b821c0 + 1U);
          DAT_01b821c0 = CONCAT44(DAT_01b821c0._4_4_,(int)DAT_01b821c0 + 1U);
          if (iVar15 == 0) break;
          iVar15 = iVar15 + -1;
          iVar16 = DAT_01b821d8;
        }
      }
      FUN_002fab84("Show Leading TabItemButton()",&DAT_01755e70);
      FUN_002fab84("Show Trailing TabItemButton()",&DAT_01755e71);
      thunk_FUN_002fae50("ImGuiTabBarFlags_TabListPopupButton",&DAT_01755e74,4);
      iVar15 = thunk_FUN_002fae50("ImGuiTabBarFlags_FittingPolicyResizeDown",&DAT_01755e74,0x40);
      if (iVar15 != 0) {
        DAT_01755e74 = DAT_01755e74 & 0xffffff7f;
      }
      iVar15 = thunk_FUN_002fae50("ImGuiTabBarFlags_FittingPolicyScroll",&DAT_01755e74,0x80);
      if (iVar15 != 0) {
        DAT_01755e74 = DAT_01755e74 & 0xffffffbf;
      }
      iVar15 = FUN_0030cd70("MyTabBar");
      if (iVar15 != 0) {
        if ((DAT_01755e70 != '\0') && (iVar15 = FUN_0030eae8(&DAT_00a3e7c6,0x50), iVar15 != 0)) {
          FUN_002c4e28("MyHelpMenu",0);
        }
        iVar15 = FUN_002c5570("MyHelpMenu",0);
        if (iVar15 != 0) {
          local_120.cmd = 0;
          local_120.cmdsize = 0;
          FUN_002fc6b0("Hello!",0,0,&local_120);
          FUN_002c5514();
        }
        if ((DAT_01755e71 != '\0') && (iVar15 = FUN_0030eae8(&DAT_00aa5e7e,0x90), iVar15 != 0)) {
          local_120.cmd = DAT_01b821d8;
          DAT_01b821d8 = DAT_01b821d8 + 1;
          FUN_002dec0c(&DAT_01b821c0,&local_120);
        }
        if (0 < (int)DAT_01b821c0) {
          iVar15 = 0;
          do {
            local_140[0] = 1;
            _snprintf((char *)&local_120,0x10,"%04d");
            iVar16 = FUN_0030e260(&local_120,local_140,0);
            if (iVar16 != 0) {
              FUN_002f8d64("This is the %s tab!");
              FUN_0030eaa8();
            }
            if (local_140[0] == '\0') {
              pvVar22 = (void *)((long)DAT_01b821c8 + (long)iVar15 * 4);
              _memmove(pvVar22,(void *)((long)pvVar22 + 4),
                       ((long)(int)DAT_01b821c0 + ~(long)iVar15) * 4);
              iVar16 = (int)DAT_01b821c0 + -1;
              DAT_01b821c0 = CONCAT44(DAT_01b821c0._4_4_,iVar16);
            }
            else {
              iVar15 = iVar15 + 1;
              iVar16 = (int)DAT_01b821c0;
            }
          } while (iVar15 < iVar16);
        }
        FUN_0030d11c();
      }
      FUN_002fbb14();
      FUN_0030ad6c();
    }
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Plots Widgets");
  if (iVar15 != 0) {
    FUN_002fab84("Animate",&DAT_01755e78);
    FUN_0030bb50(0x7f7fffff,0x7f7fffff,0,0,"Frame Times",&DAT_01755e7c,7,0,0,4);
    if ((DAT_01755e78 == '\0') || (DAT_01b82348 == 0.0)) {
      auVar40 = FUN_002b857c();
      DAT_01b82348 = auVar40._0_8_;
    }
    dVar39 = DAT_01b82348;
    dVar38 = (double)FUN_002b857c();
    dVar13 = DAT_0067cda0;
    fVar44 = DAT_0067c558;
    if (dVar39 < dVar38) {
      do {
        fVar37 = DAT_01b82350;
        uVar43 = _cosf();
        (&DAT_01b821dc)[DAT_01b82344] = uVar43;
        DAT_01b82344 = (DAT_01b82344 + 1) % 0x5a;
        DAT_01b82350 = fVar37 + fVar44 * (float)DAT_01b82344;
        dVar38 = DAT_01b82348 + dVar13;
        DAT_01b82348 = dVar38;
        dVar39 = (double)FUN_002b857c();
      } while (dVar38 < dVar39);
    }
    lVar18 = 0;
    fVar44 = 0.0;
    do {
      fVar44 = fVar44 + *(float *)((long)&DAT_01b821dc + lVar18);
      lVar18 = lVar18 + 4;
    } while (lVar18 != 0x168);
    _sprintf((char *)&local_120,"avg %f",(double)(fVar44 / 90.0));
    FUN_0030bb50(ZEXT816(0xbf800000),0x3f800000,0,0x42a00000,"Lines",&DAT_01b821dc,0x5a,DAT_01b82344
                 ,&local_120,4);
    FUN_0030bbd4(ZEXT816(0),0x3f800000,0,0x42a00000,"Histogram",&DAT_01755e7c,7,0,0,4);
    FUN_002fbb14();
    FUN_002b43f8();
    FUN_002fcb34(&DAT_00aa5ebe,&DAT_01b82354,&DAT_0067ceb8,0xffffffff);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_00302d28("Sample count",&DAT_01755e98,1,400,"%d",0);
    pcVar25 = FUN_002decbc;
    if (DAT_01b82354 != 0) {
      pcVar25 = FUN_002decd0;
    }
    FUN_0030bbb4(ZEXT816(0xbf800000),0x3f800000,0,0x42a00000,"Lines",pcVar25,0,DAT_01755e98,0,0);
    iVar16 = 0;
    iVar15 = DAT_01755e98;
    FUN_0030bc20(ZEXT816(0xbf800000),0x3f800000,0,0x42a00000,"Histogram",pcVar25,0,DAT_01755e98,0,0)
    ;
    FUN_002fbb14();
    if (DAT_01755e78 != '\0') {
      fVar44 = DAT_01755e9c * DAT_0067c588;
      lVar18 = FUN_002b854c();
      DAT_01b82358 = DAT_01b82358 + *(float *)(lVar18 + 0x10) * fVar44;
      if (DAT_0067c564 <= DAT_01b82358) {
        DAT_01b82358 = 1.1;
      }
      else {
        if (DAT_0067ce3c < DAT_01b82358) goto LAB_002d5408;
        DAT_01b82358 = -0.1;
      }
      DAT_01755e9c = -DAT_01755e9c;
    }
LAB_002d5408:
    local_120.cmd = 0;
    local_120.cmdsize = 0;
    FUN_002fb430(&local_120,0);
    lVar18 = FUN_002b5008();
    FUN_002c3d84(ZEXT816(0),*(undefined4 *)(lVar18 + 0x50));
    FUN_002f8d64("Progress Bar");
    param_2 = (double)(ulong)(uint)(DAT_01b82358 * DAT_0067ce40);
    _sprintf((char *)&local_120,"%d/%d",iVar16,iVar15);
    local_140._0_8_ = 0;
    FUN_002fb430(local_140,&local_120);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Color/Picker Widgets");
  if (iVar15 != 0) {
    if (((DAT_01b82370 & 1) == 0) && (iVar15 = ___cxa_guard_acquire(&DAT_01b82370), iVar15 != 0)) {
      _DAT_01b82368 = _UNK_0067cc98;
      DAT_01b82360 = _DAT_0067cc90;
      ___cxa_guard_release(&DAT_01b82370);
    }
    FUN_002fab84("With Alpha Preview",&DAT_01755ea0);
    FUN_002fab84("With Half Alpha Preview",&DAT_01b82378);
    FUN_002fab84("With Drag and Drop",&DAT_01755ea1);
    FUN_002fab84("With Options Menu",&DAT_01755ea2);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c("Right-click on the individual color widget to show options.");
    FUN_002fab84("With HDR",&DAT_01b82379);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c("Currently all this does is to lift the 0..1 limits on dragging widgets.");
    uVar28 = (uint)(DAT_01755ea0 != '\0') << 0x11;
    if (DAT_01b82378 != '\0') {
      uVar28 = 0x40000;
    }
    uVar28 = (uint)DAT_01b82379 << 0x13 | (uint)(DAT_01755ea1 == '\0') << 9 | uVar28 |
             (uint)(DAT_01755ea2 == '\0') << 3;
    FUN_002f8d64("Color widget:");
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "Click on the color square to open a color picker.\nCTRL+click on individual component to input value.\n"
                );
    FUN_00307668("MyColor##1",&DAT_01b82360,uVar28);
    FUN_002f8d64("Color widget HSV with Alpha:");
    FUN_00307670("MyColor##2",&DAT_01b82360,uVar28 | 0x200000);
    FUN_002f8d64("Color widget with Float Display:");
    FUN_00307670("MyColor##2f",&DAT_01b82360,uVar28 | 0x1000000);
    FUN_002f8d64("Color button with Picker:");
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "With the ImGuiColorEditFlags_NoInputs flag you can hide all the slider/text inputs.\nWith the ImGuiColorEditFlags_NoLabel flag you can pass a non-empty label which will only be used for the tooltip and picker popup."
                );
    FUN_00307670("MyColor##3",&DAT_01b82360,uVar28 | 0xa0);
    FUN_002f8d64("Color button with Custom Picker Popup:");
    if (((DAT_01b82580 & 1) == 0) && (iVar15 = ___cxa_guard_acquire(&DAT_01b82580), iVar15 != 0)) {
      uRam0000000001b82564 = 0;
      _DAT_01b8255c = 0;
      uRam0000000001b82574 = 0;
      _DAT_01b8256c = 0;
      uRam0000000001b82544 = 0;
      _DAT_01b8253c = 0;
      uRam0000000001b82554 = 0;
      _DAT_01b8254c = 0;
      uRam0000000001b82524 = 0;
      _DAT_01b8251c = 0;
      uRam0000000001b82534 = 0;
      _DAT_01b8252c = 0;
      uRam0000000001b82504 = 0;
      _DAT_01b824fc = 0;
      uRam0000000001b82514 = 0;
      _DAT_01b8250c = 0;
      uRam0000000001b824e4 = 0;
      _DAT_01b824dc = 0;
      uRam0000000001b824f4 = 0;
      _DAT_01b824ec = 0;
      uRam0000000001b824c4 = 0;
      _DAT_01b824bc = 0;
      uRam0000000001b824d4 = 0;
      _DAT_01b824cc = 0;
      uRam0000000001b824a4 = 0;
      _DAT_01b8249c = 0;
      uRam0000000001b824b4 = 0;
      _DAT_01b824ac = 0;
      uRam0000000001b82484 = 0;
      _DAT_01b8247c = 0;
      uRam0000000001b82494 = 0;
      _DAT_01b8248c = 0;
      uRam0000000001b82464 = 0;
      _DAT_01b8245c = 0;
      uRam0000000001b82474 = 0;
      _DAT_01b8246c = 0;
      uRam0000000001b82444 = 0;
      _DAT_01b8243c = 0;
      uRam0000000001b82454 = 0;
      _DAT_01b8244c = 0;
      uRam0000000001b82424 = 0;
      _DAT_01b8241c = 0;
      uRam0000000001b82434 = 0;
      _DAT_01b8242c = 0;
      uRam0000000001b82404 = 0;
      _DAT_01b823fc = 0;
      uRam0000000001b82414 = 0;
      _DAT_01b8240c = 0;
      uRam0000000001b823e4 = 0;
      _DAT_01b823dc = 0;
      uRam0000000001b823f4 = 0;
      _DAT_01b823ec = 0;
      uRam0000000001b823c4 = 0;
      _DAT_01b823bc = 0;
      uRam0000000001b823d4 = 0;
      _DAT_01b823cc = 0;
      uRam0000000001b823a4 = 0;
      _DAT_01b8239c = 0;
      uRam0000000001b823b4 = 0;
      _DAT_01b823ac = 0;
      _DAT_01b82384 = 0;
      DAT_01b8237c = 0;
      _DAT_01b82394 = 0;
      _DAT_01b8238c = 0;
      ___cxa_guard_release(&DAT_01b82580);
    }
    uVar43 = DAT_00366ca0;
    if ((DAT_01b8237a & 1) == 0) {
      lVar18 = 0;
      puVar30 = &DAT_01b82384;
      do {
        FUN_002b3468((float)(int)lVar18 / 31.0,uVar43,uVar43,puVar30 + -2,puVar30 + -1,puVar30);
        puVar30[1] = 0x3f800000;
        lVar18 = lVar18 + 1;
        puVar30 = puVar30 + 4;
      } while (lVar18 != 0x20);
      DAT_01b8237a = 1;
    }
    if (((DAT_01b82598 & 1) == 0) && (iVar15 = ___cxa_guard_acquire(&DAT_01b82598), iVar15 != 0)) {
      DAT_01b82588 = 0;
      DAT_01b82590 = 0;
      ___cxa_guard_release(&DAT_01b82598);
    }
    uVar19 = FUN_0030834c(ZEXT816(0),0,"MyColor##3b",&DAT_01b82360,uVar28);
    lVar18 = FUN_002b5008();
    FUN_002c3d84(ZEXT816(0),*(undefined4 *)(lVar18 + 0x50));
    local_120.cmd = 0;
    local_120.cmdsize = 0;
    iVar15 = FUN_002f9b94("Palette",&local_120);
    if (((uVar19 & 1) != 0) || (iVar15 != 0)) {
      FUN_002c4e28("mypicker",0);
      DAT_01b82590 = _DAT_01b82368;
      DAT_01b82588 = DAT_01b82360;
    }
    iVar15 = FUN_002c5570("mypicker",0);
    if (iVar15 != 0) {
      FUN_002f8d64("MY CUSTOM COLOR PICKER WITH AN AMAZING PALETTE!");
      FUN_002fbb14();
      FUN_0030876c("##picker",&DAT_01b82360,uVar28 | 0x110,0);
      FUN_002c3d84(ZEXT816(0),0xbf800000);
      FUN_002c4704();
      FUN_002f8d64("Current");
      FUN_0030834c(ZEXT816(0x42700000),0x42200000,"##current",&DAT_01b82360,0x40004);
      FUN_002f8d64("Previous");
      iVar15 = FUN_0030834c(ZEXT816(0x42700000),0x42200000,"##previous",&DAT_01b82588,0x40004);
      if (iVar15 != 0) {
        _DAT_01b82368 = DAT_01b82590;
        DAT_01b82360 = DAT_01b82588;
      }
      FUN_002fbb14();
      FUN_002f8d64("Palette");
      uVar19 = 0;
      puVar33 = &DAT_01b8237c;
      do {
        FUN_002c345c(uVar19);
        if ((uVar19 & 7) != 0) {
          lVar18 = FUN_002b5008();
          FUN_002c3d84(ZEXT816(0),*(undefined4 *)(lVar18 + 0x4c));
        }
        iVar15 = FUN_0030834c(ZEXT816(0x41a00000),0x41a00000,"##palette",puVar33,0x46);
        if (iVar15 != 0) {
          DAT_01b82360 = *puVar33;
          _DAT_01b82368 = CONCAT44(DAT_01b82368_4,*(undefined4 *)(puVar33 + 1));
        }
        iVar15 = FUN_002c6504();
        if (iVar15 != 0) {
          plVar23 = (long *)FUN_002c65e0("_COL3F",0);
          if (plVar23 != (long *)0x0) {
            uVar20 = *(undefined8 *)*plVar23;
            *(undefined4 *)(puVar33 + 1) = *(undefined4 *)((undefined8 *)*plVar23 + 1);
            *puVar33 = uVar20;
          }
          puVar24 = (undefined8 *)FUN_002c65e0("_COL4F",0);
          if (puVar24 != (undefined8 *)0x0) {
            auVar40 = *(undefined1 (*) [16])*puVar24;
            puVar33[1] = auVar40._8_8_;
            *puVar33 = auVar40._0_8_;
          }
          FUN_002c6808();
        }
        FUN_002c36b0();
        uVar19 = uVar19 + 1;
        puVar33 = puVar33 + 2;
      } while (uVar19 != 0x20);
      FUN_002c3b44();
      FUN_002c5514();
    }
    FUN_002f8d64("Color button only:");
    FUN_002fab84("ImGuiColorEditFlags_NoBorder",&DAT_01b825a0);
    FUN_0030834c(0x42a00000,0x42a00000,"MyColor##3c",&DAT_01b82360,uVar28 | (uint)DAT_01b825a0 << 10
                );
    FUN_002f8d64("Color picker:");
    if (((DAT_01b825c0 & 1) == 0) && (iVar15 = ___cxa_guard_acquire(&DAT_01b825c0), iVar15 != 0)) {
      uRam0000000001b825b8 = _UNK_0067cca8;
      _DAT_01b825b0 = _DAT_0067cca0;
      ___cxa_guard_release(&DAT_01b825c0);
    }
    FUN_002fab84("With Alpha",&DAT_01755ea3);
    FUN_002fab84("With Alpha Bar",&DAT_01755ea4);
    FUN_002fab84("With Side Preview",&DAT_01755ea5);
    if (DAT_01755ea5 != '\0') {
      FUN_002c3d84(ZEXT816(0),0xbf800000);
      FUN_002fab84("With Ref Color",&DAT_01b825a1);
      if (DAT_01b825a1 != '\0') {
        FUN_002c3d84(ZEXT816(0),0xbf800000);
        FUN_00307670("##RefColor",&DAT_01b825b0,uVar28 | 0x20);
      }
    }
    FUN_002fcb34("Display Mode",&DAT_01b825c8,"Auto/Current",0xffffffff);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "ColorEdit defaults to displaying RGB inputs if you don\'t specify a display mode, but the user can change it with a right-click.\n\nColorPicker defaults to displaying RGB+HSV+Hex if you don\'t specify a display mode.\n\nYou can change the defaults using SetColorEditOptions()."
                );
    FUN_002fcb34("Picker Mode",&DAT_01b825cc,"Auto/Current",0xffffffff);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c("User can right-click the picker to change mode.");
    uVar29 = uVar28 | 2;
    if (DAT_01755ea3 != '\0') {
      uVar29 = uVar28;
    }
    if (DAT_01755ea4 != '\0') {
      uVar29 = uVar29 | 0x10000;
    }
    uVar28 = uVar29 | 0x100;
    if (DAT_01755ea5 != '\0') {
      uVar28 = uVar29;
    }
    uVar29 = uVar28 | 0x2000000;
    if (DAT_01b825cc != 1) {
      uVar29 = uVar28;
    }
    uVar28 = uVar29 | 0x4000000;
    if (DAT_01b825cc != 2) {
      uVar28 = uVar29;
    }
    uVar29 = uVar28 | 0x20;
    if (DAT_01b825c8 != 1) {
      uVar29 = uVar28;
    }
    uVar28 = uVar29 | 0x100000;
    if (DAT_01b825c8 != 2) {
      uVar28 = uVar29;
    }
    uVar29 = uVar28 | 0x200000;
    if (DAT_01b825c8 != 3) {
      uVar29 = uVar28;
    }
    uVar28 = uVar29 | 0x400000;
    if (DAT_01b825c8 != 4) {
      uVar28 = uVar29;
    }
    puVar31 = (undefined *)0x0;
    if (DAT_01b825a1 != '\0') {
      puVar31 = &DAT_01b825b0;
    }
    FUN_0030876c("MyColor##4",&DAT_01b82360,uVar28,puVar31);
    FUN_002f8d64("Set defaults in code:");
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "SetColorEditOptions() is designed to allow you to set boot-time default.\nWe don\'t have Push/Pop functions because you can force options on a per-widget basis if needed,and the user can change non-forced ones with the options menu.\nWe don\'t have a getter to avoidencouraging you to persistently save values that aren\'t forward-compatible."
                );
    local_120.cmd = 0;
    local_120.cmdsize = 0;
    iVar15 = FUN_002f9b94("Default: Uint8 + HSV + Hue Bar",&local_120);
    if (iVar15 != 0) {
      FUN_0030a14c(0x2a00000);
    }
    local_120.cmd = 0;
    local_120.cmdsize = 0;
    iVar15 = FUN_002f9b94("Default: Float + HDR + Hue Wheel",&local_120);
    if (iVar15 != 0) {
      FUN_0030a14c(0x5080000);
    }
    if (((DAT_01b825e0 & 1) == 0) && (iVar15 = ___cxa_guard_acquire(&DAT_01b825e0), iVar15 != 0)) {
      uRam0000000001b825d8 = _UNK_0067ccb8;
      _DAT_01b825d0 = _DAT_0067ccb0;
      ___cxa_guard_release(&DAT_01b825e0);
    }
    FUN_002fb78c();
    FUN_002f8d64("HSV encoded colors");
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "By default, colors are given to ColorEdit and ColorPicker in RGB, but ImGuiColorEditFlags_InputHSVallows you to store colors as HSV and pass them to ColorEdit and ColorPicker as HSV. This comes with theadded benefit that you can manipulate hue values with the picker even when saturation or value are zero."
                );
    FUN_002f8d64("Color widget with InputHSV:");
    FUN_00307670("HSV shown as RGB##1",&DAT_01b825d0,0x11100000);
    FUN_00307670("HSV shown as HSV##1",&DAT_01b825d0,0x11200000);
    param_2 = 0.0;
    FUN_002ffda8(DAT_0067ce38,0,0x3f800000,"Raw HSV values",&DAT_01b825d0,&DAT_00aa476b,0);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Drag/Slider Flags");
  if (iVar15 != 0) {
    thunk_FUN_002fae50("ImGuiSliderFlags_AlwaysClamp",&DAT_01b825e8,0x10);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "Always clamp value to min/max bounds (if any) when input manually with CTRL+Click."
                );
    thunk_FUN_002fae50("ImGuiSliderFlags_Logarithmic",&DAT_01b825e8,0x20);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c("Enable logarithmic editing (more precision for small values).");
    thunk_FUN_002fae50("ImGuiSliderFlags_NoRoundToFormat",&DAT_01b825e8,0x40);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c(
                "Disable rounding underlying value to match precision of the format string (e.g. %.3f values are rounded to those 3 digits)."
                );
    thunk_FUN_002fae50("ImGuiSliderFlags_NoInput",&DAT_01b825e8,0x80);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002d2e2c("Disable CTRL+Click or Enter key allowing to input text directly into the widget.")
    ;
    FUN_002f8d64("Underlying float value: %f");
    uVar43 = DAT_0067ce30;
    FUN_002ffcec(DAT_0067ce30,0,0x3f800000,"DragFloat (0 -> 1)",&DAT_01755ea8,&DAT_00aa476b,
                 DAT_01b825e8);
    FUN_002ffcec(uVar43,0,0x7f7fffff,"DragFloat (0 -> +inf)",&DAT_01755ea8,&DAT_00aa476b,
                 DAT_01b825e8);
    FUN_002ffcec(uVar43,0xff7fffff,0x3f800000,"DragFloat (-inf -> 1)",&DAT_01755ea8,&DAT_00aa476b,
                 DAT_01b825e8);
    FUN_002ffcec(uVar43,0xff7fffff,0x7f7fffff,"DragFloat (-inf -> +inf)",&DAT_01755ea8,&DAT_00aa476b
                 ,DAT_01b825e8);
    FUN_002fff90("DragInt (0 -> 100)",&DAT_01755eac,0,100,"%d",DAT_01b825e8);
    FUN_002f8d64("Underlying float value: %f");
    param_2 = 5.26354424712089e-315;
    FUN_00302ba4("SliderFloat (0 -> 1)",&DAT_01755eb0,&DAT_00aa476b,DAT_01b825e8);
    FUN_00302d28("SliderInt (0 -> 100)",&DAT_01755eb4,0,100,"%d",DAT_01b825e8);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Range Widgets");
  if (iVar15 != 0) {
    param_2 = 0.0;
    FUN_002ffde8(ZEXT816(0x3e800000),0,0x42c80000,"range float",&DAT_01755eb8,&DAT_01755ebc,
                 "Min: %.1f %%","Max: %.1f %%",0x10);
    FUN_0030009c("range int",&DAT_01755ec0,&DAT_01755ec4,0,1000,"Min: %d units","Max: %d units",0);
    FUN_0030009c("range int (no bounds)",&DAT_01755ec0,&DAT_01755ec4,0,0,"Min: %d units",
                 "Max: %d units",0);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Data Types");
  if (iVar15 != 0) {
    local_169 = 0;
    local_16a = 1;
    local_16b = 0x32;
    local_16c = 0x80;
    local_16d = 0x7f;
    local_16e = 0;
    local_16f = 1;
    local_170 = 0x32;
    local_171 = 0;
    local_172 = 0xff;
    local_174 = 0;
    local_176 = 1;
    local_178 = 0x32;
    local_17a = 0x8000;
    local_17c = 0x7fff;
    local_17e = 0;
    local_180 = 1;
    local_182 = 0x32;
    local_184 = 0;
    local_186 = 0xffff;
    local_18c = 0;
    local_190 = 1;
    local_194 = 0x32;
    local_198 = 0xc0000000;
    local_19c = 0x3fffffff;
    local_1a0 = 0x3fffff9b;
    local_1a4 = 0x3fffffff;
    local_1a8 = 0;
    local_1ac = 1;
    local_1b0 = 0x32;
    local_1b4 = 0;
    local_1b8 = 0x7fffffff;
    local_1bc = 0x7fffff9b;
    local_1c0 = 0x7fffffff;
    local_120.cmd = 0;
    local_120.cmdsize = 0;
    local_150[8] = '2';
    local_150[9] = '\0';
    local_150[10] = '\0';
    local_150[0xb] = '\0';
    local_150[0xc] = '\0';
    local_150[0xd] = '\0';
    local_150[0xe] = '\0';
    local_150[0xf] = '\0';
    local_140._0_8_ = 1;
    local_158 = 0x3fffffffffffffff;
    local_150._0_4_ = 0;
    local_150._4_4_ = 0xc0000000;
    local_168 = 0x3fffffffffffffff;
    local_160 = 0x3fffffffffffff9b;
    local_1d0 = 1;
    uStack_1c8 = 0;
    local_1e0 = 0;
    uStack_1d8 = 0x32;
    local_1f0 = 0x7fffffffffffff9b;
    uStack_1e8 = 0x7fffffffffffffff;
    local_1f8 = 0x7fffffffffffffff;
    local_1fc = 0;
    local_200 = 0x3f800000;
    local_204 = 0xd01502f9;
    local_208 = 0x501502f9;
    local_218 = 0x3ff0000000000000;
    uStack_210 = 0;
    local_220 = 0xc30c6bf526340000;
    local_228 = 0x430c6bf526340000;
    FUN_002f8d64("Drags:");
    FUN_002fab84("Clamp integers to 0..50",&DAT_01b825ec);
    param_2 = 1.58735232019473e-314;
    FUN_002c3d84();
    FUN_002d2e2c(
                "As with every widgets in dear imgui, we never modify values unless there is a user interaction.\nYou can override the clamping limits by using CTRL+Click to input a value."
                );
    puVar34 = (undefined1 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar34 = &local_169;
    }
    puVar3 = (undefined1 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar3 = &local_16b;
    }
    FUN_002ff41c("drag s8",0,&DAT_01755ec8,puVar34,puVar3,0,0);
    puVar34 = (undefined1 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar34 = &local_16e;
    }
    puVar3 = (undefined1 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar3 = &local_170;
    }
    FUN_002ff41c("drag u8",1,&DAT_01755ec9,puVar34,puVar3,"%u ms",0);
    puVar6 = (undefined2 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar6 = &local_174;
    }
    puVar4 = (undefined2 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar4 = &local_178;
    }
    FUN_002ff41c("drag s16",2,&DAT_01755eca,puVar6,puVar4,0,0);
    puVar6 = (undefined2 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar6 = &local_17e;
    }
    puVar4 = (undefined2 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar4 = &local_182;
    }
    FUN_002ff41c("drag u16",3,&DAT_01755ecc,puVar6,puVar4,"%u ms",0);
    puVar30 = (undefined4 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar30 = &local_18c;
    }
    puVar5 = (undefined4 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar5 = &local_194;
    }
    FUN_002ff41c("drag s32",4,&DAT_01755ed0,puVar30,puVar5,0,0);
    puVar30 = (undefined4 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar30 = &local_1a8;
    }
    puVar5 = (undefined4 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar5 = &local_1b0;
    }
    FUN_002ff41c("drag u32",5,&DAT_01755ed4,puVar30,puVar5,"%u ms",0);
    psVar26 = (segment_command *)0x0;
    if (DAT_01b825ec != '\0') {
      psVar26 = &local_120;
    }
    puVar34 = (undefined1 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar34 = local_150 + 8;
    }
    FUN_002ff41c("drag s64",6,&DAT_01755ed8,psVar26,puVar34,0,0);
    puVar33 = (undefined8 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar33 = &uStack_1c8;
    }
    puVar24 = (undefined8 *)0x0;
    if (DAT_01b825ec != '\0') {
      puVar24 = &uStack_1d8;
    }
    FUN_002ff41c("drag u64",7,&DAT_01755ee0,puVar33,puVar24,0,0);
    FUN_002ff41c("drag float",8,&DAT_01755ee8,&local_1fc,&local_200,&DAT_00aa6bb9,0);
    FUN_002ff41c("drag float log",8,&DAT_01755ee8,&local_1fc,&local_200,&DAT_00aa6bb9,0x20);
    FUN_002ff41c("drag double",9,&DAT_01755ef0,&uStack_210,0,"%.10f grams",0);
    FUN_002ff41c("drag double log",9,&DAT_01755ef0,&uStack_210,&local_218,"0 < %.10f < 1",0x20);
    FUN_002f8d64("Sliders");
    FUN_00302600("slider s8 full",0,&DAT_01755ec8,&local_16c,&local_16d,"%d",0);
    FUN_00302600("slider u8 full",1,&DAT_01755ec9,&local_171,&local_172,&DAT_00aa6c27,0);
    FUN_00302600("slider s16 full",2,&DAT_01755eca,&local_17a,&local_17c,"%d",0);
    FUN_00302600("slider u16 full",3,&DAT_01755ecc,&local_184,&local_186,&DAT_00aa6c27,0);
    FUN_00302600("slider s32 low",4,&DAT_01755ed0,&local_18c,&local_194,"%d",0);
    FUN_00302600("slider s32 high",4,&DAT_01755ed0,&local_1a0,&local_1a4,"%d",0);
    FUN_00302600("slider s32 full",4,&DAT_01755ed0,&local_198,&local_19c,"%d",0);
    FUN_00302600("slider u32 low",5,&DAT_01755ed4,&local_1a8,&local_1b0,&DAT_00aa6c27,0);
    FUN_00302600("slider u32 high",5,&DAT_01755ed4,&local_1bc,&local_1c0,&DAT_00aa6c27,0);
    FUN_00302600("slider u32 full",5,&DAT_01755ed4,&local_1b4,&local_1b8,&DAT_00aa6c27,0);
    FUN_00302600("slider s64 low",6,&DAT_01755ed8,&local_120,local_150 + 8,&DAT_00aa6cb7,0);
    FUN_00302600("slider s64 high",6,&DAT_01755ed8,&local_160,&local_168,&DAT_00aa6cb7,0);
    FUN_00302600("slider s64 full",6,&DAT_01755ed8,local_150,&local_158,&DAT_00aa6cb7,0);
    FUN_00302600("slider u64 low",7,&DAT_01755ee0,&uStack_1c8,&uStack_1d8,"%llu ms",0);
    FUN_00302600("slider u64 high",7,&DAT_01755ee0,&local_1f0,&local_1f8,"%llu ms",0);
    FUN_00302600("slider u64 full",7,&DAT_01755ee0,&local_1e0,&uStack_1e8,"%llu ms",0);
    FUN_00302600("slider float low",8,&DAT_01755ee8,&local_1fc,&local_200,0,0);
    FUN_00302600("slider float low log",8,&DAT_01755ee8,&local_1fc,&local_200,"%.10f",0x20);
    FUN_00302600("slider float high",8,&DAT_01755ee8,&local_204,&local_208,&DAT_00aa4793,0);
    FUN_00302600("slider double low",9,&DAT_01755ef0,&uStack_210,&local_218,"%.10f grams",0);
    FUN_00302600("slider double low log",9,&DAT_01755ef0,&uStack_210,&local_218,"%.10f",0x20);
    FUN_00302600("slider double high",9,&DAT_01755ef0,&local_220,&local_228,"%e grams",0);
    FUN_002f8d64("Sliders (reverse)");
    FUN_00302600("slider s8 reverse",0,&DAT_01755ec8,&local_16d,&local_16c,"%d",0);
    FUN_00302600("slider u8 reverse",1,&DAT_01755ec9,&local_172,&local_171,&DAT_00aa6c27,0);
    FUN_00302600("slider s32 reverse",4,&DAT_01755ed0,&local_194,&local_18c,"%d",0);
    FUN_00302600("slider u32 reverse",5,&DAT_01755ed4,&local_1b0,&local_1a8,&DAT_00aa6c27,0);
    FUN_00302600("slider s64 reverse",6,&DAT_01755ed8,local_150 + 8,&local_120,&DAT_00aa6cb7,0);
    FUN_00302600("slider u64 reverse",7,&DAT_01755ee0,&uStack_1d8,&uStack_1c8,"%llu ms",0);
    FUN_002f8d64("Inputs");
    FUN_002fab84("Show step buttons",&DAT_01755ef8);
    puVar34 = (undefined1 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar34 = &local_16a;
    }
    FUN_00305c68("input s8",0,&DAT_01755ec8,puVar34,0,"%d",0);
    puVar34 = (undefined1 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar34 = &local_16f;
    }
    FUN_00305c68("input u8",1,&DAT_01755ec9,puVar34,0,&DAT_00aa6c27,0);
    puVar6 = (undefined2 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar6 = &local_176;
    }
    FUN_00305c68("input s16",2,&DAT_01755eca,puVar6,0,"%d",0);
    puVar6 = (undefined2 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar6 = &local_180;
    }
    FUN_00305c68("input u16",3,&DAT_01755ecc,puVar6,0,&DAT_00aa6c27,0);
    puVar30 = (undefined4 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar30 = &local_190;
    }
    FUN_00305c68("input s32",4,&DAT_01755ed0,puVar30,0,"%d",0);
    puVar30 = (undefined4 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar30 = &local_190;
    }
    FUN_00305c68("input s32 hex",4,&DAT_01755ed0,puVar30,0,&DAT_00aa6e6e,2);
    puVar30 = (undefined4 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar30 = &local_1ac;
    }
    FUN_00305c68("input u32",5,&DAT_01755ed4,puVar30,0,&DAT_00aa6c27,0);
    puVar30 = (undefined4 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar30 = &local_1ac;
    }
    FUN_00305c68("input u32 hex",5,&DAT_01755ed4,puVar30,0,&DAT_00aa6e6e,2);
    puVar34 = (undefined1 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar34 = local_140;
    }
    FUN_00305c68("input s64",6,&DAT_01755ed8,puVar34,0,0,0);
    puVar33 = (undefined8 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar33 = &local_1d0;
    }
    FUN_00305c68("input u64",7,&DAT_01755ee0,puVar33,0,0,0);
    puVar30 = (undefined4 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar30 = &local_200;
    }
    FUN_00305c68("input float",8,&DAT_01755ee8,puVar30,0,0,0);
    puVar33 = (undefined8 *)0x0;
    if (DAT_01755ef8 != '\0') {
      puVar33 = &local_218;
    }
    FUN_00305c68("input double",9,&DAT_01755ef0,puVar33,0,0,0);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Multi-component Widgets");
  if (iVar15 != 0) {
    FUN_00306150("input float2",&DAT_01755efc,&DAT_00aa476b,0);
    uVar43 = DAT_0067ce38;
    FUN_002ffd28(DAT_0067ce38,0,0x3f800000,"drag float2",&DAT_01755efc,&DAT_00aa476b,0);
    FUN_00302be0(ZEXT816(0),0x3f800000,"slider float2",&DAT_01755efc,&DAT_00aa476b,0);
    FUN_00306218("input int2",&DAT_01755f0c,0);
    FUN_002fffd0("drag int2",&DAT_01755f0c,0,0xff,"%d",0);
    FUN_00302d68("slider int2",&DAT_01755f0c,0,0xff,"%d",0);
    FUN_002fb78c();
    FUN_00306170("input float3",&DAT_01755efc,&DAT_00aa476b,0);
    FUN_002ffd68(uVar43,0,0x3f800000,"drag float3",&DAT_01755efc,&DAT_00aa476b,0);
    FUN_00302c20(ZEXT816(0),0x3f800000,"slider float3",&DAT_01755efc,&DAT_00aa476b,0);
    FUN_0030623c("input int3",&DAT_01755f0c,0);
    FUN_00300014("drag int3",&DAT_01755f0c,0,0xff,"%d",0);
    FUN_00302dac("slider int3",&DAT_01755f0c,0,0xff,"%d",0);
    FUN_002fb78c();
    FUN_00306190("input float4",&DAT_01755efc,&DAT_00aa476b,0);
    FUN_002ffda8(uVar43,0,0x3f800000,"drag float4",&DAT_01755efc,&DAT_00aa476b,0);
    param_2 = 5.26354424712089e-315;
    FUN_00302c60("slider float4",&DAT_01755efc,&DAT_00aa476b,0);
    FUN_00306260("input int4",&DAT_01755f0c,0);
    FUN_00300058("drag int4",&DAT_01755f0c,0,0xff,"%d",0);
    FUN_00302df0("slider int4",&DAT_01755f0c,0,0xff,"%d",0);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Vertical Sliders");
  if (iVar15 != 0) {
    local_120._0_8_ = NEON_fmov(0x40800000,4);
    FUN_002b5590(0xd,&local_120);
    qVar11 = DAT_0067cda8;
    local_120.cmd = (undefined4)DAT_0067cda8;
    local_120.cmdsize = DAT_0067cda8._4_4_;
    FUN_003031d0("##int",&local_120,&DAT_01b825f0,0,5,"%d",0);
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002c311c(&DAT_00aa6f99);
    uVar10 = DAT_0067c580;
    uVar9 = DAT_0067c378;
    uVar43 = DAT_00366ce4;
    lVar18 = -7;
    puVar30 = &DAT_01755f1c;
    do {
      if (lVar18 != -7) {
        FUN_002c3d84(ZEXT816(0),0xbf800000);
      }
      iVar15 = (int)lVar18 + 7;
      FUN_002c345c(iVar15);
      fVar44 = (float)iVar15 / 7.0;
      FUN_002b3468(fVar44,0x3f000000,0x3f000000,&local_120,local_140,local_150 + 8);
      local_120._0_8_ = CONCAT44(local_140._0_4_,local_120.cmd);
      local_120.segname[4] = '\0';
      local_120.segname[5] = '\0';
      local_120.segname[6] = -0x80;
      local_120.segname[7] = '?';
      local_120.segname[0] = local_150[8];
      local_120.segname[1] = local_150[9];
      local_120.segname[2] = local_150[10];
      local_120.segname[3] = local_150[0xb];
      FUN_002b5294(7,&local_120);
      FUN_002b3468(fVar44,uVar43,0x3f000000,&local_120,local_140,local_150 + 8);
      local_120._0_8_ = CONCAT44(local_140._0_4_,local_120.cmd);
      local_120.segname[4] = '\0';
      local_120.segname[5] = '\0';
      local_120.segname[6] = -0x80;
      local_120.segname[7] = '?';
      local_120.segname[0] = local_150[8];
      local_120.segname[1] = local_150[9];
      local_120.segname[2] = local_150[10];
      local_120.segname[3] = local_150[0xb];
      FUN_002b5294(8,&local_120);
      FUN_002b3468(fVar44,uVar10,0x3f000000,&local_120,local_140,local_150 + 8);
      local_120._0_8_ = CONCAT44(local_140._0_4_,local_120.cmd);
      local_120.segname[4] = '\0';
      local_120.segname[5] = '\0';
      local_120.segname[6] = -0x80;
      local_120.segname[7] = '?';
      local_120.segname[0] = local_150[8];
      local_120.segname[1] = local_150[9];
      local_120.segname[2] = local_150[10];
      local_120.segname[3] = local_150[0xb];
      FUN_002b5294(9,&local_120);
      FUN_002b3468(fVar44,uVar9,uVar9,&local_120,local_140,local_150 + 8);
      local_120._0_8_ = CONCAT44(local_140._0_4_,local_120.cmd);
      local_120.segname[4] = '\0';
      local_120.segname[5] = '\0';
      local_120.segname[6] = -0x80;
      local_120.segname[7] = '?';
      local_120.segname[0] = local_150[8];
      local_120.segname[1] = local_150[9];
      local_120.segname[2] = local_150[10];
      local_120.segname[3] = local_150[0xb];
      FUN_002b5294(0x13,&local_120);
      qVar12 = DAT_0067cda8;
      DAT_0067cda8._0_4_ = (undefined4)qVar11;
      DAT_0067cda8._4_4_ = SUB84(qVar11,4);
      local_120.cmd = (undefined4)DAT_0067cda8;
      local_120.cmdsize = DAT_0067cda8._4_4_;
      DAT_0067cda8 = qVar12;
      FUN_00303194(ZEXT816(0),0x3f800000,&DAT_00aa6f9e,&local_120,puVar30,"",0);
      uVar19 = FUN_002c0938();
      if (((uVar19 & 1) != 0) || (iVar15 = FUN_002b74f8(0), iVar15 != 0)) {
        FUN_002bfe68(&DAT_00aa476b);
      }
      FUN_002b53d8(4);
      FUN_002c36b0();
      puVar30 = puVar30 + 1;
      bVar14 = lVar18 != -1;
      lVar18 = lVar18 + 1;
    } while (bVar14);
    FUN_002c36b0();
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002c311c(&DAT_00aa6fa2);
    iVar15 = 0;
    lVar18 = 0;
    local_120.cmd = (undefined4)DAT_0067cdb0;
    local_120.cmdsize = DAT_0067cdb0._4_4_;
    do {
      if (lVar18 != 0) {
        FUN_002c3d84(ZEXT816(0),0xbf800000);
      }
      FUN_002c4704();
      iVar16 = 0;
      do {
        FUN_002c345c(iVar15 + iVar16);
        FUN_00303194(ZEXT816(0),0x3f800000,&DAT_00aa6f9e,&local_120,&DAT_01755f38 + lVar18,"",0);
        uVar19 = FUN_002c0938();
        if (((uVar19 & 1) != 0) || (iVar17 = FUN_002b74f8(0), iVar17 != 0)) {
          FUN_002bfe68(&DAT_00aa476b);
        }
        FUN_002c36b0();
        iVar16 = iVar16 + 1;
      } while (iVar16 != 3);
      FUN_002c3b44();
      lVar18 = lVar18 + 1;
      iVar15 = iVar15 + 3;
    } while (lVar18 != 4);
    FUN_002c36b0();
    FUN_002c3d84(ZEXT816(0),0xbf800000);
    FUN_002c311c(&DAT_00aa6fa7);
    uVar19 = DAT_0067cdb8;
    lVar18 = 0;
    puVar30 = &DAT_01755f1c;
    do {
      if (lVar18 != 0) {
        FUN_002c3d84(ZEXT816(0),0xbf800000);
      }
      FUN_002c345c(lVar18);
      FUN_002b542c(0x13);
      local_140._0_8_ = uVar19;
      param_2 = 5.26354424712089e-315;
      FUN_00303194(&DAT_00aa6f9e,local_140,puVar30,"%.2f\nsec",0);
      FUN_002b56f8(1);
      FUN_002c36b0();
      lVar18 = lVar18 + 1;
      puVar30 = puVar30 + 1;
    } while (lVar18 != 4);
    FUN_002c36b0();
    FUN_002b56f8(1);
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Drag and Drop");
  if (iVar15 != 0) {
    iVar15 = FUN_0030a324("Drag and drop in standard widgets");
    if (iVar15 != 0) {
      FUN_002d2e2c("You can drag from the color squares.");
      FUN_00307668("color 1",&DAT_01755f48,0);
      FUN_00307670("color 2",&DAT_01755f54,0);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Drag and drop to copy/swap items");
    if (iVar15 != 0) {
      iVar15 = FUN_002fb10c(&DAT_00aa702b,DAT_01b825f4 == 0);
      if (iVar15 != 0) {
        DAT_01b825f4 = 0;
      }
      FUN_002c3d84(ZEXT816(0),0xbf800000);
      iVar15 = FUN_002fb10c(&DAT_00aa7030,DAT_01b825f4 == 1);
      if (iVar15 != 0) {
        DAT_01b825f4 = 1;
      }
      param_2 = 1.58735232019473e-314;
      FUN_002c3d84();
      iVar15 = FUN_002fb10c(&DAT_00aa7035,DAT_01b825f4 == 2);
      if (iVar15 != 0) {
        DAT_01b825f4 = 2;
      }
      iVar15 = 0;
      local_140._0_8_ = local_140._0_8_ & 0xffffffff00000000;
      do {
        FUN_002c345c(iVar15);
        if (0x55555554 < local_140._0_4_ * -0x55555555 + 0x2aaaaaaaU) {
          param_2 = 1.58735232019473e-314;
          FUN_002c3d84();
        }
        local_120.cmd = 0x42700000;
        local_120.cmdsize = 0x42700000;
        FUN_002f9b94(*(undefined8 *)(&DAT_01755f68 + (long)(int)local_140._0_4_ * 8),&local_120);
        iVar15 = FUN_002c6000(0);
        if (iVar15 != 0) {
          FUN_002c6270("DND_DEMO_CELL",local_140,4,0);
          if (DAT_01b825f4 == 0) {
            FUN_002f8d64("Copy %s");
          }
          if (DAT_01b825f4 == 1) {
            FUN_002f8d64("Move %s");
          }
          if (DAT_01b825f4 == 2) {
            FUN_002f8d64("Swap %s");
          }
          FUN_002c6228();
        }
        iVar15 = FUN_002c6504();
        if (iVar15 != 0) {
          puVar33 = (undefined8 *)FUN_002c65e0("DND_DEMO_CELL",0);
          if (puVar33 != (undefined8 *)0x0) {
            lVar18 = (long)*(int *)*puVar33;
            if (DAT_01b825f4 == 2) {
              uVar20 = *(undefined8 *)(&DAT_01755f68 + (long)(int)local_140._0_4_ * 8);
              *(undefined8 *)(&DAT_01755f68 + (long)(int)local_140._0_4_ * 8) =
                   *(undefined8 *)(&DAT_01755f68 + lVar18 * 8);
              *(undefined8 *)(&DAT_01755f68 + lVar18 * 8) = uVar20;
            }
            else if (DAT_01b825f4 == 1) {
              *(undefined8 *)(&DAT_01755f68 + (long)(int)local_140._0_4_ * 8) =
                   *(undefined8 *)(&DAT_01755f68 + lVar18 * 8);
              *(char **)(&DAT_01755f68 + lVar18 * 8) = "";
            }
            else if (DAT_01b825f4 == 0) {
              *(undefined8 *)(&DAT_01755f68 + (long)(int)local_140._0_4_ * 8) =
                   *(undefined8 *)(&DAT_01755f68 + lVar18 * 8);
            }
          }
          FUN_002c6808();
        }
        FUN_002c36b0();
        uVar43 = local_140._0_4_;
        iVar15 = local_140._0_4_ + 1;
        local_140._0_4_ = iVar15;
      } while ((int)uVar43 < 8);
      FUN_0030ad6c();
    }
    iVar15 = FUN_0030a324("Drag to reorder items (simple)");
    if (iVar15 != 0) {
      FUN_002d2e2c(
                  "We don\'t use the drag and drop api at all here! Instead we query when the item is held but not hovered, and order items accordingly."
                  );
      lVar18 = 0;
      do {
        uVar20 = (&DAT_01755fb0)[lVar18];
        local_120.cmd = 0;
        local_120.cmdsize = 0;
        FUN_002fc6b0(uVar20,0,0,&local_120);
        iVar15 = FUN_002c0938();
        if ((iVar15 != 0) && (uVar19 = FUN_002b74f8(0), (uVar19 & 1) == 0)) {
          FUN_002c082c(0);
          uVar28 = 0xffffffff;
          if (0.0 <= SUB84(param_2,0)) {
            uVar28 = 1;
          }
          uVar19 = lVar18 + (ulong)uVar28;
          if ((uint)uVar19 < 5) {
            (&DAT_01755fb0)[lVar18] = (&DAT_01755fb0)[uVar19 & 0xffffffff];
            (&DAT_01755fb0)[uVar19 & 0xffffffff] = uVar20;
            FUN_002c08dc(0);
          }
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 5);
      FUN_0030ad6c();
    }
    FUN_0030ad6c();
  }
  iVar15 = FUN_0030a324("Querying Status (Edited/Active/Focused/Hovered etc.)");
  if (iVar15 != 0) {
    uStack_d8 = _UNK_01728688;
    local_120.nsects = _DAT_01728680;
    local_120.flags = _UNK_01728684;
    uStack_c8 = _UNK_01728698;
    local_d0 = _DAT_01728690;
    uStack_b8 = _UNK_017286a8;
    local_c0 = _DAT_017286a0;
    local_120.segname[0] = UNK_01728648;
    local_120.segname[1] = UNK_01728649;
    local_120.segname[2] = UNK_0172864a;
    local_120.segname[3] = UNK_0172864b;
    local_120.segname[4] = UNK_0172864c;
    local_120.segname[5] = UNK_0172864d;
    local_120.segname[6] = UNK_0172864e;
    local_120.segname[7] = UNK_0172864f;
    local_120.cmd = _DAT_01728640;
    local_120.cmdsize = _UNK_01728644;
    local_120.vmaddr = _UNK_01728658;
    local_120.segname[8] = DAT_01728650;
    local_120.segname[9] = UNK_01728651;
    local_120.segname[10] = UNK_01728652;
    local_120.segname[0xb] = UNK_01728653;
    local_120.segname[0xc] = UNK_01728654;
    local_120.segname[0xd] = UNK_01728655;
    local_120.segname[0xe] = UNK_01728656;
    local_120.segname[0xf] = UNK_01728657;
    local_120.fileoff = _UNK_01728668;
    local_120.vmsize = (qword)_DAT_01728660;
    local_120.maxprot = _UNK_01728678;
    local_120.initprot = _UNK_0172867c;
    local_120.filesize = _DAT_01728670;
    FUN_002fcb08("Item Type",&DAT_01755fd8,&local_120,0xe,0xe);
    FUN_002c3d84();
    FUN_002d2e2c(
                "Testing how various types of items are interacting with the IsItemXXX functions. Note that the bool return value of most ImGui function is generally equivalent to calling ImGui::IsItemHovered()."
                );
    if (DAT_01755fd8 == 0) {
      FUN_002f8d64("ITEM: Text");
    }
    if (DAT_01755fd8 == 1) {
      local_140._0_8_ = 0;
      FUN_002f9b94("ITEM: Button",local_140);
    }
    if (DAT_01755fd8 == 2) {
      FUN_002c26f0(1);
      local_140._0_8_ = 0;
      FUN_002f9b94("ITEM: Button",local_140);
      FUN_002c26fc();
    }
    if (DAT_01755fd8 == 3) {
      FUN_002fab84("ITEM: Checkbox",&DAT_01b825f8);
    }
    if (DAT_01755fd8 == 4) {
      FUN_00302ba4("ITEM: SliderFloat",&DAT_01755fdc,&DAT_00aa476b,0);
    }
    if (DAT_01755fd8 == 5) {
      FUN_00305f54("ITEM: InputText",&DAT_01b825f9,0x10,0,0,0);
    }
    if (DAT_01755fd8 == 6) {
      FUN_00306104("ITEM: InputFloat",&DAT_01755fdc,&DAT_00aa476b,0);
    }
    if (DAT_01755fd8 == 7) {
      FUN_00306170("ITEM: InputFloat3",&DAT_01755fdc,&DAT_00aa476b,0);
    }
    if (DAT_01755fd8 == 8) {
      FUN_00307670("ITEM: ColorEdit4",&DAT_01755fdc,0);
    }
    if (DAT_01755fd8 == 9) {
      FUN_0030ca4c("ITEM: MenuItem",0,0,1);
    }
    if ((DAT_01755fd8 == 10) && (iVar15 = FUN_0030a324("ITEM: TreeNode"), iVar15 != 0)) {
      FUN_0030ad6c();
    }
    if (DAT_01755fd8 == 0xb) {
      FUN_0030aa40("ITEM: TreeNode w/ ImGuiTreeNodeFlags_OpenOnDoubleClick",0x48);
    }
    if (DAT_01755fd8 == 0xc) {
      local_140._8_8_ = _UNK_017286b8;
      local_140._0_8_ = _DAT_017286b0;
      local_140._24_8_ = _UNK_017286c8;
      local_140._16_8_ = _DAT_017286c0;
      FUN_002fcb08("ITEM: Combo",&DAT_01755fec,local_140,4,0xffffffff);
    }
    if (DAT_01755fd8 == 0xd) {
      local_140._8_8_ = _UNK_017286b8;
      local_140._0_8_ = _DAT_017286b0;
      local_140._24_8_ = _UNK_017286c8;
      local_140._16_8_ = _DAT_017286c0;
      FUN_0030b328("ITEM: ListBox",&DAT_01755ff0,local_140,4,4);
    }
    FUN_002b75ec();
    FUN_002b74f8(0);
    FUN_002b74f8(8);
    FUN_002b74f8(0x20);
    FUN_002b74f8(0x40);
    FUN_002b74f8(0x68);
    FUN_002c0938();
    FUN_002c0b5c();
    FUN_002c0964();
    FUN_002c09a0();
    FUN_002c09e8();
    FUN_002c0b04();
    FUN_002c0a44(0);
    FUN_002c0a68();
    FUN_002c0bfc();
    FUN_002c0bfc();
    FUN_002c0c14();
    FUN_002c0c14();
    FUN_002c0c2c();
    FUN_002c0c2c();
    FUN_002f920c(
                "Return value = %d\nIsItemFocused() = %d\nIsItemHovered() = %d\nIsItemHovered(_AllowWhenBlockedByPopup) = %d\nIsItemHovered(_AllowWhenBlockedByActiveItem) = %d\nIsItemHovered(_AllowWhenOverlapped) = %d\nIsItemHovered(_RectOnly) = %d\nIsItemActive() = %d\nIsItemEdited() = %d\nIsItemActivated() = %d\nIsItemDeactivated() = %d\nIsItemDeactivatedAfterEdit() = %d\nIsItemVisible() = %d\nIsItemClicked() = %d\nIsItemToggledOpen() = %d\nGetItemRectMin() = (%.1f, %.1f)\nGetItemRectMax() = (%.1f, %.1f)\nGetItemRectSize() = (%.1f, %.1f)"
                );
    FUN_002fab84("Embed everything inside a child window (for additional testing)",&DAT_01b82609);
    if (DAT_01b82609 != '\0') {
      fVar44 = (float)FUN_002c2df4();
      local_140._0_8_ = (ulong)(uint)(fVar44 * 20.0) << 0x20;
      FUN_002c0ec8("outer_child",local_140,1,0);
    }
    FUN_002c2960(0);
    FUN_002c2960(1);
    FUN_002c2960(3);
    FUN_002c2960(2);
    FUN_002c2960(4);
    FUN_002f920c(
                "IsWindowFocused() = %d\nIsWindowFocused(_ChildWindows) = %d\nIsWindowFocused(_ChildWindows|_RootWindow) = %d\nIsWindowFocused(_RootWindow) = %d\nIsWindowFocused(_AnyWindow) = %d\n"
                );
    FUN_002c286c(0);
    FUN_002c286c(8);
    FUN_002c286c(0x20);
    FUN_002c286c(1);
    FUN_002c286c(3);
    FUN_002c286c(9);
    FUN_002c286c(2);
    FUN_002c286c(4);
    FUN_002f920c(
                "IsWindowHovered() = %d\nIsWindowHovered(_AllowWhenBlockedByPopup) = %d\nIsWindowHovered(_AllowWhenBlockedByActiveItem) = %d\nIsWindowHovered(_ChildWindows) = %d\nIsWindowHovered(_ChildWindows|_RootWindow) = %d\nIsWindowHovered(_ChildWindows|_AllowWhenBlockedByPopup) = %d\nIsWindowHovered(_RootWindow) = %d\nIsWindowHovered(_AnyWindow) = %d\n"
                );
    local_140._0_8_ = DAT_0067cdc0;
    FUN_002c0ec8("child",local_140,1,0);
    FUN_002f8d64("This is another child window for testing the _ChildWindows flag.");
    FUN_002c0f44();
    if (DAT_01b82609 != '\0') {
      FUN_002c0f44();
    }
    FUN_00305f54("unused",s_This_widget_is_only_here_to_be_a_01755ff4,0x45,0x4000,0,0);
    FUN_002fab84("Hovered/Active tests after Begin() for title bar testing",&DAT_01b8260a);
    if (DAT_01b8260a != '\0') {
      FUN_002bb9bc("Title bar Hovered/Active tests",&DAT_01b8260a,0);
      iVar15 = FUN_002c5778(0,1);
      if (iVar15 != 0) {
        iVar15 = FUN_0030ca4c("Close",0,0,1);
        if (iVar15 != 0) {
          DAT_01b8260a = '\0';
        }
        FUN_002c5514();
      }
      FUN_002b74f8(0);
      FUN_002c0938();
      FUN_002f8d64(
                  "IsItemHovered() after begin = %d (== is title bar hovered)\nIsItemActive() after begin = %d (== is window being clicked/moved)\n"
                  );
      FUN_002bfd0c();
    }
    FUN_0030ad6c();
  }
LAB_002d7ad4:
  if (*(long *)PTR____stack_chk_guard_01714288 != local_a8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


