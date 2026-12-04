/* -[TimerView initWithFrame:]  @ 002b0a00
 * imp from __objc_methname relative method list
 * size=92 callers=Timer
 * ghidra headless static decompilation */


/* Function Stack Size: 0x30 bytes */

ID TimerView::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  ID self;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_TimerView_0173f428;
  local_30 = param_1;
  self = UIView::initWithFrame_
                   ((ID)&local_30,PTR_s_initWithFrame__0173d398,param_3.field0_0x0.field0_0x0,
                    param_3.field0_0x0.field1_0x8,param_3.field1_0x10.field0_0x0,
                    param_3.field1_0x10.field1_0x8);
  if (self != 0) {
    UIView::setUserInteractionEnabled_(self,PTR_s_setUserInteractionEnabled__0173da40,0);
  }
  return self;
}


