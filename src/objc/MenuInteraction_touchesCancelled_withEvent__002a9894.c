/* -[MenuInteraction touchesCancelled:withEvent:]  @ 002a9894
 * imp from __objc_methname relative method list
 * size=164 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void MenuInteraction::touchesCancelled_withEvent_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *op;
  ID IVar1;
  
  op = PTR_s_vna_0173e000;
  if ((DAT_01b743b1 != '\0' && DAT_01b89af8 != 0) &&
     (IVar1 = _objc_msgSend(DAT_01b89af8,PTR_s_vna_0173e000), IVar1 != 0)) {
    IVar1 = _objc_msgSend(DAT_01b89af8,op);
    _objc_msgSend(IVar1,PTR_s_updateIOWithTouchEvent__0173e008,param_4);
  }
  return;
}


