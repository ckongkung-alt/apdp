/* -[ImGuiDrawView loadSAVAGEWIZARDThemeTextures]  @ 003428d8
 * imp from __objc_methname relative method list
 * size=676 callers=
 * keyword hits: SAVAGE:setSAVAGEWIZARDThemeTextures:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::loadSAVAGEWIZARDThemeTextures(ID param_1,SEL param_2)

{
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  undefined *op_02;
  undefined *op_03;
  undefined *op_04;
  undefined *op_05;
  undefined *op_06;
  undefined *op_07;
  undefined *puVar1;
  undefined *op_08;
  ID self;
  ID IVar2;
  ID IVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  long lStack_80;
  long local_78;
  undefined8 uStack_70;
  int local_68;
  int iStack_64;
  
  self = NSMutableDictionary::dictionary
                   ((ID)PTR__OBJC_CLASS___NSMutableDictionary_0173f198,PTR_s_dictionary_0173e428);
  op_08 = PTR_s_bytes_0173e9a8;
  puVar1 = PTR_s_device_0173e788;
  op_07 = PTR_s_replaceRegion_mipmapLevel_withBy_0173e618;
  op_06 = PTR_s_newTextureWithDescriptor__0173e610;
  op_05 = PTR_s_setUsage__0173e600;
  op_04 = PTR_s_texture2DDescriptorWithPixelForm_0173e5f8;
  op_03 = PTR_s_setObject_forKeyedSubscript__0173e430;
  op_02 = PTR_s_numberWithInt__0173e228;
  op_01 = PTR_s_initWithBase64EncodedString_opti_0173e098;
  op_00 = PTR_s_stringWithUTF8String__0173e050;
  op = PTR_s_length_0173d448;
  uVar5 = 0;
  do {
    if ((0xe07eUL >> (uVar5 & 0x3f) & 1) == 0) {
      IVar2 = NSString::stringWithUTF8String_
                        ((ID)PTR__OBJC_CLASS___NSString_0173f0a8,op_00,(&DAT_017292c8)[uVar5]);
      IVar3 = _objc_alloc(PTR__OBJC_CLASS___NSData_0173f118);
      NSData::initWithBase64EncodedString_options_(IVar3,op_01,IVar2,0);
      IVar2 = _objc_retainAutorelease();
      IVar3 = _objc_msgSend(IVar2,op_08);
      IVar2 = _objc_msgSend(IVar2,op);
      pvVar4 = (void *)FUN_00311f74(IVar3,IVar2,&iStack_64,&local_68,0,4);
      if (pvVar4 != (void *)0x0) {
        if (uVar5 == 0) {
          FUN_0034f49c(pvVar4,iStack_64,local_68);
        }
        IVar2 = MTLTextureDescriptor::texture2DDescriptorWithPixelFormat_width_height_mipmapped_
                          ((ID)PTR__OBJC_CLASS___MTLTextureDescriptor_0173f1e0,op_04,0x46,
                           (long)iStack_64,(long)local_68,0);
        MTLTextureDescriptor::setUsage_(IVar2,op_05,1);
        IVar3 = device(param_1,puVar1);
        IVar2 = _objc_msgSend(IVar3,op_06,IVar2);
        if (IVar2 != 0) {
          local_78 = (long)local_68;
          lStack_80 = (long)iStack_64;
          local_98 = 0;
          uStack_90 = 0;
          local_88 = 0;
          uStack_70 = 1;
          _objc_msgSend(IVar2,op_07,&local_98,0,pvVar4,lStack_80 << 2);
          IVar3 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_02,uVar5);
          NSMutableDictionary::setObject_forKeyedSubscript_(self,op_03,IVar2,IVar3);
        }
        _free(pvVar4);
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x17);
  setSAVAGEWIZARDThemeTextures_(param_1,PTR_s_setSAVAGEWIZARDThemeTextures__0173ead8,self);
  return;
}


