/* -[ThorneDraggableButton touchesMoved:withEvent:]  @ 0031f3c4
 * imp from __objc_methname relative method list
 * size=672 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void ThorneDraggableButton::touchesMoved_withEvent_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ID IVar7;
  ID IVar8;
  double extraout_d0;
  double in_d1;
  double dVar9;
  double dVar10;
  double dVar11;
  double in_d3;
  double dVar12;
  double dVar13;
  CGPoint CVar14;
  CGPoint CVar15;
  CGPoint CVar16;
  
  IVar7 = _objc_msgSend(param_3,PTR_s_anyObject_0173e1e0);
  puVar1 = PTR_s_superview_0173db88;
  if ((IVar7 != 0) && (IVar8 = _objc_msgSend(param_1,PTR_s_superview_0173db88), IVar8 != 0)) {
    IVar8 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(IVar7,PTR_s_locationInView__0173cc90,IVar8);
    puVar2 = PTR_s_touchStartPoint_0173e810;
    CVar14 = touchStartPoint(param_1,PTR_s_touchStartPoint_0173e810);
    CVar15 = touchStartPoint(param_1,puVar2);
    dVar13 = extraout_d0 - CVar14.field0_0x0;
    dVar9 = ABS(in_d1 - CVar15.field1_0x8);
    dVar10 = 5.0;
    bVar3 = false;
    bVar4 = false;
    bVar5 = false;
    if (ABS(dVar13) <= 5.0) {
      bVar3 = false;
      bVar4 = false;
      bVar5 = true;
      if (!NAN(dVar9)) {
        bVar3 = dVar9 < 5.0;
        bVar4 = dVar9 == 5.0;
        bVar5 = false;
      }
    }
    if (!bVar4 && bVar3 == bVar5) {
      setIsDragging_(param_1,PTR_s_setIsDragging__0173e808,1);
    }
    bVar6 = isDragging(param_1,PTR_s_isDragging_0173e818);
    puVar2 = PTR_s_startCenter_0173e820;
    if (bVar6 != 0) {
      CVar14 = startCenter(param_1,PTR_s_startCenter_0173e820);
      CVar16 = startCenter(param_1,puVar2);
      IVar7 = _objc_msgSend(param_1,puVar1,CVar16.field0_0x0);
      puVar1 = PTR_s_bounds_0173d1d8;
      _objc_msgSend(param_1,PTR_s_bounds_0173d1d8);
      dVar11 = dVar10;
      _objc_msgSend(param_1,puVar1);
      dVar12 = in_d3;
      _objc_msgSend(IVar7,puVar1);
      dVar13 = dVar13 + CVar14.field0_0x0;
      dVar10 = dVar10 * 0.5;
      dVar9 = dVar13;
      if (dVar11 - dVar10 < dVar13) {
        _objc_msgSend(IVar7,puVar1);
        dVar9 = dVar11 - dVar10;
      }
      if (dVar10 <= dVar9) {
        _objc_msgSend(IVar7,puVar1);
        if (dVar11 - dVar10 < dVar13) {
          _objc_msgSend(IVar7,puVar1);
          dVar13 = dVar11 - dVar10;
        }
      }
      else {
        dVar13 = dVar10;
      }
      _objc_msgSend(IVar7,puVar1);
      dVar10 = (in_d1 - CVar15.field1_0x8) + CVar16.field1_0x8;
      in_d3 = in_d3 * 0.5;
      dVar9 = dVar10;
      if (dVar12 - in_d3 < dVar10) {
        _objc_msgSend(IVar7,puVar1);
        dVar9 = dVar12 - in_d3;
      }
      if (in_d3 <= dVar9) {
        _objc_msgSend(IVar7,puVar1);
        if (dVar12 - in_d3 < dVar10) {
          _objc_msgSend(IVar7,puVar1);
          dVar10 = dVar12 - in_d3;
        }
      }
      else {
        dVar10 = in_d3;
      }
      _objc_msgSend(param_1,PTR_s_setCenter__0173d750,dVar13,dVar10);
    }
  }
  return;
}


