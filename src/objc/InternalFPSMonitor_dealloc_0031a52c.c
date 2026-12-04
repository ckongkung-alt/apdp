/* -[InternalFPSMonitor dealloc]  @ 0031a52c
 * imp from __objc_methname relative method list
 * size=96 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void InternalFPSMonitor::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  undefined *puStack_28;
  
  if (*(ID *)(param_1 + 0x10) != 0) {
    _objc_msgSend(*(ID *)(param_1 + 0x10),PTR_s_invalidate_0173d3d0);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puStack_28 = PTR_InternalFPSMonitor_0173f430;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,PTR_s_dealloc_0173d290);
  return;
}


