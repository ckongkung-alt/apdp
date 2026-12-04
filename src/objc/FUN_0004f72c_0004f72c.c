/* FUN_0004f72c  @ 0004f72c  (Global)
 * size=1564 callers=shouldAutorotate;supportedInterfaceOrientations;FUN_000f5508
 * keyword hits: esp:respondsToSelector:
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x0004fc00) */
/* WARNING: Removing unreachable block (ram,0x0004fc44) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0004f72c(void)

{
  undefined1 *puVar1;
  undefined1 in_ZR;
  int iVar2;
  ID IVar3;
  SEL pcVar4;
  SEL pcVar5;
  ID IVar6;
  long lVar7;
  SEL op;
  SEL op_00;
  ID IVar8;
  undefined8 uVar9;
  int extraout_w8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  int extraout_w10;
  undefined8 *unaff_x23;
  long unaff_x24;
  undefined1 auVar10 [16];
  undefined1 auStack_90 [16];
  undefined1 local_80 [56];
  ID local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ID local_30;
  long local_28;
  long local_20;
  undefined1 *local_18;
  SEL local_10;
  undefined1 *local_8;
  
  FUN_0012ef80();
  FUN_00132298(_FUN_0004f72c);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_0004f72c), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0xf85e);
  }
  FUN_0012f1f8();
  FUN_0012ee10();
  local_8 = auStack_90;
  FUN_0012dc10();
  FUN_0012e0c0();
  FUN_0012e868();
  local_18 = local_80;
  FUN_0012ca18();
  local_20 = extraout_x8;
  FUN_0012bb38();
  IVar3 = FUN_0006c024();
  pcVar4 = (SEL)_sel_registerName("rootViewController");
  local_48 = IVar3;
  _objc_msgSend(IVar3,pcVar4);
  pcVar5 = (SEL)_sel_registerName("presentedViewController");
  pcVar4 = (SEL)_sel_registerName("isBeingDismissed");
  _sel_registerName("class");
  _sel_registerName("isKindOfClass:");
  IVar3 = FUN_0012cadc();
  while (local_30 = IVar3, IVar3 = _objc_msgSend(IVar3,pcVar5), IVar3 != 0) {
    IVar6 = _objc_msgSend(local_30,pcVar5);
    IVar6 = _objc_msgSend(IVar6,pcVar4);
    FUN_0012c8ec();
    FUN_0012c91c();
    if ((IVar6 & 1) != 0) break;
    IVar3 = _objc_msgSend(local_30,pcVar5);
    _objc_getClass("UIAlertController");
    auVar10 = FUN_0012cdcc();
    auVar10 = FUN_0012e450(auVar10._0_8_,auVar10._8_8_,auVar10._0_8_);
    IVar6 = _objc_msgSend(auVar10._0_8_,auVar10._8_8_);
    if ((int)IVar6 != 0) {
      FUN_0012c91c();
      break;
    }
    FUN_0012ccfc();
  }
  if (local_30 != 0) {
    pcVar5 = (SEL)_sel_registerName("supportedInterfaceOrientations");
    IVar6 = _objc_msgSend(local_30,pcVar5);
    if (IVar6 != 0) {
      pcVar4 = (SEL)_sel_registerName("shouldAutorotate");
      IVar3 = _objc_msgSend(local_30,pcVar4);
      if ((IVar3 & 1) != 0) goto LAB_0004fd34;
      pcVar4 = (SEL)_sel_registerName("windowScene");
      IVar3 = _objc_msgSend(local_48,pcVar4);
      if ((IVar3 == 0) && (IVar3 = FUN_0006c64c(), IVar3 == 0)) {
LAB_0004fcd0:
        FUN_0012c8a8();
        IVar3 = _objc_getClass("UIApplication");
        pcVar4 = (SEL)_sel_registerName("sharedApplication");
        _objc_msgSend(IVar3,pcVar4);
        uVar9 = _sel_registerName("statusBarOrientation");
        FUN_0012cb68(uVar9,uVar9);
      }
      else {
        _sel_registerName("interfaceOrientation");
        lVar7 = FUN_0012cc2c(IVar3);
        if (lVar7 == 0) goto LAB_0004fcd0;
        FUN_0012cc2c(IVar3);
      }
      FUN_00129f4c();
      goto LAB_0004fd34;
    }
  }
  _objc_getClass("NSBundle");
  pcVar5 = (SEL)_sel_registerName("mainBundle");
  auVar10 = FUN_0012ca58();
  IVar6 = _objc_msgSend(auVar10._0_8_,auVar10._8_8_);
  FUN_0012f14c(&UNK_00646980,IVar6);
  uVar9 = FUN_00007b18();
  op = (SEL)_sel_registerName("objectForInfoDictionaryKey:");
  auVar10 = FUN_0012d85c();
  IVar6 = _objc_msgSend(auVar10._0_8_,auVar10._8_8_,uVar9);
  FUN_0012a21c(IVar6);
  FUN_0012c8a8();
  uVar9 = _sel_registerName("count");
  local_10 = pcVar4;
  lVar7 = FUN_0012cfb0(uVar9,uVar9);
  if (lVar7 == 0) {
    _objc_getClass("UIDevice");
    op_00 = (SEL)_sel_registerName("currentDevice");
    auVar10 = FUN_0012ccd4();
    IVar6 = _objc_msgSend(auVar10._0_8_,auVar10._8_8_);
    lVar7 = _sel_registerName("userInterfaceIdiom");
    uVar9 = _sel_registerName("respondsToSelector:");
    iVar2 = FUN_0012efb8(IVar6,uVar9);
    if (iVar2 != 0) {
      IVar6 = _objc_getClass("UIDevice");
      IVar6 = _objc_msgSend(IVar6,op_00);
      FUN_0012cb70();
      FUN_00129f14();
      FUN_0012c8e4();
      if (lVar7 != 1) goto LAB_0004fb10;
      IVar8 = _objc_getClass("NSBundle");
      IVar8 = _objc_msgSend(IVar8,pcVar5);
      FUN_0012f384(&UNK_006469a0,IVar8);
      *(undefined8 *)(unaff_x24 + 0x1d) = *(undefined8 *)(extraout_x8_00 + 0x1d);
      uVar9 = FUN_00007b18();
      IVar8 = FUN_0012dd50(uVar9);
      pcVar5 = (SEL)_objc_msgSend(IVar8,op,IVar6);
      FUN_0012d220();
      FUN_0012c8a0();
      local_10 = pcVar5;
    }
    FUN_0012c8e4();
  }
LAB_0004fb10:
  puVar1 = local_8;
  pcVar5 = local_10;
  FUN_0012d44c();
  FUN_0012c9d8();
  local_40 = _sel_registerName("countByEnumeratingWithState:objects:count:");
  pcVar5 = (SEL)FUN_0012a154(pcVar5,local_40,puVar1);
  if (pcVar5 == (SEL)0x0) {
    FUN_0012d220();
  }
  else {
    lVar7 = **(long **)(local_8 + 0x10);
    do {
      _sel_registerName("isEqualToString:");
      FUN_0012d874();
      do {
        FUN_00130b1c(local_8);
        if (extraout_x8_01 != lVar7) {
          FUN_00131d30();
        }
        uVar9 = _DAT_006469c5;
        unaff_x23[1] = CONCAT26(_DAT_006469d3,_UNK_006469cd);
        *unaff_x23 = uVar9;
        uVar9 = CONCAT62(_UNK_006469d5,_DAT_006469d3);
        *(undefined8 *)((long)unaff_x23 + 0x16) = _UNK_006469db;
        *(undefined8 *)((long)unaff_x23 + 0xe) = uVar9;
        uVar9 = FUN_00007b18();
        FUN_0012b6c8(uVar9);
        FUN_0012c4a0();
        if ((int)IVar3 == 0) {
          uVar9 = FUN_0012b538(_DAT_006469e3,_DAT_006469f3,local_18);
          uVar9 = FUN_00007b18(uVar9,0x28,0x9b);
          FUN_0012b6c8(uVar9);
          FUN_0012c4a0();
          *(undefined4 *)(local_20 + 0x1f) = 0x958784ad;
          uVar9 = FUN_0012d024(&UNK_00646a0b);
          uVar9 = FUN_00007b18(uVar9,0x23,0xe1);
          FUN_0012b6c8(uVar9);
          FUN_0012c4a0();
          *(undefined4 *)(local_28 + 0x20) = 0xc3dfd0de;
          uVar9 = FUN_0012d024(&UNK_00646a2e);
          uVar9 = FUN_00007b18(uVar9,0x24,0xb7);
          FUN_0012b6c8(uVar9);
          FUN_0012c8ec();
        }
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 < pcVar5);
      pcVar5 = (SEL)FUN_0012c978(local_10,local_40,local_8,uStack_38);
    } while (pcVar5 != (SEL)0x0);
    FUN_0012d220();
  }
  FUN_0012d220();
LAB_0004fd34:
  FUN_0012ccfc();
  FUN_0012cce0();
  FUN_001329dc();
  FUN_00129ba8();
  return;
}


