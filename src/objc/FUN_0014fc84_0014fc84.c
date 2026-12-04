/* FUN_0014fc84  @ 0014fc84  (Global)
 * size=92 callers=sclPPShowEnterKeyWithTitle:subTitle:placeholder:okTitle:contactTitle:duration:onSubmit:onContact:onTimeout:
 * keyword hits: esp:becomeFirstResponder | esp:isFirstResponder
 * ghidra headless, static decompilation only */


void FUN_0014fc84(long param_1)

{
  ID IVar1;
  
  IVar1 = *(ID *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  if ((IVar1 == 0) ||
     (IVar1 = _objc_msgSend(IVar1,PTR_s_isFirstResponder_0173d3f0), (IVar1 & 1) != 0)) {
    return;
  }
  _objc_msgSend(*(ID *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28),
                PTR_s_becomeFirstResponder_0173d1c0);
  return;
}


