/* FUN_00021274  @ 00021274  (Global)
 * size=8000 callers=pp_2f4e00fddc454f91812599;FUN_001320e8;FUN_000d1b1c;FUN_00105454;FUN_0010a5f8
 * keyword hits: esp:whitespaceAndNewlineCharacterSet
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00021274(undefined1 param_1 [16],double param_2,undefined1 param_3 [16],double param_4,
                 undefined8 param_5,undefined8 param_6,long param_7,ID param_8)

{
  cfstringStruct *self;
  uint uVar1;
  double dVar2;
  undefined *puVar3;
  undefined1 in_ZR;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  SEL pcVar7;
  ID IVar8;
  SEL pcVar9;
  undefined8 uVar10;
  long lVar11;
  ID IVar12;
  ID IVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  SEL op;
  long lVar18;
  SEL op_00;
  SEL op_01;
  SEL op_02;
  SEL op_03;
  SEL op_04;
  SEL op_05;
  SEL op_06;
  int extraout_w8;
  undefined8 extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 *extraout_x8_01;
  SEL op_07;
  SEL op_08;
  int extraout_w10;
  undefined1 *self_00;
  undefined8 *unaff_x20;
  ID *unaff_x21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined8 *unaff_x24;
  double dVar19;
  double dVar20;
  double extraout_d0;
  double dVar21;
  undefined8 extraout_d0_00;
  double dVar22;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 uStack0000000000000000;
  undefined1 uStack0000000000000008;
  undefined1 uStack0000000000000010;
  undefined1 uStack0000000000000020;
  undefined1 uStack0000000000000030;
  undefined1 uStack0000000000000040;
  undefined1 uStack0000000000000060;
  undefined1 uStack0000000000000068;
  undefined1 uStack0000000000000078;
  undefined *local_170;
  undefined8 local_168;
  code *local_160;
  undefined *puStack_158;
  long local_150;
  undefined8 uStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  undefined8 local_118;
  SEL local_110;
  undefined8 local_108;
  undefined8 local_b8;
  undefined8 local_50;
  undefined4 *local_48;
  undefined8 local_20;
  
  auVar25 = FUN_0012ae4c();
  FUN_00132298(_FUN_00021274);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_00021274), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0x7c0b);
  }
  FUN_0012c3d0();
  FUN_0012ce14();
  FUN_0012b818();
  FUN_0012b424();
  FUN_0012ccc8();
  FUN_0012cfb8();
  FUN_0012ca18();
  FUN_0012ca9c();
  FUN_0012ca9c();
  FUN_0012bafc();
  FUN_0012cee8();
  FUN_0012e120();
  FUN_0012cd5c();
  FUN_0012d2b0();
  FUN_0012f2a0();
  FUN_0012d2b8();
  if ((param_8 == 0) || ((DAT_01b7e957 & 1) != 0)) goto LAB_00022e14;
  if (DAT_01b7eaf0 != 0) {
    FUN_00050308();
  }
  _objc_getClass("NSCharacterSet");
  pcVar7 = (SEL)_sel_registerName("whitespaceAndNewlineCharacterSet");
  auVar26 = FUN_0012d438();
  IVar8 = _objc_msgSend(auVar26._0_8_,auVar26._8_8_);
  pcVar9 = (SEL)_sel_registerName(&cf___,"stringByTrimmingCharactersInSet:");
  auVar26 = FUN_0012d85c();
  IVar8 = _objc_msgSend(auVar26._0_8_,auVar26._8_8_,IVar8);
  _sel_registerName(&DAT_00658847);
  FUN_0012cb70(IVar8);
  FUN_0012a618();
  FUN_0012c8c0();
  uVar10 = _sel_registerName("length");
  lVar11 = FUN_0012cb90(uVar10,uVar10);
  if (lVar11 != 0) {
    IVar8 = _objc_getClass("NSCharacterSet");
    IVar8 = _objc_msgSend(IVar8,pcVar7);
    self = &cf___;
    if (auVar25._0_8_ != (cfstringStruct *)0x0) {
      self = auVar25._0_8_;
    }
    IVar12 = _objc_msgSend((ID)self,pcVar9,IVar8);
    FUN_0012cb70();
    FUN_0012f558();
    FUN_0012c8e4();
    FUN_0012c8c0();
    FUN_0012d2b8();
    _objc_getClass("UIWindow");
    uVar10 = _sel_registerName("class");
    FUN_0012cb68(uVar10,uVar10);
    uVar10 = _sel_registerName("isKindOfClass:");
    iVar6 = FUN_0012efb8(param_8,uVar10);
    if (iVar6 == 0) {
      pcVar7 = (SEL)_sel_registerName("window");
      param_8 = _objc_msgSend(param_8,pcVar7);
      if (param_8 != 0) goto LAB_000214f8;
LAB_00021548:
      self_00 = (undefined1 *)0x0;
    }
    else {
      FUN_0012d2b8();
LAB_000214f8:
      IVar13 = _objc_getClass("UIApplication");
      pcVar7 = (SEL)_sel_registerName("sharedApplication");
      _objc_msgSend(IVar13,pcVar7);
      uVar10 = _sel_registerName("applicationState");
      FUN_0012cb68(uVar10,uVar10);
      FUN_0012a00c();
      if (IVar8 != 0) goto LAB_00021548;
      pcVar7 = (SEL)_sel_registerName("windowScene");
      IVar13 = _objc_msgSend(param_8,pcVar7);
      if (IVar13 == 0) goto LAB_00021548;
      auVar25 = FUN_0012ee70();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("activationState");
      FUN_0012d750(uVar10,uVar10);
      FUN_0012c5c0();
      FUN_0012c8a8();
      if (IVar12 != 0) goto LAB_00021548;
      IVar12 = _objc_msgSend(DAT_01b7eaf8,pcVar7);
      IVar12 = FUN_0012e7c4(IVar12);
      IVar12 = _objc_msgSend(IVar12,pcVar7);
      FUN_0012d1dc(IVar12);
      uVar10 = FUN_0012c8a8();
      if (IVar13 != IVar8) {
        uVar10 = _sel_registerName("setHidden:");
        FUN_0012a138(uVar10,uVar10);
        DAT_01b7eaf8 = 0;
        uVar10 = 0;
      }
      if (DAT_01b7eaf8 == 0) {
        if ((DAT_01b7e954 & 1) == 0) {
          FUN_00074720(uVar10);
        }
        _objc_getClass("PPHeaderNotiWindow");
        _objc_alloc();
        auVar25 = FUN_0012ee70();
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
        uVar10 = _sel_registerName("initWithWindowScene:");
        auVar25 = FUN_0012dc64(uVar10,uVar10);
        IVar12 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
        IVar8 = DAT_01b7eaf8;
        DAT_01b7eaf8 = IVar12;
        FUN_0012cc1c(IVar8);
        FUN_0012c8a8();
        _objc_getClass("UIColor");
        pcVar7 = (SEL)_sel_registerName("clearColor");
        auVar25 = FUN_0012cd64();
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
        _sel_registerName("setBackgroundColor:");
        FUN_0012f8a4();
        FUN_0012cb0c();
        FUN_0012c8e4();
        _objc_getClass("PPHeaderNotiVC");
        IVar8 = _objc_alloc_init();
        IVar12 = _objc_getClass("UIColor");
        _objc_msgSend(IVar12,pcVar7);
        pcVar7 = (SEL)_sel_registerName(&DAT_0064f652);
        IVar8 = _objc_msgSend(IVar8,pcVar7);
        FUN_0012be94(IVar8);
        FUN_0012c8ec();
        FUN_0012c8c0();
        IVar8 = DAT_01b7eaf8;
        uVar10 = _sel_registerName("setRootViewController:");
        FUN_0012cb0c(IVar8,uVar10);
        FUN_0012c8e4();
      }
      param_2 = 3.0;
      uVar10 = _sel_registerName(*(undefined8 *)PTR__UIWindowLevelAlert_017141f0,"setWindowLevel:");
      FUN_0012b3d8(uVar10,uVar10);
      auVar25 = FUN_0012ee70();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      pcVar7 = (SEL)_sel_registerName("coordinateSpace");
      _objc_msgSend(IVar8,pcVar7);
      _sel_registerName("bounds");
      auVar25 = FUN_0012cd64();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      self_00 = &DAT_01b7e000;
      FUN_00129968();
      IVar8 = DAT_01b7eaf8;
      uVar10 = _sel_registerName("setFrame:");
      FUN_001297dc(IVar8);
      FUN_0012c8a8();
      FUN_0012cd90();
      FUN_0012d1d4(DAT_01b7eaf8);
      FUN_00129968();
      IVar8 = DAT_01b7eaf8;
      pcVar7 = (SEL)_sel_registerName("rootViewController");
      _objc_msgSend(IVar8,pcVar7);
      _sel_registerName(&DAT_0064f658);
      auVar25 = FUN_0012d438();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_001297dc(IVar8,uVar10);
      FUN_0012c8c0();
      FUN_0012c8a8();
      uVar10 = _sel_registerName("setHidden:");
      FUN_0012a1f4(uVar10,uVar10);
      IVar12 = _objc_msgSend(DAT_01b7eaf8,pcVar7);
      auVar25 = FUN_00131a20(IVar12);
      IVar12 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_00129f4c(IVar12);
    }
    FUN_0012c92c();
    FUN_0012c91c();
    FUN_0012c91c();
    if (self_00 != (undefined1 *)0x0) {
      pcVar7 = (SEL)_sel_registerName("setNeedsLayout");
      _objc_msgSend((ID)self_00,pcVar7);
      uVar10 = _sel_registerName("layoutIfNeeded");
      FUN_0012c9e8(uVar10,uVar10);
      uVar10 = _sel_registerName("bounds");
      auVar25 = FUN_00130db4(self_00,uVar10);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012cbbc();
      dVar19 = (double)_CGRectGetWidth();
      if (dVar19 <= 0.0) {
        uVar10 = _sel_registerName("frame");
        FUN_0012d680(uVar10,uVar10);
        FUN_0012cbbc();
      }
      _sel_registerName("safeAreaInsets");
      auVar25 = FUN_0012d1f0();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      if (param_2 <= param_4) {
        param_2 = param_4;
      }
      FUN_0012c9f8();
      FUN_0012dfcc();
      dVar19 = (double)_CGRectGetMinX();
      FUN_0012c9f8();
      FUN_0012dfcc();
      dVar20 = (double)_CGRectGetWidth();
      dVar20 = dVar20 + param_2 * -2.0;
      if (dVar20 <= 0.0) {
        FUN_0012c9f8();
        FUN_0012dfcc();
        dVar20 = (double)_CGRectGetWidth();
      }
      dVar2 = DAT_00366d08;
      dVar23 = (double)(long)(dVar20 * DAT_00366d08);
      bVar4 = dVar23 < 14.0;
      dVar24 = 14.0;
      if (!bVar4) {
        dVar24 = dVar23;
      }
      dVar20 = (double)FUN_0012f08c(0x404e000000000000,dVar20 + dVar24 * -2.0);
      if (!bVar4) {
        dVar23 = dVar20;
      }
      pcVar7 = (SEL)_sel_registerName("window");
      IVar12 = _objc_msgSend((ID)self_00,pcVar7);
      if (IVar12 == 0) {
LAB_0002170c:
        FUN_0012c8e4();
        bVar4 = true;
        dVar20 = 60.0;
      }
      else {
        _sel_registerName("windowScene");
        auVar25 = FUN_0012deb4();
        IVar13 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
        FUN_0012d1dc(IVar13);
        if (IVar8 == 0) goto LAB_0002170c;
        auVar25 = FUN_0012deb4();
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
        uVar10 = _sel_registerName("interfaceOrientation");
        lVar11 = FUN_0012cb68(uVar10,uVar10);
        FUN_0012c8a8();
        FUN_0012c8e4();
        bVar4 = lVar11 - 1U < 2;
        dVar20 = 60.0;
        if (!bVar4) {
          dVar20 = 25.0;
        }
      }
      FUN_001301b0();
      auVar25 = FUN_0012d1f0();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      dVar21 = dVar20;
      if (dVar20 <= extraout_d0 + 15.0) {
        dVar21 = extraout_d0 + 15.0;
      }
      if (!(bool)(bVar4 & 20.0 < extraout_d0)) {
        dVar21 = dVar20;
      }
      iVar6 = FUN_0012e99c();
      lVar11 = FUN_000765bc();
      if (lVar11 == 0) {
LAB_000217a8:
        _objc_getClass("UIFont");
        *unaff_x24 = DAT_00366fe0;
        *(int *)(unaff_x24 + 1) = (int)DAT_00366fe8;
        *(undefined1 *)((long)unaff_x24 + 0xc) = 0xa8;
        FUN_0012deec();
        uVar10 = FUN_00007b18();
        uVar14 = _sel_registerName("fontWithName:size:");
        FUN_0012fbb0(uVar14,uVar14);
        auVar25 = FUN_0012f814();
        IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,uVar10);
        FUN_0012c5c0(IVar8);
        if (IVar12 == 0) {
          _objc_getClass("UIFont");
          FUN_0012aefc(DAT_00366ff0,local_20);
          FUN_0012de24();
          uVar10 = FUN_00007b18();
          FUN_0012fbb0(uVar10);
          auVar25 = FUN_0012d780(&uStack0000000000000020);
          IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
          FUN_0012a42c(IVar8);
          _objc_getClass("UIFont");
          uVar14 = *(undefined8 *)PTR__UIFontWeightRegular_01714168;
          uVar10 = _sel_registerName("systemFontOfSize:weight:");
          IVar8 = FUN_0012e9d0(uVar10,uVar10);
          IVar12 = _objc_msgSend(IVar8,op_00,extraout_d0_00,uVar14);
        }
      }
      else {
        _objc_getClass("UIFont");
        uVar10 = _sel_registerName("fontWithName:size:");
        FUN_0012fbb0(uVar10,uVar10);
        auVar25 = FUN_0012f814();
        IVar12 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,lVar11);
        if (IVar12 == 0) goto LAB_000217a8;
      }
      FUN_0012c91c();
      *unaff_x23 = *(undefined8 *)PTR__NSFontAttributeName_01714088;
      *unaff_x21 = IVar12;
      _objc_getClass("NSDictionary");
      uVar10 = _sel_registerName("dictionaryWithObjects:forKeys:count:");
      auVar25 = FUN_0012d180(uVar10,uVar10);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      dVar20 = dVar23 + DAT_00367200;
      uVar10 = _sel_registerName("boundingRectWithSize:options:attributes:context:");
      FUN_0012ebc0(uVar10,uVar10);
      FUN_0012af4c(dVar20,&local_170);
      FUN_0012c8a0();
      uVar10 = FUN_00131510();
      dVar22 = (double)NEON_fminnm(param_4,uVar10);
      dVar20 = 0.0;
      if (0.0 <= dVar22 + -20.0) {
        dVar20 = dVar22 + -20.0;
      }
      _objc_getClass("PPHeaderNotiView");
      uVar10 = _objc_alloc();
      dVar24 = param_2 + dVar19 + dVar24;
      dVar19 = (double)NEON_fminnm(dVar20 + 84.0,0x4061000000000000);
      uVar14 = _sel_registerName("initWithFrame:");
      lVar11 = FUN_0012cbd4(dVar24,-dVar19,dVar23,uVar10);
      DAT_01b7eb08 = DAT_01b7eb08 + 1;
      uVar10 = _sel_registerName("setPp_4c32d72796cd20b1c9fd04:");
      FUN_0012b1a0(uVar10,uVar10);
      uVar10 = _sel_registerName("setPp_990dbe45fb98e4ed63de6c:");
      FUN_0012e700(uVar10,uVar10);
      uVar5 = param_7 == 0;
      uVar10 = _sel_registerName("setPp_e2fb6e30d683830dd3640b:");
      FUN_0012b1a0(uVar10,uVar10);
      uVar10 = _sel_registerName("setUserInteractionEnabled:");
      FUN_0013018c(lVar11,uVar10);
      FUN_0012c968();
      pcVar7 = (SEL)_sel_registerName("layer");
      auVar25 = FUN_0012cfe0();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      pcVar9 = (SEL)_sel_registerName("setCornerRadius:");
      _objc_msgSend(IVar8,pcVar9,0x4032000000000000);
      FUN_0012c8a0();
      uVar10 = _sel_registerName("setClipsToBounds:");
      FUN_00130804(lVar11,uVar10);
      FUN_0012c934();
      FUN_0012aa88(DAT_00366d78);
      FUN_0012fc08(local_150,local_140);
      uVar10 = _sel_registerName("setTransform:");
      FUN_0012b1a0(uVar10,uVar10);
      _objc_getClass("UIColor");
      _sel_registerName("blackColor");
      auVar25 = FUN_0012ca58();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012cc40(IVar8);
      uVar10 = _sel_registerName("CGColor");
      auVar25 = FUN_0012dbac(uVar10,uVar10);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      auVar25 = FUN_0012cfe0();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("setShadowColor:");
      FUN_0012bc34(uVar10,uVar10);
      FUN_0012c8a8();
      FUN_0012c8a0();
      auVar25 = FUN_0012cfe0();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("setShadowOffset:");
      FUN_0012e2b4(0,0x402c000000000000,uVar10,uVar10);
      FUN_0012c8a0();
      auVar25 = FUN_0012cfe0();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012dcc0();
      uVar1 = DAT_00366c84;
      if ((bool)uVar5) {
        uVar1 = DAT_00366c80;
      }
      pcVar9 = (SEL)_sel_registerName("setShadowOpacity:");
      _objc_msgSend(IVar8,pcVar9,(ulong)uVar1);
      FUN_0012c8a0();
      auVar25 = FUN_0012cfe0();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("setShadowRadius:");
      FUN_0012d430(0x4038000000000000,uVar10,uVar10);
      FUN_0012c8a0();
      _objc_getClass("UIVisualEffectView");
      _objc_alloc();
      FUN_0012dcc0();
      IVar8 = _objc_getClass(2,"UIBlurEffect");
      uVar10 = _sel_registerName("effectWithStyle:");
      auVar25 = FUN_0012fe44(uVar10,uVar10);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("initWithEffect:");
      auVar25 = FUN_0012cad0(uVar10,uVar10);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012adc0();
      uVar10 = _sel_registerName("setFrame:");
      FUN_0012d060(uVar10,uVar10);
      local_110 = op_01;
      _objc_msgSend(IVar8,op_01);
      auVar25 = FUN_0012e48c();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_00131a50(IVar8);
      FUN_0012f2a8();
      FUN_0012c8a0();
      auVar25 = FUN_0012e48c();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      _sel_registerName("setMasksToBounds:");
      FUN_0012b078(IVar8);
      FUN_0012c8a8();
      uVar10 = _sel_registerName("addSubview:");
      FUN_0012c9e0(lVar11);
      uVar15 = _sel_registerName("setPp_4cd8fb39ccae5fef697e1d:");
      FUN_0012b5c4(uVar15,uVar15);
      _objc_getClass("UIView");
      _objc_alloc();
      FUN_0012d4c4();
      auVar25 = FUN_0012dbf8();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_00130d28(IVar8);
      FUN_0012f280();
      _objc_getClass("UIColor");
      pcVar9 = (SEL)_sel_registerName("colorWithRed:green:blue:alpha:");
      if (iVar6 == 0) {
        FUN_0012b464();
        auVar25 = FUN_0012d030();
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      else {
        auVar25 = FUN_0012d030(DAT_00665710,DAT_00366cf8,DAT_00366d00,DAT_006656e0);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      uVar15 = _sel_registerName("setBackgroundColor:");
      FUN_0012ba84(&uStack0000000000000008,local_b8,uVar15);
      FUN_0012c388(iVar6);
      auVar25 = FUN_0012f11c();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_00130378(IVar8);
      FUN_0012f2a8();
      FUN_0012c8a8();
      uVar15 = _sel_registerName("contentView");
      auVar25 = FUN_0012d530(uVar15,uVar15);
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012cb0c(IVar8,uVar10);
      FUN_0012c8a8();
      uVar15 = _sel_registerName("setPp_203a9de2aade545c996f7d:");
      FUN_0012cb0c(lVar11,uVar15);
      _objc_getClass("UIView");
      _objc_alloc();
      uVar15 = FUN_0012d060();
      FUN_0012cbd4(uVar15,uVar14);
      FUN_0012e0e4();
      FUN_0012c934();
      auVar25 = FUN_00130688();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_00130378(IVar8);
      FUN_0012f2a8();
      FUN_0012c8a8();
      auVar25 = FUN_00130688();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar15 = _sel_registerName("setBorderWidth:");
      FUN_0012a408(uVar15,uVar15);
      FUN_0012c8a8();
      _objc_getClass("UIColor");
      uVar15 = _sel_registerName("colorWithWhite:alpha:");
      if (iVar6 == 0) {
        IVar8 = FUN_0012dcf0();
        IVar8 = _objc_msgSend(IVar8,op_08,extraout_d0_01,dVar2);
      }
      else {
        IVar8 = FUN_0012d5e8(uVar15,DAT_00665710);
        IVar8 = _objc_msgSend(IVar8,op_07);
      }
      FUN_0012e3b0(IVar8);
      FUN_0012cbb4(&uStack0000000000000078);
      auVar25 = FUN_00130688();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar15 = _sel_registerName("setBorderColor:");
      FUN_0012cb0c(IVar8,uVar15);
      FUN_0012c8a8();
      FUN_0012dcc0();
      FUN_0012e4bc(0);
      FUN_0012ebb0();
      uVar15 = _sel_registerName("setPp_0dd9ff9ee80b9ad7c6f388:");
      FUN_0012ebb0(lVar11,uVar15);
      uVar15 = FUN_00077900();
      _objc_getClass("UIView");
      local_108 = uVar15;
      uVar15 = _objc_alloc();
      uVar15 = FUN_0012f66c(0x4030000000000000,0x4032000000000000,0x4045000000000000,uVar15,uVar14);
      _objc_getClass("UIColor");
      if (iVar6 == 0) {
        auVar25 = FUN_0012d3dc(0,DAT_00366d10);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      else {
        IVar8 = FUN_0012d3dc(0x3ff0000000000000);
        _objc_msgSend(IVar8,op_02,extraout_d0_02,dVar2);
      }
      FUN_0012a63c(&uStack0000000000000008,uVar15);
      FUN_0012c388(iVar6);
      auVar25 = FUN_0012f11c();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012e7b8(IVar8);
      FUN_0012f2a8();
      FUN_0012c8a8();
      auVar25 = FUN_001301bc();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012b078(IVar8);
      FUN_0012c8a8();
      FUN_0012e4bc();
      FUN_0012e56c();
      uVar16 = _sel_registerName("setPp_c88cedb000431bc06833ef:");
      FUN_0012e56c(lVar11,uVar16);
      _objc_getClass("UIImageView");
      uVar16 = _objc_alloc();
      auVar25 = FUN_0012dbf8(uVar15);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      _CGRectInset();
      uVar16 = FUN_00130d28(uVar16);
      uVar17 = _sel_registerName("setImage:");
      auVar25 = FUN_0012e2e4(uVar17,uVar17);
      local_118 = uVar16;
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar17 = _sel_registerName("setContentMode:");
      FUN_0012cb4c(uVar16,uVar17);
      auVar25 = FUN_0012cb1c();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012f2a8(0x4024000000000000,IVar8);
      FUN_0012c8a0();
      FUN_001308f4();
      FUN_0012af28();
      FUN_0012c924(uVar15,uVar10);
      _objc_getClass("UILabel");
      _objc_alloc();
      FUN_00130d18(dVar23 + DAT_00367208,0x4030000000000000);
      op = (SEL)_sel_registerName("setText:");
      FUN_0012f368();
      FUN_0012f54c();
      FUN_00131dac(&uStack0000000000000040);
      lVar18 = FUN_00076c60();
      if (lVar18 == 0) {
LAB_000221f0:
        IVar8 = _objc_getClass("UIFont");
        FUN_0012a67c(DAT_00367098,local_50);
        FUN_0012d524();
        FUN_00007b18();
        auVar25 = FUN_0012dccc(&uStack0000000000000020,0x402e000000000000,IVar8);
        IVar12 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
        FUN_0012b594(IVar12);
        if (IVar8 == 0) {
          _objc_getClass("UIFont");
          FUN_0012ca44(&uStack0000000000000000,DAT_003670a0);
          FUN_0012a450(DAT_003670a8);
          FUN_0012d548();
          uVar10 = FUN_00007b18();
          FUN_0012e560();
          auVar25 = FUN_0012dfd8();
          IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,uVar10);
          FUN_0012afb8(IVar8);
          _objc_getClass("UIFont");
          FUN_0012a3d4(DAT_003670b0,extraout_x8);
          FUN_0012d518();
          uVar10 = FUN_00007b18();
          FUN_0012e560();
          auVar25 = FUN_0012dfd8();
          IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,uVar10);
          FUN_0012afb8(IVar8);
          _objc_getClass("UIFont");
          uVar16 = *(undefined8 *)PTR__UIFontWeightBold_01714158;
          uVar10 = _sel_registerName("systemFontOfSize:weight:");
          IVar8 = FUN_0012e560(uVar10,uVar10);
          IVar8 = _objc_msgSend(IVar8,op_03,extraout_d0_03,uVar16);
        }
      }
      else {
        _objc_getClass("UIFont");
        auVar25 = FUN_0012d780(&uStack0000000000000020,0x402e000000000000);
        IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
        if (IVar8 == 0) goto LAB_000221f0;
      }
      FUN_0012c8a0();
      uVar10 = _sel_registerName("setFont:");
      uVar16 = FUN_0012d980();
      FUN_0012cb0c(uVar16,uVar10);
      FUN_0012c8e4();
      uVar10 = _objc_getClass("UIColor");
      if (iVar6 == 0) {
        FUN_0012cd64();
        auVar25 = FUN_0012d66c();
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      else {
        uVar16 = _sel_registerName("whiteColor");
        auVar25 = FUN_0012d66c(uVar10,uVar16);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      _sel_registerName("setTextColor:");
      FUN_0012be94(IVar8);
      FUN_0012dcc0();
      FUN_00130b88();
      FUN_0012e4bc();
      FUN_0012cb0c();
      uVar10 = _sel_registerName("setPp_28bdc57a9cdc423a3f8bb2:");
      FUN_0012cb0c(lVar11,uVar10);
      _objc_getClass("UILabel");
      _objc_alloc();
      dVar20 = (double)FUN_0012fb6c();
      IVar8 = FUN_00130d18(dVar19 + dVar20,DAT_00367218);
      _objc_msgSend(IVar8,op,&local_170);
      FUN_0012d0ac();
      FUN_0012cbf0(&uStack0000000000000010);
      _objc_getClass("UIColor");
      if (iVar6 == 0) {
        auVar25 = FUN_0012d3dc(DAT_00665708,0x3ff0000000000000);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      else {
        auVar25 = FUN_0012d3dc(DAT_00366d18,0x3ff0000000000000);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      FUN_0012a12c(IVar8);
      FUN_0012a4e4();
      uVar10 = _sel_registerName("setNumberOfLines:");
      FUN_0012c72c(uVar10,uVar10);
      uVar10 = _sel_registerName("setLineBreakMode:");
      FUN_0012c72c(uVar10,uVar10);
      FUN_0012e4bc();
      FUN_0012c9ac();
      uVar10 = _sel_registerName("setPp_55eac2b2c9555eef55ad15:");
      FUN_0012a550(uVar10,uVar10);
      _objc_getClass("UIView");
      _objc_alloc();
      FUN_0012fb6c(0xc010000000000000,dVar19 + -4.0);
      uVar16 = FUN_00130d28(0x4030000000000000);
      _objc_getClass("UIColor");
      IVar8 = FUN_0012d3dc(0x3ff0000000000000);
      IVar8 = _objc_msgSend(IVar8,op_04,extraout_d0_04,dVar2);
      FUN_0012ca24(IVar8);
      FUN_0012ada8();
      FUN_0012c8a0();
      auVar25 = FUN_0012cb1c();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012f2a8(0x3ff8000000000000,IVar8);
      FUN_0012c8a0();
      FUN_001308f4();
      FUN_0012af28();
      FUN_0012e4bc();
      FUN_0012c924();
      IVar8 = _objc_getClass("CAGradientLayer");
      IVar8 = _objc_msgSend(IVar8,pcVar7);
      auVar25 = FUN_0012dbf8(uVar16);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      auVar25 = FUN_0013012c(IVar8);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      _objc_getClass("UIColor");
      IVar12 = FUN_0012cc00(DAT_00367220,DAT_00366f18);
      IVar12 = _objc_msgSend(IVar12,pcVar9);
      FUN_0012cc40(IVar12);
      uVar10 = FUN_0012cbb4(&uStack0000000000000078);
      *extraout_x8_00 = uVar10;
      IVar12 = _objc_getClass("UIColor");
      IVar12 = _objc_msgSend(IVar12,pcVar9,DAT_00366ef0,DAT_00366f08,DAT_00366f08,0x3ff0000000000000
                            );
      FUN_0012e3b0(IVar12);
      uVar10 = FUN_0012cbb4(&uStack0000000000000078);
      extraout_x8_00[1] = uVar10;
      _objc_getClass("UIColor");
      IVar12 = FUN_0012cc00(DAT_00367068,DAT_00367038);
      IVar12 = _objc_msgSend(IVar12,pcVar9);
      FUN_0012d008(IVar12);
      uVar10 = FUN_0012cbb4(&uStack0000000000000078);
      extraout_x8_00[2] = uVar10;
      IVar12 = _objc_getClass("NSArray");
      pcVar7 = (SEL)_sel_registerName("arrayWithObjects:count:");
      _objc_msgSend(IVar12,pcVar7,extraout_x8_00,3);
      uVar10 = _sel_registerName("setColors:");
      FUN_0012c9ac(IVar8,uVar10);
      FUN_0012c8c0();
      FUN_0012c8a8();
      FUN_0012c8d0();
      FUN_0012c8a0();
      uVar10 = _sel_registerName("setStartPoint:");
      FUN_0012e15c(uVar10,uVar10);
      _objc_msgSend(IVar8,op_05);
      uVar10 = _sel_registerName("setEndPoint:");
      FUN_0012e6d0(uVar10,uVar10);
      _objc_msgSend(IVar8,op_06);
      auVar25 = FUN_0012e48c();
      IVar12 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("addSublayer:");
      FUN_0012c924(IVar12,uVar10);
      FUN_0012c8a0();
      uVar10 = _sel_registerName("setPp_682b154aef746570f77547:");
      FUN_0012be70(uVar10,uVar10);
      _objc_getClass("CABasicAnimation");
      *(undefined1 *)(extraout_x8_01 + 2) = 5;
      uVar10 = _DAT_00452f76;
      extraout_x8_01[1] = _UNK_00452f7e;
      *extraout_x8_01 = uVar10;
      FUN_00007b18(extraout_x8_01,0x11,0x7d);
      uVar10 = _sel_registerName("animationWithKeyPath:");
      auVar25 = FUN_0012cdb0(uVar10,uVar10);
      IVar12 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012c8a0();
      _objc_getClass("NSNumber");
      _sel_registerName("numberWithFloat:");
      auVar25 = FUN_0012ccd4(0x3f800000);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("setFromValue:");
      FUN_0012c924(IVar12,uVar10);
      FUN_0012c8a8();
      _objc_getClass("NSNumber");
      auVar25 = FUN_0013277c();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("setToValue:");
      FUN_0012a364(uVar10,uVar10);
      FUN_0012c8a0();
      uVar10 = _sel_registerName("setDuration:");
      FUN_0012cd44(0x4018000000000000,uVar10,uVar10);
      _objc_getClass("CAMediaTimingFunction");
      uVar10 = _sel_registerName("functionWithName:");
      auVar25 = FUN_0012cad0(uVar10,uVar10);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      uVar10 = _sel_registerName("setTimingFunction:");
      FUN_0012a364(uVar10,uVar10);
      FUN_0012c8a0();
      uVar10 = _sel_registerName("setRemovedOnCompletion:");
      FUN_0012a1f4(uVar10,uVar10);
      uVar10 = _sel_registerName("setFillMode:");
      FUN_0012c8f4(IVar12,uVar10);
      uVar10 = _sel_registerName("setAnchorPoint:");
      FUN_0012e15c(uVar10,uVar10);
      FUN_00132074();
      auVar25 = FUN_0012dbf8(uVar16);
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      _CGRectGetMidY();
      uVar10 = _sel_registerName("setPosition:");
      FUN_0012fc90(0,IVar8,uVar10);
      *local_48 = (int)DAT_00367228;
      FUN_00007b18(local_48,4,0x97);
      uVar10 = _sel_registerName("addAnimation:forKey:");
      FUN_0012efa0(IVar8,uVar10,IVar12);
      FUN_0012c8a0();
      FUN_0012e898();
      FUN_0012ca30();
      _objc_getClass("UIView");
      _objc_alloc();
      uVar10 = FUN_0012e0f0(dVar23 + -36.0);
      uVar10 = FUN_00130d28(uVar10,dVar19 + 6.0,0x4042000000000000,0x4010000000000000);
      _objc_getClass("UIColor");
      if (iVar6 == 0) {
        auVar25 = FUN_0012d3dc(0,DAT_00665720);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      else {
        auVar25 = FUN_0012d3dc(0x3ff0000000000000,DAT_00366d20);
        _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      }
      FUN_0012ada8(uVar10);
      FUN_0012a4e4();
      auVar25 = FUN_0012dea8();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_00131a5c(IVar8);
      FUN_0012f2a8();
      FUN_0012c8a0();
      FUN_0012e0e4(uVar10);
      FUN_0012c934();
      FUN_0012baa4(lVar11);
      uVar10 = _sel_registerName("setPp_78881e11f52c72980412a8:");
      FUN_0012c664(uVar10,uVar10);
      FUN_0012d904(lVar11);
      FUN_0012c934();
      _objc_getClass("UIView");
      uVar10 = _objc_alloc();
      uVar10 = FUN_00130bf4(uVar10,0xc046000000000000);
      uVar14 = FUN_0012e390(dVar24,uVar10,uVar14);
      IVar8 = _objc_getClass("UIColor");
      pcVar7 = (SEL)_sel_registerName("clearColor");
      IVar8 = _objc_msgSend(IVar8,pcVar7);
      FUN_0012dfa8(IVar8);
      FUN_0012ada8();
      FUN_0012c8a0();
      FUN_0012af28(&uStack0000000000000030,uVar14);
      FUN_0012e898();
      FUN_0012cd3c();
      uVar10 = _sel_registerName("setPp_f57f1236ad01445b8e372e:");
      FUN_0012c658(uVar10,uVar10);
      _objc_getClass("UIPanGestureRecognizer");
      _objc_alloc();
      _sel_registerName("pp_9554ddf827be100452e377:");
      _sel_registerName("initWithTarget:action:");
      FUN_0012ca70();
      auVar25 = FUN_00130f54();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      _sel_registerName("setMaximumNumberOfTouches:");
      FUN_0012c5b4(IVar8);
      _sel_registerName("addGestureRecognizer:");
      FUN_0012d19c();
      FUN_0012cda0();
      _objc_getClass("UITapGestureRecognizer");
      _objc_alloc();
      _sel_registerName("pp_0e1f71671ad2ed435bc5ca:");
      auVar25 = FUN_0012ca70();
      IVar8 = _objc_msgSend(auVar25._0_8_,auVar25._8_8_,lVar11);
      uVar10 = _sel_registerName("setNumberOfTapsRequired:");
      FUN_0012d488(IVar8,uVar10);
      FUN_0012b018(lVar11);
      _objc_getClass("UIPanGestureRecognizer");
      _objc_alloc();
      auVar25 = FUN_0012eeb8();
      _objc_msgSend(auVar25._0_8_,auVar25._8_8_);
      FUN_0012c5b4();
      FUN_0012b3a8(uVar14);
      DAT_01b7eaf0 = lVar11;
      IVar8 = _objc_getClass("UIView");
      puVar3 = PTR___NSConcreteStackBlock_01714210;
      uVar10 = DAT_00665610;
      local_170 = PTR___NSConcreteStackBlock_01714210;
      local_168 = DAT_00665610;
      local_160 = FUN_00078180;
      puStack_158 = &DAT_01714d28;
      FUN_0012caf0();
      local_150 = lVar11;
      local_140 = dVar24;
      dStack_138 = dVar21;
      local_130 = dVar23;
      dStack_128 = dVar19;
      FUN_0012d2b8();
      *unaff_x20 = puVar3;
      unaff_x20[1] = uVar10;
      unaff_x20[2] = FUN_0007824c;
      unaff_x20[3] = &DAT_01714d58;
      uStack_148 = uVar14;
      FUN_0012caf0();
      unaff_x20[4] = lVar11;
      FUN_0012d2b8();
      unaff_x20[5] = uVar14;
      pcVar7 = (SEL)_sel_registerName(
                                     "animateWithDuration:delay:usingSpringWithDamping:initialSpringVelocity:options:animations:completion:"
                                     );
      _objc_msgSend(IVar8,pcVar7,DAT_00665690,0,DAT_006656e0,0x3fe0000000000000,0x20000,&local_170,
                    unaff_x20);
      uVar14 = _sel_registerName("pp_4c32d72796cd20b1c9fd04");
      uVar14 = FUN_0012d8ac(uVar14,uVar14);
      FUN_0012e728();
      *unaff_x22 = puVar3;
      unaff_x22[1] = uVar10;
      unaff_x22[2] = FUN_000782e4;
      unaff_x22[3] = &DAT_01714d88;
      unaff_x22[6] = uVar14;
      FUN_0012caf0();
      unaff_x22[4] = lVar11;
      uVar10 = FUN_0012cba4();
      unaff_x22[5] = uVar15;
      FUN_0012f17c(uVar10,PTR___dispatch_main_q_017142a0);
      _dispatch_after();
      uVar10 = _sel_registerName("pp_1263cbeb13b07756c09419:");
      FUN_0012e298(0x4018000000000000,uVar10,uVar10);
      FUN_0012e1e0();
      FUN_0012d950();
      FUN_0012ba28(&uStack0000000000000068);
      FUN_0012cab4();
      FUN_0012ba28(&uStack0000000000000060);
      FUN_0012cab4();
      FUN_0012c8a0();
      FUN_0012c8b8();
      FUN_0012c92c();
      FUN_0012c91c();
      FUN_0012c8ec();
      FUN_0012d0d0();
      FUN_0012ccf4();
      FUN_0012cf7c();
      FUN_0012cfd0();
      FUN_0012aa58();
      FUN_0012b14c();
      FUN_0012c8e4();
      FUN_0012aef0();
      FUN_0012cd0c();
      FUN_0012a630();
      FUN_0012a888();
      FUN_0012c8c8();
      FUN_0012a87c();
      FUN_001301b0();
    }
    FUN_0012a380();
  }
  FUN_0013293c();
  FUN_0012d664();
LAB_00022e14:
  FUN_0012c91c();
  FUN_0012cdbc();
  FUN_0012c92c();
  FUN_0012c8ec();
  FUN_001297b4();
  return;
}


