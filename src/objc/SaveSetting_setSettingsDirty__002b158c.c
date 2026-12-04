/* -[SaveSetting setSettingsDirty:]  @ 002b158c
 * imp from __objc_methname relative method list
 * size=8 callers=saveValue:forKey:
 * ghidra headless static decompilation */


/* Function Stack Size: 0x14 bytes */

void SaveSetting::setSettingsDirty_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 9) = (char)param_3;
  return;
}


