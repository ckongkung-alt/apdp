/* -[ImGuiDrawView syncFloatingButton:enabled:active:control:title:window:]  @ 003415dc
 * imp from __objc_methname relative method list
 * size=1624 callers=syncFloatingControls
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x34 bytes */

ID ImGuiDrawView::syncFloatingButton_enabled_active_control_title_window_
             (ID param_1,SEL param_2,ID param_3,bool param_4,bool param_5,int param_6,ID param_7,
             ID param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_s_shared_0173e9d0;
  if ((param_8 == 0) || ((param_4 & 1) == 0)) {
    _objc_msgSend(param_3,PTR_s_removeFromSuperview_0173d538);
    return 0;
  }
  if (param_3 != 0) goto LAB_00341b10;
  IVar6 = *(ID *)(&DAT_01728e28 + (ulong)param_6 * 8);
  IVar4 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,PTR_s_shared_0173e9d0);
  puVar2 = PTR_s_stringByAppendingString__0173e960;
  IVar5 = _objc_msgSend(IVar6,PTR_s_stringByAppendingString__0173e960,&cf_X);
  puVar3 = PTR_s_loadFloatForKey_defaultValue__0173e9f8;
  fVar7 = SaveSetting::loadFloatForKey_defaultValue_
                    (IVar4,PTR_s_loadFloatForKey_defaultValue__0173e9f8,IVar5,
                     (float)(int)param_6 * 70.0 + 320.0);
  IVar4 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  IVar6 = _objc_msgSend(IVar6,puVar2,&cf_Y);
  fVar8 = SaveSetting::loadFloatForKey_defaultValue_(IVar4,puVar3,IVar6,20.0);
  param_3 = UIButton::buttonWithType_
                      ((ID)PTR__OBJC_CLASS___UIButton_0173f120,PTR_s_buttonWithType__0173e0a8,0);
  UIButton::setFrame_(param_3,PTR_s_setFrame__0173d800,(double)fVar7,(double)fVar8,
                      0x4049000000000000,0x4049000000000000);
  UIButton::setTag_(param_3,PTR_s_setTag__0173d9a8,(ulong)param_6);
  IVar6 = UIButton::layer(param_3,PTR_s_layer_0173d438);
  UIButton::setCornerRadius_(IVar6,PTR_s_setCornerRadius__0173d790,0x4039000000000000);
  puVar1 = PTR_s_colorWithWhite_alpha__0173d230;
  IVar6 = UIColor::colorWithWhite_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_colorWithWhite_alpha__0173d230,
                     0x3ff0000000000000,DAT_00665708);
  puVar2 = PTR_s_setBackgroundColor__0173d6d0;
  UIButton::setBackgroundColor_(param_3,PTR_s_setBackgroundColor__0173d6d0,IVar6);
  IVar6 = UIFont::boldSystemFontOfSize_
                    ((ID)PTR__OBJC_CLASS___UIFont_0173eff8,PTR_s_boldSystemFontOfSize__0173cb90,
                     0x4028000000000000);
  IVar4 = UIButton::titleLabel(param_3,PTR_s_titleLabel_0173dbb8);
  UIButton::setFont_(IVar4,PTR_s_setFont__0173d7f0,IVar6);
  if (param_6 == 1) {
    if (DAT_01b89a50 != -1) {
      _dispatch_once(&DAT_01b89a50,&PTR___NSConcreteGlobalBlock_01729288);
    }
    UIButton::setAccessibilityLabel_(param_3,PTR_s_setAccessibilityLabel__0173ced8,&cf_AutoTT);
    IVar6 = UIColor::colorWithWhite_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,puVar1,0,DAT_00366f10);
    UIButton::setBackgroundColor_(param_3,puVar2,IVar6);
    IVar6 = UIButton::imageView(param_3,PTR_s_imageView_0173ea38);
    UIButton::setContentMode_(IVar6,PTR_s_setContentMode__0173d788,1);
    UIButton::setImageEdgeInsets_
              (param_3,PTR_s_setImageEdgeInsets__0173ea40,0x4008000000000000,0x4008000000000000,
               0x4008000000000000,0x4008000000000000);
    UIButton::setAdjustsImageWhenHighlighted_
              (param_3,PTR_s_setAdjustsImageWhenHighlighted__0173ea48,0);
    puVar1 = PTR_s_imageWithRenderingMode__0173d368;
    if ((DAT_01b89a40 == 0) || (DAT_01b89a48 == 0)) goto LAB_00341a70;
    IVar6 = _objc_msgSend(DAT_01b89a48,PTR_s_imageWithRenderingMode__0173d368,1);
    puVar2 = PTR_s_setImage_forState__0173ea50;
    UIButton::setImage_forState_(param_3,PTR_s_setImage_forState__0173ea50,IVar6,0);
    IVar6 = _objc_msgSend(DAT_01b89a40,puVar1,1);
    UIButton::setImage_forState_(param_3,puVar2,IVar6,4);
  }
  else {
LAB_00341a70:
    UIButton::setTitle_forState_(param_3,PTR_s_setTitle_forState__0173da00,param_7,0);
  }
  UIButton::addTarget_action_forControlEvents_
            (param_3,PTR_s_addTarget_action_forControlEvent_0173d138,param_1,
             PTR_s_toggleFloatingControl__0173ea58,0x40);
  IVar6 = _objc_alloc(PTR__OBJC_CLASS___UIPanGestureRecognizer_0173f228);
  IVar6 = UIPanGestureRecognizer::initWithTarget_action_
                    (IVar6,PTR_s_initWithTarget_action__0173d3b8,param_1,
                     PTR_s_dragFloatingControl__0173ea60);
  UIButton::addGestureRecognizer_(param_3,PTR_s_addGestureRecognizer__0173d108,IVar6);
LAB_00341b10:
  IVar6 = _objc_msgSend(param_3,PTR_s_superview_0173db88);
  if (IVar6 != param_8) {
    _objc_msgSend(param_8,PTR_s_addSubview__0173d128,param_3);
  }
  FUN_00341fd8(param_3,param_8);
  if (param_6 == 1) {
    _objc_msgSend(param_3,PTR_s_setSelected__0173ea68,(ulong)param_5);
  }
  if (param_5 == 0) {
    IVar6 = UIColor::redColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_redColor_0173e868);
  }
  else {
    IVar6 = UIColor::greenColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_greenColor_0173e8a0);
  }
  _objc_msgSend(param_3,PTR_s_setTitleColor_forState__0173da08,IVar6,0);
  return param_3;
}


