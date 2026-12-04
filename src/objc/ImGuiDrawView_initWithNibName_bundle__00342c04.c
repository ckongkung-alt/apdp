/* -[ImGuiDrawView initWithNibName:bundle:]  @ 00342c04
 * imp from __objc_methname relative method list
 * size=784 callers=
 * keyword hits: SAVAGE:loadSAVAGEWIZARDThemeTextures
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID ImGuiDrawView::initWithNibName_bundle_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined4 uVar1;
  ID self;
  undefined8 uVar2;
  ID IVar3;
  dispatch_semaphore_t pdVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ID local_f0;
  undefined *puStack_e8;
  undefined1 auStack_e0 [24];
  undefined8 local_c8;
  undefined1 local_c0;
  undefined1 local_98;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_01714288;
  puStack_e8 = PTR_ImGuiDrawView_0173f450;
  local_f0 = param_1;
  self = UIViewController::initWithNibName_bundle_
                   ((ID)&local_f0,PTR_s_initWithNibName_bundle__0173eae0,param_3,param_4);
  uVar2 = _MTLCreateSystemDefaultDevice();
  lVar7 = (long)_device;
  *(undefined8 *)(self + lVar7) = uVar2;
  IVar3 = _objc_msgSend(*(ID *)(self + lVar7),PTR_s_newCommandQueue_0173eae8);
  *(ID *)(self + (long)_commandQueue) = IVar3;
  pdVar4 = _dispatch_semaphore_create(2);
  *(dispatch_semaphore_t *)(self + (long)_renderSlots) = pdVar4;
  IVar3 = UIViewController::device(self,PTR_s_device_0173e788);
  if (IVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  FUN_002c37c8("1.83 WIP",0x1558,0x414,8,0x10,0x14,2);
  FUN_002b7ac4(0);
  lVar5 = FUN_002b854c();
  FUN_002e735c(auStack_e0);
  local_98 = 1;
  local_c0 = 1;
  local_c8 = 0x200000002;
  FUN_002e1444(0);
  uVar1 = DAT_01950598;
  uVar6 = *(undefined8 *)(lVar5 + 0xa0);
  uVar2 = FUN_002ec708(uVar6);
  FUN_002e7ed4(0x41e80000,uVar6,&DAT_017562e0,uVar1,0,uVar2);
  DAT_01b89c58 = FUN_002e7fb4(0x41980000,*(undefined8 *)(lVar5 + 0xa0),&DAT_0068662c,0x1e695,
                              auStack_e0,&DAT_00686626);
  *(undefined4 *)(DAT_01b89c58 + 0x14) = 0x40a00000;
  *(undefined4 *)(lVar5 + 0xa8) = 0x3f000000;
  uVar2 = FUN_0034d3a0();
  local_60 = uVar2;
  FUN_002e7fb4(0x41980000,*(undefined8 *)(lVar5 + 0xa0),&DAT_0068662c,0x1e695,auStack_e0,
               &DAT_00686626);
  DAT_01b74550 = FUN_0034d318();
  FUN_0034d4a4();
  *(undefined8 *)(lVar5 + 0xb0) = uVar2;
  UIViewController::loadSAVAGEWIZARDThemeTextures(self,PTR_s_loadSAVAGEWIZARDThemeTextures_0173eaf0)
  ;
  FUN_0031aa78(*(undefined8 *)(self + lVar7));
  UIViewController::initImageTexture_
            (self,PTR_s_initImageTexture__0173eaf8,*(undefined8 *)(self + lVar7));
  UIViewController::addHeroTexture_heroName_base64Data_
            (self,PTR_s_addHeroTexture_heroName_base64Da_0173e978,*(undefined8 *)(self + lVar7),
             &cf_florentinoFloatingButton,&cfstringStruct_0172a730);
  DAT_01b89a58 = _objc_msgSend(DAT_01b8a6c8,PTR_s_objectForKeyedSubscript__0173d498,
                               &cf_florentinoFloatingButton);
  UIViewController::initSkillTextures_
            (self,PTR_s_initSkillTextures__0173eb00,*(undefined8 *)(self + lVar7));
  if (*(long *)PTR____stack_chk_guard_01714288 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}


