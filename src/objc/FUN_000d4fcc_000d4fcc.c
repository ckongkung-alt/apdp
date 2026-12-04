/* FUN_000d4fcc  @ 000d4fcc  (Global)
 * size=572 callers=FUN_000d4f28;FUN_00106ec0
 * keyword hits: esp:whitespaceAndNewlineCharacterSet
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_000d4fcc(void)

{
  undefined1 in_ZR;
  ID IVar1;
  SEL pcVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int extraout_w8;
  int extraout_w10;
  undefined8 unaff_x19;
  long unaff_x20;
  undefined4 *unaff_x23;
  undefined1 *unaff_x24;
  ulong unaff_x27;
  undefined1 auVar9 [16];
  undefined8 local_10;
  ID IStack_8;
  
  FUN_0012ef80();
  FUN_0012d6b8();
  FUN_00132298(_FUN_000d4fcc);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_000d4fcc), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0xdbb2);
  }
  FUN_0012ba00();
  FUN_0012a8b8();
  FUN_0012c9d8();
  if (unaff_x20 == 0) {
    uVar3 = 0;
    goto LAB_000d51f0;
  }
  IVar1 = _objc_getClass("NSCharacterSet");
  pcVar2 = (SEL)_sel_registerName("whitespaceAndNewlineCharacterSet");
  _objc_msgSend(IVar1,pcVar2);
  uVar3 = _sel_registerName("stringByTrimmingCharactersInSet:");
  auVar9 = FUN_0012f194(uVar3,uVar3);
  IVar4 = _objc_msgSend(auVar9._0_8_,auVar9._8_8_);
  FUN_0012b090(IVar4);
  _sel_registerName("length");
  auVar9 = FUN_0012cc34();
  IVar4 = _objc_msgSend(auVar9._0_8_,auVar9._8_8_);
  if (IVar4 == 0) {
LAB_000d50e4:
    uVar3 = 0;
  }
  else {
    *unaff_x24 = 0x69;
    FUN_00007b18();
    uVar3 = _sel_registerName("isEqualToString:");
    FUN_0012d9d4();
    FUN_0012e5e0();
    FUN_0012c4a0();
    if ((unaff_x27 & 1) != 0) goto LAB_000d50e4;
    IVar4 = _objc_getClass("NSString");
    *unaff_x23 = (int)DAT_003679d8;
    *(undefined1 *)(unaff_x23 + 1) = 0xbf;
    uVar5 = FUN_00007b18();
    FUN_0012cff4(uVar5);
    lVar6 = FUN_0012cfa8();
    if (lVar6 == 0) {
      local_10 = CONCAT71(local_10._1_7_,0x41);
      unaff_x19 = FUN_00007b18(&local_10,1,0x71);
    }
    pcVar2 = (SEL)_sel_registerName("stringWithFormat:");
    local_10 = unaff_x19;
    IStack_8 = IVar1;
    IVar1 = _objc_msgSend(IVar4,pcVar2);
    if (lVar6 == 0) {
      FUN_0012c92c(IVar1);
    }
    FUN_0012c8c8();
    if ((DAT_01b7eb98 == 0) || (uVar7 = FUN_00130e88(DAT_01b7eb98,uVar3), (uVar7 & 1) == 0)) {
      uVar3 = _sel_registerName(&DAT_006587f3);
      lVar8 = FUN_0012ef98(uVar3,uVar3);
      lVar6 = DAT_01b7eb98;
      DAT_01b7eb98 = lVar8;
      FUN_0012cc1c(lVar6);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    FUN_0012c8e4();
  }
  FUN_0012c8b8();
LAB_000d51f0:
  FUN_0012c8a8();
  FUN_0012c8a0();
  FUN_00129824(uVar3);
  return;
}


