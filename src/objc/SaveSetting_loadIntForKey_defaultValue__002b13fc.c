/* -[SaveSetting loadIntForKey:defaultValue:]  @ 002b13fc
 * imp from __objc_methname relative method list
 * size=88 callers=FUN_0034001c
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

long_long SaveSetting::loadIntForKey_defaultValue_
                    (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID self;
  
  self = valueForSettingKey_(param_1,PTR_s_valueForSettingKey__0173e478,param_3);
  if (self != 0) {
    param_4 = _objc_msgSend(self,PTR_s_integerValue_0173def8);
  }
  return param_4;
}


