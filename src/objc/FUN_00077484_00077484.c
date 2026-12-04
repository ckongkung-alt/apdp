/* FUN_00077484  @ 00077484  (Global)
 * size=824 callers=FUN_0007740c;FUN_00077804
 * keyword hits: esp:isFirstResponder | esp:becomeFirstResponder
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_00077484(void)

{
  double dVar1;
  undefined1 in_ZR;
  undefined1 uVar2;
  ID self;
  undefined8 uVar3;
  ulong uVar4;
  SEL pcVar5;
  ID IVar6;
  ID IVar7;
  int extraout_w8;
  int extraout_w10;
  int iVar8;
  undefined8 *unaff_x22;
  void *unaff_x23;
  ID unaff_x26;
  double extraout_d0;
  undefined1 auVar9 [16];
  undefined1 auStack_f0 [96];
  undefined1 auStack_90 [128];
  undefined8 local_10;
  ID local_8;
  
  auVar9 = FUN_0012ce9c();
  self = auVar9._0_8_;
  FUN_00132298(_FUN_00077484);
  uVar2 = true;
  if ((bool)in_ZR) {
LAB_000774d0:
    CallSupervisor(0xbc10);
  }
  else {
    FUN_0013228c();
    uVar2 = true;
    if ((bool)in_ZR) goto LAB_000774d0;
    FUN_00129bec(FUN_00077484);
    uVar2 = (bool)in_ZR || extraout_w8 == extraout_w10;
    if ((bool)in_ZR || extraout_w8 == extraout_w10) goto LAB_000774d0;
  }
  FUN_0012d838();
  FUN_0012ebfc();
  FUN_0012c9b4();
  if (self == 0) goto LAB_000777ac;
  uVar3 = _sel_registerName("isFirstResponder");
  uVar4 = FUN_0012dbbc(uVar3,uVar3);
  if ((uVar4 & 1) != 0) goto LAB_000777ac;
  FUN_0012ce8c();
  if ((bool)uVar2) {
    FUN_0012ec48();
    if ((bool)uVar2) {
      FUN_00131f4c();
    }
    else {
      FUN_00130dec();
    }
  }
  local_10 = auVar9._8_8_;
  pcVar5 = (SEL)_sel_registerName("window");
  local_8 = _objc_msgSend(self,pcVar5);
  FUN_0012c9b4();
  _sel_registerName("isHidden");
  _sel_registerName("alpha");
  _sel_registerName("superview");
  dVar1 = DAT_00366f28;
  IVar7 = self;
  while (IVar7 != 0) {
    auVar9 = FUN_0012d1f0();
    IVar6 = _objc_msgSend(auVar9._0_8_,auVar9._8_8_);
    if ((IVar6 & 1) != 0) {
LAB_000775d8:
      FUN_0012c8a0();
      break;
    }
    auVar9 = FUN_0012d6fc();
    _objc_msgSend(auVar9._0_8_,auVar9._8_8_);
    if (extraout_d0 <= dVar1) goto LAB_000775d8;
    auVar9 = FUN_0012ca88();
    IVar7 = _objc_msgSend(auVar9._0_8_,auVar9._8_8_);
    FUN_0012af84(IVar7);
    IVar7 = unaff_x26;
  }
  FUN_0012c8b8();
  iVar8 = (int)local_10;
  if (local_8 == 0) {
    if (iVar8 < 0x3c) goto LAB_00077638;
LAB_000776dc:
    uVar3 = _sel_registerName("becomeFirstResponder");
    FUN_0012dbbc(uVar3,uVar3);
    if (((int)local_10 < 0x3c) || (local_8 != 0 && IVar7 == 0)) {
      FUN_00131fa4(auStack_f0,&DAT_00452ea1);
      uVar3 = FUN_00007b18(auStack_f0,0x57,0x30);
      FUN_0012d420(local_10,uVar3);
    }
    else {
      _memcpy(unaff_x23,&DAT_00452e2e,0x73);
      uVar3 = FUN_00007b18();
      FUN_001300c0(local_8,uVar3);
      FUN_000079ec();
    }
  }
  else {
    if ((0x3b < iVar8) || (IVar7 == 0)) {
      uVar3 = _sel_registerName("isKeyWindow");
      uVar4 = FUN_00131df8(uVar3,uVar3);
      if ((uVar4 & 1) == 0) {
        pcVar5 = (SEL)_sel_registerName("makeKeyAndVisible");
        _objc_msgSend(local_8,pcVar5);
      }
      goto LAB_000776dc;
    }
LAB_00077638:
    if (iVar8 == 0) {
      _memcpy(auStack_90,&DAT_00452dbc,0x72);
      uVar3 = FUN_00007b18(auStack_90,0x72,0x96);
      FUN_001300c0(local_8,uVar3);
      FUN_0012e690();
      FUN_0012c8a8();
      iVar8 = (int)local_10;
    }
    *unaff_x22 = PTR___NSConcreteStackBlock_01714210;
    unaff_x22[1] = DAT_00665610;
    unaff_x22[2] = FUN_00077804;
    unaff_x22[3] = &DAT_01714cf8;
    FUN_0012c9b4();
    unaff_x22[4] = self;
    *(int *)(unaff_x22 + 5) = iVar8;
    FUN_0012f3bc(PTR___dispatch_main_q_017142a0);
  }
  FUN_0012cd98(0);
LAB_000777ac:
  FUN_0012c8b8();
  FUN_00129680();
  return;
}


