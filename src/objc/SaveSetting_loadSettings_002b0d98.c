/* -[SaveSetting loadSettings]  @ 002b0d98
 * imp from __objc_methname relative method list
 * size=252 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void SaveSetting::loadSettings(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableDictionary_0173f198;
  IVar2 = filePath(param_1,PTR_s_filePath_0173e408);
  IVar2 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)puVar1,PTR_s_dictionaryWithContentsOfFile__0173e410,IVar2);
  puVar1 = PTR_s_setSettings__0173e418;
  setSettings_(param_1,PTR_s_setSettings__0173e418,IVar2);
  IVar2 = settings(param_1,PTR_s_settings_0173e420);
  if (IVar2 == 0) {
    IVar2 = NSMutableDictionary::dictionary
                      ((ID)PTR__OBJC_CLASS___NSMutableDictionary_0173f198,PTR_s_dictionary_0173e428)
    ;
    setSettings_(param_1,puVar1,IVar2);
    return;
  }
  return;
}


