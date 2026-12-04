/* FUN_000208ec  @ 000208ec  (Global)
 * size=184 callers=showInView:title:message:okText:contactText:contactUrl:placeholder:timeout:onSubmit:;showInView:title:message:okText:contactText:contactUrl:placeholder:timeout:theme:onSubmit:;FUN_00077194;FUN_0007890c;FUN_00109358
 * keyword hits: esp:isFirstResponder
 * ghidra headless, static decompilation only */


void FUN_000208ec(long param_1)

{
  undefined1 in_ZR;
  undefined8 uVar1;
  ulong uVar2;
  int extraout_w8;
  int extraout_w10;
  undefined8 *unaff_x20;
  
  FUN_00132298(_FUN_000208ec);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_000208ec), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0xfe4f);
  }
  FUN_0012a50c();
  if (param_1 != 0) {
    uVar1 = _sel_registerName("isFirstResponder");
    uVar2 = FUN_0012cc24(uVar1,uVar1);
    if ((uVar2 & 1) == 0) {
      *unaff_x20 = PTR___NSConcreteStackBlock_01714210;
      unaff_x20[1] = DAT_00665610;
      unaff_x20[2] = FUN_0007740c;
      unaff_x20[3] = &DAT_01714518;
      FUN_0012c8fc();
      unaff_x20[4] = param_1;
      FUN_0012d968(PTR___dispatch_main_q_017142a0);
      FUN_0012cab4();
    }
  }
  FUN_0012c8a0();
  FUN_0012cbdc();
  return;
}


