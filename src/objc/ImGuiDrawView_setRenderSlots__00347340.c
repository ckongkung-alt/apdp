/* -[ImGuiDrawView setRenderSlots:]  @ 00347340
 * imp from __objc_methname relative method list
 * size=20 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setRenderSlots_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_renderSlots) = param_3;
  return;
}


