/* -[MetalContext makeFontTextureWithDevice:]  @ 0031b604
 * imp from __objc_methname relative method list
 * size=288 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::makeFontTextureWithDevice_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  ID IVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long lStack_58;
  long local_50;
  undefined8 uStack_48;
  int local_40;
  int local_3c;
  undefined8 local_38;
  
  lVar1 = FUN_002b854c();
  FUN_002e7868(*(undefined8 *)(lVar1 + 0xa0),&local_38,&local_3c,&local_40,0);
  IVar2 = MTLTextureDescriptor::texture2DDescriptorWithPixelFormat_width_height_mipmapped_
                    ((ID)PTR__OBJC_CLASS___MTLTextureDescriptor_0173f1e0,
                     PTR_s_texture2DDescriptorWithPixelForm_0173e5f8,0x46,(long)local_3c,
                     (long)local_40,0);
  MTLTextureDescriptor::setUsage_(IVar2,PTR_s_setUsage__0173e600,1);
  MTLTextureDescriptor::setStorageMode_(IVar2,PTR_s_setStorageMode__0173e608,0);
  IVar2 = _objc_msgSend(param_3,PTR_s_newTextureWithDescriptor__0173e610,IVar2);
  lStack_58 = (long)local_3c;
  local_50 = (long)local_40;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_48 = 1;
  _objc_msgSend(IVar2,PTR_s_replaceRegion_mipmapLevel_withBy_0173e618,&local_70,0,local_38,
                lStack_58 << 2);
  setFontTexture_(param_1,PTR_s_setFontTexture__0173e540,IVar2);
  return;
}


