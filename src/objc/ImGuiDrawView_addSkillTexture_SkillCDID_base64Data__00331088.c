/* -[ImGuiDrawView addSkillTexture:SkillCDID:base64Data:]  @ 00331088
 * imp from __objc_methname relative method list
 * size=284 callers=initSkillTextures:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void ImGuiDrawView::addSkillTexture_SkillCDID_base64Data_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  
  IVar1 = _objc_alloc(PTR__OBJC_CLASS___NSData_0173f118);
  IVar1 = NSData::initWithBase64EncodedString_options_
                    (IVar1,PTR_s_initWithBase64EncodedString_opti_0173e098,param_5,1);
  IVar2 = loadImageTexture_data_maskHealIcon_
                    (param_1,PTR_s_loadImageTexture_data_maskHealIc_0173e9a0,param_3,IVar1,
                     (uint)(param_4 == 90000 || param_4 == 0x15f93));
  IVar1 = DAT_01b8a6d0;
  if (IVar2 != 0) {
    IVar3 = NSNumber::numberWithInt_
                      ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,PTR_s_numberWithInt__0173e228,
                       (ulong)(param_4 + 10000000));
    _objc_msgSend(IVar1,PTR_s_setObject_forKey__0173e990,IVar2,IVar3);
  }
  return;
}


