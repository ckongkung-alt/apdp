/* -[SaveSetting saveValue:forKey:]  @ 002b0e94
 * imp from __objc_methname relative method list
 * size=504 callers=saveBool:forKey:;saveInt:forKey:;saveFloat:forKey:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void SaveSetting::saveValue_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  dispatch_time_t dVar4;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  _objc_sync_enter();
  puVar1 = PTR_s_settings_0173e420;
  IVar3 = settings(param_1,PTR_s_settings_0173e420);
  IVar3 = _objc_msgSend(IVar3,PTR_s_objectForKeyedSubscript__0173d498,param_4);
  IVar3 = _objc_msgSend(IVar3,PTR_s_isEqual__0173cf78,param_3);
  if ((IVar3 & 1) == 0) {
    IVar3 = settings(param_1,puVar1);
    _objc_msgSend(IVar3,PTR_s_setObject_forKeyedSubscript__0173e430,param_3,param_4);
    setSettingsDirty_(param_1,PTR_s_setSettingsDirty__0173e438,1);
  }
  bVar2 = settingsDirty(param_1,PTR_s_settingsDirty_0173e440);
  if ((bVar2 == 0) ||
     (bVar2 = writeScheduled(param_1,PTR_s_writeScheduled_0173e448), (bVar2 & 1) != 0)) {
    _objc_sync_exit(param_1);
  }
  else {
    setWriteScheduled_(param_1,PTR_s_setWriteScheduled__0173e450,1);
    _objc_sync_exit(param_1);
    dVar4 = _dispatch_time(0,50000000);
    IVar3 = writeQueue(param_1,PTR_s_writeQueue_0173e458);
    local_78 = PTR___NSConcreteStackBlock_01714210;
    local_70 = DAT_00665610;
    local_68 = FUN_002b10a0;
    puStack_60 = &DAT_01717de8;
    local_58 = param_1;
    _dispatch_after(dVar4,IVar3,&local_78);
  }
  return;
}


