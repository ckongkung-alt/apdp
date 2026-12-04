/* -[ImGuiDrawView toggleFloatingControl:]  @ 0034254c
 * imp from __objc_methname relative method list
 * size=124 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::toggleFloatingControl_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = _objc_msgSend(param_3,PTR_s_tag_0173eab8);
  if (IVar1 < 4) {
    **(byte **)(&DAT_01729570 + IVar1 * 8) = **(byte **)(&DAT_01729570 + IVar1 * 8) ^ 1;
  }
  syncFloatingControls(param_1,PTR_s_syncFloatingControls_0173eac0);
  LuuChucNang((ID)PTR_ImGuiDrawView_0173f108,PTR_s_LuuChucNang_0173eac8);
  return;
}


