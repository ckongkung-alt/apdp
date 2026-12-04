/* setAlertview:  @ 00147f50  (SCLAlertViewResponder)
 * size=12 callers=
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void SCLAlertViewResponder::setAlertview_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}


