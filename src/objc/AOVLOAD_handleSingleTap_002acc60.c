/* -[AOVLOAD handleSingleTap]  @ 002acc60
 * imp from __objc_methname relative method list
 * size=1356 callers=
 * keyword hits: Menu:showMenu | Menu:resetMenuCapsulePress | menu:menuCapsuleEdgeLight | Menu:refreshMenuCapsule | menu:menuCapsuleDragged | Menu:hideMenu
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void __thiscall AOVLOAD::handleSingleTap(AOVLOAD *this,ID param_1,SEL param_2)

{
  undefined **ppuVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  undefined *op_02;
  bool bVar4;
  ulong uVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  ID local_c0;
  ID IStack_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_01714288;
  resetMenuCapsulePress(this,(ID)PTR_s_resetMenuCapsulePress_0173e0c8,param_2);
  bVar4 = menuCapsuleDragged((ID)this,PTR_s_menuCapsuleDragged_0173e200);
  if (((bVar4 & 1) == 0) && (DAT_01b818d8 != '\0')) {
    uVar10 = 0x3ff0000000000000;
    if (DAT_01b89b38 != '\0') {
      uVar10 = DAT_00665720;
    }
    _objc_msgSend(DAT_01b89b10,PTR_s_setAlpha__0173d6a8,uVar10);
    bVar2 = DAT_01b743b1 ^ 1;
    ppuVar1 = &PTR_s_showMenu_0173e068;
    if (DAT_01b743b1 != 0) {
      ppuVar1 = &PTR_s_hideMenu_0173e220;
    }
    hideMenu((ID)this,*ppuVar1);
    DAT_01b743b1 = bVar2;
    uVar5 = _UIAccessibilityIsReduceMotionEnabled();
    puVar3 = PTR_s_animationWithKeyPath__0173cb50;
    if ((uVar5 & 1) == 0) {
      IVar6 = CABasicAnimation::animationWithKeyPath_
                        ((ID)PTR__OBJC_CLASS___CABasicAnimation_0173ef78,
                         PTR_s_animationWithKeyPath__0173cb50,&cf_strokeStart);
      op_01 = PTR_s_numberWithInt__0173e228;
      IVar7 = NSNumber::numberWithInt_
                        ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,PTR_s_numberWithInt__0173e228,0);
      op_00 = PTR_s_setFromValue__0173cfd8;
      CABasicAnimation::setFromValue_(IVar6,PTR_s_setFromValue__0173cfd8,IVar7);
      IVar7 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_01,1);
      op_02 = PTR_s_setToValue__0173e230;
      CABasicAnimation::setToValue_(IVar6,PTR_s_setToValue__0173e230,IVar7);
      IVar7 = CABasicAnimation::animationWithKeyPath_
                        ((ID)PTR__OBJC_CLASS___CABasicAnimation_0173ef78,puVar3,&cf_strokeEnd);
      op = PTR_s_numberWithDouble__0173cca8;
      IVar8 = NSNumber::numberWithDouble_
                        ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,PTR_s_numberWithDouble__0173cca8,
                         DAT_00366d48);
      CABasicAnimation::setFromValue_(IVar7,op_00,IVar8);
      IVar8 = NSNumber::numberWithDouble_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op,DAT_0067c370);
      CABasicAnimation::setToValue_(IVar7,op_02,IVar8);
      IVar8 = CAKeyframeAnimation::animationWithKeyPath_
                        ((ID)PTR__OBJC_CLASS___CAKeyframeAnimation_0173f0f0,puVar3,&cf_opacity);
      local_88 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_01,0);
      local_80 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_01,1);
      local_78 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_01,1);
      local_70 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_01,0);
      puVar3 = PTR_s_arrayWithObjects_count__0173cb70;
      IVar9 = NSArray::arrayWithObjects_count_
                        ((ID)PTR__OBJC_CLASS___NSArray_0173ef48,
                         PTR_s_arrayWithObjects_count__0173cb70,&local_88,4);
      CAKeyframeAnimation::setValues_(IVar8,PTR_s_setValues__0173dfe0,IVar9);
      local_a8 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_01,0);
      local_a0 = NSNumber::numberWithDouble_
                           ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op,DAT_00366d70);
      local_98 = NSNumber::numberWithDouble_
                           ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op,DAT_00665638);
      local_90 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_01,1);
      IVar9 = NSArray::arrayWithObjects_count_
                        ((ID)PTR__OBJC_CLASS___NSArray_0173ef48,puVar3,&local_a8,4);
      CAKeyframeAnimation::setKeyTimes_(IVar8,PTR_s_setKeyTimes__0173e238,IVar9);
      IVar9 = CAAnimationGroup::animation
                        ((ID)PTR__OBJC_CLASS___CAAnimationGroup_0173f148,PTR_s_animation_0173cf48);
      local_c0 = IVar6;
      IStack_b8 = IVar7;
      local_b0 = IVar8;
      IVar6 = NSArray::arrayWithObjects_count_
                        ((ID)PTR__OBJC_CLASS___NSArray_0173ef48,puVar3,&local_c0,3);
      CAAnimationGroup::setAnimations_(IVar9,PTR_s_setAnimations__0173e240,IVar6);
      CAAnimationGroup::setDuration_(IVar9,PTR_s_setDuration__0173d7c8,DAT_00367700);
      IVar6 = menuCapsuleEdgeLight((ID)this,PTR_s_menuCapsuleEdgeLight_0173e100);
      _objc_msgSend(IVar6,PTR_s_addAnimation_forKey__0173cb30,IVar9,&cf_capsule_edge_sweep);
    }
    refreshMenuCapsule((ID)this,PTR_s_refreshMenuCapsule_0173e188);
  }
  if (*(long *)PTR____stack_chk_guard_01714288 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


