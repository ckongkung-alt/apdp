/* -[FramebufferDescriptor isEqual:]  @ 0031b28c
 * imp from __objc_methname relative method list
 * size=300 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool FramebufferDescriptor::isEqual_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  ID IVar2;
  unsigned_long_long uVar3;
  
  IVar2 = _objc_msgSend((ID)PTR_FramebufferDescriptor_0173f1c8,PTR_s_class_0173e040);
  IVar2 = _objc_msgSend(param_3,PTR_s_isKindOfClass__0173e048,IVar2);
  puVar1 = PTR_s_sampleCount_0173e578;
  if ((IVar2 & 1) != 0) {
    IVar2 = _objc_msgSend(param_3,PTR_s_sampleCount_0173e578);
    uVar3 = sampleCount(param_1,puVar1);
    puVar1 = PTR_s_colorPixelFormat_0173e5a8;
    if (IVar2 == uVar3) {
      IVar2 = _objc_msgSend(param_3,PTR_s_colorPixelFormat_0173e5a8);
      uVar3 = colorPixelFormat(param_1,puVar1);
      puVar1 = PTR_s_depthPixelFormat_0173e5b8;
      if (IVar2 == uVar3) {
        IVar2 = _objc_msgSend(param_3,PTR_s_depthPixelFormat_0173e5b8);
        uVar3 = depthPixelFormat(param_1,puVar1);
        puVar1 = PTR_s_stencilPixelFormat_0173e5c8;
        if (IVar2 == uVar3) {
          IVar2 = _objc_msgSend(param_3,PTR_s_stencilPixelFormat_0173e5c8);
          uVar3 = stencilPixelFormat(param_1,puVar1);
          return (uint)(IVar2 == uVar3);
        }
      }
    }
  }
  return 0;
}


