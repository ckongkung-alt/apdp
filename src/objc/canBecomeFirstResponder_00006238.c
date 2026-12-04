/* canBecomeFirstResponder  @ 00006238  (PPTFInner)
 * size=128 callers=
 * keyword hits: esp:canBecomeFirstResponder
 * ghidra headless, static decompilation only */


/* Function Stack Size: 0x10 bytes */

bool PPTFInner::canBecomeFirstResponder(ID param_1,SEL param_2)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  int extraout_w8;
  int extraout_w10;
  
  _objc_getClass("PPTFInner");
  _sel_registerName("canBecomeFirstResponder");
  FUN_0012a28c();
  pcVar3 = (code *)_method_getImplementation();
  bVar1 = pcVar3 == canBecomeFirstResponder;
  if (!bVar1) {
    CallSupervisor(0x8cff);
  }
  FUN_0012c93c();
  if (((bVar1) || (FUN_0012c98c(), bVar1)) || (FUN_00129bec(), bVar1 || extraout_w8 == extraout_w10)
     ) {
    CallSupervisor(0x1529);
  }
  bVar2 = FUN_0012cbf8(0);
  return bVar2;
}


