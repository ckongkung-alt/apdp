/* FUN_0007740c  @ 0007740c  (Global)
 * size=120 callers=FUN_000208ec
 * keyword hits: esp:isFirstResponder
 * ghidra headless, static decompilation only */


void FUN_0007740c(long param_1)

{
  undefined1 in_ZR;
  ulong uVar1;
  int extraout_w8;
  int extraout_w10;
  
  FUN_00132298(_FUN_0007740c);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_0007740c), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0xe3b6);
  }
  _sel_registerName("isFirstResponder");
  uVar1 = FUN_0012c830();
  if ((uVar1 & 1) == 0) {
    FUN_00077484(*(undefined8 *)(param_1 + 0x20),0);
    return;
  }
  FUN_0012cbdc();
  return;
}


