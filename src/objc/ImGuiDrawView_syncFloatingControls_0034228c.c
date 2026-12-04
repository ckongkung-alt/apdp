/* -[ImGuiDrawView syncFloatingControls]  @ 0034228c
 * imp from __objc_methname relative method list
 * size=608 callers=toggleFloatingControl:;drawInMTKView:
 * keyword hits: savagewizard:savagewizardAimButton | Savage:setSavagewizardAimButton: | savagewizard:savagewizardPunishButton | Savage:setSavagewizardPunishButton: | savagewizard:savagewizardBuyButton | Savage:setSavagewizardBuyButton: | savagewizard:savagewizardFloButton | Savage:setSavagewizardFloButton:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::syncFloatingControls(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  
  IVar2 = _objc_msgSend(param_1,PTR_s_view_0173dbf8);
  IVar2 = _objc_msgSend(IVar2,PTR_s_window_0173dc30);
  IVar3 = savagewizardAimButton(param_1,PTR_s_savagewizardAimButton_0173ea70);
  puVar1 = PTR_s_syncFloatingButton_enabled_activ_0173ea78;
  IVar3 = syncFloatingButton_enabled_active_control_title_window_
                    (param_1,PTR_s_syncFloatingButton_enabled_activ_0173ea78,IVar3,
                     (uint)DAT_01b89a28,(uint)DAT_01b8a640,0,0x172e170 /*"AIM"*/,IVar2);
  setSavagewizardAimButton_(param_1,PTR_s_setSavagewizardAimButton__0173ea80,IVar3);
  IVar3 = savagewizardPunishButton(param_1,PTR_s_savagewizardPunishButton_0173ea88);
  IVar3 = syncFloatingButton_enabled_active_control_title_window_
                    (param_1,puVar1,IVar3,(uint)DAT_01b89a29,(uint)DAT_01b8a84a,1,0x172e190 /*"TT"*/,IVar2);
  setSavagewizardPunishButton_(param_1,PTR_s_setSavagewizardPunishButton__0173ea90,IVar3);
  IVar3 = savagewizardBuyButton(param_1,PTR_s_savagewizardBuyButton_0173ea98);
  IVar3 = syncFloatingButton_enabled_active_control_title_window_
                    (param_1,puVar1,IVar3,(uint)DAT_01b89a2a,(uint)DAT_01b8a7d3,2,0x172e1b0 /*"BUY"*/,IVar2);
  setSavagewizardBuyButton_(param_1,PTR_s_setSavagewizardBuyButton__0173eaa0,IVar3);
  IVar3 = savagewizardFloButton(param_1,PTR_s_savagewizardFloButton_0173eaa8);
  IVar2 = syncFloatingButton_enabled_active_control_title_window_
                    (param_1,puVar1,IVar3,(uint)DAT_01b89a2b,(uint)DAT_01b8a600,3,0x172e1d0 /*"FLO"*/,IVar2);
  setSavagewizardFloButton_(param_1,PTR_s_setSavagewizardFloButton__0173eab0,IVar2);
  return;
}


