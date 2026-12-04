/* -[AOVLOAD setupStreamHide]  @ 002a9e68
 * imp from __objc_methname relative method list
 * size=1048 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void AOVLOAD::setupStreamHide(ID param_1,SEL param_2)

{
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  undefined *op_02;
  undefined *op_03;
  undefined *op_04;
  undefined *op_05;
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  
  IVar2 = _objc_alloc_init(PTR__OBJC_CLASS___UITextField_0173f0e0);
  uVar1 = DAT_01b89b20;
  DAT_01b89b20 = IVar2;
  IVar2 = _objc_alloc(uVar1,PTR__OBJC_CLASS___UIView_0173efd8);
  op_04 = PTR_s_mainScreen_0173d458;
  IVar3 = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458);
  op_00 = PTR_s_bounds_0173d1d8;
  UIScreen::bounds(IVar3,PTR_s_bounds_0173d1d8);
  op_03 = PTR_s_initWithFrame__0173d398;
  DAT_01b89b28 = _objc_msgSend(IVar2,PTR_s_initWithFrame__0173d398);
  _objc_msgSend(DAT_01b89b20,PTR_s_setSecureTextEntry__0173e070,1);
  IVar2 = UIColor::clearColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_clearColor_0173d220);
  _objc_msgSend(DAT_01b89b28,PTR_s_setBackgroundColor__0173d6d0,IVar2);
  op = PTR_s_addSubview__0173d128;
  _objc_msgSend(DAT_01b89b28,PTR_s_addSubview__0173d128,DAT_01b89b20);
  IVar2 = _objc_msgSend(DAT_01b89b20,PTR_s_layer_0173d438);
  op_05 = PTR_s_sublayers_0173e078;
  IVar3 = _objc_msgSend(IVar2,PTR_s_sublayers_0173e078);
  op_02 = PTR_s_firstObject_0173d300;
  IVar3 = _objc_msgSend(IVar3,PTR_s_firstObject_0173d300);
  op_01 = PTR_s_delegate_0173d2a8;
  IVar3 = _objc_msgSend(IVar3,PTR_s_delegate_0173d2a8);
  IVar4 = UIView::class((ID)PTR__OBJC_CLASS___UIView_0173efd8,PTR_s_class_0173e040);
  IVar3 = _objc_msgSend(IVar3,PTR_s_isKindOfClass__0173e048,IVar4);
  if ((int)IVar3 != 0) {
    IVar2 = _objc_msgSend(IVar2,op_05);
    IVar2 = _objc_msgSend(IVar2,op_02);
    DAT_01b89b28 = _objc_msgSend(IVar2,op_01);
  }
  _objc_msgSend(DAT_01b89b30,op,DAT_01b89b28);
  IVar2 = vna(param_1,PTR_s_vna_0173e000);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc_init(PTR_ImGuiDrawView_0173f108);
    setVna_(param_1,PTR_s_setVna__0173e080,IVar2);
  }
  ImGuiDrawView::showChange_((ID)PTR_ImGuiDrawView_0173f108,PTR_s_showChange__0173e088,0);
  applyStreamerMode(param_1,PTR_s_applyStreamerMode_0173e090);
  if (DAT_01b89b18 == 0) {
    IVar2 = _objc_alloc(PTR_MenuInteraction_0173f110);
    IVar3 = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,op_04);
    UIScreen::bounds(IVar3,op_00);
    DAT_01b89b18 = _objc_msgSend(IVar2,op_03);
    IVar2 = UIApplication::sharedApplication
                      ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0
                      );
    IVar2 = UIApplication::windows(IVar2,PTR_s_windows_0173d080);
    IVar2 = UIApplication::firstObject(IVar2,op_02);
    IVar3 = UIApplication::rootViewController(IVar2,PTR_s_rootViewController_0173d570);
    IVar3 = UIApplication::view(IVar3,PTR_s_view_0173dbf8);
    if (IVar3 != 0) {
      IVar2 = IVar3;
    }
    UIApplication::addSubview_(IVar2,op,DAT_01b89b18);
  }
  return;
}


