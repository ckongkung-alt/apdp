/* isModal  @ 0013c620  (SCLAlertView)
 * size=116 callers=viewWillLayoutSubviews
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::isModal(ID param_1,SEL param_2)

{
  bool bVar1;
  bool bVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  if (*(long *)(param_1 + (long)_rootViewController) == 0) {
    bVar1 = false;
    uVar4 = 0;
  }
  else {
    IVar3 = _objc_msgSend(*(ID *)(param_1 + (long)_rootViewController),
                          PTR_s_presentingViewController_0173d518);
    bVar1 = IVar3 != 0;
    auVar5 = FUN_00147580(0);
    param_2 = auVar5._8_8_;
    uVar4 = auVar5._0_8_;
  }
  FUN_001475b8(uVar4,param_2);
  bVar2 = FUN_00147c78(bVar1);
  return bVar2;
}


