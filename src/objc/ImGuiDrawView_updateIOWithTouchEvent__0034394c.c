/* -[ImGuiDrawView updateIOWithTouchEvent:]  @ 0034394c
 * imp from __objc_methname relative method list
 * size=532 callers=touchesBegan:withEvent:;touchesMoved:withEvent:;touchesCancelled:withEvent:;touchesEnded:withEvent:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::updateIOWithTouchEvent_(ID param_1,SEL param_2,ID param_3)

{
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  undefined *op_02;
  long lVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID self;
  undefined1 extraout_b0;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  float in_s1;
  undefined4 in_register_00005024;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_01714288;
  lVar1 = FUN_002b854c();
  op_01 = PTR_s_view_0173dbf8;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  IVar2 = _objc_msgSend(param_1,PTR_s_view_0173dbf8);
  IVar2 = _objc_msgSend(param_3,PTR_s_touchesForView__0173e1d8,IVar2);
  op_00 = PTR_s_countByEnumeratingWithState_obje_0173d280;
  IVar3 = _objc_msgSend(IVar2,PTR_s_countByEnumeratingWithState_obje_0173d280,&local_140,auStack_100
                        ,0x10);
  if (IVar3 != 0) {
    lVar6 = *local_130;
    do {
      op_02 = PTR_s_phase_0173eb40;
      op = PTR_s_locationInView__0173cc90;
      IVar5 = 0;
      do {
        if (*local_130 != lVar6) {
          _objc_enumerationMutation(IVar2);
        }
        self = *(ID *)(lStack_138 + IVar5 * 8);
        IVar4 = _objc_msgSend(param_1,op_01);
        _objc_msgSend(self,op,IVar4);
        in_s1 = (float)(double)CONCAT44(in_register_00005024,in_s1);
        in_register_00005024 = 0;
        *(float *)(lVar1 + 0x120) =
             (float)(double)CONCAT17(extraout_var_05,
                                     CONCAT16(extraout_var_04,
                                              CONCAT15(extraout_var_03,
                                                       CONCAT14(extraout_var_02,
                                                                CONCAT13(extraout_var_01,
                                                                         CONCAT12(extraout_var_00,
                                                                                  CONCAT11(
                                                  extraout_var,extraout_b0)))))));
        *(float *)(lVar1 + 0x124) = in_s1;
        IVar4 = _objc_msgSend(self,op_02);
        if ((IVar4 != 3) && (IVar4 = _objc_msgSend(self,op_02), IVar4 != 4)) {
          *(undefined1 *)(lVar1 + 0x128) = 1;
          goto LAB_00343b18;
        }
        IVar5 = IVar5 + 1;
      } while (IVar3 != IVar5);
      IVar3 = _objc_msgSend(IVar2,op_00,&local_140,auStack_100,0x10);
    } while (IVar3 != 0);
  }
  *(undefined1 *)(lVar1 + 0x128) = 0;
LAB_00343b18:
  if (*(long *)PTR____stack_chk_guard_01714288 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


