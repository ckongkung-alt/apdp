/* -[MetalContext renderDrawData:commandBuffer:commandEncoder:]  @ 0031cc9c
 * imp from __objc_methname relative method list
 * size=1408 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void MetalContext::renderDrawData_commandBuffer_commandEncoder_
               (ID param_1,SEL param_2,ImDrawData *param_3,ID param_4,ID param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *op;
  undefined *puVar6;
  undefined *op_00;
  undefined *op_01;
  undefined *op_02;
  undefined *op_03;
  bool bVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ImDrawList *pIVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  unsigned_long_long uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  ImVec2 IVar28;
  float fVar29;
  ImVec2 IVar30;
  float fVar31;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  ID local_c8;
  ID local_c0;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  
  puVar5 = PTR_s_device_0173e788;
  iVar21 = (int)((param_3->field6_0x20).field0_0x0 * (param_3->field7_0x28).field0_0x0);
  iVar19 = (int)((param_3->field6_0x20).field1_0x4 * (param_3->field7_0x28).field1_0x4);
  if ((0 < iVar21 && 0 < iVar19) && (param_3->field1_0x4 != 0)) {
    IVar8 = _objc_msgSend(param_4,PTR_s_device_0173e788);
    IVar8 = renderPipelineStateForFrameAndDevice_
                      (param_1,PTR_s_renderPipelineStateForFrameAndDe_0173e790,IVar8);
    if (IVar8 != 0) {
      iVar2 = param_3->field2_0x8;
      iVar3 = param_3->field3_0xc;
      IVar9 = _objc_msgSend(param_4,puVar5);
      puVar6 = PTR_s_dequeueReusableBufferOfLength_de_0173e798;
      IVar9 = dequeueReusableBufferOfLength_device_
                        (param_1,PTR_s_dequeueReusableBufferOfLength_de_0173e798,
                         (long)(int)iVar3 * 0x14,IVar9);
      IVar10 = _objc_msgSend(param_4,puVar5);
      IVar10 = dequeueReusableBufferOfLength_device_(param_1,puVar6,(long)(int)iVar2 << 1,IVar10);
      puVar5 = PTR_s_buffer_0173e648;
      IVar11 = _objc_msgSend(IVar9,PTR_s_buffer_0173e648);
      if ((IVar11 == 0) ||
         (IVar11 = _objc_msgSend(IVar10,puVar5),
         puVar6 = PTR_s_setupRenderState_commandBuffer_c_0173e7a8, IVar11 == 0)) {
        IVar8 = _objc_msgSend(IVar9,puVar5);
        if (IVar8 != 0) {
          enqueueReusableBuffer_(param_1,PTR_s_enqueueReusableBuffer__0173e7a0,IVar9);
        }
        IVar8 = _objc_msgSend(IVar10,puVar5);
        if (IVar8 != 0) {
          enqueueReusableBuffer_(param_1,PTR_s_enqueueReusableBuffer__0173e7a0,IVar10);
        }
      }
      else {
        setupRenderState_commandBuffer_commandEncoder_renderPipelineState_vertexBuffer_vertexBufferOffset_
                  (param_1,PTR_s_setupRenderState_commandBuffer_c_0173e7a8,param_3,param_4,param_5,
                   IVar8,IVar9,0);
        op_00 = PTR_s_contents_0173e7b0;
        if (0 < (int)param_3->field1_0x4) {
          lVar14 = 0;
          uVar22 = 0;
          lVar17 = 0;
          IVar28 = param_3->field5_0x18;
          IVar30 = param_3->field7_0x28;
          fVar31 = (float)iVar19;
          do {
            pIVar18 = param_3->field4_0x10[lVar14];
            IVar11 = _objc_msgSend(IVar9,puVar5);
            IVar11 = _objc_retainAutorelease(IVar11);
            IVar11 = _objc_msgSend(IVar11,op_00);
            _memcpy((void *)(IVar11 + uVar22),*(void **)(pIVar18 + 0x28),
                    (long)*(int *)(pIVar18 + 0x20) * 0x14);
            IVar11 = _objc_msgSend(IVar10,puVar5);
            IVar11 = _objc_retainAutorelease(IVar11);
            IVar11 = _objc_msgSend(IVar11,op_00);
            _memcpy((void *)(IVar11 + lVar17),*(void **)(pIVar18 + 0x18),
                    (long)*(int *)(pIVar18 + 0x10) << 1);
            op_03 = PTR_s_drawIndexedPrimitives_indexCount_0173e7c8;
            op_02 = PTR_s_setFragmentTexture_atIndex__0173e7c0;
            op_01 = PTR_s_setScissorRect__0173e7b8;
            op = PTR_s_setVertexBufferOffset_atIndex__0173e780;
            if (0 < *(int *)pIVar18) {
              lVar20 = 0;
              lVar15 = 0;
              do {
                lVar16 = *(long *)(pIVar18 + 8);
                puVar1 = (undefined8 *)(lVar16 + lVar20);
                pcVar13 = (code *)puVar1[5];
                if (pcVar13 == (code *)0x0) {
                  fVar27 = IVar28.field0_0x0;
                  fVar29 = IVar28.field1_0x4;
                  fVar25 = IVar30.field0_0x0;
                  fVar23 = fVar25 * ((float)*puVar1 - fVar27);
                  fVar26 = IVar30.field1_0x4;
                  fVar24 = fVar26 * ((float)((ulong)*puVar1 >> 0x20) - fVar29);
                  bVar7 = false;
                  if ((fVar23 < (float)iVar21) && (bVar7 = false, !NAN(fVar24) && !NAN(fVar31))) {
                    bVar7 = fVar24 < fVar31;
                  }
                  if (bVar7) {
                    fVar25 = fVar25 * ((float)puVar1[1] - fVar27);
                    fVar26 = fVar26 * ((float)((ulong)puVar1[1] >> 0x20) - fVar29);
                    if ((0.0 <= fVar25) && (0.0 <= fVar26)) {
                      local_a8 = (long)fVar23;
                      lStack_a0 = (long)fVar24;
                      local_98 = (long)(fVar25 - fVar23);
                      lStack_90 = (long)(fVar26 - fVar24);
                      _objc_msgSend(param_5,op_01,&local_a8);
                      lVar12 = *(long *)(lVar16 + lVar20 + 0x10);
                      if (lVar12 != 0) {
                        _objc_msgSend(param_5,op_02,lVar12,0);
                      }
                      _objc_msgSend(param_5,op,
                                    uVar22 + (ulong)*(uint *)(lVar16 + lVar20 + 0x18) * 0x14,0);
                      uVar4 = *(uint *)(lVar16 + lVar20 + 0x20);
                      IVar11 = _objc_msgSend(IVar10,puVar5);
                      _objc_msgSend(param_5,op_03,3,(ulong)uVar4,0,IVar11,
                                    lVar17 + (ulong)*(uint *)(lVar16 + lVar20 + 0x1c) * 2);
                    }
                  }
                }
                else if (pcVar13 == (code *)0xffffffffffffffff) {
                  setupRenderState_commandBuffer_commandEncoder_renderPipelineState_vertexBuffer_vertexBufferOffset_
                            (param_1,puVar6,param_3,param_4,param_5,IVar8,IVar9,uVar22);
                }
                else {
                  (*pcVar13)(pIVar18);
                }
                lVar15 = lVar15 + 1;
                lVar20 = lVar20 + 0x38;
              } while (lVar15 < *(int *)pIVar18);
            }
            uVar22 = uVar22 + (long)*(int *)(pIVar18 + 0x20) * 0x14;
            lVar17 = lVar17 + (long)*(int *)(pIVar18 + 0x10) * 2;
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)param_3->field1_0x4);
        }
        _objc_initWeak(auStack_b0,param_1);
        local_e8 = PTR___NSConcreteStackBlock_01714210;
        local_e0 = DAT_00665610;
        local_d8 = FUN_0031d2fc;
        puStack_d0 = &DAT_01728d10;
        _objc_copyWeak(auStack_b8,auStack_b0);
        local_c8 = IVar9;
        local_c0 = IVar10;
        _objc_msgSend(param_4,PTR_s_addCompletedHandler__0173e7d0,&local_e8);
        _objc_destroyWeak(auStack_b8);
        _objc_destroyWeak(auStack_b0);
      }
    }
  }
  return;
}


