/* FUN_000d526c  @ 000d526c  (Global)
 * size=4584 callers=FUN_000d4f28;FUN_00106ec0;FUN_00107b78
 * keyword hits: esp:whitespaceAndNewlineCharacterSet
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_000d526c(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 in_ZR;
  undefined1 uVar3;
  int iVar4;
  ID IVar5;
  SEL pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ID IVar10;
  SEL pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ID IVar14;
  SEL pcVar15;
  SEL pcVar16;
  ID IVar17;
  SEL pcVar18;
  undefined8 extraout_x1;
  SEL op;
  SEL op_00;
  int extraout_w8;
  int extraout_w10;
  ID unaff_x20;
  ID *unaff_x21;
  undefined8 *unaff_x22;
  undefined4 *unaff_x23;
  undefined8 *unaff_x24;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 unaff_x28;
  double dVar19;
  double dVar20;
  undefined8 extraout_d0;
  double extraout_d0_00;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 uStack0000000000000060;
  undefined1 uStack0000000000000068;
  undefined8 local_20;
  
  FUN_0012ae4c();
  FUN_0012d6b8();
  FUN_00132298(_FUN_000d526c);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_000d526c), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0x930d);
  }
  FUN_0012d50c();
  FUN_0012b424();
  FUN_0012d98c();
  FUN_0012cfb8();
  FUN_0012a53c();
  FUN_00130640();
  FUN_0012ee04();
  FUN_0012c8fc();
  FUN_0012c9d8();
  if (unaff_x20 == 0) goto LAB_000d63f8;
  IVar5 = _objc_getClass("NSCharacterSet");
  pcVar6 = (SEL)_sel_registerName("whitespaceAndNewlineCharacterSet");
  _objc_msgSend(IVar5,pcVar6);
  uVar7 = _sel_registerName(&cf___,"stringByTrimmingCharactersInSet:");
  auVar25 = FUN_0012e260(uVar7,uVar7);
  _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
  uVar7 = _sel_registerName(&DAT_006587ed);
  FUN_0012e08c(uVar7,uVar7);
  FUN_0012c454();
  FUN_0012c8e4();
  uVar7 = _sel_registerName("length");
  lVar8 = FUN_0012f308(uVar7,uVar7);
  if ((lVar8 != 0) && ((DAT_01b7e957 & 1) == 0)) {
    if (DAT_01b7eb00 != 0) {
      FUN_000503c8();
    }
    pcVar6 = (SEL)_sel_registerName("bounds");
    _objc_msgSend(unaff_x20,pcVar6);
    if (param_3 < 20.0) {
      uVar7 = _sel_registerName("setNeedsLayout");
      FUN_0012cac8(uVar7,uVar7);
      uVar7 = _sel_registerName("layoutIfNeeded");
      FUN_0012cac8(uVar7,uVar7);
      FUN_0012f694();
    }
    if (20.0 <= param_3) {
      dVar21 = param_3;
      iVar4 = FUN_0012f428();
      lVar8 = FUN_000765bc();
      if (lVar8 == 0) {
LAB_000d5470:
        uVar7 = _objc_getClass("UIFont");
        *unaff_x27 = DAT_00366fe0;
        *(int *)(unaff_x27 + 1) = (int)DAT_00366fe8;
        *(undefined1 *)((long)unaff_x27 + 0xc) = 0xa8;
        FUN_0012deec();
        uVar9 = FUN_00007b18();
        uVar12 = _sel_registerName("fontWithName:size:");
        auVar25 = FUN_0012f540(0x402c000000000000,uVar7,uVar12);
        IVar5 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,uVar9);
        FUN_0012c91c();
        if (IVar5 == 0) {
          IVar5 = _objc_getClass("UIFont");
          *unaff_x23 = (int)DAT_00366ff0;
          *(undefined1 *)(unaff_x23 + 1) = 0xb;
          FUN_0012de24();
          uVar7 = FUN_00007b18();
          auVar25 = FUN_0012cfc4(0x402c000000000000,IVar5);
          IVar10 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,uVar7);
          FUN_0012b390(IVar10);
          if (IVar5 == 0) {
            IVar5 = _objc_getClass("UIFont");
            uVar7 = *(undefined8 *)PTR__UIFontWeightRegular_01714168;
            pcVar11 = (SEL)_sel_registerName("systemFontOfSize:weight:");
            IVar5 = _objc_msgSend(IVar5,pcVar11,0x402c000000000000,uVar7);
          }
        }
      }
      else {
        uVar7 = _objc_getClass("UIFont");
        uVar9 = _sel_registerName("fontWithName:size:");
        auVar25 = FUN_0012f540(0x402c000000000000,uVar7,uVar9);
        IVar5 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,lVar8);
        if (IVar5 == 0) goto LAB_000d5470;
      }
      FUN_0012c8e4();
      *unaff_x22 = *(undefined8 *)PTR__NSFontAttributeName_01714088;
      *unaff_x21 = IVar5;
      uVar7 = _objc_getClass("NSDictionary");
      uVar9 = _sel_registerName("dictionaryWithObjects:forKeys:count:");
      auVar25 = FUN_0012e4b0(uVar7,uVar9);
      IVar5 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      dVar19 = (double)FUN_0012fb6c(IVar5);
      dVar19 = (double)NEON_fminnm(param_3 + dVar19,DAT_003679e0);
      dVar20 = (double)FUN_0012f044();
      uVar7 = _sel_registerName("boundingRectWithSize:options:attributes:context:");
      FUN_0012ebc0(uVar7,uVar7);
      auVar25 = FUN_0012ed18(dVar19 + dVar20 + -26.0 + -12.0,unaff_x28,extraout_x1,3);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012c8b8();
      dVar24 = (double)NEON_fminnm((long)param_4,0x405e000000000000);
      FUN_00132794(0x4044000000000000,(long)dVar21);
      dVar21 = 26.0;
      dVar20 = (double)FUN_0012fc98();
      bVar2 = dVar20 < dVar19;
      if (dVar20 <= dVar19) {
        dVar19 = dVar20;
      }
      dVar20 = (double)FUN_0012f08c(0x404a000000000000,dVar24 + 24.0);
      if (!bVar2) {
        dVar21 = dVar20;
      }
      _objc_getClass("PPFooterToastView");
      uVar7 = _objc_alloc();
      uVar9 = _sel_registerName("initWithFrame:");
      FUN_0012d060(uVar9,uVar9);
      auVar25 = FUN_0012f8f8(uVar7);
      IVar5 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      DAT_01b7eb10 = DAT_01b7eb10 + 1;
      uVar7 = _sel_registerName("setPp_4c32d72796cd20b1c9fd04:");
      FUN_0012c960(IVar5,uVar7);
      IVar10 = _objc_getClass("UIColor");
      pcVar11 = (SEL)_sel_registerName("clearColor");
      _objc_msgSend(IVar10,pcVar11);
      uVar7 = _sel_registerName("setBackgroundColor:");
      FUN_0012c960(IVar5);
      FUN_0012c8b8();
      _sel_registerName("setUserInteractionEnabled:");
      FUN_0012a6cc(IVar5);
      FUN_00130858();
      _objc_getClass("UIView");
      _objc_alloc();
      FUN_0012d0b8();
      FUN_0012f694();
      IVar10 = FUN_0012ff88();
      pcVar11 = (SEL)_sel_registerName("setAutoresizingMask:");
      FUN_0012d100(IVar10);
      uVar9 = _sel_registerName("addSubview:");
      FUN_0012eb7c(IVar5);
      uVar12 = _objc_getClass("UIBezierPath");
      FUN_0012f694(IVar5);
      FUN_0012de94();
      uVar13 = _sel_registerName("bezierPathWithRoundedRect:cornerRadius:");
      auVar25 = FUN_0012de80(uVar12,uVar13);
      IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012d114(IVar14);
      uVar12 = _sel_registerName("CGPath");
      FUN_0012cfb0(uVar12,uVar12);
      pcVar15 = (SEL)_sel_registerName("layer");
      auVar25 = FUN_0012eea0();
      IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar12 = _sel_registerName("setShadowPath:");
      FUN_0012c9ac(IVar14,uVar12);
      FUN_0012c8d0();
      FUN_0012c8b8();
      IVar14 = _objc_getClass("UIColor");
      pcVar16 = (SEL)_sel_registerName("blackColor");
      IVar14 = _objc_msgSend(IVar14,pcVar16);
      FUN_0012d114(IVar14);
      _sel_registerName("CGColor");
      FUN_0012b610();
      IVar14 = FUN_0012ed0c();
      _objc_msgSend(IVar14,pcVar15);
      uVar12 = _sel_registerName("setShadowColor:");
      FUN_0012b5a0(uVar12,uVar12);
      FUN_0012c8d0();
      FUN_0012c8b8();
      auVar25 = FUN_0012eea0();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar12 = _sel_registerName("setShadowOffset:");
      FUN_00132afc(uVar12,uVar12);
      FUN_0012e770();
      FUN_0012c8b8();
      auVar25 = FUN_0012eea0();
      IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar12 = _sel_registerName(DAT_00366c80,DAT_00366c84,"setShadowOpacity:");
      FUN_00131e54(IVar14,uVar12);
      FUN_0012c8b8();
      auVar25 = FUN_0012eea0();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar12 = _sel_registerName("setShadowRadius:");
      FUN_0012d5a4(0x4034000000000000,uVar12,uVar12);
      FUN_0012c8b8();
      _objc_getClass("UIVisualEffectView");
      _objc_alloc();
      uVar3 = iVar4 == 0;
      _objc_getClass(2,"UIBlurEffect");
      uVar12 = _sel_registerName("effectWithStyle:");
      auVar25 = FUN_0012f35c(uVar12,uVar12);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar12 = _sel_registerName("initWithEffect:");
      auVar25 = FUN_0012f40c(uVar12,uVar12);
      IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012c8d0();
      _objc_msgSend(IVar10,pcVar6);
      FUN_0012de94();
      uVar12 = _sel_registerName("setFrame:");
      FUN_00130240(IVar14,uVar12);
      auVar25 = FUN_0012de80();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012f934();
      FUN_0012d100();
      auVar25 = FUN_0012df8c();
      IVar17 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      pcVar16 = (SEL)_sel_registerName("setCornerRadius:");
      _objc_msgSend(IVar17,pcVar16,0x4032000000000000);
      FUN_0012c8b8();
      IVar17 = _objc_msgSend(IVar14,pcVar15);
      uVar12 = _sel_registerName("setMasksToBounds:");
      FUN_0012fcf4(IVar17,uVar12);
      FUN_0012c968();
      FUN_0012c8b8();
      FUN_0013259c();
      FUN_0012c960();
      uVar12 = _sel_registerName("setPp_4cd8fb39ccae5fef697e1d:");
      FUN_0012c960(IVar5,uVar12);
      _objc_getClass("UIView");
      _objc_alloc();
      FUN_0012f694(IVar10);
      FUN_0012ff88();
      uVar12 = FUN_0012e32c();
      FUN_0012d100(uVar12,pcVar11);
      _objc_getClass("UIColor");
      pcVar16 = (SEL)_sel_registerName("colorWithRed:green:blue:alpha:");
      if (iVar4 == 0) {
        FUN_0012b464();
        auVar25 = FUN_0012e48c();
        IVar17 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      else {
        auVar25 = FUN_0012e48c(DAT_00665710,DAT_00366cf8,DAT_00366d00,DAT_00366d88);
        IVar17 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      uVar12 = FUN_0012d1e4(IVar17);
      FUN_0012cb0c(uVar12,uVar7);
      FUN_0012e600(iVar4);
      pcVar18 = (SEL)_sel_registerName("contentView");
      IVar14 = _objc_msgSend(IVar14,pcVar18);
      FUN_00132930(IVar14,uVar9);
      FUN_0012cb0c();
      FUN_0012c8d0();
      uVar12 = _sel_registerName("setPp_203a9de2aade545c996f7d:");
      FUN_0012cb0c(IVar5,uVar12);
      _objc_getClass("UIView");
      _objc_alloc();
      FUN_0012f694(IVar10);
      auVar25 = FUN_001302ac();
      IVar10 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      _objc_msgSend(IVar10,pcVar11,0x12);
      auVar25 = FUN_0012f8bc();
      IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012daf4(0x4032000000000000,IVar14);
      FUN_0012c8d0();
      _objc_msgSend(IVar10,pcVar15);
      uVar12 = _sel_registerName("setBorderWidth:");
      FUN_0012efa8(0x3ff0000000000000,uVar12,uVar12);
      FUN_0012c8d0();
      IVar14 = _objc_getClass("UIColor");
      pcVar18 = (SEL)_sel_registerName("colorWithWhite:alpha:");
      if (iVar4 == 0) {
        IVar14 = _objc_msgSend(IVar14,pcVar18,0,DAT_00366d08);
      }
      else {
        IVar14 = _objc_msgSend(IVar14,pcVar18,0x3ff0000000000000,DAT_00665710);
      }
      FUN_0012df48(IVar14);
      FUN_0012cbb4(&uStack0000000000000068);
      IVar14 = _objc_msgSend(IVar10,pcVar15);
      uVar12 = _sel_registerName("setBorderColor:");
      FUN_0012c9e0(IVar14,uVar12);
      FUN_0012c8c0();
      FUN_0012e600(iVar4);
      FUN_0012d3dc(IVar10);
      FUN_0012c934();
      FUN_0013259c();
      FUN_0012c9ac();
      uVar12 = _sel_registerName("setPp_992cadff21f30df70a4d31:");
      FUN_0012a550(uVar12,uVar12);
      _objc_getClass("UIView");
      IVar10 = _objc_alloc();
      dVar20 = 26.0;
      IVar10 = _objc_msgSend(IVar10,op,0x4034000000000000,(dVar21 + -26.0) * 0.5,0x403a000000000000)
      ;
      _objc_getClass("UIColor");
      IVar14 = FUN_0012cc00(DAT_00367220,DAT_00366f18);
      IVar14 = _objc_msgSend(IVar14,pcVar16);
      uVar12 = FUN_0012d074(IVar14);
      FUN_0012c960(uVar12,uVar7);
      FUN_0012c8b8();
      auVar25 = FUN_0012f8bc();
      IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_00131108(IVar14);
      FUN_0012daf4();
      FUN_0012c8b8();
      auVar25 = FUN_0012f8bc();
      IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012af28(&uStack0000000000000060,IVar14);
      FUN_0012c8b8();
      FUN_0013259c();
      FUN_0012c9e0();
      uVar7 = _sel_registerName("setPp_32f562c4a40205c275ef0d:");
      FUN_0012b5c4(uVar7,uVar7);
      _objc_getClass("UILabel");
      _objc_alloc();
      FUN_0012d074();
      FUN_0012f694();
      uVar7 = FUN_0012ff88();
      for (lVar8 = 0; s__0091af8c[lVar8] != '\0'; lVar8 = lVar8 + 1) {
      }
      FUN_00129958(*(undefined8 *)PTR__kCFAllocatorDefault_01714318,s__0091af8c);
      uVar12 = _sel_registerName("setText:");
      FUN_0012ac0c(uVar7);
      FUN_0012c8c0();
      lVar8 = FUN_0001809c();
      if (lVar8 == 0) {
LAB_000d5ea4:
        lVar8 = FUN_000765bc();
        if (lVar8 == 0) {
LAB_000d5ee4:
          lVar8 = _objc_getClass("UIFont");
          *unaff_x26 = DAT_00366fe0;
          *(int *)(unaff_x26 + 1) = (int)DAT_00366fe8;
          *(undefined1 *)((long)unaff_x26 + 0xc) = 0xa8;
          FUN_0012deec();
          IVar10 = FUN_00007b18();
          FUN_0013163c();
          auVar25 = FUN_0012cfc4();
          IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,IVar10);
          FUN_0012ade4(IVar14);
          IVar14 = FUN_00132960();
          if (lVar8 == 0) {
            lVar8 = _objc_getClass("UIFont");
            FUN_0012aefc(DAT_00366ff0,local_20);
            FUN_0012de24();
            IVar10 = FUN_00007b18();
            FUN_0013163c();
            auVar25 = FUN_0012cfc4();
            IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,IVar10);
            FUN_0012ade4(IVar14);
            IVar14 = FUN_00132960();
            if (lVar8 == 0) {
              _objc_getClass("UIFont");
              uVar13 = *(undefined8 *)PTR__UIFontWeightRegular_01714168;
              uVar7 = _sel_registerName("systemFontOfSize:weight:");
              IVar14 = FUN_0013163c(uVar7,uVar7);
              IVar14 = _objc_msgSend(IVar14,op_00,extraout_d0,uVar13);
            }
          }
        }
        else {
          _objc_getClass("UIFont");
          auVar25 = FUN_0012cfc4(0x4026000000000000);
          IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,lVar8);
          if (IVar14 == 0) goto LAB_000d5ee4;
        }
        FUN_0012c8e4(IVar14);
      }
      else {
        _objc_getClass("UIFont");
        auVar25 = FUN_0012cfc4(0x4026000000000000);
        IVar14 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,lVar8);
        if (IVar14 == 0) goto LAB_000d5ea4;
      }
      FUN_0012c91c();
      _sel_registerName("setFont:");
      FUN_00130c20();
      FUN_0012c9ac();
      FUN_0012c8c0();
      IVar14 = _objc_getClass("UIColor");
      pcVar15 = (SEL)_sel_registerName("whiteColor");
      _objc_msgSend(IVar14,pcVar15);
      _sel_registerName("setTextColor:");
      FUN_0012e45c();
      FUN_0012c9ac();
      FUN_0012c8c0();
      _sel_registerName("setTextAlignment:");
      FUN_00130288();
      FUN_0012cb4c();
      FUN_0012eefc(IVar10,uVar9);
      _objc_getClass("UILabel");
      _objc_alloc();
      uVar7 = FUN_00130694(0xc04d000000000000);
      dVar22 = extraout_d0_00 + -20.0;
      uVar7 = FUN_0012cbd4(0x404d000000000000,(dVar21 - dVar24) * 0.5,uVar7,op);
      FUN_0012fa0c(uVar7,uVar12);
      _objc_getClass("UIColor");
      if (iVar4 == 0) {
        auVar25 = FUN_0012dffc(DAT_006656e8,0x3ff0000000000000);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      else {
        auVar25 = FUN_0012dffc(DAT_00366d90,0x3ff0000000000000);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      FUN_0012c414(uVar7);
      FUN_0012bd90(iVar4);
      FUN_0012e014();
      FUN_0012c408();
      FUN_00130288();
      FUN_0012cb54();
      uVar9 = _sel_registerName("setNumberOfLines:");
      FUN_0012cb54(uVar7,uVar9);
      uVar9 = _sel_registerName("setLineBreakMode:");
      FUN_0012cb54(uVar7,uVar9);
      FUN_0013259c();
      FUN_0012cc0c();
      uVar7 = _sel_registerName("setPp_a8298e63eed6ec4b39a519:");
      FUN_0012c664(uVar7,uVar7);
      uVar7 = _sel_registerName("setTranslatesAutoresizingMaskIntoConstraints:");
      FUN_0012c968(IVar5,uVar7);
      FUN_0012ca30();
      DAT_01b7eb00 = IVar5;
      uVar7 = _sel_registerName("pp_7f64d8c527c26e6bde3d9c");
      FUN_0012ed54(uVar7,uVar7);
      FUN_0000ab04();
      _sel_registerName("superview");
      auVar25 = FUN_0012e28c();
      IVar10 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      IVar10 = FUN_0013030c(IVar10);
      if (!(bool)uVar3) {
        unaff_x20 = IVar10;
      }
      FUN_0012c9b4();
      FUN_0012c8c0();
      _objc_msgSend(unaff_x20,pcVar6);
      dVar23 = dVar20;
      FUN_0012bed0();
      dVar24 = dVar22;
      if (dVar20 < 20.0) {
        FUN_0012f694();
        dVar20 = dVar23;
      }
      uVar7 = _sel_registerName("safeAreaInsets");
      FUN_0012cda8(uVar7,uVar7);
      if (20.0 <= dVar22) {
        param_3 = dVar22;
      }
      dVar22 = dVar24 + 12.0;
      if (dVar24 <= 0.0) {
        dVar22 = 40.0;
      }
      dVar24 = (param_3 - dVar19) * 0.5;
      uVar7 = _sel_registerName("setPp_9f130b1995ee5cdc08cfa3:");
      uVar7 = FUN_0012f3b0(uVar7,uVar7);
      FUN_0012c6e0(uVar7,dVar20 + 20.0);
      _objc_msgSend(IVar5,pcVar11,0xd);
      FUN_0012de68(IVar5);
      FUN_0012c6e0(dVar24,dVar20 + 20.0);
      uVar7 = _sel_registerName("setAlpha:");
      FUN_0012e298(0,uVar7,uVar7);
      auVar25 = FUN_0012e28c();
      IVar10 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012d1dc(IVar10);
      if (pcVar6 != (SEL)0x0) {
        uVar9 = _objc_getClass("UIView");
        puVar1 = PTR___NSConcreteStackBlock_01714210;
        *unaff_x24 = PTR___NSConcreteStackBlock_01714210;
        uVar7 = DAT_00665610;
        unaff_x24[1] = DAT_00665610;
        unaff_x24[2] = FUN_001067bc;
        unaff_x24[3] = &DAT_01714578;
        FUN_0012caf0();
        unaff_x24[4] = IVar5;
        unaff_x24[5] = dVar24;
        unaff_x24[6] = (dVar20 - dVar22) - dVar21;
        unaff_x24[7] = dVar19;
        unaff_x24[8] = dVar21;
        *unaff_x25 = puVar1;
        unaff_x25[1] = uVar7;
        unaff_x25[2] = FUN_00106844;
        unaff_x25[3] = &DAT_01714548;
        unaff_x25[4] = IVar5;
        uVar7 = _sel_registerName(
                                 "animateWithDuration:delay:usingSpringWithDamping:initialSpringVelocity:options:animations:completion:"
                                 );
        FUN_00131bd8(DAT_003679e8,0,0x3fe8000000000000,DAT_00665718,uVar9,uVar7,&DAT_00020002,
                     unaff_x24);
        FUN_0012da20();
        FUN_0012d950();
        FUN_00132960();
      }
      FUN_0012c8b8();
      FUN_0012c8ec();
      FUN_0012d444();
      FUN_0012c8d0();
      FUN_0012d7cc();
      FUN_0012a4f4();
      FUN_0012cfd0();
      FUN_0012ccf4();
      FUN_0012c8c8();
      FUN_0012c91c();
    }
  }
  FUN_0012cdbc();
LAB_000d63f8:
  FUN_0012c8a8();
  FUN_0012c8a0();
  FUN_001297b4();
  return;
}


