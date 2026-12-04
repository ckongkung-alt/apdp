/* -[ImGuiDrawView loadImageTexture:data:maskHealIcon:]  @ 0033121c
 * imp from __objc_methname relative method list
 * size=572 callers=addSkillTexture:SkillCDID:base64Data:;loadImageTexture:data:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x24 bytes */

ID ImGuiDrawView::loadImageTexture_data_maskHealIcon_
             (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  ID IVar1;
  ID IVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long lStack_60;
  long local_58;
  undefined8 uStack_50;
  uint local_48;
  uint local_44;
  
  IVar1 = _objc_retainAutorelease(param_4);
  IVar2 = _objc_msgSend(IVar1,PTR_s_bytes_0173e9a8);
  IVar1 = _objc_msgSend(IVar1,PTR_s_length_0173d448);
  pvVar3 = (void *)FUN_00311f74(IVar2,IVar1,&local_44,&local_48,0,4);
  if (pvVar3 == (void *)0x0) {
    IVar1 = 0;
  }
  else {
    uVar5 = (ulong)local_44;
    uVar4 = local_44;
    if (((param_5 & 1) != 0) && (0 < (int)local_48)) {
      lVar6 = 0;
      uVar4 = local_48;
      if ((int)local_44 <= (int)local_48) {
        uVar4 = local_44;
      }
      fVar8 = (float)(int)uVar4 * DAT_00683e94;
      do {
        if (0 < (int)uVar5) {
          lVar7 = 0;
          fVar9 = (float)(int)lVar6 - (float)(int)(local_48 - 1) * 0.5;
          do {
            fVar10 = (float)(int)lVar7 - (float)(int)(local_44 - 1) * 0.5;
            fVar11 = (fVar8 + 0.5) - SQRT(fVar9 * fVar9 + fVar10 * fVar10);
            fVar10 = fVar11;
            if (1.0 < fVar11) {
              fVar10 = 1.0;
            }
            fVar12 = 0.0;
            if (0.0 <= fVar11) {
              fVar12 = fVar10 * 255.0;
            }
            *(char *)((long)pvVar3 + (lVar7 + lVar6 * (int)uVar5) * 4 + 3) = (char)(int)fVar12;
            lVar7 = lVar7 + 1;
            uVar5 = (ulong)(int)local_44;
          } while (lVar7 < (long)uVar5);
        }
        uVar4 = (uint)uVar5;
        lVar6 = lVar6 + 1;
      } while (lVar6 < (int)local_48);
    }
    IVar1 = MTLTextureDescriptor::texture2DDescriptorWithPixelFormat_width_height_mipmapped_
                      ((ID)PTR__OBJC_CLASS___MTLTextureDescriptor_0173f1e0,
                       PTR_s_texture2DDescriptorWithPixelForm_0173e5f8,0x46,(long)(int)uVar4,
                       (long)(int)local_48,0);
    MTLTextureDescriptor::setUsage_(IVar1,PTR_s_setUsage__0173e600,1);
    MTLTextureDescriptor::setStorageMode_(IVar1,PTR_s_setStorageMode__0173e608,0);
    IVar1 = _objc_msgSend(param_3,PTR_s_newTextureWithDescriptor__0173e610,IVar1);
    lStack_60 = (long)(int)local_44;
    local_58 = (long)(int)local_48;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_50 = 1;
    _objc_msgSend(IVar1,PTR_s_replaceRegion_mipmapLevel_withBy_0173e618,&local_78,0,pvVar3,
                  lStack_60 << 2);
    _free(pvVar3);
  }
  return IVar1;
}


