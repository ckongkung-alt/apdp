/* -[SaveSetting loadBoolForKey:defaultValue:]  @ 002b1318
 * imp from __objc_methname relative method list
 * size=88 callers=FUN_0034001c
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool SaveSetting::loadBoolForKey_defaultValue_(ID param_1,SEL param_2,ID param_3,bool param_4)

{
  ID IVar1;
  
  IVar1 = valueForSettingKey_(param_1,PTR_s_valueForSettingKey__0173e478,param_3);
  if (IVar1 != 0) {
    IVar1 = _objc_msgSend(IVar1,PTR_s_boolValue_0173e480);
    param_4 = (bool)IVar1;
  }
  return param_4;
}


