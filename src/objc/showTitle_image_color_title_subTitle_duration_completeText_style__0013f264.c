/* showTitle:image:color:title:subTitle:duration:completeText:style:  @ 0013f264  (SCLAlertView)
 * size=4152 callers=showTitle:title:subTitle:style:closeButtonTitle:duration:;showCustom:image:color:title:subTitle:closeButtonTitle:duration:;showCustom:color:title:subTitle:closeButtonTitle:duration:;sclPPShowEnterKeyWithTitle:subTitle:placeholder:okTitle:contactTitle:duration:onSubmit:onContact:onTimeout:
 * keyword hits: esp:whitespaceAndNewlineCharacterSet
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x50 bytes */

ID SCLAlertView::showTitle_image_color_title_subTitle_duration_completeText_style_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
             double param_8,ID param_9,long_long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *op;
  undefined *puVar4;
  undefined *op_00;
  undefined *op_01;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  undefined8 uVar8;
  ulong uVar9;
  SEL pcVar10;
  long lVar11;
  long lVar12;
  undefined *puVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  double dVar17;
  double extraout_d0;
  double extraout_d0_00;
  double extraout_d0_01;
  double dVar18;
  double in_d3;
  double dVar19;
  undefined1 auVar20 [16];
  SEL local_290;
  int local_270;
  ID local_260;
  undefined *local_258;
  undefined8 local_250;
  code *local_248;
  undefined *puStack_240;
  undefined8 local_238;
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [128];
  undefined8 local_1a0;
  long lStack_198;
  long *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [128];
  undefined8 local_e0;
  long lStack_d8;
  long *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  IVar5 = FUN_00147698();
  IVar6 = FUN_001477c4();
  IVar7 = FUN_0014779c();
  lVar11 = (long)_usingNewWindow;
  if (*(char *)(param_1 + lVar11) == '\x01') {
    lVar15 = (long)_SCLAlertWindow;
    _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_bounds_0173d1d8);
    auVar20 = FUN_00147aa0();
    IVar5 = _objc_msgSend(auVar20._0_8_,auVar20._8_8_);
    FUN_0014782c(IVar5);
    FUN_001475b8();
    puVar1 = PTR_s_rootViewController_0173d570;
    IVar5 = _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_rootViewController_0173d570);
    FUN_00147974(IVar5,PTR_s_addChildViewController__0173d0e8);
    FUN_00147578();
    IVar5 = _objc_msgSend(*(ID *)(param_1 + lVar15),puVar1);
    pcVar10 = PTR_s_view_0173dbf8;
    IVar5 = _objc_msgSend(IVar5,PTR_s_view_0173dbf8);
    puVar13 = PTR_s_addSubview__0173d128;
    _objc_msgSend(IVar5,PTR_s_addSubview__0173d128,*(undefined8 *)(param_1 + (long)_backgroundView))
    ;
    FUN_00147580();
    FUN_00147578();
    IVar5 = _objc_msgSend(*(ID *)(param_1 + lVar15),puVar1);
  }
  else {
    lVar15 = (long)_rootViewController;
    *(ID *)(param_1 + lVar15) = IVar5;
    FUN_00147b28((ID *)(param_1 + lVar15),PTR_s_disableInteractivePopGesture_0173d2b0);
    pcVar10 = PTR_s_view_0173dbf8;
    IVar5 = _objc_msgSend(IVar5,PTR_s_view_0173dbf8);
    _objc_msgSend(IVar5,PTR_s_bounds_0173d1d8);
    auVar20 = FUN_00147aa0();
    IVar5 = _objc_msgSend(auVar20._0_8_,auVar20._8_8_);
    FUN_0014782c(IVar5);
    FUN_00147578();
    FUN_001475b8();
    uVar8 = FUN_00147c4c();
    FUN_00147974(uVar8,PTR_s_addChildViewController__0173d0e8);
    FUN_001475b8();
    IVar5 = FUN_00147c4c();
    IVar5 = _objc_msgSend(IVar5,pcVar10);
    puVar13 = PTR_s_addSubview__0173d128;
    _objc_msgSend(IVar5,PTR_s_addSubview__0173d128,*(undefined8 *)(param_1 + (long)_backgroundView))
    ;
    FUN_00147578();
    FUN_001475b8();
    IVar5 = FUN_00147c4c();
  }
  IVar5 = _objc_msgSend(IVar5,pcVar10);
  _objc_msgSend(param_1,pcVar10);
  FUN_001477bc(IVar5,puVar13);
  FUN_00147580();
  FUN_00147578();
  FUN_001475b8();
  IVar5 = _objc_msgSend(param_1,pcVar10);
  FUN_001477a4(IVar5,PTR_s_setAlpha__0173d6a8);
  uVar8 = FUN_001475b8();
  uVar8 = FUN_00147b28(uVar8,PTR_s_sclPPStartOrientationTracking_0173d5c0);
  uVar8 = FUN_00147b28(uVar8,PTR_s_setBackground_0173d6c8);
  FUN_00147b28(uVar8,PTR_s_sclPPApplyAdaptiveAppearance_0173d588);
  switch(param_10) {
  case 0:
    in_d3 = 1.0;
    IVar5 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_006656c8,DAT_006656d0,
                       DAT_00665650,0x3ff0000000000000);
    IVar5 = FUN_00147a2c(IVar5);
    pcVar10 = PTR_s_imageOfCheckmark_0173d330;
    break;
  case 1:
    in_d3 = 1.0;
    IVar5 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_006656b0,DAT_006656b8,
                       DAT_006656c0,0x3ff0000000000000);
    IVar5 = FUN_00147a2c(IVar5);
    pcVar10 = PTR_s_imageOfCross_0173d338;
    break;
  case 2:
    in_d3 = 1.0;
    IVar5 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_00665648,DAT_00665650,
                       DAT_00665658,0x3ff0000000000000);
    IVar5 = FUN_00147a2c(IVar5);
    pcVar10 = PTR_s_imageOfNotice_0173d350;
    break;
  case 3:
    in_d3 = 1.0;
    IVar5 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,0x3ff0000000000000,DAT_006656a0
                       ,DAT_006656a8,0x3ff0000000000000);
    IVar5 = FUN_00147a2c(IVar5);
    pcVar10 = PTR_s_imageOfWarning_0173d360;
    break;
  case 4:
    in_d3 = 1.0;
    IVar5 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_00665688,DAT_00665690,
                       DAT_00665698,0x3ff0000000000000);
    IVar5 = FUN_00147a2c(IVar5);
    pcVar10 = PTR_s_imageOfInfo_0173d348;
    break;
  case 5:
    in_d3 = 1.0;
    IVar5 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_00665678,DAT_00665680,
                       0x3ff0000000000000,0x3ff0000000000000);
    IVar5 = FUN_00147a2c(IVar5);
    pcVar10 = PTR_s_imageOfEdit_0173d340;
    break;
  case 6:
    in_d3 = 1.0;
    local_260 = UIColor::colorWithRed_green_blue_alpha_
                          ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                           PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_00665660,DAT_00665668,
                           DAT_00665670,0x3ff0000000000000);
    param_4 = 0;
    goto LAB_0013f730;
  case 7:
    in_d3 = 1.0;
    IVar5 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_00665648,DAT_00665650,
                       DAT_00665658,0x3ff0000000000000);
    IVar5 = FUN_00147a2c(IVar5);
    pcVar10 = PTR_s_imageOfQuestion_0173d358;
    break;
  case 8:
    dVar17 = circleIconHeight(param_1,PTR_s_circleIconHeight_0173d208);
    setCircleIconHeight_(param_1,PTR_s_setCircleIconHeight__0173d758,dVar17 + dVar17);
    local_260 = param_5;
    goto LAB_0013f730;
  default:
    param_4 = 0;
    local_260 = 0;
    goto LAB_0013f730;
  }
  param_4 = _objc_msgSend(IVar5,pcVar10);
