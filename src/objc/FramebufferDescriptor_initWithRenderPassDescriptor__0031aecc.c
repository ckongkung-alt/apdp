/* -[FramebufferDescriptor initWithRenderPassDescriptor:]  @ 0031aecc
 * imp from __objc_methname relative method list
 * size=536 callers=FUN_0031ac28
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID FramebufferDescriptor::initWithRenderPassDescriptor_(ID param_1,SEL param_2,ID param_3)

{
  undefined *op;
  undefined *puVar1;
  undefined *op_00;
  ID IVar2;
  ID IVar3;
  ID local_60;
  undefined *puStack_58;
  
  puStack_58 = PTR_FramebufferDescriptor_0173f440;
  local_60 = param_1;
  IVar2 = NSObject::init((ID)&local_60,PTR_s_init_0173d378);
  puVar1 = PTR_s_colorAttachments_0173e568;
  if (IVar2 != 0) {
    IVar3 = _objc_msgSend(param_3,PTR_s_colorAttachments_0173e568);
    op = PTR_s_objectAtIndexedSubscript__0173d490;
    IVar3 = _objc_msgSend(IVar3,PTR_s_objectAtIndexedSubscript__0173d490,0);
    op_00 = PTR_s_texture_0173e570;
    IVar3 = _objc_msgSend(IVar3,PTR_s_texture_0173e570);
    IVar3 = _objc_msgSend(IVar3,PTR_s_sampleCount_0173e578);
    *(ID *)(IVar2 + 8) = IVar3;
    IVar3 = _objc_msgSend(param_3,puVar1);
    IVar3 = _objc_msgSend(IVar3,op,0);
    IVar3 = _objc_msgSend(IVar3,op_00);
    puVar1 = PTR_s_pixelFormat_0173e580;
    IVar3 = _objc_msgSend(IVar3,PTR_s_pixelFormat_0173e580);
    *(ID *)(IVar2 + 0x10) = IVar3;
    IVar3 = _objc_msgSend(param_3,PTR_s_depthAttachment_0173e588);
    IVar3 = _objc_msgSend(IVar3,op_00);
    IVar3 = _objc_msgSend(IVar3,puVar1);
    *(ID *)(IVar2 + 0x18) = IVar3;
    IVar3 = _objc_msgSend(param_3,PTR_s_stencilAttachment_0173e590);
    IVar3 = _objc_msgSend(IVar3,op_00);
    IVar3 = _objc_msgSend(IVar3,puVar1);
    *(ID *)(IVar2 + 0x20) = IVar3;
  }
  return IVar2;
}


