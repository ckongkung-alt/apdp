/* -[MetalContext emptyRenderPipelineStateCache]  @ 0031c9e4
 * imp from __objc_methname relative method list
 * size=64 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void MetalContext::emptyRenderPipelineStateCache(ID param_1,SEL param_2)

{
  ID self;
  
  self = renderPipelineStateCache(param_1,PTR_s_renderPipelineStateCache_0173e670);
  _objc_msgSend(self,PTR_s_removeAllObjects_0173cd18);
  return;
}


