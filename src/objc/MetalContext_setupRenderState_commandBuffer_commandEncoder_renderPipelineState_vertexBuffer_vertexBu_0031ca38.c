/* -[MetalContext setupRenderState:commandBuffer:commandEncoder:renderPipelineState:vertexBuffer:vertexBufferOffset:]  @ 0031ca38
 * imp from __objc_methname relative method list
 * size=540 callers=renderDrawData:commandBuffer:commandEncoder:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x40 bytes */

void MetalContext::
     setupRenderState_commandBuffer_commandEncoder_renderPipelineState_vertexBuffer_vertexBufferOffset_
               (ID param_1,SEL param_2,ImDrawData *param_3,ID param_4,ID param_5,ID param_6,
               ID param_7,unsigned_long_long param_8)

{
  ID IVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_b8;
  undefined8 uStack_b0;
  double local_a8;
  double dStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88 [6];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_01714288;
  _objc_msgSend(param_5,PTR_s_setCullMode__0173e750,0);
  IVar1 = _objc_msgSend(DAT_01b88558,PTR_s_depthStencilState_0173e758);
  _objc_msgSend(param_5,PTR_s_setDepthStencilState__0173e5f0,IVar1);
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = (double)((param_3->field6_0x20).field0_0x0 * (param_3->field7_0x28).field0_0x0);
  dStack_a0 = (double)((param_3->field6_0x20).field1_0x4 * (param_3->field7_0x28).field1_0x4);
  uStack_90 = _UNK_006835b8;
  local_98 = _DAT_006835b0;
  _objc_msgSend(param_5,PTR_s_setViewport__0173e760,&local_b8);
  local_88[3] = 0.0;
  local_88[4] = 0.0;
  local_88[1] = 0.0;
  local_88[2] = 0.0;
  local_70 = 0;
  uStack_68 = 0;
  fVar2 = (param_3->field5_0x18).field0_0x0;
  fVar4 = fVar2 + (param_3->field6_0x20).field0_0x0;
  fVar3 = (param_3->field5_0x18).field1_0x4;
  fVar5 = fVar3 + (param_3->field6_0x20).field1_0x4;
  local_88[0] = 2.0 / (fVar4 - fVar2);
  local_88[5] = 2.0 / (fVar3 - fVar5);
  uStack_58 = CONCAT44((fVar3 + fVar5) / (fVar5 - fVar3),(fVar2 + fVar4) / (fVar2 - fVar4));
  local_60 = DAT_006835c0;
  local_50 = DAT_0067c3c0;
  _objc_msgSend(param_5,PTR_s_setVertexBytes_length_atIndex__0173e768,local_88,0x40,1);
  _objc_msgSend(param_5,PTR_s_setRenderPipelineState__0173e770,param_6);
  IVar1 = _objc_msgSend(param_7,PTR_s_buffer_0173e648);
  _objc_msgSend(param_5,PTR_s_setVertexBuffer_offset_atIndex__0173e778,IVar1,0,0);
  _objc_msgSend(param_5,PTR_s_setVertexBufferOffset_atIndex__0173e780,param_8,0);
  if (*(long *)PTR____stack_chk_guard_01714288 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


