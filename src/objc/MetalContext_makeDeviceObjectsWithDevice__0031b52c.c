/* -[MetalContext makeDeviceObjectsWithDevice:]  @ 0031b52c
 * imp from __objc_methname relative method list
 * size=164 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::makeDeviceObjectsWithDevice_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = _objc_alloc_init(PTR__OBJC_CLASS___MTLDepthStencilDescriptor_0173f1d8);
  MTLDepthStencilDescriptor::setDepthWriteEnabled_(IVar1,PTR_s_setDepthWriteEnabled__0173e5d8,0);
  MTLDepthStencilDescriptor::setDepthCompareFunction_
            (IVar1,PTR_s_setDepthCompareFunction__0173e5e0,7);
  IVar1 = _objc_msgSend(param_3,PTR_s_newDepthStencilStateWithDescript_0173e5e8,IVar1);
  setDepthStencilState_(param_1,PTR_s_setDepthStencilState__0173e5f0,IVar1);
  return;
}


