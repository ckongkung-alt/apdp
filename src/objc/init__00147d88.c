/* init:  @ 00147d88  (SCLAlertViewResponder)
 * size=112 callers=showTitle:image:color:title:subTitle:duration:completeText:style:
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID SCLAlertViewResponder::init_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID local_30;
  undefined *puStack_28;
  
  uVar1 = FUN_00147f70();
  puStack_28 = PTR_SCLAlertViewResponder_0173f3f0;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,PTR_s_init_0173d378);
  if (self != 0) {
    NSObject::setAlertview_(self,PTR_s_setAlertview__0173dc58,uVar1);
  }
  return self;
}


