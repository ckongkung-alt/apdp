/* FUN_002ac614  @ 002ac614  (Global)
 * size=208 callers=iconTouchDown:withEvent:
 * keyword hits: menu:menuCapsulePressGlow
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_002ac614(long param_1)

{
  ID IVar1;
  ulong uVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),PTR_s_menuCapsulePressGlow_0173e130);
  _objc_msgSend(IVar1,PTR_s_setAlpha__0173d6a8,0x3ff0000000000000);
  IVar1 = _objc_msgSend(DAT_01b89b10,PTR_s_layer_0173d438);
  _objc_msgSend(IVar1,PTR_s_setShadowOpacity__0173cdc8,(ulong)DAT_0067c37c);
  uVar2 = _UIAccessibilityIsReduceMotionEnabled(0);
  if ((uVar2 & 1) == 0) {
    _CGAffineTransformMakeScale(&local_50,DAT_00366f00,DAT_00366f00);
    uStack_78 = uStack_48;
    local_80 = local_50;
    uStack_68 = uStack_38;
    uStack_70 = uStack_40;
    uStack_58 = uStack_28;
    local_60 = local_30;
    _objc_msgSend(DAT_01b89b10,PTR_s_setTransform__0173da30,&local_80);
  }
  return;
}


