/* -[ImGuiDrawView dragFloatingControl:]  @ 003425dc
 * imp from __objc_methname relative method list
 * size=636 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::dragFloatingControl_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *op;
  undefined *puVar2;
  undefined *puVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  double extraout_d0;
  double extraout_d0_00;
  double extraout_d0_01;
  double in_d1;
  double dVar8;
  
  IVar4 = _objc_msgSend(param_3,PTR_s_view_0173dbf8);
  IVar5 = _objc_msgSend(IVar4,PTR_s_window_0173dc30);
  if (IVar5 != 0) {
    _objc_msgSend(param_3,PTR_s_translationInView__0173e888,IVar5);
    puVar1 = PTR_s_center_0173d200;
    dVar8 = in_d1;
    _objc_msgSend(IVar4,PTR_s_center_0173d200);
    _objc_msgSend(IVar4,puVar1);
    _objc_msgSend(IVar4,PTR_s_setCenter__0173d750,extraout_d0 + extraout_d0_00,in_d1 + dVar8);
    dVar8 = *(double *)(PTR__CGPointZero_01714010 + 8);
    _objc_msgSend(param_3,PTR_s_setTranslation_inView__0173e890,
                  *(undefined8 *)PTR__CGPointZero_01714010,IVar5);
    FUN_00341fd8(IVar4,IVar5);
    puVar1 = PTR_s_state_0173ead0;
    IVar5 = _objc_msgSend(param_3,PTR_s_state_0173ead0);
    if ((IVar5 == 3) || (IVar5 = _objc_msgSend(param_3,puVar1), IVar5 == 4)) {
      IVar5 = _objc_msgSend(IVar4,PTR_s_tag_0173eab8);
      puVar2 = PTR_s_shared_0173e9d0;
      IVar5 = *(ID *)(&DAT_01728e28 + IVar5 * 8);
      IVar6 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,PTR_s_shared_0173e9d0);
      puVar1 = PTR_s_frame_0173d310;
      _objc_msgSend(IVar4,PTR_s_frame_0173d310);
      op = PTR_s_stringByAppendingString__0173e960;
      IVar7 = _objc_msgSend(IVar5,PTR_s_stringByAppendingString__0173e960,&cf_X);
      puVar3 = PTR_s_saveFloat_forKey__0173e9e0;
      SaveSetting::saveFloat_forKey_
                (IVar6,PTR_s_saveFloat_forKey__0173e9e0,(float)extraout_d0_01,IVar7);
      IVar6 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar2);
      _objc_msgSend(IVar4,puVar1);
      IVar4 = _objc_msgSend(IVar5,op,&cf_Y);
      SaveSetting::saveFloat_forKey_(IVar6,puVar3,(float)dVar8,IVar4);
    }
  }
  return;
}


