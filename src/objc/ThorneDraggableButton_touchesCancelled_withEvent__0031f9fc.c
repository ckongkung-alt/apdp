/* -[ThorneDraggableButton touchesCancelled:withEvent:]  @ 0031f9fc
 * imp from __objc_methname relative method list
 * size=136 callers=
 * ghidra headless static decompilation */


/* Function Stack Size: 0x20 bytes */

void ThorneDraggableButton::touchesCancelled_withEvent_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_01714210;
  local_40 = DAT_00665610;
  local_38 = FUN_0031fa8c;
  puStack_30 = &DAT_01714518;
  local_28 = param_1;
  UIView::animateWithDuration_animations_
            ((ID)PTR__OBJC_CLASS___UIView_0173efd8,PTR_s_animateWithDuration_animations__0173e828,
             DAT_00367c60,&local_48);
  setIsDragging_(param_1,PTR_s_setIsDragging__0173e808,0);
  return;
}


