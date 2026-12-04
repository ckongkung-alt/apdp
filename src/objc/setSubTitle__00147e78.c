/* setSubTitle:  @ 00147e78  (SCLAlertViewResponder)
 * size=128 callers=
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void SCLAlertViewResponder::setSubTitle_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID self;
  ID self_00;
  
  puVar1 = PTR_s_alertview_0173dc50;
  uVar2 = FUN_00147f70();
  self = alertview(param_1,puVar1);
  self_00 = _objc_msgSend(self,PTR_s_viewText_0173dc00);
  _objc_msgSend(self_00,PTR_s_setText__0173d9b8,uVar2);
  FUN_00147f64(self);
  return;
}


