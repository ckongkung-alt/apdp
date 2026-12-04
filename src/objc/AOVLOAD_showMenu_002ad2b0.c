/* -[AOVLOAD showMenu]  @ 002ad2b0
 * imp from __objc_methname relative method list
 * size=632 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AOVLOAD::showMenu(ID param_1,SEL param_2)

{
  undefined *op;
  undefined *puVar1;
  byte bVar2;
  ID IVar3;
  ID IVar4;
  undefined8 extraout_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  
  bVar2 = DAT_01b818d8;
  puVar1 = PTR_s_vna_0173e000;
  IVar3 = vna(param_1,PTR_s_vna_0173e000);
  if ((bVar2 & 1) != 0) {
    if (IVar3 == 0) {
      IVar3 = _objc_alloc_init(PTR_ImGuiDrawView_0173f108);
      setVna_(param_1,PTR_s_setVna__0173e080,IVar3);
      IVar3 = UIScreen::mainScreen
                        ((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458);
      UIScreen::bounds(IVar3,PTR_s_bounds_0173d1d8);
      IVar3 = vna(param_1,puVar1);
      op = PTR_s_view_0173dbf8;
      IVar3 = _objc_msgSend(IVar3,PTR_s_view_0173dbf8);
      _objc_msgSend(IVar3,PTR_s_setFrame__0173d800,extraout_d0,in_d1,in_d2,in_d3);
      IVar3 = UIColor::clearColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_clearColor_0173d220);
      IVar4 = vna(param_1,puVar1);
      IVar4 = _objc_msgSend(IVar4,op);
      _objc_msgSend(IVar4,PTR_s_setBackgroundColor__0173d6d0,IVar3);
    }
    applyStreamerMode(param_1,PTR_s_applyStreamerMode_0173e090);
    ImGuiDrawView::showChange_((ID)PTR_ImGuiDrawView_0173f108,PTR_s_showChange__0173e088,1);
    return;
  }
  if (IVar3 == 0) {
    return;
  }
  IVar3 = vna(param_1,puVar1);
  IVar3 = _objc_msgSend(IVar3,PTR_s_view_0173dbf8);
  _objc_msgSend(IVar3,PTR_s_removeFromSuperview_0173d538);
  setVna_(param_1,PTR_s_setVna__0173e080,0);
  return;
}


