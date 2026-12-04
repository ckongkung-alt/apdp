/* -[ImGuiDrawView addHeroTexture:heroName:base64Data:]  @ 003305c0
 * imp from __objc_methname relative method list
 * size=1204 callers=initImageTexture:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void ImGuiDrawView::addHeroTexture_heroName_base64Data_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *op;
  ID IVar1;
  
  IVar1 = _objc_alloc(PTR__OBJC_CLASS___NSData_0173f118);
  IVar1 = NSData::initWithBase64EncodedString_options_
                    (IVar1,PTR_s_initWithBase64EncodedString_opti_0173e098,param_5,1);
  IVar1 = loadImageTexture_data_(param_1,PTR_s_loadImageTexture_data__0173e988,param_3,IVar1);
  if (IVar1 != 0) {
    _objc_msgSend(DAT_01b8a6c8,PTR_s_setObject_forKey__0173e990,IVar1,param_4);
    op = PTR_s_objectForKeyedSubscript__0173d498;
    DAT_01b89d38 = _objc_msgSend(DAT_01b8a6c8,PTR_s_objectForKeyedSubscript__0173d498,&cf_tetai);
    DAT_01b89ce0 = _objc_msgSend(DAT_01b8a6c8,op,&cf_hm);
    DAT_01b89cd8 = _objc_msgSend(DAT_01b8a6c8,op,&cf_bs);
    DAT_01b89cd0 = _objc_msgSend(DAT_01b8a6c8,op,&cf_bp);
    DAT_01b89ce8 = _objc_msgSend(DAT_01b8a6c8,op,&cf_cc);
    DAT_01b89c68 = _objc_msgSend(DAT_01b8a6c8,op,&cf_flo);
    DAT_01b89c78 = _objc_msgSend(DAT_01b8a6c8,op,&cf_skill1flo);
    DAT_01b89c80 = _objc_msgSend(DAT_01b8a6c8,op,&cf_skill3flo);
    DAT_01b89c88 = _objc_msgSend(DAT_01b8a6c8,op,&cf_Thorne);
    DAT_01b89c90 = _objc_msgSend(DAT_01b8a6c8,op,&cf_skill1Thorne);
    DAT_01b89c98 = _objc_msgSend(DAT_01b8a6c8,op,&cf_Wukong);
    DAT_01b89ca0 = _objc_msgSend(DAT_01b8a6c8,op,&cf_Lauriel);
    DAT_01b89ca8 = _objc_msgSend(DAT_01b8a6c8,op,&cf_Biron);
    DAT_01b89cb0 = _objc_msgSend(DAT_01b8a6c8,op,&cf_Billow);
    DAT_01b89cb8 = _objc_msgSend(DAT_01b8a6c8,op,&cf_elank);
    DAT_01b89cc0 = _objc_msgSend(DAT_01b8a6c8,op,&cf_zata);
    _objc_msgSend(DAT_01b8a6c8,op,&cf_bow);
    _objc_msgSend(DAT_01b8a6c8,op,&cf_rs);
    _objc_msgSend(DAT_01b8a6c8,op,&cf_ww);
    _objc_msgSend(DAT_01b8a6c8,op,&cf_sp);
  }
  return;
}


