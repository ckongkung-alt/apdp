/* -[AOVLOAD hideMenu]  @ 002ad730
 * imp from __objc_methname relative method list
 * size=88 callers=handleSingleTap
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AOVLOAD::hideMenu(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = vna(param_1,PTR_s_vna_0173e000);
  if (IVar1 == 0) {
    return;
  }
  ImGuiDrawView::showChange_((ID)PTR_ImGuiDrawView_0173f108,PTR_s_showChange__0173e088,0);
  return;
}


