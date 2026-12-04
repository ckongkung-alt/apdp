/* -[ThorneDraggableButton touchesEnded:withEvent:]  @ 0031f6d8
 * imp from __objc_methname relative method list
 * size=616 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void ThorneDraggableButton::touchesEnded_withEvent_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  ID IVar4;
  ID self;
  ID IVar5;
  double extraout_d0;
  double in_d1;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  
  local_88 = PTR___NSConcreteStackBlock_01714210;
  local_80 = DAT_00665610;
  local_78 = FUN_0031f9b8;
  puStack_70 = &DAT_01714518;
  local_68 = param_1;
  UIView::animateWithDuration_animations_
            ((ID)PTR__OBJC_CLASS___UIView_0173efd8,PTR_s_animateWithDuration_animations__0173e828,
             DAT_00367c60,&local_88);
  bVar3 = isDragging(param_1,PTR_s_isDragging_0173e818);
  puVar2 = PTR_s_positionKey_0173e838;
  puVar1 = PTR_s_tapBlock_0173e830;
  if ((bVar3 & 1) == 0) {
    IVar4 = tapBlock(param_1,PTR_s_tapBlock_0173e830);
    if (IVar4 != 0) {
      IVar4 = tapBlock(param_1,puVar1);
      (**(code **)(IVar4 + 0x10))();
    }
  }
  else {
    IVar4 = positionKey(param_1,PTR_s_positionKey_0173e838);
    IVar4 = _objc_msgSend(IVar4,PTR_s_length_0173d448);
    if ((IVar4 != 0) && (IVar4 = positionKey(param_1,puVar2), param_1 != 0)) {
      self = NSUserDefaults::standardUserDefaults
                       ((ID)PTR__OBJC_CLASS___NSUserDefaults_0173f130,
                        PTR_s_standardUserDefaults_0173e178);
      _objc_msgSend(param_1,PTR_s_center_0173d200);
      puVar1 = PTR_s_stringByAppendingString__0173e960;
      IVar5 = _objc_msgSend(IVar4,PTR_s_stringByAppendingString__0173e960,&cf__X);
      IVar4 = _objc_msgSend(IVar4,puVar1,&cf__Y);
      puVar1 = PTR_s_setFloat_forKey__0173e208;
      NSUserDefaults::setFloat_forKey_
                (self,PTR_s_setFloat_forKey__0173e208,(ulong)(uint)(float)extraout_d0,IVar5);
      NSUserDefaults::setFloat_forKey_(self,puVar1,(ulong)(uint)(float)in_d1,IVar4);
      NSUserDefaults::synchronize(self,PTR_s_synchronize_0173e2f0);
    }
  }
  setIsDragging_(param_1,PTR_s_setIsDragging__0173e808,0);
  return;
}


