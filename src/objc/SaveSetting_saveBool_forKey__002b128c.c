/* -[SaveSetting saveBool:forKey:]  @ 002b128c
 * imp from __objc_methname relative method list
 * size=140 callers=LuuChucNang;drawInMTKView:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void SaveSetting::saveBool_forKey_(ID param_1,SEL param_2,bool param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = NSNumber::numberWithBool_
                    ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,PTR_s_numberWithBool__0173e468,
                     (ulong)param_3);
  saveValue_forKey_(param_1,PTR_s_saveValue_forKey__0173e470,IVar1,param_4);
  return;
}


