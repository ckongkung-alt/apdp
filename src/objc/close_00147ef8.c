/* close  @ 00147ef8  (SCLAlertViewResponder)
 * size=64 callers=
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

int SCLAlertViewResponder::close(int param_1)

{
  ID self;
  
  self = alertview((ulong)(uint)param_1,PTR_s_alertview_0173dc50);
  _objc_msgSend(self,PTR_s_hideView_0173d320);
  return 0;
}


