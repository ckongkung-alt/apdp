/* -[MenuInteraction hitTest:withEvent:]  @ 002a9410
 * imp from __objc_methname relative method list
 * size=664 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID __thiscall
MenuInteraction::hitTest_withEvent_
          (MenuInteraction *this,ID param_1,SEL param_2,CGPoint param_3,ID param_4)

{
  undefined *op;
  undefined *op_00;
  int iVar1;
  ID IVar2;
  ID IVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double dVar4;
  double dVar5;
  
  dVar4 = param_3.field1_0x8;
  if (DAT_01b89b08 != 0) {
    _objc_msgSend(DAT_01b89b08,PTR_s_frame_0173d310);
    iVar1 = _CGRectContainsPoint();
    if (iVar1 != 0) {
      IVar2 = DAT_01b89b08;
      goto LAB_002a9678;
    }
  }
  if (DAT_01b89b10 != 0) {
    _objc_msgSend(DAT_01b89b10,PTR_s_frame_0173d310);
    iVar1 = _CGRectContainsPoint();
    if (iVar1 != 0) {
      IVar2 = DAT_01b89b10;
      goto LAB_002a9678;
    }
  }
  if (DAT_01b89b00 != 0) {
    dVar5 = dVar4;
    _objc_msgSend((ID)this,PTR_s_convertPoint_toView__0173dff0,param_3.field0_0x0,dVar4);
    IVar2 = _objc_msgSend(DAT_01b89b00,PTR_s_pointInside_withEvent__0173dff8,param_2);
    if ((int)IVar2 != 0) {
      IVar2 = _objc_msgSend(DAT_01b89b00,PTR_s_hitTest_withEvent__0173cc18,extraout_d0,dVar5,param_2
                           );
      goto LAB_002a9678;
    }
  }
  op_00 = PTR_s_vna_0173e000;
  if ((DAT_01b743b1 != '\0' && DAT_01b89af8 != 0) &&
     (IVar2 = _objc_msgSend(DAT_01b89af8,PTR_s_vna_0173e000), IVar2 != 0)) {
    IVar2 = _objc_msgSend(DAT_01b89af8,op_00);
    op = PTR_s_view_0173dbf8;
    IVar2 = _objc_msgSend(IVar2,PTR_s_view_0173dbf8);
    IVar2 = _objc_msgSend(IVar2,PTR_s_superview_0173db88);
    if (IVar2 != 0) {
      IVar2 = _objc_msgSend(DAT_01b89af8,op_00);
      IVar2 = _objc_msgSend(IVar2,op);
      _objc_msgSend((ID)this,PTR_s_convertPoint_toView__0173dff0,param_3.field0_0x0,dVar4,IVar2);
      IVar3 = _objc_msgSend(IVar2,PTR_s_pointInside_withEvent__0173dff8,param_2);
      if ((int)IVar3 != 0) {
        IVar2 = _objc_msgSend(IVar2,PTR_s_hitTest_withEvent__0173cc18,extraout_d0_00,dVar4,param_2);
        return IVar2;
      }
    }
  }
  IVar2 = 0;
LAB_002a9678:
  return IVar2;
}


