/* -[SaveSetting filePath]  @ 002b0cf4
 * imp from __objc_methname relative method list
 * size=164 callers=loadSettings
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID SaveSetting::filePath(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = *(ID *)(param_1 + 0x10);
  if (IVar1 == 0) {
    IVar1 = _NSSearchPathForDirectoriesInDomains(9,1,1);
    IVar1 = _objc_msgSend(IVar1,PTR_s_firstObject_0173d300);
    IVar1 = _objc_msgSend(IVar1,PTR_s_stringByAppendingPathComponent__0173e2d0,&cf_Settingss_plist);
    *(ID *)(param_1 + 0x10) = IVar1;
    IVar1 = *(ID *)(param_1 + 0x10);
  }
  return IVar1;
}


