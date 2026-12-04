/* -[ImGuiDrawView viewDidLoad]  @ 0034320c
 * imp from __objc_methname relative method list
 * size=1684 callers=
 * keyword hits: Savage:setSavagewizardYueIcon:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::viewDidLoad(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  ID local_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_ImGuiDrawView_0173f450;
  local_50 = param_1;
  UIViewController::viewDidLoad((ID)&local_50,PTR_s_viewDidLoad_0173eb10);
  puVar1 = PTR_s_device_0173e788;
  IVar2 = device(param_1,PTR_s_device_0173e788);
  IVar2 = FUN_003413b0(IVar2,&PNG_006a4cc4,&DAT_00002c3a);
  setSavagewizardYueIcon_(param_1,PTR_s_setSavagewizardYueIcon__0173eb18,IVar2);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d50 = FUN_003413b0(IVar2,&PNG_006a78fe,&DAT_00003e16);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d58 = FUN_003413b0(IVar2,&PNG_006ab714,&DAT_00003f1f);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d60 = FUN_003413b0(IVar2,&PNG_006af633,&DAT_00003ffd);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d68 = FUN_003413b0(IVar2,&PNG_006b3630,&DAT_000036a9);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d70 = FUN_003413b0(IVar2,&PNG_006b6cd9,&DAT_00004280);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d78 = FUN_003413b0(IVar2,&PNG_006baf59,&DAT_00004749);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d80 = FUN_003413b0(IVar2,&PNG_006bf6a2,&DAT_00003912);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d88 = FUN_003413b0(IVar2,&PNG_006c2fb4,&DAT_000033be);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d90 = FUN_003413b0(IVar2,&PNG_006c6372,&DAT_00015c48);
  IVar2 = device(param_1,puVar1);
  DAT_01b89d98 = FUN_003413b0(IVar2,&PNG_006dbfba,0x5fab);
  IVar2 = device(param_1,puVar1);
  DAT_01b89da0 = FUN_003413b0(IVar2,&PNG_006e1f65,0x18fcf);
  IVar2 = device(param_1,puVar1);
  DAT_01b89da8 = FUN_003413b0(IVar2,&PNG_006faf34,0x16250);
  IVar2 = device(param_1,puVar1);
  puVar1 = PTR_s_mtkView_0173eb20;
  IVar3 = mtkView(param_1,PTR_s_mtkView_0173eb20);
  setDevice_(IVar3,PTR_s_setDevice__0173eb28,IVar2);
  IVar2 = _objc_msgSend(param_1,PTR_s_view_0173dbf8);
  IVar2 = _objc_msgSend(IVar2,PTR_s_window_0173dc30);
  IVar2 = _objc_msgSend(IVar2,PTR_s_screen_0173eb30);
  if (IVar2 == 0) {
    IVar2 = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458);
  }
  IVar2 = UIScreen::maximumFramesPerSecond(IVar2,PTR_s_maximumFramesPerSecond_0173e498);
  IVar3 = mtkView(param_1,puVar1);
  _objc_msgSend(IVar3,PTR_s_setPreferredFramesPerSecond__0173e4a8,IVar2);
  IVar2 = mtkView(param_1,puVar1);
  _objc_msgSend(IVar2,PTR_s_setDelegate__0173d7b0,param_1);
  IVar2 = mtkView(param_1,puVar1);
  _objc_msgSend(IVar2,PTR_s_setClearColor__0173eb38,0,0,0,0);
  IVar2 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)PTR__OBJC_CLASS___UIColor_0173eff0,
                     PTR_s_colorWithRed_green_blue_alpha__0173d228,0,0,0,0);
  IVar3 = mtkView(param_1,puVar1);
  _objc_msgSend(IVar3,PTR_s_setBackgroundColor__0173d6d0,IVar2);
  IVar2 = mtkView(param_1,puVar1);
  _objc_msgSend(IVar2,PTR_s_setClipsToBounds__0173cd40,1);
  puVar1 = PTR___dispatch_main_q_017142a0;
  _objc_retainAutorelease(PTR___dispatch_main_q_017142a0);
  _dispatch_async(puVar1,&PTR___NSConcreteGlobalBlock_01729468);
  return;
}


