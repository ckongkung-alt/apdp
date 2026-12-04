/* pp_isDarkMode  @ 0014d66c  (SCLAlertView)
 * size=368 callers=sclPPShowEnterKeyWithTitle:subTitle:placeholder:okTitle:contactTitle:duration:onSubmit:onContact:onTimeout:;sclPPApplyAdaptiveAppearance
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x0014d73c) */
/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::pp_isDarkMode(ID param_1,SEL param_2)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  long unaff_x22;
  undefined1 auVar4 [16];
  
  bVar2 = usingNewWindow(param_1,PTR_s_usingNewWindow_0173dbe8);
  puVar1 = PTR_s_SCLAlertWindow_0173d098;
  if (bVar2 != 0) {
    IVar3 = SCLAlertWindow(param_1,PTR_s_SCLAlertWindow_0173d098);
    FUN_0014fe3c(IVar3);
    if (unaff_x22 != 0) {
      IVar3 = SCLAlertWindow(param_1,puVar1);
      IVar3 = _objc_msgSend(IVar3,PTR_s_traitCollection_0173dbc0);
      FUN_0014fdc0();
      goto LAB_0014d7a8;
    }
  }
  auVar4 = FUN_0014ffc8();
  IVar3 = _objc_msgSend(auVar4._0_8_,auVar4._8_8_);
  IVar3 = _objc_msgSend(IVar3,PTR_s_window_0173dc30);
  FUN_0014fe94(IVar3);
  FUN_0014fdc0();
  IVar3 = _objc_msgSend(param_1,PTR_s_traitCollection_0173dbc0);
LAB_0014d7a8:
  IVar3 = _objc_msgSend(IVar3,PTR_s_userInterfaceStyle_0173dbe0);
  FUN_0014fdd4();
  return (bool)(IVar3 == 2);
}


