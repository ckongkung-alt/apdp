/* FUN_0014f6b0  @ 0014f6b0  (Global)
 * size=1040 callers=sclPPShowEnterKeyWithTitle:subTitle:placeholder:okTitle:contactTitle:duration:onSubmit:onContact:onTimeout:
 * keyword hits: esp:becomeFirstResponder | esp:whitespaceAndNewlineCharacterSet
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_0014f6b0(long param_1)

{
  cfstringStruct *self;
  undefined *puVar1;
  undefined *puVar2;
  ID IVar3;
  ID IVar4;
  cfstringStruct *pcVar5;
  undefined8 uVar6;
  long lVar7;
  ID IVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_160 [128];
  undefined8 local_e0;
  long lStack_d8;
  long *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  
  IVar3 = _objc_alloc(PTR__OBJC_CLASS___UIImpactFeedbackGenerator_0173f0e8);
  IVar3 = UIImpactFeedbackGenerator::initWithStyle_(IVar3,PTR_s_initWithStyle__0173cc38,1);
  IVar3 = UIImpactFeedbackGenerator::prepare(IVar3,PTR_s_prepare_0173df30);
  FUN_0014fe54(IVar3,PTR_s_impactOccurred_0173ded8);
  FUN_0014fdc0();
  IVar3 = *(ID *)(param_1 + 0x38);
  if ((IVar3 != 0) && ((*(byte *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) & 1) == 0)) {
    IVar4 = FUN_0014ff24();
    pcVar5 = (cfstringStruct *)_objc_msgSend(IVar4,PTR_s_text_0173dba0);
    IVar4 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                      ((ID)PTR__OBJC_CLASS___NSCharacterSet_0173f068,
                       PTR_s_whitespaceAndNewlineCharacterSet_0173dc28);
    self = &cf___;
    if (pcVar5 != (cfstringStruct *)0x0) {
      self = pcVar5;
    }
    IVar4 = _objc_msgSend((ID)self,PTR_s_stringByTrimmingCharactersInSet__0173db70,IVar4);
    FUN_0014fde4();
    uVar6 = FUN_0014fdec();
    lVar7 = FUN_0014ff7c(uVar6,PTR_s_length_0173d448);
    if (lVar7 == 0) {
      IVar3 = CAKeyframeAnimation::animationWithKeyPath_
                        ((ID)PTR__OBJC_CLASS___CAKeyframeAnimation_0173f0f0,
                         PTR_s_animationWithKeyPath__0173cb50,&cf_transform_translation_x);
      puVar1 = PTR_s_numberWithFloat__0173df08;
      local_98 = NSNumber::numberWithFloat_
                           ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,PTR_s_numberWithFloat__0173df08,
                            0);
      local_90 = NSNumber::numberWithFloat_
                           ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,puVar1,0xc1100000);
      local_88 = NSNumber::numberWithFloat_
                           ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,puVar1,0x41000000);
      local_80 = NSNumber::numberWithFloat_
                           ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,puVar1,0xc0c00000);
      local_78 = NSNumber::numberWithFloat_
                           ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,puVar1,0x40a00000);
      local_70 = NSNumber::numberWithFloat_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,puVar1,0);
      NSArray::arrayWithObjects_count_
                ((ID)PTR__OBJC_CLASS___NSArray_0173ef48,PTR_s_arrayWithObjects_count__0173cb70,
                 &local_98,6);
      FUN_0014fe6c(IVar3,PTR_s_setValues__0173dfe0);
      FUN_0014fde4();
      FUN_0014ffa0(0);
      FUN_0014fdfc();
      FUN_0014fe20();
      FUN_0014fdf4();
      CAKeyframeAnimation::setDuration_(IVar3,PTR_s_setDuration__0173d7c8,DAT_00367230);
      CAMediaTimingFunction::functionWithName_
                ((ID)PTR__OBJC_CLASS___CAMediaTimingFunction_0173ef80,
                 PTR_s_functionWithName__0173cf70,
                 *(undefined8 *)PTR__kCAMediaTimingFunctionEaseInEaseOut_017142e8);
      FUN_0014fe6c(IVar3,PTR_s_setTimingFunction__0173d030);
      FUN_0014fde4();
      IVar4 = FUN_0014ff24();
      IVar4 = _objc_msgSend(IVar4,PTR_s_layer_0173d438);
      _objc_msgSend(IVar4,PTR_s_addAnimation_forKey__0173cb30,IVar3,&cf_scl_pp_empty_key_shake);
      FUN_0014fde4();
      IVar3 = FUN_0014ff24();
      _objc_msgSend(IVar3,PTR_s_becomeFirstResponder_0173d1c0);
      FUN_0014fdec();
    }
    else {
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = 1;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      lStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      local_d0 = (long *)0x0;
      IVar8 = _objc_msgSend(IVar3,PTR_s_buttons_0173dea8);
      puVar1 = PTR_s_countByEnumeratingWithState_obje_0173d280;
      uVar9 = FUN_0014fe64(IVar8,PTR_s_countByEnumeratingWithState_obje_0173d280,&local_e0,
                           auStack_160);
      if (uVar9 != 0) {
        lVar7 = *local_d0;
        do {
          puVar2 = PTR_s_setUserInteractionEnabled__0173da40;
          uVar10 = 0;
          do {
            if (*local_d0 != lVar7) {
              _objc_enumerationMutation(IVar8);
            }
            FUN_0014ffb0(*(undefined8 *)(lStack_d8 + uVar10 * 8),puVar2);
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar9);
          uVar9 = FUN_0014fe64(IVar8,puVar1,&local_e0,auStack_160);
        } while (uVar9 != 0);
      }
      FUN_0014fdec();
      FUN_0014d1b8(IVar3);
      uVar6 = FUN_0014d224(IVar3);
      FUN_0014fe54(uVar6,PTR_s_hideView_0173d320);
      lVar7 = *(long *)(param_1 + 0x20);
      if (lVar7 != 0) {
        (**(code **)(lVar7 + 0x10))(lVar7,IVar4);
      }
    }
    FUN_0014fddc();
  }
  FUN_0014fdc0();
  return;
}


