/* +[ImGuiLoad share]  @ 002af9a4
 * imp from __objc_methname relative method list
 * size=64 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID ImGuiLoad::share(ID param_1,SEL param_2)

{
  if (DAT_01b81900 != -1) {
    _dispatch_once(&DAT_01b81900,&PTR___NSConcreteGlobalBlock_017281f8);
  }
  return DAT_01b818f8;
}


