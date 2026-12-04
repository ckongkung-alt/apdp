/* -[SaveSetting valueForSettingKey:]  @ 002b11dc
 * imp from __objc_methname relative method list
 * size=156 callers=loadBoolForKey:defaultValue:;loadIntForKey:defaultValue:;loadFloatForKey:defaultValue:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID SaveSetting::valueForSettingKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  _objc_sync_enter();
  IVar1 = settings(param_1,PTR_s_settings_0173e420);
  IVar1 = _objc_msgSend(IVar1,PTR_s_objectForKeyedSubscript__0173d498,param_3);
  _objc_sync_exit(param_1);
  return IVar1;
}


