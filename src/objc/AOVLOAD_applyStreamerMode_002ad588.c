/* -[AOVLOAD applyStreamerMode]  @ 002ad588
 * imp from __objc_methname relative method list
 * size=384 callers=setupStreamHide;showMenu
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void AOVLOAD::applyStreamerMode(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  ID IVar2;
  undefined **ppuVar3;
  
  _objc_msgSend(DAT_01b89b20,PTR_s_setSecureTextEntry__0173e070,(ulong)DAT_01b8a920);
  IVar1 = vna(param_1,PTR_s_vna_0173e000);
  self = _objc_msgSend(IVar1,PTR_s_view_0173dbf8);
  IVar1 = DAT_01b89b28;
  if (DAT_01b89b28 == 0 || DAT_01b8a920 == 0) {
    IVar1 = DAT_01b89b30;
  }
  if (self != 0 && IVar1 != 0) {
    IVar2 = _objc_msgSend(self,PTR_s_superview_0173db88);
    if (IVar2 != IVar1) {
      _objc_msgSend(IVar1,PTR_s_addSubview__0173d128,self);
    }
    IVar2 = DAT_01b89b30;
    _objc_msgSend(DAT_01b89b30,PTR_s_bounds_0173d1d8);
    _objc_msgSend(IVar2,PTR_s_convertRect_toView__0173d258,IVar1);
    _objc_msgSend(self,PTR_s_setFrame__0173d800);
    if (IVar1 == DAT_01b89b28) {
      _objc_msgSend(DAT_01b89b30,PTR_s_bringSubviewToFront__0173e170,IVar1);
      ppuVar3 = &PTR_s_sendSubviewToBack__0173e248;
    }
    else {
      ppuVar3 = &PTR_s_bringSubviewToFront__0173e170;
    }
    _objc_msgSend(IVar1,*ppuVar3,self);
  }
  return;
}


