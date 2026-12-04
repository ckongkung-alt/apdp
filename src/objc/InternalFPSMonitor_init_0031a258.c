/* -[InternalFPSMonitor init]  @ 0031a258
 * imp from __objc_methname relative method list
 * size=64 callers=
 * ghidra headless static decompilation */


/* Function Stack Size: 0x10 bytes */

ID InternalFPSMonitor::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_InternalFPSMonitor_0173f430;
  local_20 = param_1;
  IVar1 = NSObject::init((ID)&local_20,PTR_s_init_0173d378);
  if (IVar1 != 0) {
    *(undefined4 *)(IVar1 + 8) = 0;
    *(undefined8 *)(IVar1 + 0x18) = 0;
    *(undefined8 *)(IVar1 + 0x20) = 0;
  }
  return IVar1;
}


