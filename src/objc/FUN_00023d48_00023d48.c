/* FUN_00023d48  @ 00023d48  (Global)
 * size=228 callers=textFieldDidEndEditing:;FUN_00023ccc;FUN_0002fe3c
 * keyword hits: esp:isFirstResponder
 * ghidra headless, static decompilation only */


void FUN_00023d48(long param_1)

{
  undefined1 in_ZR;
  undefined1 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  int extraout_w8;
  ulong extraout_x8;
  int extraout_w10;
  undefined8 *unaff_x20;
  
  FUN_00132298(_FUN_00023d48);
  uVar1 = in_ZR;
  if ((!(bool)in_ZR) && (FUN_0013228c(), uVar1 = in_ZR, !(bool)in_ZR)) {
    FUN_00129bec(FUN_00023d48);
    uVar1 = (bool)in_ZR || extraout_w8 == extraout_w10;
    if (!(bool)in_ZR && extraout_w8 != extraout_w10) goto LAB_00023d90;
  }
  CallSupervisor(0x3b94);
LAB_00023d90:
  FUN_0012a50c();
  if (((param_1 != 0) && (FUN_00132518(), (extraout_x8 & 1) == 0)) && (FUN_0012ce8c(), (bool)uVar1))
  {
    uVar2 = _sel_registerName("isFirstResponder");
    uVar3 = FUN_0012cc24(uVar2,uVar2);
    if ((uVar3 & 1) == 0) {
      _dispatch_time(0,120000000);
      *unaff_x20 = PTR___NSConcreteStackBlock_01714210;
      unaff_x20[1] = DAT_00665610;
      unaff_x20[2] = FUN_0007890c;
      unaff_x20[3] = &DAT_01714518;
      uVar2 = FUN_0012c8fc();
      unaff_x20[4] = param_1;
      FUN_0012d598(uVar2,PTR___dispatch_main_q_017142a0);
      _dispatch_after();
      FUN_0012cab4();
    }
  }
  FUN_0012c8a0();
  FUN_00129f20();
  return;
}


