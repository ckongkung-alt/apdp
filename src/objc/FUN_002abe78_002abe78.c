/* FUN_002abe78  @ 002abe78  (Global)
 * size=112 callers=setupIconView
 * keyword hits: Menu:refreshMenuCapsule
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_002abe78(long param_1,ID param_2)

{
  if (*(ID *)(param_1 + 0x20) == 0) {
    _objc_msgSend(param_2,PTR_s_invalidate_0173d3d0);
  }
  else {
    _objc_msgSend(*(ID *)(param_1 + 0x20),PTR_s_refreshMenuCapsule_0173e188);
  }
  return 0;
}


