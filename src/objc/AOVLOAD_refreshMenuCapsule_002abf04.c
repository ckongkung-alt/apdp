/* -[AOVLOAD refreshMenuCapsule]  @ 002abf04
 * imp from __objc_methname relative method list
 * size=1208 callers=setupIconView;handleSingleTap
 * keyword hits: menu:menuCapsuleLabel | menu:menuCapsuleOpen | Menu:setMenuCapsuleOpen:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AOVLOAD::refreshMenuCapsule(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  undefined *op;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  ID IVar6;
  ID IVar7;
  ulong uVar8;
  ID IVar9;
  cfstringStruct *pcVar10;
  uint uVar11;
  cfstringStruct *pcVar12;
  undefined8 uVar13;
  undefined8 local_78;
  ID IStack_70;
  long local_68;
  
  puVar2 = PTR_s_menuCapsuleLabel_0173e160;
  local_68 = *(long *)PTR____stack_chk_guard_01714288;
  IVar6 = menuCapsuleLabel(param_1,PTR_s_menuCapsuleLabel_0173e160);
  bVar3 = DAT_01b743b1;
  if (IVar6 != 0) {
    bVar4 = menuCapsuleOpen(param_1,PTR_s_menuCapsuleOpen_0173e1a8);
    setMenuCapsuleOpen_(param_1,PTR_s_setMenuCapsuleOpen__0173e1b0,(uint)bVar3);
    IVar6 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                       PTR_s_colorWithRed_green_blue_alpha__0173d228,DAT_00366d20,0x3ff0000000000000
                       ,DAT_00366f80,0x3ff0000000000000);
    uVar11 = (uint)bVar3;
    if (uVar11 == 0) {
      iVar5 = FUN_0031a608();
      if (iVar5 < 1) {
        pcVar10 = &cf_format_s_;
      }
      else {
        pcVar10 = (cfstringStruct *)
                  NSString::stringWithFormat_
                            ((ID)PTR__OBJC_CLASS___NSString_0173f0a8,
                             PTR_s_stringWithFormat__0173de28,&cf__dFPS);
      }
      pcVar12 = pcVar10;
    }
    else {
      pcVar10 = &cf_CLOSE;
      pcVar12 = (cfstringStruct *)0x0;
    }
    IVar7 = menuCapsuleLabel(param_1,puVar2);
    IVar7 = _objc_msgSend(IVar7,PTR_s_text_0173dba0);
    IVar7 = _objc_msgSend(IVar7,PTR_s_isEqualToString__0173cf80,pcVar10);
    if ((IVar7 & 1) == 0) {
      IVar7 = _objc_alloc(PTR__OBJC_CLASS___NSMutableAttributedString_0173f138);
      uVar13 = *(undefined8 *)PTR__NSForegroundColorAttributeName_01714090;
      local_78 = uVar13;
      IStack_70 = IVar6;
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,
                         PTR_s_dictionaryWithObjects_forKeys_co_0173dec0,&IStack_70,&local_78,1);
      IVar6 = NSMutableAttributedString::initWithString_attributes_
                        (IVar7,PTR_s_initWithString_attributes__0173dee0,pcVar10,IVar6);
      if (uVar11 == 0) {
        IVar7 = UIColor::whiteColor((ID)PTR__OBJC_CLASS___UIColor_0173eff0,PTR_s_whiteColor_0173dc20
                                   );
        IVar9 = _objc_msgSend((ID)pcVar10,PTR_s_length_0173d448);
        NSMutableAttributedString::addAttribute_value_range_
                  (IVar6,PTR_s_addAttribute_value_range__0173e1b8,uVar13,IVar7,IVar9 - 3,3);
        pcVar10 = &cf_Openmenu;
      }
      else {
        pcVar10 = &cf___;
      }
      _objc_msgSend(DAT_01b89b08,PTR_s_setAccessibilityLabel__0173ced8,pcVar10);
      _objc_msgSend(DAT_01b89b08,PTR_s_setAccessibilityValue__0173e1c0,pcVar12);
      if ((uVar11 == bVar4) || (uVar8 = _UIAccessibilityIsReduceMotionEnabled(), (uVar8 & 1) != 0))
      {
        IVar7 = menuCapsuleLabel(param_1,puVar2);
        _objc_msgSend(IVar7,PTR_s_setAttributedText__0173d6b8,IVar6);
      }
      else {
        IVar7 = CATransition::animation
                          ((ID)PTR__OBJC_CLASS___CATransition_0173f140,PTR_s_animation_0173cf48);
        CATransition::setType_
                  (IVar7,PTR_s_setType__0173e1c8,*(undefined8 *)PTR__kCATransitionPush_01714310);
        puVar1 = (undefined8 *)PTR__kCATransitionFromTop_01714308;
        if (uVar11 == 0) {
          puVar1 = (undefined8 *)PTR__kCATransitionFromBottom_01714300;
        }
        CATransition::setSubtype_(IVar7,PTR_s_setSubtype__0173e1d0,*puVar1);
        CATransition::setDuration_(IVar7,PTR_s_setDuration__0173d7c8,DAT_00367318);
        IVar9 = CAMediaTimingFunction::functionWithName_
                          ((ID)PTR__OBJC_CLASS___CAMediaTimingFunction_0173ef80,
                           PTR_s_functionWithName__0173cf70,
                           *(undefined8 *)PTR__kCAMediaTimingFunctionEaseOut_017142f0);
        CATransition::setTimingFunction_(IVar7,PTR_s_setTimingFunction__0173d030,IVar9);
        IVar9 = menuCapsuleLabel(param_1,puVar2);
        op = PTR_s_layer_0173d438;
        IVar9 = _objc_msgSend(IVar9,PTR_s_layer_0173d438);
        _objc_msgSend(IVar9,PTR_s_setMasksToBounds__0173d858,1);
        IVar9 = menuCapsuleLabel(param_1,puVar2);
        _objc_msgSend(IVar9,PTR_s_setAttributedText__0173d6b8,IVar6);
        IVar6 = menuCapsuleLabel(param_1,puVar2);
        IVar6 = _objc_msgSend(IVar6,op);
        _objc_msgSend(IVar6,PTR_s_addAnimation_forKey__0173cb30,IVar7,&cf_capsule_text);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_01714288 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


