/* -[MetalContext renderPipelineStateForFrameAndDevice:]  @ 0031bd24
 * imp from __objc_methname relative method list
 * size=348 callers=renderDrawData:commandBuffer:commandEncoder:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID MetalContext::renderPipelineStateForFrameAndDevice_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  
  puVar1 = PTR_s_renderPipelineStateCache_0173e670;
  IVar3 = renderPipelineStateCache(param_1,PTR_s_renderPipelineStateCache_0173e670);
  puVar2 = PTR_s_framebufferDescriptor_0173e678;
  IVar4 = framebufferDescriptor(param_1,PTR_s_framebufferDescriptor_0173e678);
  IVar3 = _objc_msgSend(IVar3,PTR_s_objectForKeyedSubscript__0173d498,IVar4);
  if (IVar3 == 0) {
    IVar3 = framebufferDescriptor(param_1,puVar2);
    IVar3 = _renderPipelineStateForFramebufferDescriptor_device_
                      (param_1,PTR_s__renderPipelineStateForFramebuff_0173e680,IVar3,param_3);
    IVar4 = renderPipelineStateCache(param_1,puVar1);
    IVar5 = framebufferDescriptor(param_1,puVar2);
    _objc_msgSend(IVar4,PTR_s_setObject_forKeyedSubscript__0173e430,IVar3,IVar5);
  }
  return IVar3;
}


