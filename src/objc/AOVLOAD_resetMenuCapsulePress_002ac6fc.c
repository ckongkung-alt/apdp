/* -[AOVLOAD resetMenuCapsulePress]  @ 002ac6fc
 * imp from __objc_methname relative method list
 * size=328 callers=handleSingleTap
 * keyword hits: menu:menuCapsuleDragged
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void __thiscall AOVLOAD::resetMenuCapsulePress(AOVLOAD *this,ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *op;
  bool bVar2;
  int iVar3;
  ID self;
  double extraout_d0;
  undefined8 uVar4;
  double in_d1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  AOVLOAD *local_48;
  
  bVar2 = menuCapsuleDragged((ID)this,PTR_s_menuCapsuleDragged_0173e200);
  if (bVar2 != 0) {
    self = NSUserDefaults::standardUserDefaults
                     ((ID)PTR__OBJC_CLASS___NSUserDefaults_0173f130,
                      PTR_s_standardUserDefaults_0173e178);
    puVar1 = PTR_s_center_0173d200;
    _objc_msgSend(DAT_01b89b08,PTR_s_center_0173d200);
    op = PTR_s_setFloat_forKey__0173e208;
    NSUserDefaults::setFloat_forKey_
              (self,PTR_s_setFloat_forKey__0173e208,(ulong)(uint)(float)extraout_d0,
               &cf_menu_capsule_top_left_pos_x);
    _objc_msgSend(DAT_01b89b08,puVar1);
    NSUserDefaults::setFloat_forKey_
              (self,op,(ulong)(uint)(float)in_d1,&cf_menu_capsule_top_left_pos_y);
  }
  puVar1 = PTR__OBJC_CLASS___UIView_0173efd8;
  iVar3 = _UIAccessibilityIsReduceMotionEnabled(0);
  uVar4 = 0;
  if (iVar3 == 0) {
    uVar4 = DAT_0067c360;
  }
  local_68 = PTR___NSConcreteStackBlock_01714210;
  local_60 = DAT_00665610;
  local_58 = FUN_002ac864;
  puStack_50 = &DAT_01714518;
  local_48 = this;
  UIView::
  animateWithDuration_delay_usingSpringWithDamping_initialSpringVelocity_options_animations_completion_
            ((ID)puVar1,PTR_s_animateWithDuration_delay_usingS_0173d198,uVar4,0,DAT_0067c368,
             DAT_00665690,4,&local_68,0);
  return;
}


