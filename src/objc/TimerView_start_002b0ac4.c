/* -[TimerView start]  @ 002b0ac4
 * imp from __objc_methname relative method list
 * size=116 callers=FUN_002b08c4
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void TimerView::start(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  
  IVar1 = NSDate::distantPast((ID)PTR__OBJC_CLASS___NSDate_0173f0b8,PTR_s_distantPast_0173e3e0);
  self = MerOsdk(param_1,PTR_s_MerOsdk_0173e3e8);
  _objc_msgSend(self,PTR_s_setFireDate__0173de10,IVar1);
  return;
}


