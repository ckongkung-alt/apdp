/* +[TimerView load]  @ 002b0874
 * imp from __objc_methname relative method list
 * size=80 callers=
 * ghidra headless static decompilation */


/* Function Stack Size: 0x10 bytes */

void TimerView::load(ID param_1,SEL param_2)

{
  undefined *puVar1;
  dispatch_time_t dVar2;
  
  dVar2 = _dispatch_time(0,5000000000);
  puVar1 = PTR___dispatch_main_q_017142a0;
  _objc_retainAutorelease(PTR___dispatch_main_q_017142a0);
  _dispatch_after(dVar2,puVar1,&PTR___NSConcreteGlobalBlock_01728218);
  return;
}


