/* -[MetalContext enqueueReusableBuffer:]  @ 0031bc50
 * imp from __objc_methname relative method list
 * size=172 callers=renderDrawData:commandBuffer:commandEncoder:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::enqueueReusableBuffer_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSProcessInfo::processInfo
                    ((ID)PTR__OBJC_CLASS___NSProcessInfo_0173f1d0,PTR_s_processInfo_0173e558);
  NSProcessInfo::systemUptime(IVar1,PTR_s_systemUptime_0173e560);
  _objc_msgSend(param_3,PTR_s_setLastReuseTime__0173e658);
  IVar1 = bufferCache(param_1,PTR_s_bufferCache_0173e628);
  _objc_msgSend(IVar1,PTR_s_addObject__0173d110,param_3);
  return;
}


