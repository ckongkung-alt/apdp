/* FUN_0007890c  @ 0007890c  (Global)
 * size=184 callers=FUN_00023d48
 * keyword hits: esp:isFirstResponder
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_0007890c(long param_1)

{
  undefined1 in_ZR;
  undefined1 uVar1;
  ID IVar2;
  undefined8 uVar3;
  int extraout_w8;
  ulong extraout_x8;
  int extraout_w10;
  ulong unaff_x21;
  undefined1 auVar4 [16];
  
  FUN_00132298(_FUN_0007890c);
  uVar1 = in_ZR;
  if ((!(bool)in_ZR) && (FUN_0013228c(), uVar1 = in_ZR, !(bool)in_ZR)) {
    FUN_00129bec(FUN_0007890c);
    uVar1 = (bool)in_ZR || extraout_w8 == extraout_w10;
    if (!(bool)in_ZR && extraout_w8 != extraout_w10) goto LAB_00078954;
  }
  CallSupervisor(0x3e7d);
LAB_00078954:
  FUN_00132518();
  if (((extraout_x8 & 1) == 0) && (FUN_0012ce8c(), (bool)uVar1)) {
    _sel_registerName("window");
    auVar4 = FUN_0012c904();
    IVar2 = _objc_msgSend(auVar4._0_8_,auVar4._8_8_);
    if (IVar2 != 0) {
      FUN_001319f0();
      uVar3 = _sel_registerName("isFirstResponder");
      FUN_0012dbbc(uVar3,uVar3);
      FUN_0012bbb4();
      if ((unaff_x21 & 1) == 0) {
        FUN_000208ec(*(undefined8 *)(param_1 + 0x20));
        return;
      }
    }
  }
  FUN_00129f20();
  return;
}


