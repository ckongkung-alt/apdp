/* FUN_000e6c04  @ 000e6c04  (Global)
 * size=1580 callers=FUN_000e6a80;FUN_000d7960;FUN_001234a8;FUN_000f3f88
 * keyword hits: esp:respondsToSelector:
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */

void FUN_000e6c04(void)

{
  undefined1 in_ZR;
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  ID IVar4;
  SEL pcVar5;
  ID IVar6;
  long lVar7;
  int extraout_w8;
  int extraout_w10;
  long unaff_x21;
  undefined1 auVar8 [16];
  
  FUN_00132298(_FUN_000e6c04);
  if ((((bool)in_ZR) || (FUN_0013228c(), (bool)in_ZR)) ||
     (FUN_00129bec(FUN_000e6c04), (bool)in_ZR || extraout_w8 == extraout_w10)) {
    CallSupervisor(0xf748);
  }
  FUN_0012fcb8();
  IVar6 = DAT_01b7ea80;
  uVar1 = FUN_0012c8fc();
  lVar7 = DAT_01b7ec90;
  if (IVar6 == 0) goto LAB_000e6df8;
  if (DAT_01b7e953 == '\x01' && DAT_01b7ec90 != 0) {
    uVar1 = _sel_registerName("state");
    lVar2 = FUN_0012cfb0(uVar1,uVar1);
    if (lVar2 != 2) goto LAB_000e6d18;
    FUN_00132274(2,&DAT_004580bb);
    FUN_00007b18();
    uVar1 = _sel_registerName("identifier");
    unaff_x21 = FUN_0012cfb0(uVar1,uVar1);
    uVar1 = _sel_registerName("class");
    FUN_0012cb90(uVar1,uVar1);
    _NSStringFromClass();
    FUN_0012d11c();
    FUN_0012c8c0();
  }
  else {
LAB_000e6d18:
    uVar3 = FUN_00024ffc();
    DAT_01b7ea80 = 0;
    uVar1 = 0;
    unaff_x21 = lVar7;
    if ((uVar3 & 1) != 0) goto LAB_000e6df8;
    pcVar5 = (SEL)_sel_registerName("superview");
    IVar4 = _objc_msgSend(IVar6,pcVar5);
    if (IVar4 == 0) {
      pcVar5 = (SEL)_sel_registerName("window");
      IVar4 = _objc_msgSend(IVar6,pcVar5);
    }
    else {
      FUN_0012c9b4();
    }
    FUN_0012c8b8();
    unaff_x21 = _sel_registerName("dismiss");
    uVar1 = _sel_registerName("respondsToSelector:");
    auVar8 = FUN_0012d180(uVar1,uVar1);
    IVar6 = _objc_msgSend(auVar8._0_8_,auVar8._8_8_);
    if ((int)IVar6 == 0) {
      uVar1 = _sel_registerName("removeFromSuperview");
      FUN_0012c9e8(uVar1,uVar1);
    }
    else {
      uVar1 = _sel_registerName("performSelector:");
      auVar8 = FUN_0012d180(uVar1,uVar1);
      _objc_msgSend(auVar8._0_8_,auVar8._8_8_);
    }
    if (IVar4 != 0) {
      FUN_0012ccd4();
      FUN_0002509c();
    }
  }
  uVar1 = FUN_0012c8a8();
LAB_000e6df8:
  uVar1 = FUN_0012c8a0(uVar1);
  if (DAT_01b7ead8 != 0) {
    uVar1 = _sel_registerName("dismissAnimated:");
    FUN_0012a040(uVar1,uVar1);
    DAT_01b7ead8 = 0;
    uVar1 = 0;
  }
  lVar7 = DAT_01b7ead0;
  if (DAT_01b7ead0 != 0) {
    FUN_0012c8fc(uVar1);
    DAT_01b7ead0 = 0;
    FUN_0003d898(lVar7);
    FUN_000e7384(lVar7);
    FUN_0012c8a0();
  }
  IVar6 = DAT_01b7eb20;
  if (DAT_01b7eb20 != 0) {
    pcVar5 = (SEL)_sel_registerName("presentingViewController");
    IVar6 = _objc_msgSend(IVar6,pcVar5);
    FUN_0012cf28(IVar6);
    FUN_0012c8a8();
    FUN_0012c8a0();
    if (unaff_x21 != 0) {
      FUN_000e7540(0,0);
    }
  }
  if (DAT_01b7ebf0 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b7c();
  }
  if (DAT_01b7ebf8 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b70();
  }
  if (DAT_01b7ec00 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b64();
  }
  if (DAT_01b7ec08 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    DAT_01b7ec08 = 0;
  }
  if (DAT_01b7ec10 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b58();
  }
  if (DAT_01b7ec18 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    DAT_01b7ec18 = 0;
  }
  if (DAT_01b7ec20 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    DAT_01b7ec20 = 0;
  }
  if (DAT_01b7ec28 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    DAT_01b7ec28 = 0;
  }
  if (DAT_01b7ec30 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b44();
  }
  if (DAT_01b7ec38 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b38();
  }
  if (DAT_01b7ec40 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b2c();
  }
  if (DAT_01b7ec48 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b20();
  }
  if (DAT_01b7ec50 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b14();
  }
  if (DAT_01b7ec58 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131b08();
  }
  if (DAT_01b7ec60 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131afc();
  }
  if (DAT_01b7ec68 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131af0();
  }
  if (DAT_01b7ec70 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131ae4();
  }
  if (DAT_01b7ec78 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    FUN_00131ad8();
  }
  if (DAT_01b7ec80 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    DAT_01b7ec80 = 0;
  }
  if (DAT_01b7ec88 != 0) {
    FUN_000e76a4();
    _sel_registerName("removeFromSuperview");
    FUN_0012a280();
    DAT_01b7ec88 = 0;
  }
  lVar7 = FUN_0006f3c8(DAT_01b7ec88);
  if (lVar7 != 0) {
    FUN_000e772c(lVar7);
  }
  FUN_0012ea9c();
  FUN_0012a000();
  return;
}


