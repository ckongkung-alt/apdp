/* -[AOVLOAD buttonDragged:withEvent:]  @ 002ac96c
 * imp from __objc_methname relative method list
 * size=648 callers=
 * keyword hits: Menu:setMenuCapsuleDragged: | menu:menuCapsuleDragged | menu:menuCapsuleTouchStart | menu:menuCapsuleCenterStart
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AOVLOAD::buttonDragged_withEvent_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  double extraout_d0;
  double dVar4;
  double in_d1;
  double in_d2;
  double in_d3;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  CGPoint CVar9;
  CGPoint CVar10;
  
  IVar3 = _objc_msgSend(param_4,PTR_s_touchesForView__0173e1d8,param_3);
  IVar3 = _objc_msgSend(IVar3,PTR_s_anyObject_0173e1e0);
  if (IVar3 != 0) {
    _objc_msgSend(IVar3,PTR_s_locationInView__0173cc90,DAT_01b89b30);
    puVar1 = PTR_s_menuCapsuleTouchStart_0173e210;
    CVar9 = menuCapsuleTouchStart(param_1,PTR_s_menuCapsuleTouchStart_0173e210);
    CVar10 = menuCapsuleTouchStart(param_1,puVar1);
    bVar2 = menuCapsuleDragged(param_1,PTR_s_menuCapsuleDragged_0173e200);
    dVar8 = extraout_d0 - CVar9.field0_0x0;
    in_d1 = in_d1 - CVar10.field1_0x8;
    if (((bVar2 & 1) != 0) || (36.0 <= in_d1 * in_d1 + dVar8 * dVar8)) {
      setMenuCapsuleDragged_(param_1,PTR_s_setMenuCapsuleDragged__0173e1e8,1);
      puVar1 = PTR_s_bounds_0173d1d8;
      _objc_msgSend(DAT_01b89b30,PTR_s_bounds_0173d1d8);
      dVar7 = in_d2;
      dVar6 = in_d3;
      _objc_msgSend(param_3,puVar1);
      _objc_msgSend(param_3,puVar1);
      puVar1 = PTR_s_menuCapsuleCenterStart_0173e218;
      CVar9 = menuCapsuleCenterStart(param_1,PTR_s_menuCapsuleCenterStart_0173e218);
      dVar7 = dVar7 * 0.5;
      dVar4 = dVar7;
      if (dVar7 < dVar8 + CVar9.field0_0x0) {
        CVar9 = menuCapsuleCenterStart(param_1,puVar1);
        dVar4 = dVar8 + CVar9.field0_0x0;
      }
      dVar5 = in_d2 - dVar7;
      if ((dVar4 < in_d2 - dVar7) &&
         (CVar9 = menuCapsuleCenterStart(param_1,puVar1), dVar5 = dVar7,
         dVar7 < dVar8 + CVar9.field0_0x0)) {
        CVar9 = menuCapsuleCenterStart(param_1,puVar1);
        dVar5 = dVar8 + CVar9.field0_0x0;
      }
      CVar9 = menuCapsuleCenterStart(param_1,puVar1);
      dVar6 = dVar6 * 0.5;
      dVar8 = dVar6;
      if (dVar6 < in_d1 + CVar9.field1_0x8) {
        CVar9 = menuCapsuleCenterStart(param_1,puVar1);
        dVar8 = in_d1 + CVar9.field1_0x8;
      }
      dVar4 = in_d3 - dVar6;
      if ((dVar8 < in_d3 - dVar6) &&
         (CVar9 = menuCapsuleCenterStart(param_1,puVar1), dVar4 = dVar6,
         dVar6 < in_d1 + CVar9.field1_0x8)) {
        CVar9 = menuCapsuleCenterStart(param_1,puVar1);
        dVar4 = in_d1 + CVar9.field1_0x8;
      }
      puVar1 = PTR_s_setCenter__0173d750;
      _objc_msgSend(param_3,PTR_s_setCenter__0173d750,dVar5,dVar4);
      _objc_msgSend(DAT_01b89b10,puVar1,dVar5,dVar4);
    }
  }
  return;
}


