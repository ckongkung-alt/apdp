/* -[ImGuiDrawView dealloc]  @ 003421c8
 * imp from __objc_methname relative method list
 * size=152 callers=
 * ghidra headless static decompilation */


/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::dealloc(ID param_1,SEL param_2)

{
  undefined *op;
  ID local_30;
  undefined *puStack_28;
  
  op = PTR_s_removeFromSuperview_0173d538;
  _objc_msgSend(*(ID *)(param_1 + (long)_savagewizardAimButton),PTR_s_removeFromSuperview_0173d538);
  _objc_msgSend(*(ID *)(param_1 + (long)_savagewizardPunishButton),op);
  _objc_msgSend(*(ID *)(param_1 + (long)_savagewizardBuyButton),op);
  _objc_msgSend(*(ID *)(param_1 + (long)_savagewizardFloButton),op);
  puStack_28 = PTR_ImGuiDrawView_0173f450;
  local_30 = param_1;
  UIViewController::dealloc((ID)&local_30,PTR_s_dealloc_0173d290);
  return;
}


