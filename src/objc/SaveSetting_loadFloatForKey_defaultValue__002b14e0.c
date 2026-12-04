/* -[SaveSetting loadFloatForKey:defaultValue:]  @ 002b14e0
 * imp from __objc_methname relative method list
 * size=96 callers=syncFloatingButton:enabled:active:control:title:window:;FUN_0034001c
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

float SaveSetting::loadFloatForKey_defaultValue_(ID param_1,SEL param_2,ID param_3,float param_4)

{
  ID self;
  float extraout_s0;
  
  self = valueForSettingKey_(param_1,PTR_s_valueForSettingKey__0173e478,param_3);
  if (self != 0) {
    _objc_msgSend(self,PTR_s_floatValue_0173dcd0);
    param_4 = extraout_s0;
  }
  return param_4;
}


