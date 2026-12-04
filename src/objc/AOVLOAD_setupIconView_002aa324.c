/* -[AOVLOAD setupIconView]  @ 002aa324
 * imp from __objc_methname relative method list
 * size=5112 callers=
 * keyword hits: Menu:resetMenuCapsulePress | Menu:setMenuCapsuleEdgeLight: | menu:menuCapsuleEdgeLight | Menu:setMenuCapsulePressGlow: | menu:menuCapsulePressGlow | Menu:setMenuCapsuleLabel: | menu:menuCapsuleLabel | Menu:refreshMenuCapsule | menu:menuCapsuleTimer | Menu:setMenuCapsuleTimer:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AOVLOAD::setupIconView(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  undefined *op_02;
  undefined *op_03;
  undefined *op_04;
  undefined *op_05;
  undefined *op_06;
  undefined *op_07;
  undefined *op_08;
  undefined *op_09;
  undefined *op_10;
  undefined *op_11;
  undefined *op_12;
  undefined *op_13;
  undefined *puVar5;
  undefined *op_14;
  undefined *puVar6;
  ID IVar7;
  ID IVar8;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ID local_178;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  ID local_b8;
  ID local_b0;
  ID local_a8;
  long local_a0;
  
  local_a0 = *(long *)PTR____stack_chk_guard_01714288;
  IVar7 = _objc_alloc(PTR__OBJC_CLASS___NSData_0173f118);
  IVar7 = NSData::initWithBase64EncodedString_options_
                    (IVar7,PTR_s_initWithBase64EncodedString_opti_0173e098,&cfstringStruct_0172a370,
                     0);
  if (IVar7 == 0) {
    local_178 = 0;
  }
  else {
    local_178 = UIImage::imageWithData_
                          ((ID)PTR__OBJC_CLASS___UIImage_0173f098,PTR_s_imageWithData__0173e0a0,
                           IVar7);
  }
  puVar2 = PTR_s_buttonWithType__0173e0a8;
  DAT_01b89b08 = UIButton::buttonWithType_
                           ((ID)PTR__OBJC_CLASS___UIButton_0173f120,PTR_s_buttonWithType__0173e0a8,0
                           );
  puVar5 = PTR_s_setFrame__0173d800;
  UIButton::setFrame_(DAT_01b89b08,PTR_s_setFrame__0173d800,0x402e000000000000,0x4024000000000000,
                      DAT_00367210,0x403e000000000000);
  op_05 = PTR_s_clearColor_0173d220;
  IVar7 = UIColor::clearColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_clearColor_0173d220);
  op_10 = PTR_s_setBackgroundColor__0173d6d0;
  _objc_msgSend(DAT_01b89b08,PTR_s_setBackgroundColor__0173d6d0,IVar7);
  puVar1 = PTR_s_addTarget_action_forControlEvent_0173d138;
  _objc_msgSend(DAT_01b89b08,PTR_s_addTarget_action_forControlEvent_0173d138,param_1,
                PTR_s_iconTouchDown_withEvent__0173e0b0,1);
  _objc_msgSend(DAT_01b89b08,puVar1,param_1,PTR_s_handleSingleTap_0173e0b8,0x40);
  _objc_msgSend(DAT_01b89b08,puVar1,param_1,PTR_s_buttonDragged_withEvent__0173e0c0,0xc);
  _objc_msgSend(DAT_01b89b08,puVar1,param_1,PTR_s_resetMenuCapsulePress_0173e0c8,0x180);
  op_03 = PTR_s_addSubview__0173d128;
  _objc_msgSend(DAT_01b89b28,PTR_s_addSubview__0173d128,DAT_01b89b08);
  DAT_01b89b10 = UIButton::buttonWithType_((ID)PTR__OBJC_CLASS___UIButton_0173f120,puVar2,0);
  _objc_msgSend(DAT_01b89b08,PTR_s_frame_0173d310);
  _objc_msgSend(DAT_01b89b10,puVar5);
  op_14 = PTR_s_setUserInteractionEnabled__0173da40;
  _objc_msgSend(DAT_01b89b10,PTR_s_setUserInteractionEnabled__0173da40,0);
  op_09 = PTR_s_layer_0173d438;
  IVar7 = _objc_msgSend(DAT_01b89b10,PTR_s_layer_0173d438);
  op_13 = PTR_s_setCornerRadius__0173d790;
  _objc_msgSend(IVar7,PTR_s_setCornerRadius__0173d790,0x402e000000000000);
  IVar7 = _objc_msgSend(DAT_01b89b10,op_09);
  op_12 = PTR_s_setBorderWidth__0173d708;
  _objc_msgSend(IVar7,PTR_s_setBorderWidth__0173d708,0x3ff0000000000000);
  op_07 = PTR_s_colorWithWhite_alpha__0173d230;
  uVar17 = DAT_00366e88;
  IVar7 = UIColor::colorWithWhite_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_colorWithWhite_alpha__0173d230,
                     DAT_00366f00,DAT_00366e88);
  IVar7 = _objc_retainAutorelease(IVar7);
  op_02 = PTR_s_CGColor_0173d088;
  IVar7 = _objc_msgSend(IVar7,PTR_s_CGColor_0173d088);
  IVar8 = _objc_msgSend(DAT_01b89b10,op_09);
  op_11 = PTR_s_setBorderColor__0173d700;
  _objc_msgSend(IVar8,PTR_s_setBorderColor__0173d700,IVar7);
  puVar3 = PTR_s_setClipsToBounds__0173cd40;
  _objc_msgSend(DAT_01b89b10,PTR_s_setClipsToBounds__0173cd40,0);
  op_06 = PTR_s_colorWithRed_green_blue_alpha__0173d228;
  uVar12 = 0x3ff0000000000000;
  uVar14 = 0x3ff0000000000000;
  IVar7 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                     PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_00366ea8,uVar17,
                     0x3ff0000000000000,0x3ff0000000000000);
  IVar7 = _objc_retainAutorelease(IVar7);
  IVar7 = _objc_msgSend(IVar7,op_02);
  IVar8 = _objc_msgSend(DAT_01b89b10,op_09);
  puVar4 = PTR_s_setShadowColor__0173cdb8;
  _objc_msgSend(IVar8,PTR_s_setShadowColor__0173cdb8,IVar7);
  uVar16 = *(undefined8 *)PTR__CGSizeZero_01714020;
  uVar17 = *(undefined8 *)(PTR__CGSizeZero_01714020 + 8);
  IVar7 = _objc_msgSend(DAT_01b89b10,op_09);
  op = PTR_s_setShadowOffset__0173cdc0;
  _objc_msgSend(IVar7,PTR_s_setShadowOffset__0173cdc0,uVar16,uVar17);
  IVar7 = _objc_msgSend(DAT_01b89b10,op_09);
  op_01 = PTR_s_setShadowRadius__0173cdd0;
  _objc_msgSend(IVar7,PTR_s_setShadowRadius__0173cdd0,0x4028000000000000);
  IVar7 = _objc_msgSend(DAT_01b89b10,op_09);
  op_00 = PTR_s_setShadowOpacity__0173cdc8;
  _objc_msgSend(IVar7,PTR_s_setShadowOpacity__0173cdc8,0);
  puVar1 = PTR__OBJC_CLASS___UIBezierPath_0173ef88;
  op_04 = PTR_s_bounds_0173d1d8;
  _objc_msgSend(DAT_01b89b10,PTR_s_bounds_0173d1d8);
  IVar7 = _objc_msgSend(DAT_01b89b10,op_09);
  op_08 = PTR_s_cornerRadius_0173d270;
  _objc_msgSend(IVar7,PTR_s_cornerRadius_0173d270);
  puVar2 = PTR_s_bezierPathWithRoundedRect_corner_0173cb80;
  IVar7 = UIBezierPath::bezierPathWithRoundedRect_cornerRadius_
                    ((ID)puVar1,PTR_s_bezierPathWithRoundedRect_corner_0173cb80,extraout_d0,uVar17,
                     uVar12,uVar14,extraout_d0_00);
  IVar7 = _objc_retainAutorelease(IVar7);
  puVar1 = PTR_s_CGPath_0173cb18;
  IVar7 = _objc_msgSend(IVar7,PTR_s_CGPath_0173cb18);
  IVar8 = _objc_msgSend(DAT_01b89b10,op_09);
  _objc_msgSend(IVar8,PTR_s_setShadowPath__0173e0d0,IVar7);
  IVar7 = UIColor::clearColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_05);
  _objc_msgSend(DAT_01b89b10,op_10,IVar7);
  IVar7 = CAGradientLayer::layer((ID)PTR__OBJC_CLASS___CAGradientLayer_0173f128,op_09);
  _objc_msgSend(DAT_01b89b10,op_04);
  CAGradientLayer::setFrame_(IVar7,puVar5);
  IVar8 = _objc_msgSend(DAT_01b89b10,op_09);
  _objc_msgSend(IVar8,op_08);
  CAGradientLayer::setCornerRadius_(IVar7,op_13);
  CAGradientLayer::setStartPoint_(IVar7,PTR_s_setStartPoint__0173e0d8,DAT_00366f10,0);
  CAGradientLayer::setEndPoint_(IVar7,PTR_s_setEndPoint__0173e0e0,DAT_00366eb0,0x3ff0000000000000);
  IVar8 = UIColor::colorWithWhite_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_07,DAT_0067c340,0x3ff0000000000000);
  IVar8 = _objc_retainAutorelease(IVar8);
  local_b8 = _objc_msgSend(IVar8,op_02);
  IVar8 = UIColor::colorWithWhite_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_07,DAT_00366ff8,0x3ff0000000000000);
  IVar8 = _objc_retainAutorelease(IVar8);
  local_b0 = _objc_msgSend(IVar8,op_02);
  uVar17 = 0x3ff0000000000000;
  IVar8 = UIColor::colorWithWhite_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_07,DAT_00367da8,0x3ff0000000000000);
  IVar8 = _objc_retainAutorelease(IVar8);
  local_a8 = _objc_msgSend(IVar8,op_02);
  IVar8 = NSArray::arrayWithObjects_count_
                    ((ID)PTR__OBJC_CLASS___NSArray_0173ef48,PTR_s_arrayWithObjects_count__0173cb70,
                     &local_b8,3);
  CAGradientLayer::setColors_(IVar7,PTR_s_setColors__0173e0e8,IVar8);
  IVar8 = _objc_msgSend(DAT_01b89b10,op_09);
  _objc_msgSend(IVar8,PTR_s_insertSublayer_atIndex__0173e0f0,IVar7,0);
  IVar7 = CAShapeLayer::layer((ID)PTR__OBJC_CLASS___CAShapeLayer_0173ef18,op_09);
  setMenuCapsuleEdgeLight_(param_1,PTR_s_setMenuCapsuleEdgeLight__0173e0f8,IVar7);
  _objc_msgSend(DAT_01b89b10,op_04);
  puVar6 = PTR_s_menuCapsuleEdgeLight_0173e100;
  IVar7 = menuCapsuleEdgeLight(param_1,PTR_s_menuCapsuleEdgeLight_0173e100);
  _objc_msgSend(IVar7,puVar5,extraout_d0_01,uVar17,uVar12,uVar14);
  puVar5 = PTR__OBJC_CLASS___UIBezierPath_0173ef88;
  _objc_msgSend(DAT_01b89b10,op_04);
  _CGRectInset();
  IVar7 = UIBezierPath::bezierPathWithRoundedRect_cornerRadius_((ID)puVar5,puVar2);
  IVar7 = _objc_retainAutorelease(IVar7);
  IVar7 = _objc_msgSend(IVar7,puVar1);
  IVar8 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar8,PTR_s_setPath__0173cda0,IVar7);
  IVar7 = UIColor::clearColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_05);
  IVar7 = _objc_retainAutorelease(IVar7);
  IVar7 = _objc_msgSend(IVar7,op_02);
  IVar8 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar8,PTR_s_setFillColor__0173cd58,IVar7);
  IVar7 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_06,DAT_0067c350,DAT_0067c358,
                     0x3ff0000000000000,0x3ff0000000000000);
  IVar7 = _objc_retainAutorelease(IVar7);
  IVar7 = _objc_msgSend(IVar7,op_02);
  IVar8 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar8,PTR_s_setStrokeColor__0173e108,IVar7);
  IVar7 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar7,PTR_s_setLineWidth__0173cfe8,0x4000000000000000);
  IVar7 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar7,PTR_s_setLineCap__0173e110,*(undefined8 *)PTR__kCALineCapRound_017142d0);
  IVar7 = menuCapsuleEdgeLight(param_1,puVar6);
  IVar7 = _objc_msgSend(IVar7,PTR_s_strokeColor_0173e118);
  IVar8 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar8,puVar4,IVar7);
  IVar7 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar7,op_01,0x4010000000000000);
  IVar7 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar7,op_00,(ulong)DAT_0067c378);
  uVar17 = *(undefined8 *)PTR__CGSizeZero_01714020;
  uVar12 = *(undefined8 *)(PTR__CGSizeZero_01714020 + 8);
  IVar7 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar7,op,uVar17,uVar12);
  IVar7 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar7,PTR_s_setOpacity__0173cd98,0);
  IVar7 = _objc_msgSend(DAT_01b89b10,op_09);
  IVar8 = menuCapsuleEdgeLight(param_1,puVar6);
  _objc_msgSend(IVar7,PTR_s_addSublayer__0173e120,IVar8);
  IVar7 = _objc_alloc(PTR__OBJC_CLASS___UIView_0173efd8);
  _objc_msgSend(DAT_01b89b10,op_04);
  puVar1 = PTR_s_initWithFrame__0173d398;
  IVar7 = UIView::initWithFrame_(IVar7,PTR_s_initWithFrame__0173d398);
  setMenuCapsulePressGlow_(param_1,PTR_s_setMenuCapsulePressGlow__0173e128,IVar7);
  puVar4 = PTR_s_menuCapsulePressGlow_0173e130;
  IVar7 = menuCapsulePressGlow(param_1,PTR_s_menuCapsulePressGlow_0173e130);
  _objc_msgSend(IVar7,op_14,0);
  IVar7 = _objc_msgSend(DAT_01b89b10,op_09);
  _objc_msgSend(IVar7,op_08);
  IVar7 = menuCapsulePressGlow(param_1,puVar4);
  IVar7 = _objc_msgSend(IVar7,op_09);
  _objc_msgSend(IVar7,op_13,extraout_d0_02);
  IVar7 = menuCapsulePressGlow(param_1,puVar4);
  IVar7 = _objc_msgSend(IVar7,op_09);
  _objc_msgSend(IVar7,op_12,0x4000000000000000);
  IVar7 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_06,DAT_00366e48,DAT_00366d18,
                     0x3ff0000000000000,0x3ff0000000000000);
  IVar7 = _objc_retainAutorelease(IVar7);
  IVar7 = _objc_msgSend(IVar7,op_02);
  IVar8 = menuCapsulePressGlow(param_1,puVar4);
  IVar8 = _objc_msgSend(IVar8,op_09);
  _objc_msgSend(IVar8,op_11,IVar7);
  IVar7 = UIColor::colorWithWhite_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,op_07,0x3ff0000000000000,DAT_00367360);
  IVar8 = menuCapsulePressGlow(param_1,puVar4);
  _objc_msgSend(IVar8,op_10,IVar7);
  IVar7 = menuCapsulePressGlow(param_1,puVar4);
  puVar2 = PTR_s_setAlpha__0173d6a8;
  _objc_msgSend(IVar7,PTR_s_setAlpha__0173d6a8,0);
  IVar7 = DAT_01b89b10;
  IVar8 = menuCapsulePressGlow(param_1,puVar4);
  _objc_msgSend(IVar7,op_03,IVar8);
  IVar7 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_0173efe0);
  IVar7 = UIImageView::initWithFrame_
                    (IVar7,puVar1,0x4010000000000000,0x4010000000000000,0x4036000000000000,
                     0x4036000000000000);
  if (DAT_01b818e8 != -1) {
    _dispatch_once(&DAT_01b818e8,&PTR___NSConcreteGlobalBlock_01728168);
  }
  if (DAT_01b818e0 != 0) {
    local_178 = DAT_01b818e0;
  }
  UIImageView::setImage_(IVar7,PTR_s_setImage__0173d828,local_178);
  UIImageView::setContentMode_(IVar7,PTR_s_setContentMode__0173d788,2);
  IVar8 = UIImageView::layer(IVar7,op_09);
  UIImageView::setCornerRadius_(IVar8,op_13,0x4026000000000000);
  UIImageView::setClipsToBounds_(IVar7,puVar3,1);
  _objc_msgSend(DAT_01b89b10,op_03,IVar7);
  IVar7 = _objc_alloc(PTR__OBJC_CLASS___UILabel_0173efc8);
  dVar15 = 30.0;
  dVar11 = DAT_00367c18;
  IVar7 = UILabel::initWithFrame_(IVar7,puVar1,0x403d000000000000,0);
  setMenuCapsuleLabel_(param_1,PTR_s_setMenuCapsuleLabel__0173e158,IVar7);
  puVar1 = PTR_s_menuCapsuleLabel_0173e160;
  IVar7 = menuCapsuleLabel(param_1,PTR_s_menuCapsuleLabel_0173e160);
  _objc_msgSend(IVar7,PTR_s_setTextAlignment__0173d9c0,0);
  IVar7 = UIFont::systemFontOfSize_weight_
                    ((ID)PTR__OBJC_CLASS___UIFont_0173eff8,PTR_s_systemFontOfSize_weight__0173e168,
                     0x4028000000000000,*(undefined8 *)PTR__UIFontWeightSemibold_01714170);
  IVar8 = menuCapsuleLabel(param_1,puVar1);
  _objc_msgSend(IVar8,PTR_s_setFont__0173d7f0,IVar7);
  IVar7 = menuCapsuleLabel(param_1,puVar1);
  _objc_msgSend(IVar7,PTR_s_setAdjustsFontSizeToFitWidth__0173dd30,1);
  IVar7 = menuCapsuleLabel(param_1,puVar1);
  _objc_msgSend(IVar7,PTR_s_setMinimumScaleFactor__0173dd40,DAT_00366d58);
  IVar7 = DAT_01b89b10;
  IVar8 = menuCapsuleLabel(param_1,puVar1);
  _objc_msgSend(IVar7,op_03,IVar8);
  _objc_msgSend(DAT_01b89b28,op_03,DAT_01b89b10);
  puVar1 = PTR_s_bringSubviewToFront__0173e170;
  _objc_msgSend(DAT_01b89b28,PTR_s_bringSubviewToFront__0173e170,DAT_01b89b08);
  _objc_msgSend(DAT_01b89b28,puVar1,DAT_01b89b10);
  uVar17 = DAT_00366ee0;
  uVar12 = 0x3ff0000000000000;
  if (DAT_01b89b38 != '\0') {
    uVar12 = DAT_00366ee0;
  }
  _objc_msgSend(DAT_01b89b10,puVar2,uVar12);
  _objc_msgSend(DAT_01b89b08,puVar2,0x3ff0000000000000);
  puVar1 = PTR_s_standardUserDefaults_0173e178;
  IVar7 = NSUserDefaults::standardUserDefaults
                    ((ID)PTR__OBJC_CLASS___NSUserDefaults_0173f130,
                     PTR_s_standardUserDefaults_0173e178);
  puVar3 = PTR_s_floatForKey__0173e180;
  NSUserDefaults::floatForKey_(IVar7,PTR_s_floatForKey__0173e180,&cf_menu_capsule_top_left_pos_x);
  IVar7 = NSUserDefaults::standardUserDefaults((ID)PTR__OBJC_CLASS___NSUserDefaults_0173f130,puVar1)
  ;
  NSUserDefaults::floatForKey_(IVar7,puVar3,&cf_menu_capsule_top_left_pos_y);
  if (((0.0 < extraout_s0) && (0.0 < extraout_s0_00)) && (DAT_01b89b30 != 0)) {
    _objc_msgSend(DAT_01b89b30,op_04);
    dVar10 = dVar11;
    dVar9 = dVar15;
    _objc_msgSend(DAT_01b89b10,op_04);
    _objc_msgSend(DAT_01b89b10,op_04);
    puVar1 = PTR_s_setCenter__0173d750;
    dVar10 = dVar10 * 0.5;
    dVar9 = dVar9 * 0.5;
    dVar13 = (double)extraout_s0;
    if ((double)extraout_s0 <= dVar10) {
      dVar13 = dVar10;
    }
    if (dVar11 - dVar10 <= dVar13) {
      dVar13 = dVar11 - dVar10;
    }
    dVar11 = (double)extraout_s0_00;
    if ((double)extraout_s0_00 <= dVar9) {
      dVar11 = dVar9;
    }
    if (dVar15 - dVar9 <= dVar11) {
      dVar11 = dVar15 - dVar9;
    }
    _objc_msgSend(DAT_01b89b10,PTR_s_setCenter__0173d750,dVar13,dVar11);
    _objc_msgSend(DAT_01b89b08,puVar1,dVar13,dVar11);
  }
  uVar12 = 0x3ff0000000000000;
  if (DAT_01b89b38 != '\0') {
    uVar12 = uVar17;
  }
  _objc_msgSend(DAT_01b89b10,puVar2,uVar12);
  refreshMenuCapsule(param_1,PTR_s_refreshMenuCapsule_0173e188);
  puVar1 = PTR_s_menuCapsuleTimer_0173e190;
  IVar7 = menuCapsuleTimer(param_1,PTR_s_menuCapsuleTimer_0173e190);
  _objc_msgSend(IVar7,PTR_s_invalidate_0173d3d0);
  _objc_initWeak(auStack_c0,param_1);
  puVar2 = PTR__OBJC_CLASS___NSTimer_0173f070;
  local_e8 = PTR___NSConcreteStackBlock_01714210;
  local_e0 = DAT_00665610;
  local_d8 = FUN_002abe78;
  puStack_d0 = &DAT_017281a8;
  _objc_copyWeak(auStack_c8,auStack_c0);
  IVar7 = NSTimer::timerWithTimeInterval_repeats_block_
                    ((ID)puVar2,PTR_s_timerWithTimeInterval_repeats_bl_0173e198,0x3fd0000000000000,1
                     ,&local_e8);
  setMenuCapsuleTimer_(param_1,PTR_s_setMenuCapsuleTimer__0173e1a0,IVar7);
  IVar7 = NSRunLoop::mainRunLoop
                    ((ID)PTR__OBJC_CLASS___NSRunLoop_0173f0b0,PTR_s_mainRunLoop_0173de00);
  IVar8 = menuCapsuleTimer(param_1,puVar1);
  NSRunLoop::addTimer_forMode_
            (IVar7,PTR_s_addTimer_forMode__0173ddd8,IVar8,
             *(undefined8 *)PTR__NSRunLoopCommonModes_017140b8);
  _objc_destroyWeak(auStack_c8);
  _objc_destroyWeak(auStack_c0);
  if (*(long *)PTR____stack_chk_guard_01714288 != local_a0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


