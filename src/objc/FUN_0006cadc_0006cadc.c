/* FUN_0006cadc  @ 0006cadc  (Global)
 * size=3856 callers=
 * keyword hits: esp:respondsToSelector:
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006cadc(void)

{
  SEL pcVar1;
  undefined8 *puVar2;
  undefined1 in_ZR;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ID IVar6;
  ID IVar7;
  SEL pcVar8;
  undefined8 uVar9;
  long lVar10;
  int extraout_w8;
  undefined8 *extraout_x8;
  long extraout_x8_00;
  int extraout_w10;
  SEL unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined8 *unaff_x24;
  ulong uVar11;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 extraout_d0;
  undefined1 auVar12 [16];
  undefined8 local_c0 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  SEL local_98;
  SEL local_90;
  ID local_88;
  ID local_80;
  SEL local_78;
  SEL local_70;
  ID local_68;
  SEL local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  int local_20;
  undefined4 uStack_1c;
  undefined8 *local_18;
  long local_10;
  
  FUN_0012ce9c();
  FUN_00132298(_FUN_0006cadc);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_0006cadc), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0xc46c);
  }
  local_18 = local_c0;
  FUN_0012c910();
  local_30 = extraout_x8;
  FUN_0012aae0();
  FUN_0012e114();
  FUN_0012b7e8();
  FUN_0012b7f8();
  local_48 = local_c0;
  FUN_0012ca18();
  FUN_0012dc04();
  FUN_0012d148();
  FUN_0012ba14();
  FUN_0012cfb8();
  FUN_0012d8ec();
  FUN_0012c32c();
  local_58 = local_c0;
  FUN_0012ca9c();
  FUN_0012e09c();
  DAT_01b7e958 = 0;
  if (DAT_01b7eaf0 != 0) {
    _objc_getClass("PPHeaderNotiView");
    uVar5 = _sel_registerName("class");
    FUN_0012f310(uVar5,uVar5);
    _sel_registerName("isKindOfClass:");
    FUN_0012c998();
    iVar3 = FUN_0012f684();
    if (iVar3 != 0) {
      _sel_registerName("pp_7f64d8c527c26e6bde3d9c");
      auVar12 = FUN_0012c998();
      _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
    }
  }
  pcVar8 = DAT_01b7eb00;
  if (DAT_01b7eb00 != (SEL)0x0) {
    _objc_getClass("PPFooterToastView");
    uVar5 = _sel_registerName("class");
    FUN_0012f310(uVar5,uVar5);
    _sel_registerName("isKindOfClass:");
    FUN_0012c998();
    iVar3 = FUN_0012f684();
    pcVar1 = DAT_01b7eb00;
    if (iVar3 != 0) {
      _sel_registerName("pp_7f64d8c527c26e6bde3d9c");
      auVar12 = FUN_0012c998();
      _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      pcVar8 = pcVar1;
    }
  }
  if (DAT_01b7ead0 != 0) {
    _sel_registerName("superview");
    IVar6 = FUN_0012e8a4();
    IVar7 = _objc_msgSend(IVar6,pcVar8);
    IVar6 = DAT_01b7ead0;
    if (IVar7 != 0) {
      FUN_0012d2b8(0);
      if (IVar6 != 0) {
        auVar12 = FUN_0012f318();
        local_68 = IVar6;
        IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
        FUN_0012cf28(IVar7);
        if (pcVar8 != (SEL)0x0) {
          uVar4 = FUN_0006be64();
          local_60 = (SEL)CONCAT44(local_60._4_4_,uVar4);
          uVar5 = _sel_registerName(1,"setStyle:");
          FUN_0012c960(IVar6,uVar5);
          FUN_0006f58c(IVar6,(ulong)local_60 & 0xffffffff);
          FUN_0006f8b8((ulong)local_60 & 0xffffffff);
          local_70 = (SEL)_sel_registerName("textLabel");
          _objc_msgSend(IVar6,local_70);
          uVar5 = _sel_registerName("setTextColor:");
          FUN_0012f318();
          FUN_0012cda0();
          FUN_0012c91c();
          FUN_0012c92c();
          IVar6 = local_68;
          FUN_0006f948((ulong)local_60 & 0xffffffff);
          local_78 = (SEL)_sel_registerName("detailTextLabel");
          IVar6 = _objc_msgSend(IVar6,local_78);
          FUN_0012cda0(IVar6,uVar5);
          FUN_0012c91c();
          FUN_0012c92c();
          IVar6 = _objc_msgSend(local_68,local_70);
          pcVar8 = (SEL)_sel_registerName(&DAT_00654d5e);
          local_80 = IVar6;
          auVar12 = FUN_0012df8c();
          IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          local_90 = pcVar8;
          local_98 = (SEL)_sel_registerName("pointSize");
          local_88 = IVar6;
          _objc_msgSend(IVar6,local_98);
          IVar6 = _objc_getClass("UIFont");
          uVar5 = _DAT_00664f90;
          uStack_a8 = _UNK_00664f98;
          local_b0 = _DAT_00664f90;
          unaff_x20[1] = _UNK_00664f98;
          *unaff_x20 = uVar5;
          FUN_0012d768();
          uVar5 = FUN_00007b18();
          pcVar8 = (SEL)_sel_registerName("fontWithName:size:");
          IVar6 = _objc_msgSend(IVar6,pcVar8,extraout_d0,uVar5);
          FUN_0012a084(IVar6);
          IVar6 = local_68;
          if (unaff_x20 == (undefined8 *)0x0) {
            unaff_x20 = (undefined8 *)_objc_getClass("UIFont");
            *unaff_x26 = DAT_00367078;
            *(int *)(unaff_x26 + 1) = (int)DAT_00367080;
            FUN_0012d7fc();
            uVar5 = FUN_00007b18();
            auVar12 = FUN_0012c7f0(uVar5);
            IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            FUN_0012a084(IVar7);
            if (unaff_x20 == (undefined8 *)0x0) {
              unaff_x20 = (undefined8 *)_objc_getClass("UIFont");
              *unaff_x25 = DAT_00367088;
              *(int *)(unaff_x25 + 1) = (int)DAT_00367090;
              *(undefined2 *)((long)unaff_x25 + 0xc) = 0xebe3;
              FUN_0012d820();
              uVar5 = FUN_00007b18();
              auVar12 = FUN_0012c7f0(uVar5);
              IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
              FUN_0012a084(IVar7);
              if (unaff_x20 == (undefined8 *)0x0) {
                unaff_x20 = (undefined8 *)_objc_getClass("UIFont");
                uVar5 = _DAT_00664fa0;
                unaff_x23[1] = _UNK_00664fa8;
                *unaff_x23 = uVar5;
                FUN_0012d808();
                uVar5 = FUN_00007b18();
                auVar12 = FUN_0012c7f0(uVar5);
                IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
                FUN_0012a084(IVar7);
                if (unaff_x20 == (undefined8 *)0x0) {
                  _objc_getClass("UIFont");
                  uVar5 = _sel_registerName("systemFontOfSize:weight:");
                  auVar12 = FUN_0012a9d4(uVar5,uVar5);
                  unaff_x20 = (undefined8 *)_objc_msgSend(auVar12._0_8_,auVar12._8_8_);
                  if (unaff_x20 == (undefined8 *)0x0) {
                    _objc_getClass("UIFont");
                    uVar5 = _sel_registerName("systemFontOfSize:");
                    auVar12 = FUN_0012d4f4(uVar5,uVar5);
                    unaff_x20 = (undefined8 *)_objc_msgSend(auVar12._0_8_,auVar12._8_8_);
                  }
                }
              }
            }
          }
          IVar7 = _objc_msgSend(IVar6,local_70);
          _sel_registerName("setFont:");
          FUN_0012c420(IVar7);
          FUN_0012c8b8();
          FUN_0012c8a8();
          FUN_0012cfd0();
          FUN_0012cf7c();
          IVar7 = _objc_msgSend(IVar6,local_78);
          IVar7 = _objc_msgSend(IVar7,local_90);
          _objc_msgSend(IVar7,local_98);
          _objc_getClass("UIFont");
          FUN_00130900();
          uVar5 = *(undefined8 *)(extraout_x8_00 + -0x100);
          *(undefined8 *)(unaff_x19 + 8) = *(undefined8 *)(extraout_x8_00 + -0xf8);
          *(undefined8 *)unaff_x19 = uVar5;
          FUN_0012d768();
          uVar5 = FUN_00007b18();
          auVar12 = FUN_0012c7f0(uVar5);
          IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          FUN_0012a084(IVar7);
          if (unaff_x20 == (undefined8 *)0x0) {
            _objc_getClass("UIFont");
            *unaff_x24 = DAT_00367078;
            *(int *)(unaff_x24 + 1) = (int)DAT_00367080;
            FUN_0012d7fc();
            uVar5 = FUN_00007b18();
            FUN_0012caa8(uVar5);
            auVar12 = FUN_0012ce74();
            IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            FUN_0012a084(IVar7);
            _objc_getClass("UIFont");
            *unaff_x22 = DAT_00367088;
            *(int *)(unaff_x22 + 1) = (int)DAT_00367090;
            *(undefined2 *)((long)unaff_x22 + 0xc) = 0xebe3;
            FUN_0012d820();
            uVar5 = FUN_00007b18();
            FUN_0012caa8(uVar5);
            auVar12 = FUN_0012ce74();
            IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            FUN_0012a084(IVar7);
            _objc_getClass("UIFont");
            puVar2 = local_58;
            local_58[1] = _UNK_00664fa8;
            *puVar2 = _DAT_00664fa0;
            FUN_0012d808();
            uVar5 = FUN_00007b18();
            FUN_0012caa8(uVar5);
            auVar12 = FUN_0012ce74();
            IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            FUN_0012a084(IVar7);
            _objc_getClass("UIFont");
            uVar5 = _sel_registerName("systemFontOfSize:weight:");
            auVar12 = FUN_00129fe4(uVar5,uVar5);
            IVar7 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            if (IVar7 == 0) {
              _objc_getClass("UIFont");
              uVar5 = _sel_registerName("systemFontOfSize:");
              auVar12 = FUN_0012cabc(uVar5,uVar5);
              _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            }
          }
          IVar6 = _objc_msgSend(IVar6,local_78);
          FUN_0012c420(IVar6);
          FUN_0012c8b8();
          FUN_0012c8a8();
          FUN_0012c8e4();
          FUN_0012c8c8();
          _sel_registerName("indicatorView");
          auVar12 = FUN_0012f318();
          _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          uVar5 = CONCAT44(uStack_1c,local_20);
          uVar11 = (ulong)local_60 & 0xffffffff;
          unaff_x19 = (SEL)_sel_registerName("contentView");
          uVar9 = _sel_registerName("respondsToSelector:");
          auVar12 = FUN_0012d8c0(uVar9,uVar9);
          IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          FUN_0012c8c0();
          if ((int)IVar6 != 0) {
            auVar12 = FUN_0012f318();
            IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            auVar12 = FUN_001308e8(IVar6);
            IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            FUN_0012a084(IVar6);
          }
          _objc_getClass("PPLoadingRingIndicatorView");
          uVar9 = _sel_registerName("class");
          FUN_0012cfb0(uVar9,uVar9);
          uVar9 = _sel_registerName("isKindOfClass:");
          auVar12 = FUN_0012cc54(uVar9,uVar9);
          IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          if ((int)IVar6 != 0) {
            FUN_0006f9d8(uVar5,uVar11);
            pcVar8 = (SEL)_sel_registerName("pp_0b2eae4c780319e09c60fa:");
            _objc_msgSend(0,pcVar8,uVar11);
            uVar5 = _sel_registerName("pp_64de2f5bd345dbf5bf0592:accentSoft:");
            FUN_0012cc54(uVar5,uVar5);
            FUN_0012ec10();
            FUN_0012c8c0(0);
            FUN_0012c8b8();
          }
          auVar12 = FUN_0012e450();
          IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          FUN_0006fc64(IVar6,uVar11);
          FUN_0012c8b8();
          FUN_0012c8a8();
        }
      }
      FUN_0012c91c();
    }
  }
  IVar6 = DAT_01b7ead8;
  if (DAT_01b7ead8 == 0) goto LAB_0006d9c8;
  _sel_registerName("superview");
  IVar7 = FUN_0012ca24();
  IVar7 = _objc_msgSend(IVar7,unaff_x19);
  FUN_0012cdd4(IVar7);
  IVar7 = DAT_01b7ead8;
  if (IVar6 == 0) goto LAB_0006d9c8;
  FUN_0012d2b8();
  if (IVar7 != 0) {
    auVar12 = FUN_0012e450();
    IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
    FUN_0012d010(IVar6);
    if (unaff_x19 != (SEL)0x0) {
      uVar5 = FUN_0006be64();
      local_68 = _objc_getAssociatedObject(IVar7,DAT_01750b20);
      if (local_68 == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = _sel_registerName("integerValue");
        uVar9 = FUN_0012cb90(uVar9,uVar9);
      }
      FUN_0006fe30(local_10,uVar9,uVar5);
      local_20 = (int)uVar5;
      uVar5 = _sel_registerName(1,"setStyle:");
      FUN_0012c46c(uVar5,uVar5);
      local_58 = *(undefined8 **)(local_10 + 8);
      _sel_registerName("textLabel");
      auVar12 = FUN_00130894();
      _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      _sel_registerName("setTextColor:");
      FUN_0012ccd4();
      FUN_0012eb7c();
      FUN_0012c8a8();
      _objc_getClass("UIColor");
      uVar5 = _sel_registerName("colorWithWhite:alpha:");
      if (local_20 == 0) {
        auVar12 = FUN_0012ea54(0x3fd0000000000000,uVar5,uVar5);
        _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      }
      else {
        auVar12 = FUN_0012ea54(DAT_00366d58,uVar5,uVar5);
        _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      }
      local_60 = (SEL)_sel_registerName("detailTextLabel");
      IVar6 = _objc_msgSend(IVar7,local_60);
      FUN_0012c7c0(IVar6);
      FUN_0012c8a8();
      FUN_00130b88();
      auVar12 = FUN_00130894();
      _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      pcVar8 = (SEL)_sel_registerName(&DAT_00654d64);
      auVar12 = FUN_0012f904();
      _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      _sel_registerName("pointSize");
      auVar12 = FUN_0012ea48();
      _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      lVar10 = FUN_00076c60();
      if (lVar10 == 0) {
LAB_0006d5f4:
        lVar10 = _objc_getClass("UIFont");
        FUN_0012a67c(DAT_00367098,local_28);
        FUN_0012d524();
        FUN_00007b18();
        _sel_registerName("fontWithName:size:");
        auVar12 = FUN_0012a7f8();
        IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
        IVar6 = FUN_00129f4c(IVar6);
        if (lVar10 == 0) {
          lVar10 = _objc_getClass("UIFont");
          *local_38 = DAT_003670a0;
          FUN_0012a450(DAT_003670a8);
          FUN_0012d548();
          uVar5 = FUN_00007b18();
          auVar12 = FUN_0012a3e4(uVar5);
          IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          IVar6 = FUN_00129f4c(IVar6);
          if (lVar10 == 0) {
            lVar10 = _objc_getClass("UIFont");
            FUN_0012a3d4(DAT_003670b0,local_48);
            FUN_0012d518();
            uVar5 = FUN_00007b18();
            auVar12 = FUN_0012a3e4(uVar5);
            IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            IVar6 = FUN_00129f4c(IVar6);
            if (lVar10 == 0) {
              _objc_getClass("UIFont");
              uVar5 = _sel_registerName("systemFontOfSize:weight:");
              auVar12 = FUN_00129fe4(uVar5,uVar5);
              IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            }
          }
        }
      }
      else {
        _objc_getClass("UIFont");
        _sel_registerName("fontWithName:size:");
        FUN_0012ca0c();
        auVar12 = FUN_001307e0();
        IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
        if (IVar6 == 0) goto LAB_0006d5f4;
      }
      FUN_0012c8ec(IVar6);
      auVar12 = FUN_00130894();
      IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      _sel_registerName("setFont:");
      FUN_0012ad9c(IVar6);
      FUN_0012c8a8();
      FUN_0012c8a0();
      FUN_0012c8d0();
      FUN_0012c8c0();
      IVar6 = _objc_msgSend(IVar7,local_60);
      IVar6 = _objc_msgSend(IVar6,pcVar8);
      FUN_0012f6c4(IVar6);
      lVar10 = _objc_getClass("UIFont");
      puVar2 = local_18;
      local_18[1] = _UNK_00664f98;
      *puVar2 = _DAT_00664f90;
      FUN_0012d768();
      uVar5 = FUN_00007b18();
      auVar12 = FUN_0012a3e4(uVar5);
      IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      IVar6 = FUN_00129f4c(IVar6);
      if (lVar10 == 0) {
        lVar10 = _objc_getClass("UIFont");
        *local_30 = DAT_00367078;
        *(int *)(local_30 + 1) = (int)DAT_00367080;
        FUN_0012d7fc();
        uVar5 = FUN_00007b18();
        auVar12 = FUN_0012a3e4(uVar5);
        IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
        IVar6 = FUN_00129f4c(IVar6);
        if (lVar10 == 0) {
          lVar10 = _objc_getClass("UIFont");
          *local_40 = DAT_00367088;
          FUN_0012a66c(DAT_00367090);
          FUN_0012d820();
          uVar5 = FUN_00007b18();
          auVar12 = FUN_0012a3e4(uVar5);
          IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
          IVar6 = FUN_00129f4c(IVar6);
          if (lVar10 == 0) {
            lVar10 = _objc_getClass("UIFont");
            uVar5 = _DAT_00664fa0;
            local_50[1] = _UNK_00664fa8;
            *local_50 = uVar5;
            FUN_0012d808();
            uVar5 = FUN_00007b18();
            auVar12 = FUN_0012a3e4(uVar5);
            IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
            IVar6 = FUN_00129f4c(IVar6);
            if (lVar10 == 0) {
              _objc_getClass("UIFont");
              uVar5 = _sel_registerName("systemFontOfSize:weight:");
              auVar12 = FUN_00129fe4(uVar5,uVar5);
              IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
              if (IVar6 == 0) {
                _objc_getClass("UIFont");
                uVar5 = _sel_registerName("systemFontOfSize:");
                auVar12 = FUN_0012cabc(uVar5,uVar5);
                IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
              }
            }
          }
        }
      }
      auVar12 = FUN_0012f88c(IVar6);
      IVar6 = _objc_msgSend(auVar12._0_8_,auVar12._8_8_);
      FUN_0012ad9c(IVar6);
      FUN_0012c8a8();
      FUN_0012c8a0();
      FUN_0012c8c8();
      FUN_0012c8c0();
      pcVar8 = (SEL)_sel_registerName("contentView");
      IVar6 = _objc_msgSend(IVar7,pcVar8);
      FUN_0006fc64(IVar6,local_20);
      FUN_0012c8a0();
      FUN_0012ccf4();
      FUN_0012ca94();
      FUN_0012d614();
      FUN_0012cd88();
      FUN_0012cf74();
      FUN_0012c8d0();
    }
  }
  FUN_0012c91c();
LAB_0006d9c8:
  uVar5 = FUN_0006f3c8();
  FUN_0006dc74(uVar5);
  FUN_0012c8a8();
  FUN_00129680();
  return;
}


