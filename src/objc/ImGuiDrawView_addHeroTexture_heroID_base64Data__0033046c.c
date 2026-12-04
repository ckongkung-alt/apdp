/* -[ImGuiDrawView addHeroTexture:heroID:base64Data:]  @ 0033046c
 * imp from __objc_methname relative method list
 * size=260 callers=initImageTexture:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void ImGuiDrawView::addHeroTexture_heroID_base64Data_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  
  IVar1 = _objc_alloc(PTR__OBJC_CLASS___NSData_0173f118);
  IVar1 = NSData::initWithBase64EncodedString_options_
                    (IVar1,PTR_s_initWithBase64EncodedString_opti_0173e098,param_5,1);
  IVar2 = loadImageTexture_data_(param_1,PTR_s_loadImageTexture_data__0173e988,param_3,IVar1);
  IVar1 = DAT_01b8a6c8;
  if (IVar2 != 0) {
    IVar3 = NSNumber::numberWithInt_
                      ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,PTR_s_numberWithInt__0173e228,
                       (ulong)(param_4 + 10000));
    _objc_msgSend(IVar1,PTR_s_setObject_forKey__0173e990,IVar2,IVar3);
  }
  return;
}


