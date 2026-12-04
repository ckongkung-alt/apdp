/* +[AOVLOAD load]  @ 002a9a24
 * imp from __objc_methname relative method list
 * size=116 callers=
 * ghidra headless static decompilation */


/* Function Stack Size: 0x10 bytes */

void AOVLOAD::load(ID param_1,SEL param_2)

{
  undefined *puVar1;
  dispatch_time_t dVar2;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_AOVLOAD_0173f418;
  local_30 = param_1;
  NSObject::load((ID)&local_30,PTR_s_load_0173e010);
  dVar2 = _dispatch_time(0,2000000000);
  puVar1 = PTR___dispatch_main_q_017142a0;
  _objc_retainAutorelease(PTR___dispatch_main_q_017142a0);
  _dispatch_after(dVar2,puVar1,&PTR___NSConcreteGlobalBlock_017280a8);
  return;
}


