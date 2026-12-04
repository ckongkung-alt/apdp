/* -[TimerView MerOsdk]  @ 002b0b38
 * imp from __objc_methname relative method list
 * size=196 callers=start
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID TimerView::MerOsdk(ID param_1,SEL param_2)

{
  ID *pIVar1;
  ID IVar2;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  pIVar1 = (ID *)(param_1 + (long)_MerOsdk);
  if (*pIVar1 == 0) {
    local_58 = PTR___NSConcreteStackBlock_01714210;
    local_50 = DAT_00665610;
    local_48 = FUN_002b0bfc;
    puStack_40 = &DAT_01728250;
    local_38 = param_1;
    IVar2 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                      ((ID)PTR__OBJC_CLASS___NSTimer_0173f070,
                       PTR_s_scheduledTimerWithTimeInterval_r_0173de08,0x4008000000000000,1,
                       &local_58);
    *pIVar1 = IVar2;
  }
  return *pIVar1;
}


