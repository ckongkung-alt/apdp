/* +[InternalFPSMonitor sharedMonitor]  @ 0031a1d4
 * imp from __objc_methname relative method list
 * size=64 callers=FUN_0031a608;FUN_0031a6ec
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID InternalFPSMonitor::sharedMonitor(ID param_1,SEL param_2)

{
  if (DAT_01b88550 != -1) {
    _dispatch_once(&DAT_01b88550,&PTR___NSConcreteGlobalBlock_01728c80);
  }
  return DAT_01b88548;
}


