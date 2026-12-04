/* FUN_002d9f54  @ 002d9f54  (Global)
 * size=18800 callers=FUN_002ccccc
 * keyword hits: menu:Context menus | menu:Click and drag column headers to reorder columns.

Right-click on a header to open a context menu. | menu:By default, right-clicking over a TableHeadersRow()/TableHeader() line will open the default context-menu.
Using ImGuiTableFlags_ContextMenuInBody we also allow right-clicking over columns body. | Menu:ImGuiTableFlags_ContextMenuInBody | menu:table_context_menu | menu...
 * ghidra headless, static decompilation only */


/* WARNING: Removing unreachable block (ram,0x002dda48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d9f54(void)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *pcVar17;
  long lVar18;
  void *pvVar19;
  long lVar20;
  int *piVar21;
  undefined *puVar22;
  ulong uVar23;
  undefined **ppuVar24;
  undefined8 in_x6;
  undefined8 in_x7;
  int *piVar25;
  uint uVar26;
  long lVar27;
  undefined4 *puVar28;
  undefined8 *puVar29;
  uint *puVar30;
  int *piVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined *local_118;
  int local_110;
  int local_10c;
  undefined *local_f0 [4];
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  char *pcStack_b8;
  char *local_b0;
  char *pcStack_a8;
  long local_a0;
  
  local_a0 = *(long *)PTR____stack_chk_guard_01714288;
  iVar8 = FUN_0030ae90("Tables & Columns",0);
  if (iVar8 == 0) goto LAB_002de758;
  puVar22 = (undefined *)0x0;
  fVar32 = (float)FUN_002b5e04(0xbf800000,&DAT_00aa7e19,0);
  fVar33 = (float)FUN_002c4610();
  FUN_002c311c("Tables");
  local_d0 = (undefined *)0x0;
  uVar9 = FUN_002f9b94("Open all",&local_d0);
  FUN_002c3d84(0,0xbf800000);
  local_d0 = (undefined *)0x0;
  uVar10 = FUN_002f9b94("Close all",&local_d0);
  FUN_002c3d84(0,0xbf800000);
  FUN_002fab84("Disable tree indentation",&DAT_01b82649);
  FUN_002c3d84(0,0xbf800000);
  FUN_002d2e2c("Disable the indenting of tree nodes so demo tables can use the full window width.");
  FUN_002fbb14();
  if (DAT_01b82649 != '\0') {
    FUN_002b542c(0,0xf);
  }
  uVar9 = uVar9 | uVar10;
  if (uVar9 == 1) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Basic");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "Using TableNextRow() + calling TableSetColumnIndex() _before_ each cell, in a loop."
                );
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table1",3,0,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("Row %d Column %d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      FUN_002f35c4();
    }
    FUN_002d2e2c("Using TableNextRow() + calling TableNextColumn() _before_ each cell, manually.");
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table2",3,0,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        FUN_002f54b0();
        FUN_002f8d64("Row %d");
        FUN_002f54b0();
        FUN_002f8d64("Some contents");
        FUN_002f54b0();
        FUN_002f8d64("123.456");
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      FUN_002f35c4();
    }
    FUN_002d2e2c(
                "Only using TableNextColumn(), which tends to be convenient for tables where every cells contains the same type of contents.\nThis is also more similar to the old NextColumn() function of the Columns API, and provided to facilitate the Columns->Tables API transition."
                );
    local_d0 = (undefined *)0x0;
    puVar22 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table3",3,0,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f54b0();
        FUN_002f8d64("Item %d");
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0xe);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Borders, background");
  if (iVar8 != 0) {
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_RowBg",&DAT_017560bc,0x40);
    thunk_FUN_002fae50("ImGuiTableFlags_Borders",&DAT_017560bc,0x780);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "ImGuiTableFlags_Borders\n = ImGuiTableFlags_BordersInnerV\n | ImGuiTableFlags_BordersOuterV\n | ImGuiTableFlags_BordersInnerV\n | ImGuiTableFlags_BordersOuterH"
                );
    FUN_002c3fc4(0);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersH",&DAT_017560bc,0x180);
    FUN_002c3fc4(0);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersOuterH",&DAT_017560bc,0x100);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersInnerH",&DAT_017560bc,0x80);
    FUN_002c4008(0);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersV",&DAT_017560bc,0x600);
    FUN_002c3fc4(0);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersOuterV",&DAT_017560bc,0x400);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersInnerV",&DAT_017560bc,0x200);
    FUN_002c4008(0);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersOuter",&DAT_017560bc,0x500);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersInner",&DAT_017560bc,0x280);
    FUN_002c4008(0);
    FUN_002fb8b8();
    FUN_002f8d64("Cell contents:");
    FUN_002c3d84(0,0xbf800000);
    FUN_002fb3f8(&DAT_00aa0ff5,&DAT_01b8264c,0);
    FUN_002c3d84(0,0xbf800000);
    FUN_002fb3f8("FillButton",&DAT_01b8264c,1);
    FUN_002fab84("Display headers",&DAT_01b8264a);
    thunk_FUN_002fae50("ImGuiTableFlags_NoBordersInBody",&DAT_017560bc,0x800);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c("Disable vertical borders in columns Body (borders will always appears in Headers")
    ;
    FUN_002b56f8(2);
    puVar22 = (undefined *)(ulong)DAT_017560bc;
    local_d0 = (undefined *)0x0;
    puVar29 = &local_d0;
    iVar8 = FUN_002f0ffc(0,"table1",3);
    if (iVar8 != 0) {
      if (DAT_01b8264a != '\0') {
        FUN_002f4b80(0,&DAT_00aa954a,0,0);
        FUN_002f4b80(0,&DAT_00aa954e,0,0);
        puVar22 = (undefined *)0x0;
        FUN_002f4b80(0,"Three",0);
        FUN_002f5c30();
      }
      puVar5 = DAT_0067cdd0;
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          _sprintf((char *)&local_d0,"Hello %d,%d",(int)puVar22,(int)puVar29);
          if (DAT_01b8264c == 0) {
            FUN_002f8d5c(&local_d0,0);
          }
          else {
            local_f0[0] = puVar5;
            FUN_002f9b94(&local_d0,local_f0);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Resizable, stretch");
  if (iVar8 != 0) {
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_017560c0,1);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersV",&DAT_017560c0,0x600);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Using the _Resizable flag automatically enables the _BordersInnerV flag as well, this is why the resize borders are still showing when unchecking this."
                );
    FUN_002b56f8(2);
    puVar22 = (undefined *)(ulong)DAT_017560c0;
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table1",3,puVar22,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("Hello %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Resizable, fixed");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "Using _Resizable + _SizingFixedFit flags.\nFixed-width columns generally makes more sense if you want to use horizontal scrolling.\n\nDouble-click a column border to auto-fit the column to its contents."
                );
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_NoHostExtendX",&DAT_017560c4,0x10000);
    FUN_002b56f8(2);
    puVar22 = (undefined *)(ulong)DAT_017560c4;
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table1",3,puVar22,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("Hello %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Resizable, mixed");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "Using TableSetupColumn() to alter resizing policy on a per-column basis.\n\nWhen combining Fixed and Stretch columns, generally you only want one, maybe two trailing columns to use _WidthStretch."
                );
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table1",3,&DAT_000027c7,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aa7f14,8,0);
      FUN_002f4b80(0,&DAT_00aa7f18,8,0);
      FUN_002f4b80(0,&DAT_00aa7f1c,4,0);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("%s %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    local_d0 = (undefined *)0x0;
    puVar22 = &DAT_000027c7;
    iVar8 = FUN_002f0ffc(0,"table2",6,&DAT_000027c7,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aa7f14,8,0);
      FUN_002f4b80(0,&DAT_00aa7f18,8,0);
      FUN_002f4b80(0,&DAT_00aa7f1c,9,0);
      FUN_002f4b80(0,&DAT_00aa7f20,4,0);
      FUN_002f4b80(0,&DAT_00aa7f24,4,0);
      puVar22 = (undefined *)0x0;
      FUN_002f4b80(0,&DAT_00aa980a,5);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("%s %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 6);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Reorderable, hideable, with headers");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "Click and drag column headers to reorder columns.\n\nRight-click on a header to open a context menu."
                );
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_017560c8,1);
    thunk_FUN_002fae50("ImGuiTableFlags_Reorderable",&DAT_017560c8,2);
    thunk_FUN_002fae50("ImGuiTableFlags_Hideable",&DAT_017560c8,4);
    thunk_FUN_002fae50("ImGuiTableFlags_NoBordersInBody",&DAT_017560c8,0x800);
    thunk_FUN_002fae50("ImGuiTableFlags_NoBordersInBodyUntilResize",&DAT_017560c8,0x1000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Disable vertical borders in columns Body until hovered for resize (borders will always appears in Headers)"
                );
    FUN_002b56f8(2);
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table1",3,DAT_017560c8,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aa954a,0,0);
      FUN_002f4b80(0,&DAT_00aa954e,0,0);
      FUN_002f4b80(0,"Three",0,0);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("Hello %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 6);
      FUN_002f35c4();
    }
    puVar22 = (undefined *)(ulong)(DAT_017560c8 | 0x2000);
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table2",3,puVar22,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aa954a,0,0);
      FUN_002f4b80(0,&DAT_00aa954e,0,0);
      puVar22 = (undefined *)0x0;
      FUN_002f4b80(0,"Three",0);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("Fixed %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 6);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Padding");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "We often want outer padding activated when any using features which makes the edges of a column visible:\ne.g.:\n- BorderOuterV\n- any form of row selection\nBecause of this, activating BorderOuterV sets the default to PadOuterX. Using PadOuterX or NoPadOuterX you can override the default.\n\nActual padding values are using style.CellPadding.\n\nIn this demo we don\'t show horizontal borders to emphasis how they don\'t affect default horizontal padding."
                );
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_PadOuterX",&DAT_017560cc,0x200000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c("Enable outer-most padding (default if ImGuiTableFlags_BordersOuterV is set)");
    thunk_FUN_002fae50("ImGuiTableFlags_NoPadOuterX",&DAT_017560cc,0x400000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c("Disable outer-most padding (default if ImGuiTableFlags_BordersOuterV is not set)")
    ;
    thunk_FUN_002fae50("ImGuiTableFlags_NoPadInnerX",&DAT_017560cc,0x800000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Disable inner padding between columns (double inner padding if BordersOuterV is on, single inner padding if BordersOuterV is off)"
                );
    thunk_FUN_002fae50("ImGuiTableFlags_BordersOuterV",&DAT_017560cc,0x400);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersInnerV",&DAT_017560cc,0x200);
    FUN_002fab84("show_headers",&DAT_01b82650);
    FUN_002b56f8(2);
    uVar23 = (ulong)DAT_017560cc;
    local_d0 = (undefined *)0x0;
    puVar29 = &local_d0;
    iVar8 = FUN_002f0ffc(0,"table_padding",3);
    if (iVar8 != 0) {
      if (DAT_01b82650 != '\0') {
        FUN_002f4b80(0,&DAT_00aa954a,0,0);
        FUN_002f4b80(0,&DAT_00aa954e,0,0);
        uVar23 = 0;
        FUN_002f4b80(0,"Three",0);
        FUN_002f5c30();
      }
      puVar22 = DAT_0067cdd0;
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          if (iVar8 == 0) {
            FUN_002c0df8();
            FUN_002f8d64("Avail %.2f");
          }
          else {
            _sprintf((char *)&local_d0,"Hello %d,%d",(int)uVar23,(int)puVar29);
            local_f0[0] = puVar22;
            FUN_002f9b94(&local_d0,local_f0);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_002d2e2c("Setting style.CellPadding to (0,0) or a custom value.");
    if (((DAT_01b82660 & 1) == 0) && (iVar8 = ___cxa_guard_acquire(&DAT_01b82660), iVar8 != 0)) {
      DAT_01b82658 = 0;
      ___cxa_guard_release(&DAT_01b82660);
    }
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_Borders",&DAT_017560d0,0x780);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersH",&DAT_017560d0,0x180);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersV",&DAT_017560d0,0x600);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersInner",&DAT_017560d0,0x280);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersOuter",&DAT_017560d0,0x500);
    thunk_FUN_002fae50("ImGuiTableFlags_RowBg",&DAT_017560d0,0x40);
    thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_017560d0,1);
    FUN_002fab84("show_widget_frame_bg",&DAT_017560d4);
    FUN_00302be0(0,0x41200000,"CellPadding",&DAT_01b82658,&DAT_00aa3ac0,0);
    FUN_002b56f8(2);
    FUN_002b5590(0x10,&DAT_01b82658);
    puVar22 = (undefined *)(ulong)DAT_017560d0;
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table_padding_2",3,puVar22,&local_d0);
    if (iVar8 != 0) {
      if (DAT_017560d4 == '\0') {
        FUN_002b50f4(7,0);
      }
      lVar27 = 0;
      puVar29 = &DAT_01b82668;
      do {
        FUN_002f54b0();
        if ((DAT_01b82758 & 1) == 0) {
          *puVar29 = 0x656d2074696465;
        }
        FUN_002b43f8(0x80800000);
        FUN_002c345c(lVar27);
        puVar22 = (undefined *)0x10;
        FUN_00305f54("##cell",puVar29,0x10,0,0,0);
        FUN_002c36b0();
        lVar27 = lVar27 + 1;
        puVar29 = puVar29 + 2;
      } while (lVar27 != 0xf);
      if (DAT_017560d4 == '\0') {
        FUN_002b53d8(1);
      }
      DAT_01b82758 = 1;
      FUN_002f35c4();
    }
    FUN_002b56f8(1);
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Sizing policies");
  if (iVar8 != 0) {
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_017560d8,1);
    thunk_FUN_002fae50("ImGuiTableFlags_NoHostExtendX",&DAT_017560d8,0x10000);
    FUN_002b56f8(2);
    lVar27 = 0;
    do {
      FUN_002c345c(lVar27);
      FUN_002b43f8(fVar32 * 30.0);
      puVar30 = &DAT_017560dc + lVar27;
      FUN_002dee10(puVar30);
      local_d0 = (undefined *)0x0;
      iVar8 = FUN_002f0ffc(0,"table1",3,DAT_017560d8 | *puVar30,&local_d0);
      if (iVar8 != 0) {
        iVar8 = 3;
        do {
          FUN_002f505c(0,0);
          FUN_002f54b0();
          FUN_002f8d64("Oh dear");
          FUN_002f54b0();
          FUN_002f8d64("Oh dear");
          FUN_002f54b0();
          FUN_002f8d64("Oh dear");
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        FUN_002f35c4();
      }
      local_d0 = (undefined *)0x0;
      iVar8 = FUN_002f0ffc(0,"table2",3,DAT_017560d8 | *puVar30,&local_d0);
      if (iVar8 != 0) {
        iVar8 = 3;
        do {
          FUN_002f505c(0,0);
          FUN_002f54b0();
          FUN_002f8d64(&DAT_00aa441a);
          FUN_002f54b0();
          FUN_002f8d64("BBBBBBBB");
          FUN_002f54b0();
          FUN_002f8d64("CCCCCCCCCCCC");
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        FUN_002f35c4();
      }
      FUN_002c36b0();
      lVar27 = lVar27 + 1;
    } while (lVar27 != 4);
    FUN_002fb78c();
    FUN_002f8d5c("Advanced",0);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "This section allows you to interact and see the effect of various sizing policies depending on whether Scroll is enabled and the contents of your columns."
                );
    FUN_002ded98();
    FUN_002c311c("Advanced");
    FUN_002c404c(fVar32 * 30.0);
    FUN_002dee10(&DAT_017560ec);
    FUN_002fcb34("Contents",&DAT_01b8275c,"Show width",0xffffffff);
    if (DAT_01b8275c == 4) {
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c(
                  "Be mindful that using right-alignment (e.g. size.x = -FLT_MIN) creates a feedback loop where contents width can feed into auto-column width can feed into contents width."
                  );
    }
    FUN_002fff90(DAT_0067c558,"Columns",&DAT_017560f0,1,0x40,"%d",0x10);
    thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_017560ec,1);
    thunk_FUN_002fae50("ImGuiTableFlags_PreciseWidths",&DAT_017560ec,0x80000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Disable distributing remainder width to stretched columns (width allocation on a 100-wide table with 3 columns: Without this flag: 33,33,34. With this flag: 33,33,33). With larger number of columns, resizing will appear to be less smooth."
                );
    thunk_FUN_002fae50("ImGuiTableFlags_ScrollX",&DAT_017560ec,0x1000000);
    thunk_FUN_002fae50("ImGuiTableFlags_ScrollY",&DAT_017560ec,0x2000000);
    thunk_FUN_002fae50("ImGuiTableFlags_NoClip",&DAT_017560ec,0x100000);
    FUN_002c4498();
    FUN_002c36b0();
    FUN_002b56f8(2);
    puVar22 = (undefined *)(ulong)DAT_017560ec;
    local_d0 = (undefined *)((ulong)(uint)(fVar33 * 7.0) << 0x20);
    puVar29 = &local_d0;
    iVar8 = FUN_002f0ffc(0,"table2",DAT_017560f0);
    puVar5 = DAT_0067cdd0;
    if (iVar8 != 0) {
      if (0 < DAT_017560f0) {
        iVar8 = 0;
        do {
          FUN_002f54b0();
          uVar15 = FUN_002f52a0();
          uVar16 = FUN_002f5038();
          FUN_002c345c(iVar8);
          iVar11 = _sprintf((char *)&local_d0,"Hello %d,%d",(int)puVar22,(int)puVar29);
          switch(DAT_01b8275c) {
          case 0:
            FUN_002c0df8();
            pcVar17 = "W: %.1f";
            goto LAB_002db30c;
          case 1:
            FUN_002f8d5c(&local_d0,0);
            break;
          case 2:
            pcVar17 = "Some %s text %d,%d\nOver two lines..";
LAB_002db30c:
            FUN_002f8d64(pcVar17);
            break;
          case 3:
            local_f0[0] = (undefined *)0x0;
            goto LAB_002db320;
          case 4:
            local_f0[0] = puVar5;
LAB_002db320:
            FUN_002f9b94(&local_d0,local_f0);
            break;
          case 5:
            FUN_002b43f8(0x80800000,iVar11);
            puVar22 = (undefined *)0x20;
            puVar29 = (undefined8 *)0x0;
            FUN_00305f54(&DAT_00aaa040,&DAT_01b82760,0x20,0,0,0,in_x6,in_x7,uVar15,uVar16);
          }
          FUN_002c36b0();
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_017560f0 * 10);
      }
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Vertical scrolling, with clipping");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "Here we activate ScrollY, which will create a child window container to allow hosting scrollable contents.\n\nWe also demonstrate using ImGuiListClipper to virtualize the submission of many items."
                );
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_ScrollY",&DAT_017560f4,0x2000000);
    FUN_002b56f8(2);
    local_f0[0] = (undefined *)((ulong)(uint)(fVar33 * 8.0) << 0x20);
    puVar22 = (undefined *)(ulong)DAT_017560f4;
    iVar8 = FUN_002f0ffc(0,"table_scrolly",3,puVar22,local_f0);
    if (iVar8 != 0) {
      FUN_002f4d5c(0,1);
      FUN_002f4b80(0,&DAT_00aa954a,0,0);
      FUN_002f4b80(0,&DAT_00aa954e,0,0);
      puVar22 = (undefined *)0x0;
      FUN_002f4b80(0,"Three",0);
      FUN_002f5c30();
      FUN_002b4cbc(&local_d0);
      FUN_002b4cdc(0xbf800000,&local_d0,1000);
      while (iVar8 = FUN_002b4e4c(&local_d0), iVar8 != 0) {
        for (iVar8 = (int)local_d0; iVar8 < local_d0._4_4_; iVar8 = iVar8 + 1) {
          FUN_002f505c(0,0);
          iVar11 = 0;
          do {
            FUN_002f52c4(iVar11);
            FUN_002f8d64("Hello %d,%d");
            iVar11 = iVar11 + 1;
          } while (iVar11 != 3);
        }
      }
      FUN_002f35c4();
      FUN_002b4cd8(&local_d0);
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Horizontal scrolling");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "When ScrollX is enabled, the default sizing policy becomes ImGuiTableFlags_SizingFixedFit, as automatically stretching columns doesn\'t make much sense with horizontal scrolling.\n\nAlso note that as of the current version, you will almost always want to enable ScrollY along with ScrollX,because the container window won\'t automatically extend vertically to fix contents (this may be improved in future versions)."
                );
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_017560f8,1);
    thunk_FUN_002fae50("ImGuiTableFlags_ScrollX",&DAT_017560f8,0x1000000);
    thunk_FUN_002fae50("ImGuiTableFlags_ScrollY",&DAT_017560f8,0x2000000);
    FUN_002c4628();
    FUN_002b43f8();
    fVar34 = DAT_00366c98;
    FUN_002fff90(DAT_00366c98,"freeze_cols",&DAT_017560fc,0,9,0,0x80);
    FUN_002c4628();
    FUN_002b43f8();
    FUN_002fff90(fVar34,"freeze_rows",&DAT_01756100,0,9,0,0x80);
    FUN_002b56f8(2);
    local_d0 = (undefined *)((ulong)(uint)(fVar33 * 8.0) << 0x20);
    iVar8 = FUN_002f0ffc(0,"table_scrollx",7,DAT_017560f8,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4d5c(DAT_017560fc,DAT_01756100);
      FUN_002f4b80(0,"Line #",0x40,0);
      FUN_002f4b80(0,&DAT_00aa954a,0,0);
      FUN_002f4b80(0,&DAT_00aa954e,0,0);
      FUN_002f4b80(0,"Three",0,0);
      FUN_002f4b80(0,&DAT_00aaa314,0,0);
      FUN_002f4b80(0,&DAT_00aaa319,0,0);
      FUN_002f4b80(0,&DAT_00aaa31e,0,0);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          uVar23 = FUN_002f52c4(iVar11);
          if (((uVar23 & 1) != 0) || (iVar11 == 0)) {
            if (iVar11 == 0) {
              pcVar17 = "Line %d";
            }
            else {
              pcVar17 = "Hello world %d,%d";
            }
            FUN_002f8d64(pcVar17);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 7);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x14);
      FUN_002f35c4();
    }
    FUN_002fb78c();
    FUN_002f8d5c("Stretch + ScrollX",0);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Showcase using Stretch columns + ScrollX together: this is rather unusual and only makes sense when specifying an \'inner_width\' for the table!\nWithout an explicit value, inner_width is == outer_size.x and therefore using Stretch columns + ScrollX together doesn\'t make sense."
                );
    FUN_002ded98();
    FUN_002c311c("flags3");
    FUN_002c404c(fVar32 * 30.0);
    thunk_FUN_002fae50("ImGuiTableFlags_ScrollX",&DAT_01756104,0x1000000);
    FUN_002ffcec(0x3f800000,0,0x7f7fffff,"inner_width",&DAT_01756108,&DAT_00aaa475,0);
    FUN_002c4498();
    FUN_002c36b0();
    FUN_002b56f8(2);
    puVar22 = (undefined *)(ulong)DAT_01756104;
    iVar8 = FUN_002f0ffc(DAT_01756108,"table2",7,puVar22,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0x8c;
      do {
        FUN_002f54b0();
        FUN_002f52a0();
        FUN_002f5038();
        FUN_002f8d64("Hello world %d,%d");
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Columns flags");
  if (iVar8 != 0) {
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table_columns_flags_checkboxes",3,0,&local_d0);
    if (iVar8 != 0) {
      FUN_002ded98();
      lVar27 = -3;
      puVar30 = &DAT_0175610c;
      puVar28 = &DAT_01b82780;
      do {
        FUN_002f54b0();
        FUN_002c345c((int)lVar27 + 3);
        FUN_002fb8b8();
        FUN_002f8d64(&DAT_00aaa4a7);
        FUN_002fb78c();
        FUN_002f8d64("Input flags:");
        thunk_FUN_002fae50("_DefaultHide",puVar30,1);
        thunk_FUN_002fae50("_DefaultSort",puVar30,2);
        iVar8 = thunk_FUN_002fae50("_WidthStretch",puVar30,4);
        if (iVar8 != 0) {
          *puVar30 = *puVar30 & 0xfffffff7;
        }
        iVar8 = thunk_FUN_002fae50("_WidthFixed",puVar30,8);
        if (iVar8 != 0) {
          *puVar30 = *puVar30 & 0xfffffffb;
        }
        thunk_FUN_002fae50("_NoResize",puVar30,0x10);
        thunk_FUN_002fae50("_NoReorder",puVar30,0x20);
        thunk_FUN_002fae50("_NoHide",puVar30,0x40);
        thunk_FUN_002fae50("_NoClip",puVar30,0x80);
        thunk_FUN_002fae50("_NoSort",puVar30,0x100);
        thunk_FUN_002fae50("_NoSortAscending",puVar30,0x200);
        thunk_FUN_002fae50("_NoSortDescending",puVar30,0x400);
        thunk_FUN_002fae50("_NoHeaderWidth",puVar30,0x800);
        thunk_FUN_002fae50("_PreferSortAscending",puVar30,0x1000);
        thunk_FUN_002fae50("_PreferSortDescending",puVar30,0x2000);
        thunk_FUN_002fae50("_IndentEnable",puVar30,0x4000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Default for column 0");
        thunk_FUN_002fae50("_IndentDisable",puVar30,0x8000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Default for column >0");
        FUN_002fb78c();
        FUN_002f8d64("Output flags:");
        local_d0 = (undefined *)CONCAT44(local_d0._4_4_,*puVar28);
        thunk_FUN_002fae50("_IsEnabled",&local_d0,0x100000);
        thunk_FUN_002fae50("_IsVisible",&local_d0,0x200000);
        thunk_FUN_002fae50("_IsSorted",&local_d0,0x400000);
        thunk_FUN_002fae50("_IsHovered",&local_d0,0x800000);
        FUN_002c36b0();
        puVar30 = puVar30 + 1;
        bVar7 = lVar27 != -1;
        lVar27 = lVar27 + 1;
        puVar28 = puVar28 + 1;
      } while (bVar7);
      FUN_002b56f8(2);
      FUN_002f35c4();
    }
    local_d0 = (undefined *)((ulong)(uint)(fVar33 * 9.0) << 0x20);
    puVar22 = (undefined *)0x300274f;
    iVar8 = FUN_002f0ffc(0,"table_columns_flags",3,0x300274f,&local_d0);
    if (iVar8 != 0) {
      lVar27 = 0;
      do {
        puVar22 = (undefined *)0x0;
        FUN_002f4b80(0,(&DAT_01728900)[lVar27],(&DAT_0175610c)[lVar27]);
        lVar27 = lVar27 + 1;
      } while (lVar27 != 3);
      FUN_002f5c30();
      lVar27 = 0;
      do {
        uVar12 = FUN_002f4eb8(lVar27);
        (&DAT_01b82780)[lVar27] = uVar12;
        lVar27 = lVar27 + 1;
      } while (lVar27 != 3);
      iVar8 = 0;
      iVar11 = (int)fVar32;
      if (iVar11 < 0) {
        iVar11 = iVar11 + 1;
      }
      do {
        FUN_002c3fc4((float)(iVar11 >> 1));
        FUN_002f505c(0,0);
        iVar14 = 0;
        do {
          FUN_002f52c4(iVar14);
          FUN_002f4ddc(iVar14);
          FUN_002f8d64("%s %s");
          iVar14 = iVar14 + 1;
        } while (iVar14 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 8);
      FUN_002c4008((float)(iVar11 >> 1) * 8.0);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Columns widths");
  if (iVar8 != 0) {
    FUN_002d2e2c("Using TableSetupColumn() to setup default width.");
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_01756118,1);
    thunk_FUN_002fae50("ImGuiTableFlags_NoBordersInBodyUntilResize",&DAT_01756118,0x1000);
    FUN_002b56f8(2);
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table1",3,DAT_01756118,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0x42c80000,&DAT_00aaa52a,8,0);
      FUN_002f4b80(0x43480000,&DAT_00aaa52e,8,0);
      FUN_002f4b80(0,"three",8,0);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          if (iVar8 == 0) {
            FUN_002c0df8();
            pcVar17 = "(w: %5.1f)";
          }
          else {
            pcVar17 = "Hello %d,%d";
          }
          FUN_002f8d64(pcVar17);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      FUN_002f35c4();
    }
    FUN_002d2e2c(
                "Using TableSetupColumn() to setup explicit width.\n\nUnless _NoKeepColumnsVisible is set, fixed columns with set width may still be shrunk down if there\'s not enough space in the host."
                );
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_NoKeepColumnsVisible",&DAT_01b8278c,0x40000);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersInnerV",&DAT_01b8278c,0x200);
    thunk_FUN_002fae50("ImGuiTableFlags_BordersOuterV",&DAT_01b8278c,0x400);
    FUN_002b56f8(2);
    puVar22 = (undefined *)(ulong)DAT_01b8278c;
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table2",4,puVar22,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0x42c80000,"",8,0);
      FUN_002f4b80(fVar32 * 15.0,"",8,0);
      FUN_002f4b80(fVar32 * 30.0,"",8,0);
      puVar22 = (undefined *)0x0;
      FUN_002f4b80(fVar32 * 15.0,"",8);
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          if (iVar8 == 0) {
            FUN_002c0df8();
            pcVar17 = "(w: %5.1f)";
          }
          else {
            pcVar17 = "Hello %d,%d";
          }
          FUN_002f8d64(pcVar17);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Nested tables");
  if (iVar8 != 0) {
    FUN_002d2e2c("This demonstrate embedding a table into another table cell.");
    local_d0 = (undefined *)0x0;
    puVar22 = (undefined *)0x787;
    iVar8 = FUN_002f0ffc(0,"table_nested1",2,0x787,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aaa677,0,0);
      FUN_002f4b80(0,&DAT_00aaa67a,0,0);
      FUN_002f5c30();
      FUN_002f54b0();
      FUN_002f8d64("A0 Row 0");
      local_d0 = (undefined *)0x0;
      puVar22 = (undefined *)0x787;
      iVar8 = FUN_002f0ffc(0,"table_nested2",2,0x787,&local_d0);
      if (iVar8 != 0) {
        FUN_002f4b80(0,&DAT_00aaa694,0,0);
        puVar22 = (undefined *)0x0;
        FUN_002f4b80(0,&DAT_00aaa697,0);
        FUN_002f5c30();
        FUN_002f505c(fVar33 + fVar33,0);
        FUN_002f54b0();
        FUN_002f8d64("B0 Row 0");
        FUN_002f54b0();
        FUN_002f8d64("B1 Row 0");
        FUN_002f505c(fVar33 + fVar33,0);
        FUN_002f54b0();
        FUN_002f8d64("B0 Row 1");
        FUN_002f54b0();
        FUN_002f8d64("B1 Row 1");
        FUN_002f35c4();
      }
      FUN_002f54b0();
      FUN_002f8d64("A1 Row 0");
      FUN_002f54b0();
      FUN_002f8d64("A0 Row 1");
      FUN_002f54b0();
      FUN_002f8d64("A1 Row 1");
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Row height");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "You can pass a \'min_row_height\' to TableNextRow().\n\nRows are padded with \'style.CellPadding.y\' on top and bottom, so effectively the minimum row height will always be >= \'style.CellPadding.y * 2.0f\'.\n\nWe cannot honor a _maximum_ row height as that would requires a unique clipping rectangle per row."
                );
    local_d0 = (undefined *)0x0;
    puVar22 = (undefined *)0x700;
    iVar8 = FUN_002f0ffc(0,"table_row_height",1,0x700,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0;
      fVar34 = fVar33 * DAT_00366ca8;
      do {
        FUN_002f505c((float)(int)(fVar34 * (float)iVar8),0);
        FUN_002f54b0();
        FUN_002f8d64("min_row_height = %.2f");
        iVar8 = iVar8 + 1;
      } while (iVar8 != 10);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Outer size");
  if (iVar8 != 0) {
    FUN_002f8d64("Using NoHostExtendX and NoHostExtendY:");
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_NoHostExtendX",&DAT_0175611c,0x10000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Make outer width auto-fit to columns, overriding outer_size.x value.\n\nOnly available when ScrollX/ScrollY are disabled and Stretch columns are not used."
                );
    thunk_FUN_002fae50("ImGuiTableFlags_NoHostExtendY",&DAT_0175611c,0x20000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Make outer height stop exactly at outer_size.y (prevent auto-extending table past the limit).\n\nOnly available when ScrollX/ScrollY are disabled. Data below the limit will be clipped and not visible."
                );
    FUN_002b56f8(2);
    local_d0 = (undefined *)((ulong)(uint)(fVar33 * 5.5) << 0x20);
    iVar8 = FUN_002f0ffc(0,"table1",3,DAT_0175611c,&local_d0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f54b0();
          FUN_002f8d64("Cell %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 10);
      FUN_002f35c4();
    }
    FUN_002c3d84(0,0xbf800000);
    FUN_002f8d64("Hello!");
    FUN_002fb78c();
    FUN_002f8d64("Using explicit size:");
    local_f0[0] = (undefined *)(ulong)(uint)(fVar32 * 30.0);
    iVar8 = FUN_002f0ffc(0,"table2",3,0x7c0,local_f0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f54b0();
          FUN_002f8d64("Cell %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_002c3d84(0,0xbf800000);
    local_f0[0] = (undefined *)(ulong)(uint)(fVar32 * 30.0);
    puVar22 = (undefined *)0x7c0;
    iVar8 = FUN_002f0ffc(0,"table3",3,0x7c0,local_f0);
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(fVar33 * 1.5,0);
        iVar11 = 0;
        do {
          FUN_002f54b0();
          FUN_002f8d64("Cell %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 3);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Background color");
  if (iVar8 != 0) {
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_Borders",&DAT_01756120,0x780);
    thunk_FUN_002fae50("ImGuiTableFlags_RowBg",&DAT_01756120,0x40);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "ImGuiTableFlags_RowBg automatically sets RowBg0 to alternative colors pulled from the Style."
                );
    FUN_002fcb34("row bg type",&DAT_01756124,&DAT_0067cf7a,0xffffffff);
    FUN_002fcb34("row bg target",&DAT_01756128,"RowBg0",0xffffffff);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "Target RowBg0 to override the alternating odd/even colors,\nTarget RowBg1 to blend with them."
                );
    FUN_002fcb34("cell bg type",&DAT_0175612c,&DAT_0067cf9c,0xffffffff);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c("We are colorizing cells to B1->C2 here.");
    FUN_002b56f8(2);
    puVar22 = (undefined *)(ulong)DAT_01756120;
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table1",5,puVar22,&local_d0);
    pcVar17 = _UNK_0067ccc8;
    puVar5 = _DAT_0067ccc0;
    fVar4 = DAT_0067c580;
    fVar3 = DAT_0067c558;
    fVar34 = DAT_00366c98;
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        if (DAT_01756124 != 0) {
          fVar2 = fVar4;
          if (DAT_01756124 != 1) {
            fVar2 = fVar34 + fVar3 * (float)iVar8;
          }
          local_d0 = (undefined *)
                     CONCAT44(*(undefined4 *)(&UNK_0067ce00 + (ulong)(DAT_01756124 == 1) * 4),fVar2)
          ;
          uStack_c8 = (char *)CONCAT44(0x3f266666,
                                       *(undefined4 *)
                                        (&UNK_0067ce00 + (ulong)(DAT_01756124 == 1) * 4));
          uVar15 = FUN_002b506c(&local_d0);
          puVar22 = (undefined *)0xffffffff;
          FUN_002f4f84(DAT_01756128 + 1,uVar15);
        }
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64(&DAT_00aaab21);
          if (((iVar11 - 1U | iVar8 - 1U) < 2) && (DAT_0175612c == 1)) {
            uStack_c8 = pcVar17;
            local_d0 = puVar5;
            uVar15 = FUN_002b506c(&local_d0);
            puVar22 = (undefined *)0xffffffff;
            FUN_002f4f84(3,uVar15);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 5);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 6);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Tree view");
  if (iVar8 != 0) {
    local_d0 = (undefined *)0x0;
    puVar22 = (undefined *)0xf41;
    iVar8 = FUN_002f0ffc(0,"3ways",3,0xf41,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aaab36,0x40,0);
      FUN_002f4b80(fVar32 * 12.0,&DAT_00aaab3b,8,0);
      puVar22 = (undefined *)0x0;
      FUN_002f4b80(fVar32 * 18.0,&DAT_00aaab40,8);
      FUN_002f5c30();
      FUN_002defa4(&DAT_017286f0);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Item width");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "Showcase using PushItemWidth() and how it is preserved on a per-column basis.\n\nNote that on auto-resizing non-resizable fixed columns, querying the content width for e.g. right-alignment doesn\'t make sense."
                );
    local_d0 = (undefined *)0x0;
    puVar22 = (undefined *)0x780;
    iVar8 = FUN_002f0ffc(0,"table_item_width",3,0x780,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,"small",0,0);
      FUN_002f4b80(0,&DAT_00aaacd7,0,0);
      FUN_002f4b80(0,"right-align",0,0);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        if (iVar8 == 0) {
          FUN_002f52c4(0);
          FUN_002c404c(fVar32 * 3.0);
          FUN_002f52c4(1);
          fVar34 = (float)FUN_002c0df8();
          FUN_002c404c(fVar34 * -0.5);
          FUN_002f52c4(2);
          FUN_002c404c(0x80800000);
        }
        FUN_002c345c(iVar8);
        FUN_002f52c4(0);
        FUN_00302ba4(0,0x3f800000,"float0",&DAT_01b82790,&DAT_00aa476b,0);
        FUN_002f52c4(1);
        FUN_00302ba4(0,0x3f800000,"float1",&DAT_01b82790,&DAT_00aa476b,0);
        FUN_002f52c4(2);
        puVar22 = &DAT_00aa476b;
        FUN_00302ba4(0,0x3f800000,"float2",&DAT_01b82790,&DAT_00aa476b,0);
        FUN_002c36b0();
        iVar8 = iVar8 + 1;
      } while (iVar8 != 3);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Custom headers");
  if (iVar8 != 0) {
    local_d0 = (undefined *)0x0;
    ppuVar24 = (undefined **)&local_d0;
    puVar22 = (undefined *)0x786;
    iVar8 = FUN_002f0ffc(0,"table_custom_headers",3);
    if (iVar8 != 0) {
      FUN_002f4b80(0,"Apricot",0,0);
      FUN_002f4b80(0,"Banana",0,0);
      puVar22 = (undefined *)0x0;
      FUN_002f4b80(0,"Cherry",0);
      FUN_002f505c(0,1);
      lVar27 = 0;
      do {
        FUN_002f52c4(lVar27);
        uVar15 = FUN_002f4ddc(lVar27);
        FUN_002c345c(lVar27);
        local_d0 = (undefined *)0x0;
        FUN_002b5590(10,&local_d0);
        FUN_002fab84("##checkall",&DAT_01b82794 + lVar27);
        FUN_002b56f8(1);
        lVar18 = FUN_002b5008();
        FUN_002c3d84(0,*(undefined4 *)(lVar18 + 0x50));
        FUN_002f5d74(uVar15);
        FUN_002c36b0();
        lVar27 = lVar27 + 1;
      } while (lVar27 != 3);
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        lVar27 = 0;
        do {
          _sprintf((char *)&local_d0,"Cell %d,%d",(int)puVar22,(int)ppuVar24);
          FUN_002f52c4(lVar27);
          local_f0[0] = (undefined *)0x0;
          ppuVar24 = local_f0;
          puVar22 = (undefined *)0x0;
          FUN_002fc6b0(&local_d0,(&DAT_01b82794)[lVar27]);
          lVar27 = lVar27 + 1;
        } while (lVar27 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
      FUN_002f35c4();
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Context menus");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "By default, right-clicking over a TableHeadersRow()/TableHeader() line will open the default context-menu.\nUsing ImGuiTableFlags_ContextMenuInBody we also allow right-clicking over columns body."
                );
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_ContextMenuInBody",&DAT_01756130,0x20);
    FUN_002b56f8(2);
    local_d0 = (undefined *)0x0;
    iVar8 = FUN_002f0ffc(0,"table_context_menu",3,DAT_01756130,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aa954a,0,0);
      FUN_002f4b80(0,&DAT_00aa954e,0,0);
      FUN_002f4b80(0,"Three",0,0);
      FUN_002f5c30();
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar11 = 0;
        do {
          FUN_002f52c4(iVar11);
          FUN_002f8d64("Cell %d,%d");
          iVar11 = iVar11 + 1;
        } while (iVar11 != 3);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      FUN_002f35c4();
    }
    FUN_002d2e2c(
                "Demonstrate mixing table context menu (over header), item context button (over button) and custom per-colum context menu (over column body)."
                );
    local_d0 = (undefined *)0x0;
    puVar22 = &DAT_00002787;
    iVar8 = FUN_002f0ffc(0,"table_context_menu_2",3,&DAT_00002787,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aa954a,0,0);
      FUN_002f4b80(0,&DAT_00aa954e,0,0);
      puVar22 = (undefined *)0x0;
      FUN_002f4b80(0,"Three",0);
      FUN_002f5c30();
      iVar11 = 0;
      iVar8 = 0;
      do {
        FUN_002f505c(0,0);
        iVar14 = 0;
        do {
          FUN_002f52c4(iVar14);
          FUN_002f8d64("Cell %d,%d");
          FUN_002c3d84(0,0xbf800000);
          FUN_002c345c(iVar11 + iVar14);
          FUN_002f9b9c(&DAT_00a3f578);
          iVar13 = FUN_002c5778(0,1);
          if (iVar13 != 0) {
            FUN_002f8d64("This is the popup for Button(\"..\") in Cell %d,%d");
            local_d0 = (undefined *)0x0;
            iVar13 = FUN_002f9b94("Close",&local_d0);
            if (iVar13 != 0) {
              FUN_002c5370();
            }
            FUN_002c5514();
          }
          FUN_002c36b0();
          iVar14 = iVar14 + 1;
        } while (iVar14 != 3);
        iVar8 = iVar8 + 1;
        iVar11 = iVar11 + 3;
      } while (iVar8 != 4);
      iVar8 = 0;
      iVar11 = -1;
      do {
        FUN_002c345c(iVar8);
        uVar23 = FUN_002f4eb8(iVar8);
        if ((uVar23 & 0x800000) != 0) {
          iVar11 = iVar8;
        }
        if (((iVar8 == iVar11) && (uVar23 = FUN_002c0a98(), (uVar23 & 1) == 0)) &&
           (iVar14 = FUN_002c06fc(1), iVar14 != 0)) {
          FUN_002c4e28("MyPopup",0);
        }
        iVar14 = FUN_002c5570("MyPopup",0);
        if (iVar14 != 0) {
          if (iVar8 == 3) {
            pcVar17 = "This is a custom popup for unused space after the last column.";
          }
          else {
            pcVar17 = "This is a custom popup for Column %d";
          }
          FUN_002f8d64(pcVar17);
          local_d0 = (undefined *)0x0;
          iVar14 = FUN_002f9b94("Close",&local_d0);
          if (iVar14 != 0) {
            FUN_002c5370();
          }
          FUN_002c5514();
        }
        FUN_002c36b0();
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      FUN_002f35c4();
      FUN_002f8d64("Hovered column: %d");
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Synced instances");
  if (iVar8 != 0) {
    FUN_002d2e2c(
                "Multiple tables with the same identifier will share their settings, width, visibility, order etc."
                );
    iVar8 = 0;
    do {
      _sprintf((char *)&local_d0,"Synced Table %d",(int)puVar22);
      iVar11 = FUN_0030ae90(&local_d0,0x20);
      if (iVar11 != 0) {
        local_f0[0] = (undefined *)0x0;
        puVar22 = &DAT_00002797;
        iVar11 = FUN_002f0ffc(0,"Table",3,&DAT_00002797,local_f0);
        if (iVar11 != 0) {
          FUN_002f4b80(0,&DAT_00aa954a,0,0);
          FUN_002f4b80(0,&DAT_00aa954e,0,0);
          puVar22 = (undefined *)0x0;
          FUN_002f4b80(0,"Three",0);
          FUN_002f5c30();
          iVar11 = 0;
          do {
            FUN_002f54b0();
            FUN_002f8d64("this cell %d");
            iVar11 = iVar11 + 1;
          } while (iVar11 != 9);
          FUN_002f35c4();
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 3);
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Sorting");
  if (iVar8 != 0) {
    if (((DAT_01b827a8 & 1) == 0) && (iVar8 = ___cxa_guard_acquire(&DAT_01b827a8), iVar8 != 0)) {
      _DAT_01b82798 = 0;
      DAT_01b827a0 = (void *)0x0;
      ___cxa_atexit(FUN_002df0ac,&DAT_01b82798,0);
      ___cxa_guard_release(&DAT_01b827a8);
    }
    if (DAT_01b82798 == 0) {
      if ((int)DAT_01b8279c < 0x32) {
        if (DAT_01b8279c == 0) {
          uVar26 = 8;
        }
        else {
          iVar8 = DAT_01b8279c;
          if ((long)_DAT_01b82798 < 0) {
            iVar8 = DAT_01b8279c + 1;
          }
          uVar26 = DAT_01b8279c + (iVar8 >> 1);
        }
        if ((int)uVar26 < 0x33) {
          uVar26 = 0x32;
        }
        if ((int)uVar26 <= (int)DAT_01b8279c) goto LAB_002dce50;
        pvVar19 = (void *)FUN_002b2958((ulong)uVar26 * 0x18);
        if (DAT_01b827a0 != (void *)0x0) {
          _memcpy(pvVar19,DAT_01b827a0,(long)DAT_01b82798 * 0x18);
          FUN_002b2a58(DAT_01b827a0);
        }
        uVar23 = _DAT_01b82798;
        _DAT_01b82798 = CONCAT44(uVar26,DAT_01b82798);
        uVar23 = uVar23 & 0xffffffff;
        DAT_01b827a0 = pvVar19;
        if (DAT_01b82798 < 0x32) goto LAB_002dce54;
        DAT_01b8279c = uVar26;
      }
      else {
LAB_002dce50:
        uVar23 = 0;
LAB_002dce54:
        pvVar19 = DAT_01b827a0;
        lVar18 = (long)(int)uVar23 + -0x32;
        lVar27 = ((-(uVar23 >> 0x1f) & 0xfffffffe00000000 | uVar23 << 1) + (long)(int)uVar23) * 8;
        do {
          puVar29 = (undefined8 *)((long)pvVar19 + lVar27);
          *puVar29 = 0;
          puVar29[1] = 0;
          puVar29[2] = 0;
          lVar27 = lVar27 + 0x18;
          bVar7 = lVar18 != -1;
          lVar18 = lVar18 + 1;
        } while (bVar7);
      }
      uVar23 = 0;
      _DAT_01b82798 = CONCAT44(DAT_01b8279c,0x32);
      puVar29 = (undefined8 *)((long)pvVar19 + 8);
      do {
        iVar8 = (int)uVar23;
        *(int *)(puVar29 + -1) = iVar8;
        *puVar29 = (&DAT_01728810)[uVar23 % 0xf];
        *(int *)(puVar29 + 1) = (iVar8 * iVar8 - iVar8) % 0x14;
        uVar23 = uVar23 + 1;
        puVar29 = puVar29 + 3;
      } while (uVar23 != 0x32);
    }
    FUN_002ded98();
    thunk_FUN_002fae50("ImGuiTableFlags_SortMulti",&DAT_01756134,0x4000000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "When sorting is enabled: hold shift when clicking headers to sort on multiple column. TableGetSortSpecs() may return specs where (SpecsCount > 1)."
                );
    thunk_FUN_002fae50("ImGuiTableFlags_SortTristate",&DAT_01756134,0x8000000);
    FUN_002c3d84(0,0xbf800000);
    FUN_002d2e2c(
                "When sorting is enabled: allow no sorting, disable default sorting. TableGetSortSpecs() may return specs where (SpecsCount == 0)."
                );
    FUN_002b56f8(2);
    local_d0 = (undefined *)((ulong)(uint)(fVar33 * 15.0) << 0x20);
    iVar8 = FUN_002f0ffc(0,"table_sorting",4,DAT_01756134,&local_d0);
    if (iVar8 != 0) {
      FUN_002f4b80(0,&DAT_00aab19d,10,0);
      FUN_002f4b80(0,&DAT_00aaab36,8,1);
      FUN_002f4b80(0,"Action",0x108,2);
      FUN_002f4b80(0,"Quantity",&DAT_00002004,3);
      FUN_002f4d5c(0,1);
      FUN_002f5c30();
      lVar27 = FUN_002f573c();
      if ((lVar27 != 0) && (*(char *)(lVar27 + 0xc) != '\0')) {
        if (1 < DAT_01b82798) {
          DAT_01b827b0 = lVar27;
          _qsort(DAT_01b827a0,_DAT_01b82798 & 0xffffffff,0x18,(int *)FUN_002df0dc);
        }
        DAT_01b827b0 = 0;
        *(undefined1 *)(lVar27 + 0xc) = 0;
      }
      FUN_002b4cbc(&local_d0);
      FUN_002b4cdc(0xbf800000,&local_d0,_DAT_01b82798 & 0xffffffff);
      while (iVar8 = FUN_002b4e4c(&local_d0), iVar8 != 0) {
        lVar27 = (long)(int)local_d0;
        if ((int)local_d0 < local_d0._4_4_) {
          lVar18 = lVar27 * 0x18;
          do {
            pvVar19 = DAT_01b827a0;
            FUN_002c345c(*(undefined4 *)((long)DAT_01b827a0 + lVar18));
            FUN_002f505c(0,0);
            FUN_002f54b0();
            FUN_002f8d64(&DAT_00aa5e80);
            FUN_002f54b0();
            FUN_002f8d5c(*(undefined8 *)((long)pvVar19 + lVar18 + 8),0);
            FUN_002f54b0();
            FUN_002f9b9c(&DAT_00aa1b30);
            FUN_002f54b0();
            FUN_002f8d64("%d");
            FUN_002c36b0();
            lVar27 = lVar27 + 1;
            lVar18 = lVar18 + 0x18;
          } while (lVar27 < local_d0._4_4_);
        }
      }
      FUN_002f35c4();
      FUN_002b4cd8(&local_d0);
    }
    FUN_0030ad6c();
  }
  if (uVar9 != 0) {
    FUN_0030ae50(uVar10 ^ 1,0);
  }
  iVar8 = FUN_0030a324("Advanced");
  if (iVar8 != 0) {
    local_d0 = &DAT_00aa0ff5;
    uStack_c8 = "Button";
    local_c0 = "SmallButton";
    pcStack_b8 = "FillButton";
    local_b0 = "Selectable";
    pcStack_a8 = "Selectable (span row)";
    if (((DAT_01b827c0 & 1) == 0) && (iVar8 = ___cxa_guard_acquire(&DAT_01b827c0), iVar8 != 0)) {
      DAT_01b827bc = fVar33 * 12.0;
      DAT_01b827b8 = 0;
      ___cxa_guard_release(&DAT_01b827c0);
    }
    iVar8 = FUN_0030a324("Options");
    if (iVar8 != 0) {
      FUN_002ded98();
      FUN_002c404c(fVar32 * 28.0);
      iVar8 = FUN_0030aa40("Features:",0x20);
      if (iVar8 != 0) {
        thunk_FUN_002fae50("ImGuiTableFlags_Resizable",&DAT_01756138,1);
        thunk_FUN_002fae50("ImGuiTableFlags_Reorderable",&DAT_01756138,2);
        thunk_FUN_002fae50("ImGuiTableFlags_Hideable",&DAT_01756138,4);
        thunk_FUN_002fae50("ImGuiTableFlags_Sortable",&DAT_01756138,8);
        thunk_FUN_002fae50("ImGuiTableFlags_NoSavedSettings",&DAT_01756138,0x10);
        thunk_FUN_002fae50("ImGuiTableFlags_ContextMenuInBody",&DAT_01756138,0x20);
        FUN_0030ad6c();
      }
      iVar8 = FUN_0030aa40("Decorations:",0x20);
      if (iVar8 != 0) {
        thunk_FUN_002fae50("ImGuiTableFlags_RowBg",&DAT_01756138,0x40);
        thunk_FUN_002fae50("ImGuiTableFlags_BordersV",&DAT_01756138,0x600);
        thunk_FUN_002fae50("ImGuiTableFlags_BordersOuterV",&DAT_01756138,0x400);
        thunk_FUN_002fae50("ImGuiTableFlags_BordersInnerV",&DAT_01756138,0x200);
        thunk_FUN_002fae50("ImGuiTableFlags_BordersH",&DAT_01756138,0x180);
        thunk_FUN_002fae50("ImGuiTableFlags_BordersOuterH",&DAT_01756138,0x100);
        thunk_FUN_002fae50("ImGuiTableFlags_BordersInnerH",&DAT_01756138,0x80);
        thunk_FUN_002fae50("ImGuiTableFlags_NoBordersInBody",&DAT_01756138,0x800);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Disable vertical borders in columns Body (borders will always appears in Headers"
                    );
        thunk_FUN_002fae50("ImGuiTableFlags_NoBordersInBodyUntilResize",&DAT_01756138,0x1000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Disable vertical borders in columns Body until hovered for resize (borders will always appears in Headers)"
                    );
        FUN_0030ad6c();
      }
      iVar8 = FUN_0030aa40("Sizing:",0x20);
      if (iVar8 != 0) {
        FUN_002dee10(&DAT_01756138);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "In the Advanced demo we override the policy of each column so those table-wide settings have less effect that typical."
                    );
        thunk_FUN_002fae50("ImGuiTableFlags_NoHostExtendX",&DAT_01756138,0x10000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Make outer width auto-fit to columns, overriding outer_size.x value.\n\nOnly available when ScrollX/ScrollY are disabled and Stretch columns are not used."
                    );
        thunk_FUN_002fae50("ImGuiTableFlags_NoHostExtendY",&DAT_01756138,0x20000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Make outer height stop exactly at outer_size.y (prevent auto-extending table past the limit).\n\nOnly available when ScrollX/ScrollY are disabled. Data below the limit will be clipped and not visible."
                    );
        thunk_FUN_002fae50("ImGuiTableFlags_NoKeepColumnsVisible",&DAT_01756138,0x40000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Only available if ScrollX is disabled.");
        thunk_FUN_002fae50("ImGuiTableFlags_PreciseWidths",&DAT_01756138,0x80000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Disable distributing remainder width to stretched columns (width allocation on a 100-wide table with 3 columns: Without this flag: 33,33,34. With this flag: 33,33,33). With larger number of columns, resizing will appear to be less smooth."
                    );
        thunk_FUN_002fae50("ImGuiTableFlags_NoClip",&DAT_01756138,0x100000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Disable clipping rectangle for every individual columns (reduce draw command count, items will be able to overflow into other columns). Generally incompatible with ScrollFreeze options."
                    );
        FUN_0030ad6c();
      }
      iVar8 = FUN_0030aa40("Padding:",0x20);
      if (iVar8 != 0) {
        thunk_FUN_002fae50("ImGuiTableFlags_PadOuterX",&DAT_01756138,0x200000);
        thunk_FUN_002fae50("ImGuiTableFlags_NoPadOuterX",&DAT_01756138,0x400000);
        thunk_FUN_002fae50("ImGuiTableFlags_NoPadInnerX",&DAT_01756138,0x800000);
        FUN_0030ad6c();
      }
      iVar8 = FUN_0030aa40("Scrolling:",0x20);
      if (iVar8 != 0) {
        thunk_FUN_002fae50("ImGuiTableFlags_ScrollX",&DAT_01756138,0x1000000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002c4628();
        FUN_002b43f8();
        fVar32 = DAT_00366c98;
        FUN_002fff90(DAT_00366c98,"freeze_cols",&DAT_01756140,0,9,0,0x80);
        thunk_FUN_002fae50("ImGuiTableFlags_ScrollY",&DAT_01756138,0x2000000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002c4628();
        FUN_002b43f8();
        FUN_002fff90(fVar32,"freeze_rows",&DAT_01756144,0,9,0,0x80);
        FUN_0030ad6c();
      }
      iVar8 = FUN_0030aa40("Sorting:",0x20);
      if (iVar8 != 0) {
        thunk_FUN_002fae50("ImGuiTableFlags_SortMulti",&DAT_01756138,0x4000000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "When sorting is enabled: hold shift when clicking headers to sort on multiple column. TableGetSortSpecs() may return specs where (SpecsCount > 1)."
                    );
        thunk_FUN_002fae50("ImGuiTableFlags_SortTristate",&DAT_01756138,0x8000000);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "When sorting is enabled: allow no sorting, disable default sorting. TableGetSortSpecs() may return specs where (SpecsCount == 0)."
                    );
        FUN_0030ad6c();
      }
      iVar8 = FUN_0030aa40("Other:",0x20);
      if (iVar8 != 0) {
        FUN_002fab84("show_headers",&DAT_0175614d);
        FUN_002fab84("show_wrapped_text",&DAT_01b827d0);
        FUN_002ffd28(0x3f800000,0,0,"##OuterSize",&DAT_01b827b8,&DAT_00aa476b,0);
        lVar27 = FUN_002b5008();
        FUN_002c3d84(0,*(undefined4 *)(lVar27 + 0x50));
        FUN_002fab84("outer_size",&DAT_0175614c);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "If scrolling is disabled (ScrollX and ScrollY not set):\n- The table is output directly in the parent window.\n- OuterSize.x < 0.0f will right-align the table.\n- OuterSize.x = 0.0f will narrow fit the table unless there are any Stretch column.\n- OuterSize.y then becomes the minimum size for the table, which will extend vertically if there are more rows (unless NoHostExtendY is set)."
                    );
        FUN_002ffcec(0x3f800000,0,0x7f7fffff,"inner_width (when ScrollX active)",&DAT_01b827cc,
                     &DAT_00aa476b,0);
        FUN_002ffcec(0x3f800000,0,0x7f7fffff,"row_min_height",&DAT_01b827c8,&DAT_00aa476b,0);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Specify height of the Selectable item.");
        FUN_002fff90(DAT_0067c558,"items_count",&DAT_01756148,0,&DAT_0000270f,"%d",0);
        FUN_002fcb08("items_type (first column)",&DAT_0175613c,&local_d0,6,0xffffffff);
        FUN_0030ad6c();
      }
      FUN_002c4498();
      FUN_002b56f8(2);
      FUN_002fb78c();
      FUN_0030ad6c();
    }
    if (((DAT_01b827e8 & 1) == 0) && (iVar8 = ___cxa_guard_acquire(&DAT_01b827e8), iVar8 != 0)) {
      _DAT_01b827d8 = 0;
      DAT_01b827e0 = (void *)0x0;
      ___cxa_atexit(FUN_002df0ac,&DAT_01b827d8,0);
      ___cxa_guard_release(&DAT_01b827e8);
    }
    if (((DAT_01b82800 & 1) == 0) && (iVar8 = ___cxa_guard_acquire(&DAT_01b82800), iVar8 != 0)) {
      DAT_01b827f0 = 0;
      DAT_01b827f8 = (int *)0x0;
      ___cxa_atexit(FUN_002cb6bc,&DAT_01b827f0,0);
      ___cxa_guard_release(&DAT_01b82800);
    }
    iVar8 = DAT_01756148;
    if (DAT_01b827d8 != DAT_01756148) {
      iVar11 = DAT_01b827d8;
      if (DAT_01b827dc < DAT_01756148) {
        if (DAT_01b827dc == 0) {
          iVar14 = 8;
        }
        else {
          iVar14 = DAT_01b827dc;
          if ((long)_DAT_01b827d8 < 0) {
            iVar14 = DAT_01b827dc + 1;
          }
          iVar14 = DAT_01b827dc + (iVar14 >> 1);
        }
        if (iVar14 <= DAT_01756148) {
          iVar14 = DAT_01756148;
        }
        if (DAT_01b827dc < iVar14) {
          pvVar19 = (void *)FUN_002b2958((long)iVar14 * 0x18);
          if (DAT_01b827e0 != (void *)0x0) {
            _memcpy(pvVar19,DAT_01b827e0,(long)DAT_01b827d8 * 0x18);
            FUN_002b2a58(DAT_01b827e0);
          }
          _DAT_01b827d8 = CONCAT44(iVar14,DAT_01b827d8);
          iVar11 = DAT_01b827d8;
          DAT_01b827e0 = pvVar19;
        }
      }
      if (iVar11 < iVar8) {
        lVar27 = (long)iVar8 - (long)iVar11;
        puVar29 = (undefined8 *)((long)DAT_01b827e0 + (long)iVar11 * 0x18);
        do {
          *puVar29 = 0;
          puVar29[1] = 0;
          puVar29[2] = 0;
          puVar29 = puVar29 + 3;
          lVar27 = lVar27 + -1;
        } while (lVar27 != 0);
      }
      _DAT_01b827d8 = CONCAT44(DAT_01b827dc,iVar8);
      if (0 < DAT_01756148) {
        uVar23 = 0;
        puVar29 = (undefined8 *)((long)DAT_01b827e0 + 8);
        do {
          iVar8 = (int)uVar23 + (int)((uVar23 & 0xffffffff) / 0xf) * -0xf;
          *(int *)(puVar29 + -1) = (int)uVar23;
          *puVar29 = (&DAT_01728810)[uVar23 % 0xf];
          uVar12 = 0x14;
          if (iVar8 != 4) {
            uVar12 = 0;
          }
          uVar1 = 10;
          if (iVar8 != 3) {
            uVar1 = uVar12;
          }
          *(undefined4 *)(puVar29 + 1) = uVar1;
          uVar23 = uVar23 + 1;
          puVar29 = puVar29 + 3;
        } while ((long)uVar23 < (long)DAT_01756148);
      }
    }
    lVar27 = FUN_002c2dc8();
    uVar12 = 0;
    if ((DAT_01756138 & 0x1000000) != 0) {
      uVar12 = DAT_01b827cc;
    }
    if (DAT_0175614c == '\0') {
      local_f0[0] = (undefined *)0x0;
    }
    else {
      local_f0[0] = (undefined *)CONCAT44(DAT_01b827bc,DAT_01b827b8);
    }
    iVar8 = FUN_002f0ffc(uVar12,"table_advanced",6,DAT_01756138,local_f0);
    if (iVar8 == 0) {
      lVar18 = 0;
    }
    else {
      FUN_002f4b80(0,&DAT_00aab19d,0x4a,0);
      FUN_002f4b80(0,&DAT_00aaab36,8,1);
      FUN_002f4b80(0,"Action",0x108,2);
      FUN_002f4b80(0,"Quantity",0x2000,3);
      FUN_002f4b80(0,"Description",(DAT_01756138 >> 0xe ^ 0xffffffff) & 4,4);
      FUN_002f4b80(0,"Hidden",0x101,0);
      FUN_002f4d5c(DAT_01756140,DAT_01756144);
      lVar18 = FUN_002f573c();
      if (lVar18 != 0) {
        if (*(char *)(lVar18 + 0xc) == '\0') {
          if (DAT_01b82808 == '\0') goto LAB_002ddaa4;
        }
        else {
          DAT_01b82808 = '\x01';
        }
        if (1 < DAT_01b827d8) {
          DAT_01b827b0 = lVar18;
          _qsort(DAT_01b827e0,_DAT_01b827d8 & 0xffffffff,0x18,(int *)FUN_002df0dc);
          DAT_01b827b0 = 0;
          *(undefined1 *)(lVar18 + 0xc) = 0;
        }
      }
LAB_002ddaa4:
      DAT_01b82808 = '\0';
      uVar9 = FUN_002f4eb8(3);
      if (DAT_0175614d != '\0') {
        FUN_002f5c30();
      }
      FUN_002c26f0(1);
      FUN_002b4cbc(&local_110);
      FUN_002b4cdc(0xbf800000,&local_110,_DAT_01b827d8 & 0xffffffff);
      puVar22 = DAT_0067cdd0;
      while (iVar8 = FUN_002b4e4c(&local_110), iVar8 != 0) {
        lVar18 = (long)local_110;
        if (local_110 < local_10c) {
          do {
            pvVar19 = DAT_01b827e0;
            piVar31 = (int *)((long)DAT_01b827e0 + lVar18 * 0x18);
            piVar21 = DAT_01b827f8 + (int)DAT_01b827f0;
            piVar6 = DAT_01b827f8;
            do {
              piVar25 = piVar6;
              if (piVar21 <= piVar25) break;
              piVar6 = piVar25 + 1;
            } while (*piVar25 != *piVar31);
            FUN_002c345c();
            FUN_002f505c(DAT_01b827c8,0);
            FUN_002f52c4(0);
            _sprintf((char *)local_f0,"%04d");
            switch(DAT_0175613c) {
            case 0:
              FUN_002f8d5c(local_f0,0);
              break;
            case 1:
              local_118 = (undefined *)0x0;
              FUN_002f9b94(local_f0,&local_118);
              break;
            case 2:
              FUN_002f9b9c(local_f0);
              break;
            case 3:
              local_118 = puVar22;
              FUN_002f9b94(local_f0,&local_118);
              break;
            default:
              if ((DAT_0175613c & 0xfffffffe) == 4) {
                local_118 = (undefined *)((ulong)DAT_01b827c8 << 0x20);
                uVar12 = 0x12;
                if (DAT_0175613c != 5) {
                  uVar12 = 0;
                }
                iVar8 = FUN_002fc6b0(local_f0,piVar25 < piVar21,uVar12,&local_118);
                if (iVar8 != 0) {
                  lVar20 = FUN_002b854c();
                  if (*(char *)(lVar20 + 0x138) == '\0') {
                    if (DAT_01b827f8 != (int *)0x0) {
                      DAT_01b827f0 = 0;
                      FUN_002b2a58();
                      DAT_01b827f8 = (int *)0x0;
                    }
                    iVar8 = (int)DAT_01b827f0;
                    if ((int)DAT_01b827f0 < 0) {
                      iVar8 = (int)DAT_01b827f0 + 1;
                    }
                    uVar10 = 8;
                    if ((int)DAT_01b827f0 != 0) {
                      uVar10 = (int)DAT_01b827f0 + (iVar8 >> 1);
                    }
                    if ((int)uVar10 <= (int)((int)DAT_01b827f0 + 1U)) {
                      uVar10 = (int)DAT_01b827f0 + 1U;
                    }
                    piVar21 = (int *)FUN_002b2958(-(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 |
                                                  (ulong)uVar10 << 2);
                    if (DAT_01b827f8 != (int *)0x0) {
                      _memcpy(piVar21,DAT_01b827f8,(long)(int)DAT_01b827f0 << 2);
                      FUN_002b2a58(DAT_01b827f8);
                    }
                    DAT_01b827f0 = CONCAT44(uVar10,(int)DAT_01b827f0);
                    DAT_01b827f8 = piVar21;
                    piVar21[(int)DAT_01b827f0] = *piVar31;
                  }
                  else {
                    if (piVar25 < piVar21) {
                      piVar6 = DAT_01b827f8 + (int)DAT_01b827f0;
                      piVar21 = DAT_01b827f8;
                      if (0 < (int)DAT_01b827f0) {
                        do {
                          if (*piVar21 == *piVar31) break;
                          piVar21 = piVar21 + 1;
                        } while (piVar21 < piVar6);
                      }
                      if (piVar21 < piVar6) {
                        if (piVar21 < piVar6 + -1) {
                          *piVar21 = piVar6[-1];
                        }
                        DAT_01b827f0 = CONCAT44(DAT_01b827f0._4_4_,(int)DAT_01b827f0 + -1);
                      }
                      break;
                    }
                    iVar8 = (int)DAT_01b827f0;
                    if ((int)DAT_01b827f0 == DAT_01b827f0._4_4_) {
                      if ((int)DAT_01b827f0 == 0) {
                        uVar10 = 8;
                      }
                      else {
                        iVar11 = (int)DAT_01b827f0;
                        if ((int)DAT_01b827f0 < 0) {
                          iVar11 = (int)DAT_01b827f0 + 1;
                        }
                        uVar10 = (int)DAT_01b827f0 + (iVar11 >> 1);
                      }
                      if ((int)uVar10 <= (int)((int)DAT_01b827f0 + 1U)) {
                        uVar10 = (int)DAT_01b827f0 + 1U;
                      }
                      if ((int)DAT_01b827f0 < (int)uVar10) {
                        piVar21 = (int *)FUN_002b2958(-(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000
                                                      | (ulong)uVar10 << 2);
                        if (DAT_01b827f8 != (int *)0x0) {
                          _memcpy(piVar21,DAT_01b827f8,(long)(int)DAT_01b827f0 << 2);
                          FUN_002b2a58(DAT_01b827f8);
                        }
                        DAT_01b827f0 = CONCAT44(uVar10,(int)DAT_01b827f0);
                        iVar8 = (int)DAT_01b827f0;
                        DAT_01b827f8 = piVar21;
                      }
                    }
                    DAT_01b827f8[iVar8] = *piVar31;
                  }
                  DAT_01b827f0 = CONCAT44(DAT_01b827f0._4_4_,(int)DAT_01b827f0 + 1);
                }
              }
            }
            iVar8 = FUN_002f52c4(1);
            if (iVar8 != 0) {
              FUN_002f8d5c(*(undefined8 *)((long)pvVar19 + lVar18 * 0x18 + 8),0);
            }
            iVar8 = FUN_002f52c4(2);
            if (iVar8 != 0) {
              iVar8 = FUN_002f9b9c(&DAT_00aab602);
              if (iVar8 != 0) {
                *(int *)((long)pvVar19 + lVar18 * 0x18 + 0x10) =
                     *(int *)((long)pvVar19 + lVar18 * 0x18 + 0x10) + 1;
              }
              if (((uVar9 >> 0x16 & 1) != 0) && (iVar8 = FUN_002c09a0(), iVar8 != 0)) {
                DAT_01b82808 = '\x01';
              }
              FUN_002c3d84(0,0xbf800000);
              iVar8 = FUN_002f9b9c(&DAT_00aab607);
              if (iVar8 != 0) {
                *(int *)((long)pvVar19 + lVar18 * 0x18 + 0x10) =
                     *(int *)((long)pvVar19 + lVar18 * 0x18 + 0x10) + -1;
              }
              if (((uVar9 >> 0x16 & 1) != 0) && (iVar8 = FUN_002c09a0(), iVar8 != 0)) {
                DAT_01b82808 = '\x01';
              }
            }
            iVar8 = FUN_002f52c4(3);
            if (iVar8 != 0) {
              FUN_002f8d64("%d");
            }
            FUN_002f52c4(4);
            if (DAT_01b827d0 == '\0') {
              FUN_002f8d64("Lorem ipsum dolor sit amet");
            }
            else {
              FUN_002f8f70("Lorem ipsum dolor sit amet");
            }
            iVar8 = FUN_002f52c4(5);
            if (iVar8 != 0) {
              FUN_002f8d64(&DAT_00aab626);
            }
            FUN_002c36b0();
            lVar18 = lVar18 + 1;
          } while (lVar18 < local_10c);
        }
      }
      FUN_002c26fc();
      FUN_002c4aec();
      FUN_002c4b00();
      FUN_002c4b14();
      FUN_002c4b28();
      lVar18 = FUN_002c2dc8();
      FUN_002f35c4();
      FUN_002b4cd8(&local_110);
    }
    FUN_002fab84("Debug details",&DAT_01b82809);
    if ((lVar18 != 0) && (DAT_01b82809 != '\0')) {
      FUN_002c3d84(0,0);
      if (lVar18 == lVar27) {
        pcVar17 = ": DrawCmd: +%d (in same window)";
      }
      else {
        pcVar17 = ": DrawCmd: +%d (in child window), Scroll: (%.f/%.f) (%.f/%.f)";
      }
      FUN_002f8d64(pcVar17);
    }
    FUN_0030ad6c();
  }
  FUN_002c36b0();
  iVar8 = FUN_0030a324("Legacy Columns API");
  FUN_002c3d84(0,0xbf800000);
  FUN_002d2e2c(
              "Columns() is an old API! Prefer using the more flexible and powerful BeginTable() API!"
              );
  if (iVar8 != 0) {
    iVar8 = FUN_0030a324("Basic");
    if (iVar8 != 0) {
      FUN_002f8d64("Without border:");
      uVar15 = 0;
      FUN_002f88ac(3,"mycolumns3");
      FUN_002fbb14();
      iVar8 = 0;
      do {
        _sprintf((char *)&local_d0,"Item %d",(int)uVar15);
        local_f0[0] = (undefined *)0x0;
        uVar15 = 0;
        FUN_002fc6b0(&local_d0,0,0,local_f0);
        FUN_002f82f4();
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0xe);
      FUN_002f88ac(1,0,1);
      FUN_002fbb14();
      FUN_002f8d64("With border:");
      FUN_002f88ac(4,"mycolumns",1);
      FUN_002fbb14();
      FUN_002f8d64(&DAT_00aab19d);
      FUN_002f82f4();
      FUN_002f8d64(&DAT_00aaab36);
      FUN_002f82f4();
      FUN_002f8d64(&DAT_00aabb45);
      FUN_002f82f4();
      FUN_002f8d64("Hovered");
      FUN_002f82f4();
      FUN_002fbb14();
      uVar23 = 0;
      do {
        _sprintf((char *)&local_d0,"%04d");
        local_f0[0] = (undefined *)0x0;
        iVar8 = FUN_002fc6b0(&local_d0,uVar23 == DAT_01756150,2,local_f0);
        if (iVar8 != 0) {
          DAT_01756150 = (uint)uVar23;
        }
        FUN_002b74f8(0);
        FUN_002f82f4();
        FUN_002f8d64((&DAT_01728900)[uVar23]);
        FUN_002f82f4();
        FUN_002f8d64((&DAT_01728918)[uVar23]);
        FUN_002f82f4();
        FUN_002f8d64("%d");
        FUN_002f82f4();
        uVar23 = uVar23 + 1;
      } while (uVar23 != 3);
      FUN_002f88ac(1,0,1);
      FUN_002fbb14();
      FUN_0030ad6c();
    }
    iVar8 = FUN_0030a324("Borders");
    if (iVar8 != 0) {
      fVar32 = (float)FUN_002c2df4();
      FUN_002b43f8(fVar32 * 8.0);
      FUN_002fff90(DAT_0067c558,"##columns_count",&DAT_01756158,2,10,"%d columns",0);
      if (DAT_01756158 < 2) {
        DAT_01756158 = 2;
      }
      FUN_002c3d84(0,0xbf800000);
      FUN_002fab84("horizontal",&DAT_01756154);
      FUN_002c3d84(0,0xbf800000);
      FUN_002fab84("vertical",&DAT_01756155);
      FUN_002f88ac(DAT_01756158,0,DAT_01756155);
      puVar22 = DAT_0067cdd0;
      if (0 < DAT_01756158) {
        iVar8 = 0;
        do {
          if ((DAT_01756154 != '\0') && (iVar11 = FUN_002f78b8(), iVar11 == 0)) {
            FUN_002fbb14();
          }
          FUN_002f8d64("%c%c%c");
          FUN_002f7970(0xffffffff);
          FUN_002f8d64("Width %.2f");
          FUN_002c0df8();
          FUN_002f8d64("Avail %.2f");
          FUN_002f7928(0xffffffff);
          FUN_002f8d64("Offset %.2f");
          FUN_002f8d64("Long text that is likely to clip");
          local_d0 = puVar22;
          FUN_002f9b94("Button",&local_d0);
          FUN_002f82f4();
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_01756158 * 3);
      }
      FUN_002f88ac(1,0,1);
      if (DAT_01756154 != '\0') {
        FUN_002fbb14();
      }
      FUN_0030ad6c();
    }
    iVar8 = FUN_0030a324("Mixed items");
    if (iVar8 != 0) {
      FUN_002f88ac(3,"mixed",1);
      FUN_002fbb14();
      FUN_002f8d64("Hello");
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Banana",&local_d0);
      FUN_002f82f4();
      FUN_002f8d64("ImGui");
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Apple",&local_d0);
      uVar12 = DAT_0067c554;
      FUN_00306104(DAT_0067c554,0,&DAT_00aabbed,&DAT_0175615c,&DAT_00aa476b,0);
      FUN_002f8d64("An extra line here.");
      FUN_002f82f4();
      FUN_002f8d64("Sailor");
      local_d0 = (undefined *)0x0;
      FUN_002f9b94("Corniflower",&local_d0);
      FUN_00306104(uVar12,0,&DAT_00aabc05,&DAT_01756160,&DAT_00aa476b,0);
      FUN_002f82f4();
      iVar8 = FUN_0030ae90("Category A",0);
      if (iVar8 != 0) {
        FUN_002f8d64("Blah blah blah");
      }
      FUN_002f82f4();
      iVar8 = FUN_0030ae90("Category B",0);
      if (iVar8 != 0) {
        FUN_002f8d64("Blah blah blah");
      }
      FUN_002f82f4();
      iVar8 = FUN_0030ae90("Category C",0);
      if (iVar8 != 0) {
        FUN_002f8d64("Blah blah blah");
      }
      FUN_002f82f4();
      FUN_002f88ac(1,0,1);
      FUN_002fbb14();
      FUN_0030ad6c();
    }
    iVar8 = FUN_0030a324("Word-wrapping");
    if (iVar8 != 0) {
      FUN_002f88ac(2,"word-wrapping",1);
      FUN_002fbb14();
      FUN_002f8f70("The quick brown fox jumps over the lazy dog.");
      FUN_002f8f70("Hello Left");
      FUN_002f82f4();
      FUN_002f8f70("The quick brown fox jumps over the lazy dog.");
      FUN_002f8f70("Hello Right");
      FUN_002f88ac(1,0,1);
      FUN_002fbb14();
      FUN_0030ad6c();
    }
    iVar8 = FUN_0030a324("Horizontal Scrolling");
    if (iVar8 != 0) {
      local_d0 = DAT_0067ce08;
      FUN_002c2d20(&local_d0);
      fVar32 = (float)FUN_002c2df4();
      local_f0[0] = (undefined *)((ulong)(uint)(fVar32 * 20.0) << 0x20);
      FUN_002c0ec8("##ScrollingRegion",local_f0,0,0x800);
      FUN_002f88ac(10,0,1);
      FUN_002b4cbc(&local_d0);
      FUN_002b4cdc(0xbf800000,&local_d0,2000);
      while (iVar8 = FUN_002b4e4c(&local_d0), iVar8 != 0) {
        for (iVar8 = (int)local_d0; iVar8 < local_d0._4_4_; iVar8 = iVar8 + 1) {
          iVar11 = 0;
          do {
            FUN_002f8d64("Line %d Column %d...");
            FUN_002f82f4();
            iVar11 = iVar11 + 1;
          } while (iVar11 != 10);
        }
      }
      FUN_002f88ac(1,0,1);
      FUN_002c0f44();
      FUN_0030ad6c();
      FUN_002b4cd8(&local_d0);
    }
    iVar8 = FUN_0030a324(&DAT_00aabcd6);
    if (iVar8 != 0) {
      FUN_002f88ac(2,&DAT_00aabcdb,1);
      lVar27 = 0;
      do {
        iVar8 = FUN_0030a25c(lVar27,"Node%d");
        FUN_002f82f4();
        FUN_002f8d64("Node contents");
        FUN_002f82f4();
        if (iVar8 != 0) {
          lVar18 = 0;
          do {
            iVar8 = FUN_0030a25c(lVar18,"Node%d.%d");
            FUN_002f82f4();
            FUN_002f8d64("Node contents");
            if (iVar8 == 0) {
              FUN_002f82f4();
            }
            else {
              FUN_002f8d64("Even more contents");
              iVar8 = FUN_0030a324("Tree in column");
              if (iVar8 != 0) {
                FUN_002f8d64("The quick brown fox jumps over the lazy dog");
                FUN_0030ad6c();
              }
              FUN_002f82f4();
              FUN_0030ad6c();
            }
            lVar18 = lVar18 + 1;
          } while (lVar18 != 3);
          FUN_0030ad6c();
        }
        lVar27 = lVar27 + 1;
      } while (lVar27 != 3);
      FUN_002f88ac(1,0,1);
      FUN_0030ad6c();
    }
    FUN_0030ad6c();
  }
  if (DAT_01b82649 != '\0') {
    FUN_002b56f8(1);
  }
LAB_002de758:
  if (*(long *)PTR____stack_chk_guard_01714288 != local_a0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


