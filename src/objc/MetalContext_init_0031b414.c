/* -[MetalContext init]  @ 0031b414
 * imp from __objc_methname relative method list
 * size=240 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID MetalContext::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined8 extraout_d0;
  ID local_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_MetalContext_0173f448;
  local_40 = param_1;
  IVar1 = NSObject::init((ID)&local_40,PTR_s_init_0173d378);
  if (IVar1 != 0) {
    IVar2 = NSMutableDictionary::dictionary
                      ((ID)PTR__OBJC_CLASS___NSMutableDictionary_0173f198,PTR_s_dictionary_0173e428)
    ;
    *(ID *)(IVar1 + 0x18) = IVar2;
    IVar2 = NSMutableArray::array
                      ((ID)PTR__OBJC_CLASS___NSMutableArray_0173efe8,PTR_s_array_0173cb68);
    *(ID *)(IVar1 + 0x28) = IVar2;
    IVar2 = NSProcessInfo::processInfo
                      ((ID)PTR__OBJC_CLASS___NSProcessInfo_0173f1d0,PTR_s_processInfo_0173e558);
    NSProcessInfo::systemUptime(IVar2,PTR_s_systemUptime_0173e560);
    *(undefined8 *)(IVar1 + 0x30) = extraout_d0;
  }
  return IVar1;
}