LAB_0013f730:
  puVar13 = PTR_s_whitespaceAndNewlineCharacterSet_0173dc28;
  if (*(ID *)(param_1 + (long)_customViewColor) != 0) {
    local_260 = *(ID *)(param_1 + (long)_customViewColor);
  }
  IVar5 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                    ((ID)PTR__OBJC_CLASS___NSCharacterSet_0173f068,
                     PTR_s_whitespaceAndNewlineCharacterSet_0173dc28);
  puVar2 = PTR_s_stringByTrimmingCharactersInSet__0173db70;
  IVar5 = _objc_msgSend(param_6,PTR_s_stringByTrimmingCharactersInSet__0173db70,IVar5);
  puVar1 = PTR_s_length_0173d448;
  IVar5 = _objc_msgSend(IVar5,PTR_s_length_0173d448);
  FUN_00147650();
  FUN_001475a0();
  if (IVar5 == 0) {
    lVar15 = (long)_labelTitle;
    local_270 = _labelTitle;
    IVar5 = _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_frame_0173d310);
    dVar17 = in_d3;
    uVar8 = FUN_00147c94(IVar5,PTR_s_windowHeight_0173dc38);
    FUN_00147b38(extraout_d0_01 - in_d3,uVar8,PTR_s_setWindowHeight__0173da68);
    _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_removeFromSuperview_0173d538);
    *(undefined8 *)(param_1 + lVar15) = 0;
    *(double *)(param_1 + (long)_subTitleY) = DAT_01b8a948 + -20.0;
    in_d3 = dVar17;
  }
  else {
    IVar5 = labelTitle(param_1,PTR_s_labelTitle_0173d428);
    _objc_msgSend(IVar5,PTR_s_setText__0173d9b8,param_6);
    FUN_001475a0();
    dVar18 = -24.0;
    local_270 = _labelTitle;
    uVar8 = FUN_00147ac8(*(double *)(param_1 + (long)_windowWidth) + -24.0,
                         *(undefined8 *)(param_1 + (long)_labelTitle));
    dVar17 = *(double *)(param_1 + (long)_titleHeight);
    if (dVar17 < (double)(float)(int)dVar18) {
      uVar8 = FUN_00147c94(uVar8,PTR_s_windowHeight_0173dc38);
      uVar8 = FUN_00147b38(((double)(float)(int)dVar18 - dVar17) + extraout_d0,uVar8,
                           PTR_s_setWindowHeight__0173da68);
      uVar8 = FUN_00147c9c(uVar8,PTR_s_setTitleHeight__0173da28);
      uVar8 = FUN_00147c94(uVar8,PTR_s_subTitleY_0173db78);
      FUN_00147b38(extraout_d0_00 + 20.0,uVar8,PTR_s_setSubTitleY__0173d9a0);
    }
  }
  IVar5 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                    ((ID)PTR__OBJC_CLASS___NSCharacterSet_0173f068,puVar13);
  IVar5 = _objc_msgSend(IVar6,puVar2,IVar5);
  IVar5 = _objc_msgSend(IVar5,puVar1);
  FUN_00147580();
  uVar8 = FUN_00147578();
  iVar14 = _viewText;
  if (IVar5 == 0) {
    FUN_00147b38(0,uVar8,PTR_s_setSubTitleHeight__0173d998);
    iVar14 = _viewText;
    lVar15 = (long)_viewText;
    _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_frame_0173d310);
    dVar17 = (double)FUN_00147914();
    FUN_001477b4(dVar17 - in_d3,param_1);
    _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_removeFromSuperview_0173d538);
    *(undefined8 *)(param_1 + lVar15) = 0;
    _objc_msgSend(*(ID *)(param_1 + (long)local_270),local_290,0x4028000000000000,DAT_006656d8,
                  *(double *)(param_1 + (long)_windowWidth) + -24.0,
                  *(undefined8 *)(param_1 + (long)_titleHeight));
  }
  else {
    if (*(long *)(param_1 + (long)_attributedFormatBlock) == 0) {
      _objc_msgSend(*(ID *)(param_1 + (long)_viewText),PTR_s_setText__0173d9b8,IVar6);
    }
    else {
      UIFont::fontWithName_size_
                ((ID)PTR__OBJC_CLASS___UIFont_0173eff8,PTR_s_fontWithName_size__0173d308,
                 *(undefined8 *)(param_1 + (long)_bodyFontSize),
                 *(undefined8 *)(param_1 + (long)_bodyTextFontFamily));
      IVar5 = viewText(param_1,PTR_s_viewText_0173dc00);
      FUN_001476b8(IVar5,PTR_s_setFont__0173d7f0);
      FUN_00147578();
      FUN_001475b8();
      IVar5 = attributedFormatBlock(param_1,PTR_s_attributedFormatBlock_0173d1a8);
      (**(code **)(IVar5 + 0x10))(IVar5,IVar6);
      iVar14 = _viewText;
      FUN_001475c8(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setAttributedText__0173d6b8);
      FUN_00147578();
      FUN_001475b8();
    }
    dVar17 = -24.0;
    FUN_00147ac8(*(double *)(param_1 + (long)_windowWidth) + -24.0,
                 *(undefined8 *)(param_1 + (long)iVar14));
    dVar18 = (double)(float)(int)dVar17;
    dVar19 = *(double *)(param_1 + (long)_subTitleHeight);
    dVar17 = (double)FUN_00147914();
    if (dVar19 <= dVar18) {
      dVar17 = (dVar18 - dVar19) + dVar17;
    }
    else {
      dVar17 = dVar17 - (dVar19 - dVar18);
    }
    uVar8 = FUN_001477b4(dVar17,param_1);
    FUN_00147c9c(uVar8,PTR_s_setSubTitleHeight__0173d998);
  }
  if ((*(long *)(param_1 + (long)local_270) == 0) && (*(long *)(param_1 + (long)iVar14) == 0)) {
    dVar17 = (double)FUN_00147914();
    FUN_001477b4(dVar17 - DAT_01b8a960,param_1);
  }
  if (IVar7 != 0) {
    addDoneButtonWithTitle_(param_1,PTR_s_addDoneButtonWithTitle__0173d100,IVar7);
  }
  tintTopCircle(param_1,PTR_s_tintTopCircle_0173dbb0);
  IVar5 = circleView(param_1,PTR_s_circleView_0173d218);
  FUN_001476b8(IVar5,PTR_s_setBackgroundColor__0173d6d0);
  FUN_00147578();
  if (param_10 == 6) {
    IVar6 = activityIndicatorView(param_1,PTR_s_activityIndicatorView_0173d0b8);
    _objc_msgSend(IVar6,PTR_s_startAnimating_0173db48);
    param_4 = IVar5;
  }
  else {
    auVar20 = FUN_00147a38();
    IVar6 = _objc_msgSend(auVar20._0_8_,auVar20._8_8_);
    FUN_00147a04(IVar6);
    if (IVar5 != 0) {
      auVar20 = FUN_00147a38();
      IVar5 = _objc_msgSend(auVar20._0_8_,auVar20._8_8_);
      auVar20 = FUN_00147a38(IVar5);
      IVar5 = _objc_msgSend(auVar20._0_8_,auVar20._8_8_);
      FUN_001475c8(IVar5,PTR_s_setTintColor__0173d9e8);
      FUN_00147580();
      FUN_00147578();
      param_4 = _objc_msgSend(param_4,PTR_s_imageWithRenderingMode__0173d368,2);
      FUN_00147580();
    }
    auVar20 = FUN_00147a38();
    IVar5 = _objc_msgSend(auVar20._0_8_,auVar20._8_8_);
    FUN_001475c8(IVar5,PTR_s_setImage__0173d828);
  }
  FUN_001475b8();
  puVar13 = PTR_s_countByEnumeratingWithState_obje_0173d280;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  lStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = (long *)0x0;
  uVar8 = *(undefined8 *)(param_1 + (long)_inputs);
  uVar9 = FUN_00147658(uVar8,PTR_s_countByEnumeratingWithState_obje_0173d280,&local_e0,auStack_160);
  if (uVar9 != 0) {
    lVar15 = *local_d0;
    do {
      puVar3 = PTR_s_setBorderColor__0173d700;
      puVar2 = PTR_s_layer_0173d438;
      puVar1 = PTR_s_CGColor_0173d088;
      uVar16 = 0;
      do {
        if (*local_d0 != lVar15) {
          _objc_enumerationMutation(uVar8);
        }
        IVar6 = *(ID *)(lStack_d8 + uVar16 * 8);
        IVar5 = _objc_retainAutorelease(local_260);
        _objc_msgSend(IVar5,puVar1);
        IVar5 = _objc_msgSend(IVar6,puVar2);
        FUN_00147974(IVar5,puVar3);
        FUN_00147668();
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar9);
      uVar9 = FUN_00147658(uVar8,puVar13,&local_e0,auStack_160);
      param_4 = 0;
    } while (uVar9 != 0);
  }
  FUN_001475b8();
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  lStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  local_190 = (long *)0x0;
  lVar15 = (long)_buttons;
  uVar8 = *(undefined8 *)(param_1 + lVar15);
  uVar9 = FUN_00147658(uVar8,puVar13,&local_1a0,auStack_220);
  if (uVar9 != 0) {
    lVar12 = *local_190;
    do {
      op_01 = PTR_s_setTitleColor_forState__0173da08;
      op_00 = PTR_s_setDefaultBackgroundColor__0173d7a0;
      puVar4 = PTR_s_parseConfig__0173d510;
      op = PTR_s_defaultBackgroundColor_0173d298;
      puVar3 = PTR_s_completeButtonFormatBlock_0173d238;
      puVar2 = PTR_s_buttonFormatBlock_0173d1e0;
      puVar1 = PTR_s_blackColor_0173d1d0;
      uVar16 = 0;
      do {
        if (*local_190 != lVar12) {
          _objc_enumerationMutation(uVar8);
        }
        IVar5 = *(ID *)(lStack_198 + uVar16 * 8);
        if (param_10 == 3) {
          param_4 = UIColor::blackColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,puVar1);
          _objc_msgSend(IVar5,op_01,param_4,0);
          FUN_00147578();
        }
        IVar6 = _objc_msgSend(IVar5,op);
        FUN_00147a04(IVar6);
        if (param_4 == 0) {
          _objc_msgSend(IVar5,op_00,local_260);
        }
        IVar6 = _objc_msgSend(IVar5,puVar3);
        FUN_00147a04(IVar6);
        if (param_4 == 0) {
          IVar5 = _objc_msgSend(IVar5,puVar2);
          FUN_00147a04(IVar5);
        }
        else {
          param_4 = _objc_msgSend(IVar5,puVar3);
          (**(code **)(param_4 + 0x10))();
          FUN_00147974(IVar5,puVar4);
          FUN_00147578(0);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar9);
      uVar9 = FUN_00147658(uVar8,puVar13,&local_1a0,auStack_220);
    } while (uVar9 != 0);
  }
  IVar5 = FUN_00147b20(0,PTR_s_sclPPStyleButtonsRounded_0173d5d0);
  if (0.0 < param_8) {
    _objc_msgSend(DAT_01b8a930,PTR_s_invalidate_0173d3d0);
    puVar13 = PTR_s_count_0173d278;
    if ((DAT_01b8a928 == 0) ||
       (IVar5 = _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_count_0173d278), IVar5 == 0)) {
      DAT_01b8a930 = NSTimer::scheduledTimerWithTimeInterval_target_selector_userInfo_repeats_
                               ((ID)PTR__OBJC_CLASS___NSTimer_0173f070,
                                PTR_s_scheduledTimerWithTimeInterval_t_0173d580,param_8,param_1,
                                PTR_s_hideView_0173d320,0,0);
    }
    else {
      IVar5 = _objc_msgSend(DAT_01b8a928,PTR_s_buttonIndex_0173d1e8);
      uVar9 = IVar5 & ((long)IVar5 >> 0x3f ^ 0xffffffffffffffffU);
      IVar5 = _objc_msgSend(*(ID *)(param_1 + lVar15),puVar13);
      if ((long)(IVar5 - 1) <= (long)uVar9) {
        uVar9 = IVar5 - 1;
      }
      IVar5 = _objc_msgSend(*(ID *)(param_1 + lVar15),PTR_s_objectAtIndexedSubscript__0173d490,uVar9
                           );
      _objc_msgSend(IVar5,PTR_s_setTimer__0173d9e0,DAT_01b8a928);
      _objc_initWeak(auStack_228,param_1);
      IVar5 = DAT_01b8a928;
      local_258 = PTR___NSConcreteStackBlock_01714210;
      local_250 = DAT_00665610;
      local_248 = FUN_001402b4;
      puStack_240 = &DAT_01717db8;
      _objc_copyWeak(auStack_230,auStack_228);
      local_238 = FUN_0014779c();
      _objc_msgSend(IVar5,PTR_s_startTimerWithTimeLimit_complete_0173db50,(ulong)(uint)(int)param_8,
                    &local_258);
      _objc_destroyWeak(auStack_230);
      _objc_destroyWeak(auStack_228);
    }
    IVar5 = FUN_001475b8();
  }
  if (*(char *)(param_1 + lVar11) == '\x01') {
    IVar5 = _objc_msgSend(*(ID *)(param_1 + (long)_SCLAlertWindow),PTR_s_makeKeyAndVisible_0173d470)
    ;
  }
  FUN_00147b20(IVar5,PTR_s_showView_0173dac8);
  IVar5 = _objc_alloc(PTR_SCLAlertViewResponder_0173f078);
  IVar5 = SCLAlertViewResponder::init_(IVar5,PTR_s_init__0173d380,param_1);
  FUN_00147650(0);
  return IVar5;
}


