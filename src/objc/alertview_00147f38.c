/* alertview  @ 00147f38  (SCLAlertViewResponder)
 * size=24 callers=setTitle:;setSubTitle:;close
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewResponder::alertview(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}


