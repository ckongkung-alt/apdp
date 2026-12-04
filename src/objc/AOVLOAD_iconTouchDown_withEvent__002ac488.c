/* -[AOVLOAD iconTouchDown:withEvent:]  @ 002ac488
 * imp from __objc_methname relative method list
 * size=344 callers=
 * keyword hits: Menu:setMenuCapsuleDragged: | Menu:setMenuCapsuleTouchStart: | Menu:setMenuCapsuleCenterStart:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AOVLOAD::iconTouchDown_withEvent_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *self;
  int iVar1;
  ID IVar2;
  double extraout_d0;
  double extraout_d0_00;
  undefined8 uVar3;
  double in_d1;
  CGPoint CVar4;
  CGPoint CVar5;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  IVar2 = _objc_msgSend(param_4,PTR_s_touchesForView__0173e1d8,param_3);
  IVar2 = _objc_msgSend(IVar2,PTR_s_anyObject_0173e1e0);
  setMenuCapsuleDragged_(param_1,PTR_s_setMenuCapsuleDragged__0173e1e8,0);
  _objc_msgSend(IVar2,PTR_s_locationInView__0173cc90,DAT_01b89b30);
  CVar4.field1_0x8 = in_d1;
  CVar4.field0_0x0 = extraout_d0;
  setMenuCapsuleTouchStart_(param_1,PTR_s_setMenuCapsuleTouchStart__0173e1f0,CVar4);
  _objc_msgSend(param_3,PTR_s_center_0173d200);
  CVar5.field1_0x8 = in_d1;
  CVar5.field0_0x0 = extraout_d0_00;
  setMenuCapsuleCenterStart_(param_1,PTR_s_setMenuCapsuleCenterStart__0173e1f8,CVar5);
  self = PTR__OBJC_CLASS___UIView_0173efd8;
  iVar1 = _UIAccessibilityIsReduceMotionEnabled();
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = DAT_00367c60;
  }
  local_58 = PTR___NSConcreteStackBlock_01714210;
  local_50 = DAT_00665610;
  local_48 = FUN_002ac614;
  puStack_40 = &DAT_01714518;
  local_38 = param_1;
  UIView::animateWithDuration_delay_options_animations_completion_
            ((ID)self,PTR_s_animateWithDuration_delay_option_0173d190,uVar3,0,4,&local_58,0);
  return;
}


