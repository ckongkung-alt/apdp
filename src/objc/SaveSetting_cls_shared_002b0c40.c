/* +[SaveSetting shared]  @ 002b0c40
 * imp from __objc_methname relative method list
 * size=64 callers=LuuChucNang;syncFloatingButton:enabled:active:control:title:window:;dragFloatingControl:;drawInMTKView:;FUN_0034001c
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID SaveSetting::shared(ID param_1,SEL param_2)

{
  if (DAT_01b81918 != -1) {
    _dispatch_once(&DAT_01b81918,&PTR___NSConcreteGlobalBlock_01728280);
  }
  return DAT_01b81910;
}


