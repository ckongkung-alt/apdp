/* +[ClearALLDatAPP clearAllData]  @ 002ad880
 * imp from __objc_methname relative method list
 * size=2616 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

void ClearALLDatAPP::clearAllData(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *op;
  undefined *op_00;
  undefined *self;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  dispatch_queue_t pdVar11;
  long lVar12;
  undefined *local_1f8;
  undefined8 local_1f0;
  code *local_1e8;
  undefined *puStack_1e0;
  ID local_1d8;
  undefined *local_1d0;
  undefined8 local_1c8;
  code *local_1c0;
  undefined *puStack_1b8;
  ID local_1b0;
  ID local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  ID local_110;
  ID local_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  ID local_e0;
  ID local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  long local_88;
  
  puVar2 = PTR_s_sharedApplication_0173daa0;
  local_88 = *(long *)PTR____stack_chk_guard_01714288;
  IVar5 = UIApplication::sharedApplication
                    ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0);
  IVar5 = UIApplication::keyWindow(IVar5,PTR_s_keyWindow_0173d078);
  if (IVar5 == 0) {
    IVar5 = UIApplication::sharedApplication((ID)PTR__OBJC_CLASS___UIApplication_0173f010,puVar2);
    IVar5 = UIApplication::windows(IVar5,PTR_s_windows_0173d080);
    IVar5 = UIApplication::firstObject(IVar5,PTR_s_firstObject_0173d300);
  }
  IVar8 = DAT_01b89b28;
  IVar6 = _objc_alloc(PTR__OBJC_CLASS___UIView_0173efd8);
  _objc_msgSend(IVar8,PTR_s_bounds_0173d1d8);
  IVar6 = UIView::initWithFrame_(IVar6,PTR_s_initWithFrame__0173d398);
  IVar7 = UIColor::clearColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_clearColor_0173d220);
  UIView::setBackgroundColor_(IVar6,PTR_s_setBackgroundColor__0173d6d0,IVar7);
  op = PTR_s_setAlpha__0173d6a8;
  UIView::setAlpha_(IVar6,PTR_s_setAlpha__0173d6a8,0);
  UIView::setTag_(IVar6,PTR_s_setTag__0173d9a8,&DAT_0000270f);
  UIView::setAutoresizingMask_(IVar6,PTR_s_setAutoresizingMask__0173d6c0,0x12);
  puVar2 = PTR_s_addSubview__0173d128;
  _objc_msgSend(IVar8,PTR_s_addSubview__0173d128,IVar6);
  _objc_msgSend(IVar8,PTR_s_bringSubviewToFront__0173e170,IVar6);
  lVar12 = 0;
  uStack_c8 = _UNK_0067c388;
  local_d0 = _DAT_0067c380;
  uStack_b8 = _UNK_0067c398;
  uStack_c0 = _DAT_0067c390;
  uStack_a8 = _UNK_0067c3a8;
  local_b0 = _DAT_0067c3a0;
  local_a0 = DAT_0067c3b0;
  do {
    *(byte *)((long)&local_d0 + lVar12) = (char)lVar12 + 0x24U ^ *(byte *)((long)&local_d0 + lVar12)
    ;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0x38);
  local_98 = 0;
  IVar8 = NSString::stringWithUTF8String_
                    ((ID)PTR__OBJC_CLASS___NSString_0173f0a8,PTR_s_stringWithUTF8String__0173e050,
                     &local_d0);
  IVar7 = UIFont::fontWithName_size_
                    ((ID)PTR__OBJC_CLASS___UIFont_0173eff8,PTR_s_fontWithName_size__0173d308,
                     0x4030000000000000,&cf_AvenirNext_Bold);
  IVar9 = _objc_alloc(PTR__OBJC_CLASS___UIVisualEffectView_0173f088);
  IVar10 = UIBlurEffect::effectWithStyle_
                     ((ID)PTR__OBJC_CLASS___UIBlurEffect_0173f090,PTR_s_effectWithStyle__0173d2d0,6)
  ;
  IVar9 = UIVisualEffectView::initWithEffect_(IVar9,PTR_s_initWithEffect__0173d390,IVar10);
  puVar3 = PTR_s_setTranslatesAutoresizingMaskInt_0173cdd8;
  UIVisualEffectView::setTranslatesAutoresizingMaskIntoConstraints_
            (IVar9,PTR_s_setTranslatesAutoresizingMaskInt_0173cdd8,0);
  puVar4 = PTR_s_layer_0173d438;
  IVar10 = UIVisualEffectView::layer(IVar9,PTR_s_layer_0173d438);
  UIVisualEffectView::setCornerRadius_(IVar10,PTR_s_setCornerRadius__0173d790,0x4030000000000000);
  IVar10 = UIVisualEffectView::layer(IVar9,puVar4);
  UIVisualEffectView::setMasksToBounds_(IVar10,PTR_s_setMasksToBounds__0173d858,1);
  IVar10 = _objc_alloc_init(PTR__OBJC_CLASS___UILabel_0173efc8);
  UILabel::setText_(IVar10,PTR_s_setText__0173d9b8,IVar8);
  IVar8 = UIColor::cyanColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_cyanColor_0173e250);
  UILabel::setTextColor_(IVar10,PTR_s_setTextColor__0173d9c8,IVar8);
  UILabel::setFont_(IVar10,PTR_s_setFont__0173d7f0,IVar7);
  UILabel::setTextAlignment_(IVar10,PTR_s_setTextAlignment__0173d9c0,1);
  UILabel::setNumberOfLines_(IVar10,PTR_s_setNumberOfLines__0173d868,1);
  UILabel::setTranslatesAutoresizingMaskIntoConstraints_(IVar10,puVar3,0);
  puVar3 = PTR_s_contentView_0173d248;
  IVar8 = UIVisualEffectView::contentView(IVar9,PTR_s_contentView_0173d248);
  UIVisualEffectView::addSubview_(IVar8,puVar2,IVar10);
  UIView::addSubview_(IVar6,puVar2,IVar9);
  self = PTR__OBJC_CLASS___NSLayoutConstraint_0173ef30;
  puVar2 = PTR_s_centerXAnchor_0173e258;
  IVar8 = UIVisualEffectView::centerXAnchor(IVar9,PTR_s_centerXAnchor_0173e258);
  IVar7 = UIApplication::centerXAnchor(IVar5,puVar2);
  puVar4 = PTR_s_constraintEqualToAnchor__0173e260;
  local_110 = UIVisualEffectView::constraintEqualToAnchor_
                        (IVar8,PTR_s_constraintEqualToAnchor__0173e260,IVar7);
  op_00 = PTR_s_centerYAnchor_0173e268;
  IVar8 = UIVisualEffectView::centerYAnchor(IVar9,PTR_s_centerYAnchor_0173e268);
  IVar5 = UIApplication::centerYAnchor(IVar5,op_00);
  local_108 = UIVisualEffectView::constraintEqualToAnchor_(IVar8,puVar4,IVar5);
  IVar5 = UIVisualEffectView::widthAnchor(IVar9,PTR_s_widthAnchor_0173e270);
  local_100 = UIVisualEffectView::constraintEqualToConstant_
                        (IVar5,PTR_s_constraintEqualToConstant__0173e278,DAT_003675d8);
  IVar5 = UIVisualEffectView::heightAnchor(IVar9,PTR_s_heightAnchor_0173e280);
  local_f8 = UIVisualEffectView::constraintGreaterThanOrEqualToConstant_
                       (IVar5,PTR_s_constraintGreaterThanOrEqualToCo_0173e288,0x404e000000000000);
  IVar5 = UILabel::centerXAnchor(IVar10,puVar2);
  IVar8 = UIVisualEffectView::contentView(IVar9,puVar3);
  IVar8 = UIVisualEffectView::centerXAnchor(IVar8,puVar2);
  local_f0 = UILabel::constraintEqualToAnchor_(IVar5,puVar4,IVar8);
  IVar5 = UILabel::centerYAnchor(IVar10,op_00);
  IVar8 = UIVisualEffectView::contentView(IVar9,puVar3);
  IVar8 = UIVisualEffectView::centerYAnchor(IVar8,op_00);
  local_e8 = UILabel::constraintEqualToAnchor_(IVar5,puVar4,IVar8);
  puVar2 = PTR_s_leadingAnchor_0173e290;
  IVar5 = UILabel::leadingAnchor(IVar10,PTR_s_leadingAnchor_0173e290);
  IVar8 = UIVisualEffectView::contentView(IVar9,puVar3);
  IVar8 = UIVisualEffectView::leadingAnchor(IVar8,puVar2);
  local_e0 = UILabel::constraintGreaterThanOrEqualToAnchor_constant_
                       (IVar5,PTR_s_constraintGreaterThanOrEqualToAn_0173e298,0x403e000000000000,
                        IVar8);
  puVar2 = PTR_s_trailingAnchor_0173e2a0;
  IVar5 = UILabel::trailingAnchor(IVar10,PTR_s_trailingAnchor_0173e2a0);
  IVar8 = UIVisualEffectView::contentView(IVar9,puVar3);
  IVar8 = UIVisualEffectView::trailingAnchor(IVar8,puVar2);
  local_d8 = UILabel::constraintLessThanOrEqualToAnchor_constant_
                       (IVar5,PTR_s_constraintLessThanOrEqualToAncho_0173e2a8,0xc03e000000000000,
                        IVar8);
  IVar5 = NSArray::arrayWithObjects_count_
                    ((ID)PTR__OBJC_CLASS___NSArray_0173ef48,PTR_s_arrayWithObjects_count__0173cb70,
                     &local_110,8);
  NSLayoutConstraint::activateConstraints_((ID)self,PTR_s_activateConstraints__0173e2b0,IVar5);
  uStack_138 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 8);
  local_140 = *(undefined8 *)PTR__CGAffineTransformIdentity_01714008;
  uStack_128 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x18);
  uStack_130 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x10);
  uStack_118 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x28);
  local_120 = *(undefined8 *)(PTR__CGAffineTransformIdentity_01714008 + 0x20);
  _CGAffineTransformScale(&local_170,DAT_0067c358,DAT_0067c358,&local_140);
  uStack_198 = uStack_168;
  local_1a0 = local_170;
  uStack_188 = uStack_158;
  uStack_190 = uStack_160;
  uStack_178 = uStack_148;
  local_180 = local_150;
  UIVisualEffectView::setTransform_(IVar9,PTR_s_setTransform__0173da30,&local_1a0);
  UIVisualEffectView::setAlpha_(IVar9,op,0);
  puVar2 = PTR___NSConcreteStackBlock_01714210;
  uVar1 = DAT_00665610;
  local_1d0 = PTR___NSConcreteStackBlock_01714210;
  local_1c8 = DAT_00665610;
  local_1c0 = FUN_002ae568;
  puStack_1b8 = &DAT_017144b8;
  local_1b0 = IVar6;
  local_1a8 = IVar9;
  UIView::
  animateWithDuration_delay_usingSpringWithDamping_initialSpringVelocity_options_animations_completion_
            ((ID)PTR__OBJC_CLASS___UIView_0173efd8,PTR_s_animateWithDuration_delay_usingS_0173d198,
             DAT_00366d98,0,DAT_0067c3b8,DAT_00665638,0x20000,&local_1d0,0);
  pdVar11 = _dispatch_get_global_queue(0,0);
  local_1f8 = puVar2;
  local_1f0 = uVar1;
  local_1e8 = FUN_002ae5e0;
  puStack_1e0 = &DAT_01714518;
  local_1d8 = IVar6;
  _dispatch_async(pdVar11,&local_1f8);
  if (*(long *)PTR____stack_chk_guard_01714288 != local_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


