/* -[MetalBuffer initWithBuffer:]  @ 0031adb0
 * imp from __objc_methname relative method list
 * size=184 callers=dequeueReusableBufferOfLength:device:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID MetalBuffer::initWithBuffer_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  undefined8 extraout_d0;
  ID local_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_MetalBuffer_0173f438;
  local_40 = param_1;
  IVar1 = NSObject::init((ID)&local_40,PTR_s_init_0173d378);
  if (IVar1 != 0) {
    *(ID *)(IVar1 + 8) = param_3;
    self = NSProcessInfo::processInfo
                     ((ID)PTR__OBJC_CLASS___NSProcessInfo_0173f1d0,PTR_s_processInfo_0173e558);
    NSProcessInfo::systemUptime(self,PTR_s_systemUptime_0173e560);
    *(undefined8 *)(IVar1 + 0x10) = extraout_d0;
  }
  return IVar1;
}


