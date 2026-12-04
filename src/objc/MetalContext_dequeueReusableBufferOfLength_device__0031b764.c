/* -[MetalContext dequeueReusableBufferOfLength:device:]  @ 0031b764
 * imp from __objc_methname relative method list
 * size=1076 callers=renderDrawData:commandBuffer:commandEncoder:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID MetalContext::dequeueReusableBufferOfLength_device_
             (ID param_1,SEL param_2,unsigned_long_long param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *op;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  SEL pcVar8;
  long lVar9;
  ID self;
  ID IVar10;
  ID IVar11;
  double extraout_d0;
  double dVar12;
  double extraout_d0_00;
  double extraout_d0_01;
  double extraout_d0_02;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [128];
  undefined1 auStack_110 [128];
  long local_90;
  
  local_90 = *(long *)PTR____stack_chk_guard_01714288;
  IVar4 = NSProcessInfo::processInfo
                    ((ID)PTR__OBJC_CLASS___NSProcessInfo_0173f1d0,PTR_s_processInfo_0173e558);
  NSProcessInfo::systemUptime(IVar4,PTR_s_systemUptime_0173e560);
  dVar12 = lastBufferCachePurge(param_1,PTR_s_lastBufferCachePurge_0173e620);
  if (extraout_d0 - dVar12 <= 5.0) {
    pcVar8 = PTR_s_bufferCache_0173e628;
  }
  else {
    IVar4 = NSMutableArray::array
                      ((ID)PTR__OBJC_CLASS___NSMutableArray_0173efe8,PTR_s_array_0173cb68);
    pcVar8 = PTR_s_bufferCache_0173e628;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    lStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    local_1c0 = (long *)0x0;
    IVar5 = bufferCache(param_1,PTR_s_bufferCache_0173e628);
    puVar2 = PTR_s_countByEnumeratingWithState_obje_0173d280;
    IVar6 = _objc_msgSend(IVar5,PTR_s_countByEnumeratingWithState_obje_0173d280,&local_1d0,
                          auStack_110,0x10);
    if (IVar6 != 0) {
      lVar9 = *local_1c0;
      do {
        puVar3 = PTR_s_lastReuseTime_0173e630;
        puVar1 = PTR_s_addObject__0173d110;
        IVar11 = 0;
        do {
          if (*local_1c0 != lVar9) {
            _objc_enumerationMutation(IVar5);
          }
          IVar10 = *(ID *)(lStack_1c8 + IVar11 * 8);
          _objc_msgSend(IVar10,puVar3);
          if (extraout_d0 - extraout_d0_00 <= 5.0) {
            NSMutableArray::addObject_(IVar4,puVar1,IVar10);
          }
          IVar11 = IVar11 + 1;
        } while (IVar6 != IVar11);
        IVar6 = _objc_msgSend(IVar5,puVar2,&local_1d0,auStack_110,0x10);
      } while (IVar6 != 0);
    }
    setBufferCache_(param_1,PTR_s_setBufferCache__0173e638,IVar4);
    setLastBufferCachePurge_(param_1,PTR_s_setLastBufferCachePurge__0173e640,extraout_d0);
  }
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  lStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  local_200 = (long *)0x0;
  IVar4 = bufferCache(param_1,pcVar8);
  puVar2 = PTR_s_countByEnumeratingWithState_obje_0173d280;
  IVar5 = _objc_msgSend(IVar4,PTR_s_countByEnumeratingWithState_obje_0173d280,&local_210,auStack_190
                        ,0x10);
  if (IVar5 != 0) {
    IVar6 = 0;
    lVar9 = *local_200;
    do {
      op = PTR_s_buffer_0173e648;
      puVar3 = PTR_s_lastReuseTime_0173e630;
      puVar1 = PTR_s_length_0173d448;
      IVar11 = 0;
      IVar10 = IVar6;
      do {
        if (*local_200 != lVar9) {
          _objc_enumerationMutation(IVar4);
        }
        self = *(ID *)(lStack_208 + IVar11 * 8);
        IVar6 = _objc_msgSend(self,op);
        IVar7 = _objc_msgSend(IVar6,puVar1);
        IVar6 = IVar10;
        if ((param_3 <= IVar7) && (IVar6 = self, IVar10 != 0)) {
          _objc_msgSend(IVar10,puVar3);
          _objc_msgSend(self,puVar3);
          if (extraout_d0_01 <= extraout_d0_02) {
            IVar6 = IVar10;
          }
        }
        IVar11 = IVar11 + 1;
        IVar10 = IVar6;
      } while (IVar5 != IVar11);
      IVar5 = _objc_msgSend(IVar4,puVar2,&local_210,auStack_190,0x10);
    } while (IVar5 != 0);
    if (IVar6 != 0) {
      IVar4 = bufferCache(param_1,pcVar8);
      _objc_msgSend(IVar4,PTR_s_removeObject__0173e650,IVar6);
      _objc_msgSend(IVar6,PTR_s_setLastReuseTime__0173e658,extraout_d0);
      goto LAB_0031bb48;
    }
  }
  IVar4 = _objc_msgSend(param_4,PTR_s_newBufferWithLength_options__0173e660,param_3,0);
  IVar5 = _objc_alloc(PTR_MetalBuffer_0173f1e8);
  IVar6 = MetalBuffer::initWithBuffer_(IVar5,PTR_s_initWithBuffer__0173e668,IVar4);
LAB_0031bb48:
  if (*(long *)PTR____stack_chk_guard_01714288 != local_90) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar6;
}


