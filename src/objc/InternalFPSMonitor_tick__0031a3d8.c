/* -[InternalFPSMonitor tick:]  @ 0031a3d8
 * imp from __objc_methname relative method list
 * size=284 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void InternalFPSMonitor::tick_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined *op;
  undefined *op_00;
  ID IVar2;
  float fVar3;
  double extraout_d0;
  double dVar4;
  
  _objc_msgSend(param_3,PTR_s_timestamp_0173e4c0);
  if (*(double *)(param_1 + 0x20) != 0.0) {
    lVar1 = *(long *)(param_1 + 0x18) + 1;
    *(long *)(param_1 + 0x18) = lVar1;
    op = PTR_s_mainScreen_0173d458;
    dVar4 = extraout_d0 - *(double *)(param_1 + 0x20);
    if (dVar4 < 1.0) {
      return;
    }
    IVar2 = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458);
    op_00 = PTR_s_maximumFramesPerSecond_0173e498;
    IVar2 = UIScreen::maximumFramesPerSecond(IVar2,PTR_s_maximumFramesPerSecond_0173e498);
    fVar3 = (float)(int)((double)lVar1 / dVar4);
    if ((float)(long)IVar2 <= fVar3) {
      IVar2 = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,op);
      IVar2 = UIScreen::maximumFramesPerSecond(IVar2,op_00);
      *(float *)(param_1 + 8) = (float)(long)IVar2;
    }
    else {
      *(float *)(param_1 + 8) = fVar3;
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  *(double *)(param_1 + 0x20) = extraout_d0;
  return;
}


