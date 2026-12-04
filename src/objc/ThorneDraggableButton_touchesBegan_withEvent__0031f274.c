/* -[ThorneDraggableButton touchesBegan:withEvent:]  @ 0031f274
 * imp from __objc_methname relative method list
 * size=300 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void __thiscall
ThorneDraggableButton::touchesBegan_withEvent_
          (ThorneDraggableButton *this,ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *op;
  ID self;
  ID IVar1;
  double extraout_d0;
  double extraout_d0_00;
  double in_d1;
  CGPoint CVar2;
  CGPoint CVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  self = _objc_msgSend((ID)param_2,PTR_s_anyObject_0173e1e0);
  op = PTR_s_superview_0173db88;
  if (self != 0) {
    IVar1 = _objc_msgSend((ID)this,PTR_s_superview_0173db88);
    if (IVar1 != 0) {
      IVar1 = _objc_msgSend((ID)this,op);
      _objc_msgSend(self,PTR_s_locationInView__0173cc90,IVar1);
      CVar2.field1_0x8 = in_d1;
      CVar2.field0_0x0 = extraout_d0;
      setTouchStartPoint_((ID)this,PTR_s_setTouchStartPoint__0173e7f8,CVar2);
      _objc_msgSend((ID)this,PTR_s_center_0173d200);
      CVar3.field1_0x8 = in_d1;
      CVar3.field0_0x0 = extraout_d0_00;
      setStartCenter_((ID)this,PTR_s_setStartCenter__0173e800,CVar3);
      setIsDragging_((ID)this,PTR_s_setIsDragging__0173e808,0);
      _CGAffineTransformMakeScale(&local_60,DAT_00367000,DAT_00367000);
      uStack_88 = uStack_58;
      local_90 = local_60;
      uStack_78 = uStack_48;
      uStack_80 = uStack_50;
      uStack_68 = uStack_38;
      local_70 = local_40;
      _objc_msgSend((ID)this,PTR_s_setTransform__0173da30,&local_90);
    }
  }
  return;
}


