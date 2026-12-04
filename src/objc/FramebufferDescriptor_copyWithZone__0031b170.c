/* -[FramebufferDescriptor copyWithZone:]  @ 0031b170
 * imp from __objc_methname relative method list
 * size=212 callers=
 * ghidra headless static decompilation */


/* Function Stack Size: 0x18 bytes */

ID FramebufferDescriptor::copyWithZone_(ID param_1,SEL param_2,_NSZone *param_3)

{
  ID IVar1;
  unsigned_long_long uVar2;
  
  IVar1 = _objc_msgSend((ID)PTR_FramebufferDescriptor_0173f1c8,PTR_s_allocWithZone__0173e598);
  IVar1 = _objc_msgSend(IVar1,PTR_s_init_0173d378);
  uVar2 = sampleCount(param_1,PTR_s_sampleCount_0173e578);
  setSampleCount_(IVar1,PTR_s_setSampleCount__0173e5a0,uVar2);
  uVar2 = colorPixelFormat(param_1,PTR_s_colorPixelFormat_0173e5a8);
  setColorPixelFormat_(IVar1,PTR_s_setColorPixelFormat__0173e5b0,uVar2);
  uVar2 = depthPixelFormat(param_1,PTR_s_depthPixelFormat_0173e5b8);
  setDepthPixelFormat_(IVar1,PTR_s_setDepthPixelFormat__0173e5c0,uVar2);
  uVar2 = stencilPixelFormat(param_1,PTR_s_stencilPixelFormat_0173e5c8);
  setStencilPixelFormat_(IVar1,PTR_s_setStencilPixelFormat__0173e5d0,uVar2);
  return IVar1;
}


