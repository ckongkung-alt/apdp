/* -[MetalContext _renderPipelineStateForFramebufferDescriptor:device:]  @ 0031beec
 * imp from __objc_methname relative method list
 * size=2368 callers=renderPipelineStateForFrameAndDevice:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID MetalContext::_renderPipelineStateForFramebufferDescriptor_device_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *op;
  undefined *op_00;
  long lVar4;
  ID IVar5;
  ID IVar6;
  ID self;
  ID IVar7;
  long local_70;
  long local_68;
  
  local_68 = 0;
  IVar5 = _objc_msgSend(param_4,PTR_s_newLibraryWithSource_options_err_0173e688,
                        &
                        cf__include<metal_stdlib>usingnamespacemetal_structUniforms_float4x4projectionMatrix___structVertexIn_float2position__attribute_0____float2texCoords__attribute_1____uchar4color__attribute_2______structVertexOut_float4position__position___float2texCoords_float4color___vertexVertexOutvertex_main_VertexInin__stage_in___constantUniforms_uniforms__buffer_1_____VertexOutout_out_position_uniforms_projectionMatrix_float4_in_position_0_1__out_texCoords_in_texCoords_out_color_float4_in_color__float4_255_0__returnout__fragmenthalf4fragment_main_VertexOutin__stage_in___texture2d<half,access::sample>texture__texture_0_____constexprsamplerlinearSampler_coord__normalized_min_filter__linear_mag_filter__linear_mip_filter__linear__half4texColor_texture_sample_linearSampler_in_texCoords__returnhalf4_in_color__texColor__
                        ,0,&local_68);
  lVar4 = local_68;
  puVar1 = PTR_s_newFunctionWithName__0173e690;
  if (IVar5 == 0) {
    _NSLog(&cf_Error_failedtocreateMetallibrary___);
    IVar5 = 0;
  }
  else {
    IVar6 = _objc_msgSend(IVar5,PTR_s_newFunctionWithName__0173e690,&cf_vertex_main);
    IVar5 = _objc_msgSend(IVar5,puVar1,&cf_fragment_main);
    if (IVar6 == 0 || IVar5 == 0) {
      _NSLog(&cf_Error_failedtofindMetalshaderfunctionsinlibrary___);
      IVar5 = 0;
    }
    else {
      self = MTLVertexDescriptor::vertexDescriptor
                       ((ID)PTR__OBJC_CLASS___MTLVertexDescriptor_0173f1f0,
                        PTR_s_vertexDescriptor_0173e698);
      puVar2 = PTR_s_attributes_0173e6a0;
      IVar7 = MTLVertexDescriptor::attributes(self,PTR_s_attributes_0173e6a0);
      puVar1 = PTR_s_objectAtIndexedSubscript__0173d490;
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_
                        (IVar7,PTR_s_objectAtIndexedSubscript__0173d490,0);
      puVar3 = PTR_s_setOffset__0173e6a8;
      MTLVertexDescriptor::setOffset_(IVar7,PTR_s_setOffset__0173e6a8,0);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,0);
      op = PTR_s_setFormat__0173e6b0;
      MTLVertexDescriptor::setFormat_(IVar7,PTR_s_setFormat__0173e6b0,0x1d);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,0);
      op_00 = PTR_s_setBufferIndex__0173e6b8;
      MTLVertexDescriptor::setBufferIndex_(IVar7,PTR_s_setBufferIndex__0173e6b8,0);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,1);
      MTLVertexDescriptor::setOffset_(IVar7,puVar3,8);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,1);
      MTLVertexDescriptor::setFormat_(IVar7,op,0x1d);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,1);
      MTLVertexDescriptor::setBufferIndex_(IVar7,op_00,0);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,2);
      MTLVertexDescriptor::setOffset_(IVar7,puVar3,0x10);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,2);
      MTLVertexDescriptor::setFormat_(IVar7,op,3);
      IVar7 = MTLVertexDescriptor::attributes(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,2);
      MTLVertexDescriptor::setBufferIndex_(IVar7,op_00,0);
      puVar2 = PTR_s_layouts_0173e6c0;
      IVar7 = MTLVertexDescriptor::layouts(self,PTR_s_layouts_0173e6c0);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,0);
      MTLVertexDescriptor::setStepRate_(IVar7,PTR_s_setStepRate__0173e6c8,1);
      IVar7 = MTLVertexDescriptor::layouts(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,0);
      MTLVertexDescriptor::setStepFunction_(IVar7,PTR_s_setStepFunction__0173e6d0,1);
      IVar7 = MTLVertexDescriptor::layouts(self,puVar2);
      IVar7 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar7,puVar1,0);
      MTLVertexDescriptor::setStride_(IVar7,PTR_s_setStride__0173e6d8,0x14);
      IVar7 = _objc_alloc_init(PTR__OBJC_CLASS___MTLRenderPipelineDescriptor_0173f1f8);
      MTLRenderPipelineDescriptor::setVertexFunction_(IVar7,PTR_s_setVertexFunction__0173e6e0,IVar6)
      ;
      MTLRenderPipelineDescriptor::setFragmentFunction_
                (IVar7,PTR_s_setFragmentFunction__0173e6e8,IVar5);
      MTLRenderPipelineDescriptor::setVertexDescriptor_
                (IVar7,PTR_s_setVertexDescriptor__0173e6f0,self);
      puVar3 = PTR_s_framebufferDescriptor_0173e678;
      IVar5 = framebufferDescriptor(param_1,PTR_s_framebufferDescriptor_0173e678);
      IVar5 = _objc_msgSend(IVar5,PTR_s_sampleCount_0173e578);
      MTLRenderPipelineDescriptor::setSampleCount_(IVar7,PTR_s_setSampleCount__0173e5a0,IVar5);
      IVar5 = framebufferDescriptor(param_1,puVar3);
      IVar5 = _objc_msgSend(IVar5,PTR_s_colorPixelFormat_0173e5a8);
      puVar2 = PTR_s_colorAttachments_0173e568;
      IVar6 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,PTR_s_colorAttachments_0173e568);
      IVar6 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar6,puVar1,0);
      MTLRenderPipelineDescriptor::setPixelFormat_(IVar6,PTR_s_setPixelFormat__0173e6f8,IVar5);
      IVar5 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,puVar2);
      IVar5 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar5,puVar1,0);
      MTLRenderPipelineDescriptor::setBlendingEnabled_(IVar5,PTR_s_setBlendingEnabled__0173e700,1);
      IVar5 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,puVar2);
      IVar5 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar5,puVar1,0);
      MTLRenderPipelineDescriptor::setRgbBlendOperation_
                (IVar5,PTR_s_setRgbBlendOperation__0173e708,0);
      IVar5 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,puVar2);
      IVar5 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar5,puVar1,0);
      MTLRenderPipelineDescriptor::setSourceRGBBlendFactor_
                (IVar5,PTR_s_setSourceRGBBlendFactor__0173e710,4);
      IVar5 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,puVar2);
      IVar5 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar5,puVar1,0);
      MTLRenderPipelineDescriptor::setDestinationRGBBlendFactor_
                (IVar5,PTR_s_setDestinationRGBBlendFactor__0173e718,5);
      IVar5 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,puVar2);
      IVar5 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar5,puVar1,0);
      MTLRenderPipelineDescriptor::setAlphaBlendOperation_
                (IVar5,PTR_s_setAlphaBlendOperation__0173e720,0);
      IVar5 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,puVar2);
      IVar5 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar5,puVar1,0);
      MTLRenderPipelineDescriptor::setSourceAlphaBlendFactor_
                (IVar5,PTR_s_setSourceAlphaBlendFactor__0173e728,1);
      IVar5 = MTLRenderPipelineDescriptor::colorAttachments(IVar7,puVar2);
      IVar5 = MTLRenderPipelineDescriptor::objectAtIndexedSubscript_(IVar5,puVar1,0);
      MTLRenderPipelineDescriptor::setDestinationAlphaBlendFactor_
                (IVar5,PTR_s_setDestinationAlphaBlendFactor__0173e730,5);
      IVar5 = framebufferDescriptor(param_1,puVar3);
      IVar5 = _objc_msgSend(IVar5,PTR_s_depthPixelFormat_0173e5b8);
      MTLRenderPipelineDescriptor::setDepthAttachmentPixelFormat_
                (IVar7,PTR_s_setDepthAttachmentPixelFormat__0173e738,IVar5);
      IVar5 = framebufferDescriptor(param_1,puVar3);
      IVar5 = _objc_msgSend(IVar5,PTR_s_stencilPixelFormat_0173e5c8);
      MTLRenderPipelineDescriptor::setStencilAttachmentPixelFormat_
                (IVar7,PTR_s_setStencilAttachmentPixelFormat__0173e740,IVar5);
      local_70 = lVar4;
      IVar5 = _objc_msgSend(param_4,PTR_s_newRenderPipelineStateWithDescri_0173e748,IVar7,&local_70)
      ;
      if (local_70 != 0) {
        _NSLog(&cf_Error_failedtocreateMetalpipelinestate___);
      }
    }
  }
  return IVar5;
}


