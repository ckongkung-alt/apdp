/* FUN_002ac864  @ 002ac864  (Global)
 * size=240 callers=resetMenuCapsulePress
 * keyword hits: menu:menuCapsulePressGlow
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_002ac864(long param_1)

{
  undefined *op;
  ID IVar1;
  undefined8 uVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_58 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 8);
  local_60 = *(undefined8 *)PTR__CGAffineTransformIdentity_01714008;
  uStack_48 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x18);
  uStack_50 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x10);
  uStack_38 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x28);
  local_40 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x20);
  _objc_msgSend(DAT_01b89b10,PTR_s_setTransform__0173da30,&local_60);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),PTR_s_menuCapsulePressGlow_0173e130);
  op = PTR_s_setAlpha__0173d6a8;
  _objc_msgSend(IVar1,PTR_s_setAlpha__0173d6a8,0);
  IVar1 = _objc_msgSend(DAT_01b89b10,PTR_s_layer_0173d438);
  _objc_msgSend(IVar1,PTR_s_setShadowOpacity__0173cdc8,0);
  uVar2 = 0x3ff0000000000000;
  if (DAT_01b89b38 != '\0') {
    uVar2 = DAT_00665720;
  }
  _objc_msgSend(DAT_01b89b10,op,uVar2);
  return;
}


