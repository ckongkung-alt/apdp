/* +[TimerView Timer]  @ 002b098c
 * imp from __objc_methname relative method list
 * size=116 callers=FUN_002b08c4
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID TimerView::Timer(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  double extraout_d0;
  double in_d1;
  double in_d2;
  double in_d3;
  CGRect CVar2;
  
  IVar1 = _objc_alloc(PTR_TimerView_0173f188);
  self = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458);
  UIScreen::bounds(self,PTR_s_bounds_0173d1d8);
  CVar2.field0_0x0.field1_0x8 = in_d1;
  CVar2.field0_0x0.field0_0x0 = extraout_d0;
  CVar2.field1_0x10.field1_0x8 = in_d3;
  CVar2.field1_0x10.field0_0x0 = in_d2;
  IVar1 = initWithFrame_(IVar1,PTR_s_initWithFrame__0173d398,CVar2);
  return IVar1;
}


