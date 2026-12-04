/* -[ImGuiDrawView drawInMTKView:]  @ 00343c30
 * imp from __objc_methname relative method list
 * size=10120 callers=
 * keyword hits: esp:instancesRespondToSelector: | SAVAGE:SAVAGEWIZARDThemeTextures | savagewizard:savagewizardYueIcon | ESP:Enable ESP | aim:##aim-range | aim:##aim-sensitivity | Skin:Unlock Skins | Skin:Full Skin | skin:Saved skin #
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::drawInMTKView_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 *******pppppppuVar2;
  int *piVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *op;
  undefined *puVar6;
  long *plVar7;
  bool bVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  dispatch_semaphore_t dsema;
  long lVar24;
  ID IVar25;
  ID IVar26;
  ID self;
  ID IVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int *piVar30;
  int *piVar31;
  long *plVar32;
  int *piVar33;
  time_t tVar34;
  long lVar35;
  undefined4 uVar36;
  undefined4 *puVar37;
  long *plVar38;
  char cVar39;
  long lVar40;
  size_t sVar41;
  ulong uVar42;
  int *piVar43;
  long *plVar44;
  undefined8 *puVar45;
  float fVar46;
  float fVar47;
  undefined4 uVar48;
  double extraout_d0;
  double extraout_d0_00;
  double dVar49;
  double dVar50;
  double dVar51;
  double extraout_d0_01;
  ulong uVar52;
  ulong uVar53;
  undefined4 uVar54;
  double in_d2;
  ulong uVar55;
  undefined4 uVar56;
  double in_d3;
  float fVar57;
  float fVar58;
  float fVar59;
  ID local_2d0;
  undefined *local_288;
  undefined8 local_280;
  code *local_278;
  undefined *puStack_270;
  dispatch_semaphore_t local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined1 local_250 [16];
  int *local_240;
  float local_218;
  undefined4 uStack_214;
  char local_201;
  undefined8 *******local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  uint local_1e4;
  undefined8 local_1e0;
  float *pfStack_1d8;
  undefined1 *local_1d0;
  uint *puStack_1c8;
  undefined8 *******local_1c0;
  undefined8 *puStack_1b8;
  float *local_1b0;
  undefined8 *puStack_1a8;
  undefined1 *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined1 local_120 [8];
  undefined8 local_118;
  undefined8 local_110;
  long *plStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_a8;
  undefined4 uStack_a4;
  undefined7 uStack_a0;
  long local_98;
  
  local_98 = *(long *)PTR____stack_chk_guard_01714288;
  dsema = (dispatch_semaphore_t)renderSlots(param_1,PTR_s_renderSlots_0173eb48);
  lVar24 = _dispatch_semaphore_wait(dsema,0);
  if (lVar24 != 0) goto LAB_003462c4;
  IVar25 = _objc_msgSend(param_3,PTR_s_currentRenderPassDescriptor_0173eb50);
  if (IVar25 == 0) {
    IVar26 = 0;
    local_2d0 = 0;
  }
  else {
    local_2d0 = _objc_msgSend(param_3,PTR_s_currentDrawable_0173eb58);
    if (local_2d0 == 0) {
      IVar26 = 0;
      local_2d0 = 0;
    }
    else {
      IVar26 = commandQueue(param_1,PTR_s_commandQueue_0173eb60);
      IVar26 = _objc_msgSend(IVar26,PTR_s_commandBuffer_0173eb68);
    }
  }
  self = _objc_msgSend(IVar26,PTR_s_renderCommandEncoderWithDescript_0173eb70,IVar25);
  if (self == 0) {
    _dispatch_semaphore_signal(dsema);
    goto LAB_003462c4;
  }
  lVar24 = FUN_002b854c();
  puVar5 = PTR_s_bounds_0173d1d8;
  _objc_msgSend(param_3,PTR_s_bounds_0173d1d8);
  _objc_msgSend(param_3,puVar5);
  dVar49 = (double)(ulong)(uint)(float)in_d3;
  *(float *)(lVar24 + 8) = (float)in_d2;
  *(float *)(lVar24 + 0xc) = (float)in_d3;
  puVar5 = PTR_s_currentMode_0173eb78;
  IVar27 = UIScreen::instancesRespondToSelector_
                     ((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,
                      PTR_s_instancesRespondToSelector__0173eb80,PTR_s_currentMode_0173eb78);
  if ((int)IVar27 == 0) {
LAB_00343e5c:
    IVar27 = _objc_msgSend(param_3,PTR_s_window_0173dc30);
    IVar27 = _objc_msgSend(IVar27,PTR_s_screen_0173eb30);
    puVar5 = PTR_s_scale_0173cfc0;
    _objc_msgSend(IVar27,PTR_s_scale_0173cfc0);
    dVar51 = extraout_d0_00;
    if (extraout_d0_00 == 0.0) {
      IVar27 = UIScreen::mainScreen
                         ((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458);
      UIScreen::scale(IVar27,puVar5);
      dVar51 = extraout_d0_01;
    }
  }
  else {
    IVar27 = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458)
    ;
    IVar27 = UIScreen::currentMode(IVar27,puVar5);
    UIScreen::size(IVar27,PTR_s_size_0173de88);
    if ((extraout_d0 != DAT_00683d50) || (dVar51 = DAT_00665da8, dVar49 != DAT_00683d58))
    goto LAB_00343e5c;
  }
  *(float *)(lVar24 + 0xb8) = (float)dVar51;
  *(float *)(lVar24 + 0xbc) = (float)dVar51;
  dVar49 = (double)_CACurrentMediaTime(0);
  puVar5 = PTR_s_lastFrameTime_0173eb88;
  dVar50 = lastFrameTime(param_1,PTR_s_lastFrameTime_0173eb88);
  dVar51 = lastFrameTime(param_1,puVar5);
  if (((dVar51 <= 0.0) || (dVar50 = dVar49 - dVar50, dVar50 <= 0.0)) || (0.25 <= dVar50)) {
    IVar27 = _objc_msgSend(param_3,PTR_s_preferredFramesPerSecond_0173eb90);
    if ((long)IVar27 < 2) {
      IVar27 = 1;
    }
    fVar46 = 1.0 / (float)(long)IVar27;
  }
  else {
    fVar46 = (float)dVar50;
  }
  *(float *)(lVar24 + 0x10) = fVar46;
  setLastFrameTime_(param_1,PTR_s_setLastFrameTime__0173eb98,dVar49);
  _objc_msgSend(self,PTR_s_pushDebugGroup__0173eba0,&cf_ImGui);
  FUN_0031ac28(IVar25);
  if (DAT_01b743b1 == '\0') {
    *(undefined1 *)(lVar24 + 0x128) = 0;
  }
  FUN_002b91cc();
  if (DAT_01b89a60 != -1) {
    _dispatch_once(&DAT_01b89a60,&PTR___NSConcreteGlobalBlock_01729380);
  }
  uVar28 = FUN_002b86a4();
  FUN_0034667c();
  FUN_003361e4(uVar28);
  FUN_00334968();
  FUN_0032b3d4(uVar28);
  if (DAT_01b743b0 != '\0') {
    FUN_0032c158(uVar28);
  }
  FUN_003282fc();
  if (DAT_01b743b1 != DAT_01b89a68) {
    initoffset((ID)PTR_ImGuiDrawView_0173f108,PTR_s_initoffset_0173e038);
    LuuChucNang((ID)PTR_ImGuiDrawView_0173f108,PTR_s_LuuChucNang_0173eac8);
    DAT_01b89a68 = DAT_01b743b1;
  }
  if (DAT_01b743b1 == '\0') {
    lVar24 = 0;
  }
  else {
    lVar24 = FUN_002c1f0c();
    local_258 = *(ulong *)(lVar24 + 4);
    local_260 = CONCAT44((float)((ulong)*(undefined8 *)(lVar24 + 0xc) >> 0x20) +
                         (float)(local_258 >> 0x20),
                         (float)*(undefined8 *)(lVar24 + 0xc) + (float)local_258);
    uVar28 = FUN_002b86a4();
    FUN_002e2478(local_258 & 0xffffffff,local_258._4_4_,local_260 & 0xffffffff,local_260._4_4_,
                 uVar28,1);
    FUN_002e4d9c(0,uVar28,&local_258,&local_260,0x69000000,0);
    fVar46 = *(float *)(lVar24 + 0x10);
    fVar57 = (float)local_258 - fVar46;
    if (fVar57 < (float)local_260) {
      do {
        local_1e0 = (undefined8 *)CONCAT44(local_258._4_4_,fVar57);
        local_110 = (long *)CONCAT44(local_260._4_4_,fVar46 + fVar57);
        FUN_002e4b5c(0x40400000,uVar28,&local_1e0,&local_110,0x48000000);
        fVar57 = fVar57 + 10.0;
      } while (fVar57 < (float)local_260);
    }
    FUN_002e25a8(uVar28);
    FUN_0034f000();
    iVar10 = FUN_0034f384(&DAT_01b743b1);
    if (iVar10 == 0) {
      lVar24 = 0;
    }
    else {
      lVar24 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
      *(undefined1 *)(lVar24 + 0x90) = 1;
      _local_120 = FUN_0034f2d0();
      puVar6 = PTR_s_SAVAGEWIZARDThemeTextures_0173eba8;
      op = PTR_s_numberWithInt__0173e228;
      puVar5 = PTR_s_objectForKeyedSubscript__0173d498;
      lVar40 = 0;
      local_130 = 0;
      uStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      uStack_140 = 0;
      uStack_168 = 0;
      local_170 = 0;
      uStack_158 = 0;
      uStack_160 = 0;
      uStack_188 = 0;
      local_190 = 0;
      uStack_178 = 0;
      uStack_180 = 0;
      puStack_1a8 = (undefined8 *)0x0;
      local_1b0 = (float *)0x0;
      uStack_198 = 0;
      local_1a0 = (undefined1 *)0x0;
      puStack_1c8 = (uint *)0x0;
      local_1d0 = (undefined1 *)0x0;
      puStack_1b8 = (undefined8 *)0x0;
      local_1c0 = (undefined8 *******)0x0;
      pfStack_1d8 = (float *)0x0;
      local_1e0 = (undefined8 *)0x0;
      do {
        IVar25 = SAVAGEWIZARDThemeTextures(param_1,puVar6);
        IVar27 = NSNumber::numberWithInt_((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op,lVar40);
        IVar25 = _objc_msgSend(IVar25,puVar5,IVar27);
        (&local_1e0)[lVar40] = IVar25;
        lVar40 = lVar40 + 1;
      } while (lVar40 != 0x17);
      FUN_0034f4f0(local_1e0);
      FUN_0034f7b8(&DAT_01b89a6c,DAT_01b74550,local_120);
      uVar36 = local_120._4_4_;
      FUN_003468c8((ulong)local_120 & 0xffffffff,(ulong)local_120 >> 0x20,local_118 & 0xffffffff,
                   &DAT_01b89a6c);
      FUN_0035058c(&DAT_01b89a6c,&local_1e0,local_120);
      FUN_0034fe34(DAT_01b89a6c,DAT_01b74550,&DAT_01b743b1,local_120);
      uVar28 = DAT_01b74550;
      if (DAT_01b89a6c == 0) {
        uStack_e8 = _UNK_017293c8;
        local_f0 = _DAT_017293c0;
        uStack_d8 = _UNK_017293d8;
        local_e0 = _DAT_017293d0;
        uStack_c8 = _UNK_017293e8;
        local_d0 = _DAT_017293e0;
        local_c0 = DAT_017293f0;
        plStack_108 = _UNK_017293a8;
        local_110 = _DAT_017293a0;
        uStack_f8 = _UNK_017293b8;
        local_100 = _DAT_017293b0;
        puVar45 = (undefined8 *)FUN_0034d498();
        uVar29 = *puVar45;
        tVar34 = _time((time_t *)0x0);
        local_200 = (undefined8 *******)(tVar34 + 0x6270);
        _gmtime_r((time_t *)&local_200,(tm *)local_250);
        FUN_00352700(&DAT_01b89a6c,local_120,&local_1e0,uVar28,uVar29,&local_110,
                     local_250._8_8_ & 0xffffffff);
      }
      else {
        FUN_003501f4();
        fVar57 = (float)FUN_002c0df8();
        fVar46 = fVar57;
        if (local_118._4_1_ != '\0') {
          fVar58 = 390.0;
          if (DAT_01b89a6c != 4) {
            fVar58 = DAT_00683eec;
          }
          fVar46 = (float)local_118 * fVar58;
          if (fVar57 <= (float)local_118 * fVar58) {
            fVar46 = fVar57;
          }
        }
        local_110 = (long *)CONCAT44(uVar36,fVar46);
        uVar36 = 0x80;
        if (DAT_01b89a6c != 7) {
          uVar36 = 0x88;
        }
        FUN_002c0ec8("##IOSGG-feature-scroll",&local_110,0,uVar36);
        iVar10 = DAT_01b89a6c;
        if (DAT_01b74558 != '\0') {
          FUN_002f35c4();
          FUN_002b56f8(1);
          DAT_01b74558 = '\0';
        }
        DAT_01b74564 = 2;
        if (iVar10 == 3) {
          DAT_01b74564 = 3;
        }
        DAT_01b74568 = iVar10 == 5;
        fVar46 = (float)FUN_002c0df8();
        uVar42 = local_118;
        uVar52 = 0x3f800000;
        if (local_118._4_1_ != '\0') {
          uVar52 = uVar42 & 0xffffffff;
        }
        FUN_002c2e18();
        uVar28 = DAT_01b74550;
        bVar1 = DAT_00683eec <= fVar46 || local_118._4_1_ != '\0';
        fVar57 = (float)uVar52;
        if (DAT_01b89a6c == 2) {
          FUN_0034d8cc(0x7f7fffff,DAT_01b74550,"Enable ESP",&DAT_01b8a659,0,0);
          fVar58 = fVar57 * 178.0;
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show Lines",&DAT_01b8a65a,0,0);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show Boxes",&DAT_01b8a65b,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show Health",&DAT_01b8a65c,0,0);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show IconHero",&DAT_01b8a65d,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show Distance",&DAT_01b8a660,0,0);
          FUN_0034d8cc(0x7f7fffff,uVar28,"3D Circle",&DAT_01b8a65f,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show Alert",&DAT_01b8a661,0,0);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show Cooldown",&DAT_01b8a663,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show S2 Eland\'orr",&DAT_01b743b0,0,0);
          if (DAT_01b8a663 != '\0') {
            fVar47 = fVar46;
            if (fVar57 * 300.0 <= fVar46) {
              fVar47 = fVar57 * 300.0;
            }
            FUN_002b43f8(fVar47);
            FUN_0034e7fc(0xc2c80000,0x42c80000,"##cooldown-icon-offset",&DAT_01b8a664,"Cooldown",
                         "Position","%.0f%%",0);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Show Minimap",&DAT_01b8a65e,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          uVar29 = FUN_0034d8cc(0x7f7fffff,uVar28,"Streamer Mode",&DAT_01b8a920,0,0);
          if ((int)uVar29 != 0) {
            _objc_msgSend(DAT_01b89af8,PTR_s_applyStreamerMode_0173e090);
            IVar25 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,PTR_s_shared_0173e9d0);
            SaveSetting::saveBool_forKey_
                      (IVar25,PTR_s_saveBool_forKey__0173e9d8,(uint)DAT_01b8a920,0x172e0f0 /*"StreamerMode"*/);
            uVar29 = 0;
          }
          if (DAT_01b8a65e != '\0') {
            FUN_002b43f8(fVar57 * 300.0,uVar29);
            FUN_0034e7fc(0x41f00000,0x42700000,"##minimap-icon-size",&DAT_01b73df0,&DAT_00ec08cd,
                         &DAT_00aaab3b,&DAT_00aa3cf5,0);
          }
        }
        if (DAT_01b89a6c == 3) {
          local_110 = (long *)CONCAT44((float)((ulong)DAT_00683d60 >> 0x20) * fVar57,
                                       (float)DAT_00683d60 * fVar57);
          FUN_002b5590(0xd,&local_110);
          FUN_0034dd94(uVar52,uVar28,bVar1,&DAT_01b8a640,&DAT_01b89a28,&DAT_01b8a641,&DAT_01b8a642,
                       &DAT_01b8a643,&DAT_01b898c0);
          fVar58 = fVar46;
          if (fVar57 * 300.0 <= fVar46) {
            fVar58 = fVar57 * 300.0;
          }
          FUN_002c404c(fVar58);
          plStack_108 = (long *)_UNK_01729210;
          local_110 = (long *)_DAT_01729208;
          uStack_f8 = _UNK_01729220;
          local_100 = (long *)_DAT_01729218;
          if (2 < DAT_01b8a648) {
            DAT_01b8a648 = 3;
          }
          if (DAT_01b8a648 < 1) {
            DAT_01b8a648 = 0;
          }
          FUN_0034d53c("##target-priority",&DAT_01b8a648,&local_110,4);
          uStack_e8 = _UNK_017294b0;
          local_f0 = _DAT_017294a8;
          uStack_d8 = _UNK_017294c0;
          local_e0 = _DAT_017294b8;
          uStack_c8 = _UNK_017294d0;
          local_d0 = _DAT_017294c8;
          uStack_b8 = _UNK_017294e0;
          local_c0 = _DAT_017294d8;
          plStack_108 = _UNK_01729490;
          local_110 = _DAT_01729488;
          uStack_f8 = _UNK_017294a0;
          local_100 = _DAT_01729498;
          FUN_002fb78c();
          iVar10 = FUN_0034d53c("##hero-preset",&DAT_01b8a89c,&local_110,0xc);
          if (iVar10 != 0) {
            FUN_0034667c();
          }
          FUN_0034e7fc(0,0x43480000,"##aim-range",&DAT_01b8a64c,&DAT_00ec08de,"Range",&DAT_00aaa475,
                       0);
          FUN_0034e7fc(0,0x40a00000,"##aim-sensitivity",&DAT_01b8a650,&DAT_00ec08de,"Speed",
                       &DAT_00aa3cf5,0);
          FUN_002c4498();
          FUN_002b56f8(1);
        }
        if (DAT_01b89a6c == 4) {
          FUN_0034d8cc(0x7f7fffff,uVar28,"Unlock Skins",&DAT_01b89de3,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar57 * 117.0,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Unlock Evo 5",&DAT_01b89de4,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar57 * 234.0,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Full Skin",&DAT_01b89de6,0,0);
          FUN_002c404c(fVar57 * 300.0);
          puVar5 = PTR_s_LuuChucNang_0173eac8;
          puVar45 = &DAT_01b898f8;
          bVar8 = false;
          do {
            bVar4 = bVar8;
            iVar10 = *(int *)(puVar45 + 0xb);
            if (iVar10 == 0) {
              FUN_00348878(puVar45);
              iVar10 = *(int *)(puVar45 + 0xb);
            }
            iVar11 = *(int *)puVar45[3];
            local_110 = operator_new(8);
            plVar38 = local_110 + 1;
            *local_110 = (long)"Default";
            iVar20 = *(int *)(puVar45 + 4);
            plStack_108 = plVar38;
            local_100 = plVar38;
            local_250._0_8_ = operator_new(4);
            piVar33 = (int *)(local_250._0_8_ + 4);
            *(int *)local_250._0_8_ = iVar20;
            piVar31 = (int *)puVar45[9];
            piVar43 = piVar33;
            local_250._8_8_ = piVar33;
            local_240 = piVar33;
            if ((int *)puVar45[8] != piVar31) {
              plVar32 = plVar38;
              piVar3 = (int *)puVar45[8];
              while( true ) {
                plVar7 = local_110;
                plVar44 = *(long **)(piVar3 + 2);
                if (-1 < *(char *)((long)piVar3 + 0x1f)) {
                  plVar44 = (long *)(piVar3 + 2);
                }
                if (plVar32 < plVar38) {
                  plVar38 = plVar32 + 1;
                  *plVar32 = (long)plVar44;
                  piVar33 = local_240;
                  piVar30 = (int *)local_250._8_8_;
                  plStack_108 = plVar38;
                }
                else {
                  sVar41 = (long)plVar32 - (long)local_110;
                  uVar42 = ((long)sVar41 >> 3) + 1;
                  if (uVar42 >> 0x3d != 0) {
                    FUN_00349a28(&local_110);
                    goto LAB_003463c4;
                  }
                  uVar52 = (long)plVar38 - (long)local_110 >> 2;
                  if (uVar52 <= uVar42) {
                    uVar52 = uVar42;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)plVar38 - (long)local_110)) {
                    uVar52 = 0x1fffffffffffffff;
                  }
                  if (uVar52 == 0) {
                    plVar32 = (long *)0x0;
                  }
                  else {
                    if (uVar52 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00347718(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    plVar32 = operator_new(uVar52 << 3);
                  }
                  plVar38 = plVar32 + ((long)sVar41 >> 3) + 1;
                  plVar32[(long)sVar41 >> 3] = (long)plVar44;
                  if (0 < (long)sVar41) {
                    _memcpy(plVar32,plVar7,sVar41);
                  }
                  local_100 = plVar32 + uVar52;
                  piVar30 = piVar43;
                  local_110 = plVar32;
                  plStack_108 = plVar38;
                  if (plVar7 != (long *)0x0) {
                    operator_delete(plVar7);
                  }
                }
                uVar29 = local_250._0_8_;
                if (piVar30 == piVar33) {
                  uVar52 = (long)piVar33 - local_250._0_8_;
                  uVar42 = ((long)uVar52 >> 2) + 1;
                  if (uVar42 >> 0x3e != 0) {
                    FUN_00349a34(local_250);
                    goto LAB_003463c4;
                  }
                  uVar53 = (long)uVar52 >> 1;
                  if ((ulong)((long)uVar52 >> 1) <= uVar42) {
                    uVar53 = uVar42;
                  }
                  if (0x7ffffffffffffffb < uVar52) {
                    uVar53 = 0x3fffffffffffffff;
                  }
                  if (uVar53 == 0) {
                    piVar30 = (int *)0x0;
                  }
                  else {
                    if (uVar53 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00347718(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    piVar30 = operator_new(uVar53 << 2);
                  }
                  piVar43 = piVar30 + ((long)uVar52 >> 2) + 1;
                  piVar30[(long)uVar52 >> 2] = *piVar3;
                  if (0 < (long)uVar52) {
                    _memcpy(piVar30,(void *)uVar29,uVar52);
                  }
                  piVar33 = piVar30 + uVar53;
                  local_250._0_8_ = piVar30;
                  local_250._8_8_ = piVar43;
                  local_240 = piVar33;
                  if ((int *)uVar29 != (int *)0x0) {
                    operator_delete((void *)uVar29);
                  }
                }
                else {
                  piVar43 = piVar30 + 1;
                  *piVar30 = *piVar3;
                  local_250._8_8_ = piVar43;
                }
                if (piVar3 + 8 == piVar31) break;
                plVar32 = plVar38;
                plVar38 = local_100;
                piVar3 = piVar3 + 8;
              }
            }
            if (1 < (ulong)puVar45[7]) {
              uVar42 = 1;
              do {
                plVar32 = local_110;
                if ((int *)local_250._0_8_ != piVar43) {
                  piVar31 = (int *)local_250._0_8_;
                  do {
                    if (*piVar31 == *(int *)(puVar45[6] + uVar42 * 4)) {
                      if (piVar31 != piVar43) goto LAB_00344d4c;
                      break;
                    }
                    piVar31 = piVar31 + 1;
                  } while (piVar31 != piVar43);
                }
                lVar40 = puVar45[5];
                if (plVar38 == local_100) {
                  uVar53 = (long)plVar38 - (long)local_110;
                  uVar52 = ((long)uVar53 >> 3) + 1;
                  if (uVar52 >> 0x3d != 0) {
                    FUN_00349a28(&local_110);
                    goto LAB_003463c4;
                  }
                  uVar55 = (long)uVar53 >> 2;
                  if ((ulong)((long)uVar53 >> 2) <= uVar52) {
                    uVar55 = uVar52;
                  }
                  if (0x7ffffffffffffff7 < uVar53) {
                    uVar55 = 0x1fffffffffffffff;
                  }
                  if (uVar55 == 0) {
                    plVar38 = (long *)0x0;
                  }
                  else {
                    if (uVar55 >> 0x3d != 0) goto LAB_00346354;
                    plVar38 = operator_new(uVar55 << 3);
                  }
                  plVar44 = plVar38 + ((long)uVar53 >> 3) + 1;
                  plVar38[(long)uVar53 >> 3] = *(long *)(lVar40 + uVar42 * 8);
                  if (0 < (long)uVar53) {
                    _memcpy(plVar38,plVar32,uVar53);
                  }
                  local_100 = plVar38 + uVar55;
                  local_110 = plVar38;
                  plStack_108 = plVar44;
                  if (plVar32 != (long *)0x0) {
                    operator_delete(plVar32);
                  }
                  piVar31 = piVar43;
                }
                else {
                  plVar44 = plVar38 + 1;
                  *plVar38 = *(long *)(lVar40 + uVar42 * 8);
                  piVar33 = local_240;
                  piVar31 = (int *)local_250._8_8_;
                  plStack_108 = plVar44;
                }
                uVar29 = local_250._0_8_;
                lVar40 = puVar45[6];
                plVar38 = plVar44;
                if (piVar31 == piVar33) {
                  uVar53 = (long)piVar33 - local_250._0_8_;
                  uVar52 = ((long)uVar53 >> 2) + 1;
                  if (uVar52 >> 0x3e != 0) {
                    FUN_00349a34(local_250);
                    goto LAB_003463c4;
                  }
                  uVar55 = (long)uVar53 >> 1;
                  if ((ulong)((long)uVar53 >> 1) <= uVar52) {
                    uVar55 = uVar52;
                  }
                  if (0x7ffffffffffffffb < uVar53) {
                    uVar55 = 0x3fffffffffffffff;
                  }
                  if (uVar55 == 0) {
                    piVar31 = (int *)0x0;
                  }
                  else {
                    if (uVar55 >> 0x3e != 0) {
LAB_00346354:
                    /* WARNING: Subroutine does not return */
                      FUN_00347718(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    piVar31 = operator_new(uVar55 << 2);
                  }
                  piVar43 = piVar31 + ((long)uVar53 >> 2) + 1;
                  piVar31[(long)uVar53 >> 2] = *(int *)(lVar40 + uVar42 * 4);
                  if (0 < (long)uVar53) {
                    _memcpy(piVar31,(void *)uVar29,uVar53);
                  }
                  piVar33 = piVar31 + uVar55;
                  local_250._0_8_ = piVar31;
                  local_250._8_8_ = piVar43;
                  local_240 = piVar33;
                  if ((int *)uVar29 != (int *)0x0) {
                    operator_delete((void *)uVar29);
                  }
                }
                else {
                  piVar43 = piVar31 + 1;
                  *piVar31 = *(int *)(lVar40 + uVar42 * 4);
                  local_250._8_8_ = piVar43;
                }
LAB_00344d4c:
                uVar42 = uVar42 + 1;
              } while (uVar42 < (ulong)puVar45[7]);
            }
            if ((int *)local_250._0_8_ == piVar43) {
              local_1e4 = 0;
            }
            else {
              local_1e4 = 0;
              piVar31 = (int *)local_250._0_8_;
              do {
                if (*piVar31 == iVar11) {
                  local_200 = (undefined8 *******)0x0;
                  local_1f8 = 0;
                  local_1f0 = 0;
                  if (piVar31 != piVar43) goto LAB_00344fb4;
                  goto LAB_00344db4;
                }
                piVar31 = piVar31 + 1;
                local_1e4 = local_1e4 + 1;
              } while (piVar31 != piVar43);
              local_1e4 = (uint)((ulong)((long)piVar43 - local_250._0_8_) >> 2);
            }
LAB_00344db4:
            local_1f0 = 0;
            local_1f8 = 0;
            local_200 = (undefined8 *******)0x0;
            std::to_string(iVar11);
            plVar32 = (long *)std::string::insert((ulong)&local_218,(char *)0x0);
            pppppppuVar2 = (undefined8 *******)*plVar32;
            local_a8 = (float)plVar32[1];
            uStack_a4._0_3_ = (undefined3)((ulong)plVar32[1] >> 0x20);
            uStack_a4._3_1_ = (undefined1)*(undefined8 *)((long)plVar32 + 0xf);
            uStack_a0 = (undefined7)((ulong)*(undefined8 *)((long)plVar32 + 0xf) >> 8);
            cVar39 = *(char *)((long)plVar32 + 0x17);
            plVar32[1] = 0;
            plVar32[2] = 0;
            *plVar32 = 0;
            if (local_1f0 < 0) {
              operator_delete(local_200);
            }
            local_1f8 = CONCAT44(uStack_a4,local_a8);
            local_1f0 = CONCAT17(cVar39,uStack_a0);
            local_200 = pppppppuVar2;
            if (local_201 < '\0') {
              operator_delete((void *)CONCAT44(uStack_214,local_218));
              cVar39 = local_1f0._7_1_;
            }
            plVar32 = local_110;
            pppppppuVar2 = local_200;
            if (-1 < cVar39) {
              pppppppuVar2 = &local_200;
            }
            if (plVar38 < local_100) {
              plVar44 = plVar38 + 1;
              *plVar38 = (long)pppppppuVar2;
              piVar33 = local_240;
              piVar43 = (int *)local_250._8_8_;
              plStack_108 = plVar44;
            }
            else {
              sVar41 = (long)plVar38 - (long)local_110;
              uVar42 = ((long)sVar41 >> 3) + 1;
              if (uVar42 >> 0x3d != 0) {
                FUN_00349a28(&local_110);
                goto LAB_003463c4;
              }
              uVar52 = (long)local_100 - (long)local_110 >> 2;
              if (uVar52 <= uVar42) {
                uVar52 = uVar42;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_100 - (long)local_110)) {
                uVar52 = 0x1fffffffffffffff;
              }
              if (uVar52 == 0) {
                plVar38 = (long *)0x0;
              }
              else {
                if (uVar52 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00347718(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                plVar38 = operator_new(uVar52 << 3);
              }
              plVar44 = plVar38 + ((long)sVar41 >> 3) + 1;
              plVar38[(long)sVar41 >> 3] = (long)pppppppuVar2;
              if (0 < (long)sVar41) {
                _memcpy(plVar38,plVar32,sVar41);
              }
              local_100 = plVar38 + uVar52;
              local_110 = plVar38;
              plStack_108 = plVar44;
              if (plVar32 != (long *)0x0) {
                operator_delete(plVar32);
              }
            }
            uVar29 = local_250._0_8_;
            plVar38 = plVar44;
            if (piVar43 == piVar33) {
              uVar52 = (long)piVar33 - local_250._0_8_;
              uVar42 = ((long)uVar52 >> 2) + 1;
              if (uVar42 >> 0x3e != 0) {
                FUN_00349a34(local_250);
LAB_003463c4:
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x3463c8);
                (*pcVar9)();
              }
              uVar53 = (long)uVar52 >> 1;
              if ((ulong)((long)uVar52 >> 1) <= uVar42) {
                uVar53 = uVar42;
              }
              if (0x7ffffffffffffffb < uVar52) {
                uVar53 = 0x3fffffffffffffff;
              }
              if (uVar53 == 0) {
                piVar33 = (int *)0x0;
              }
              else {
                if (uVar53 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00347718(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                piVar33 = operator_new(uVar53 << 2);
              }
              piVar31 = piVar33 + ((long)uVar52 >> 2);
              *piVar31 = iVar11;
              if (0 < (long)uVar52) {
                _memcpy(piVar33,(void *)uVar29,uVar52);
              }
              local_240 = piVar33 + uVar53;
              local_250._0_8_ = piVar33;
              local_250._8_8_ = piVar31 + 1;
              if ((int *)uVar29 != (int *)0x0) {
                operator_delete((void *)uVar29);
              }
            }
            else {
              *piVar43 = iVar11;
              local_250._8_8_ = piVar43 + 1;
            }
LAB_00344fb4:
            FUN_002f8d5c(*puVar45,0);
            iVar11 = FUN_0034d53c(puVar45[1],&local_1e4,local_110,
                                  (ulong)((long)plVar38 - (long)local_110) >> 3);
            if (iVar11 != 0) {
              *(int *)puVar45[3] = *(int *)(local_250._0_8_ + (long)(int)local_1e4 * 4);
              LuuChucNang((ID)PTR_ImGuiDrawView_0173f108,puVar5);
            }
            if (local_1f0 < 0) {
              operator_delete(local_200);
            }
            if ((int *)local_250._0_8_ != (int *)0x0) {
              local_250._8_8_ = local_250._0_8_;
              operator_delete((void *)local_250._0_8_);
            }
            if (local_110 != (long *)0x0) {
              plStack_108 = local_110;
              operator_delete(local_110);
            }
            puVar45 = puVar45 + 0xc;
            bVar8 = (bool)(bVar4 | iVar10 == 3);
          } while (puVar45 != &DAT_01b89a18);
          if (bVar4 || iVar10 == 3) {
            iVar10 = FUN_002f9b9c("Retry GitHub update");
            if (iVar10 != 0) {
              lVar40 = 0;
              do {
                if (*(int *)((long)&DAT_01b89950 + lVar40) == 3) {
                  FUN_00348878();
                }
                lVar40 = lVar40 + 0x60;
              } while (lVar40 != 0x120);
            }
          }
          FUN_002c4498();
        }
        if (DAT_01b89a6c == 6) {
          FUN_0034d8cc(0x7f7fffff,uVar28,"Buy & Sell Item",&DAT_01b8a7d3,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar57 * 128.0,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Full slot",&DAT_01b8a7d2,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar57 * 232.0,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Floating Button##items",&DAT_01b89a2a,0,0);
          if (fVar57 * 330.0 <= fVar46) {
            fVar46 = fVar57 * 330.0;
          }
          FUN_003275e0(fVar46);
        }
        if (DAT_01b89a6c == 5) {
          fVar46 = fVar57 * 32.0;
          FUN_00349a40(fVar46,DAT_01b89d38);
          FUN_002c3d84(0,0xbf800000);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Punish",&DAT_01b8a84a,0,0);
          fVar58 = fVar57 * 175.0;
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_0034d8cc(0x7f7fffff,uVar28,"Floating Button##auto-tt",&DAT_01b89a29,0,0);
          iVar10 = FUN_0034d8cc(0x7f7fffff,uVar28,"All Targets",&DAT_01b8a84f,0,0);
          if ((iVar10 != 0) && (DAT_01b8a84f != '\0')) {
            DAT_01b8a84e = '\0';
            DAT_01b8a84d = '\0';
          }
          if (bVar1) {
            FUN_002c3d84(fVar57 * 106.0,0xbf800000);
          }
          iVar10 = FUN_0034d8cc(0x7f7fffff,uVar28,"Red & Blue",&DAT_01b8a84d,0,0);
          if ((iVar10 != 0) && (DAT_01b8a84d != '\0')) {
            DAT_01b8a84e = '\0';
            DAT_01b8a84f = '\0';
          }
          if (bVar1) {
            FUN_002c3d84(fVar57 * 212.0,0xbf800000);
          }
          iVar10 = FUN_0034d8cc(0x7f7fffff,uVar28,"Dragon & Slayer",&DAT_01b8a84e,0,0);
          if ((iVar10 != 0) && (DAT_01b8a84e != '\0')) {
            DAT_01b8a84d = '\0';
            DAT_01b8a84f = '\0';
          }
          FUN_00349a40(fVar46,DAT_01b89cd0);
          FUN_002c3d84(0,0xbf800000);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Execute",&DAT_01b8a849,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          fVar47 = (float)FUN_002c0df8();
          fVar59 = fVar57 * 187.0;
          if (fVar59 <= fVar47) {
            fVar47 = fVar59;
          }
          FUN_002b43f8(fVar47);
          FUN_0034e7fc(0,0x42c80000,"##execute-hp",&DAT_01b8a854,"Enemy","HP (%)",&DAT_00aa3cf5,1);
          FUN_00349a40(fVar46,DAT_01b89cd8);
          FUN_002c3d84(0,0xbf800000);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Frost",&DAT_01b8a848,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          fVar47 = (float)FUN_002c0df8();
          if (fVar59 <= fVar47) {
            fVar47 = fVar59;
          }
          FUN_002b43f8(fVar47);
          FUN_0034e7fc(0,0x42c80000,"##frost-hp",&DAT_01b8a850,&DAT_00ec09d7,"HP (%)",&DAT_00aa3cf5,
                       1);
          FUN_00349a40(fVar46,DAT_01b89ce8);
          FUN_002c3d84(0,0xbf800000);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Heal",&DAT_01b8a84b,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          fVar47 = (float)FUN_002c0df8();
          if (fVar59 <= fVar47) {
            fVar47 = fVar59;
          }
          FUN_002b43f8(fVar47);
          FUN_0034e7fc(0,0x42c80000,"##heal-hp",&DAT_01b8a85c,&DAT_00ec09d7,"HP (%)",&DAT_00aa3cf5,1
                      );
          FUN_00349a40(fVar46,DAT_01b89ce0);
          FUN_002c3d84(0,0xbf800000);
          FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Recovery",&DAT_01b8a84c,0,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          fVar46 = (float)FUN_002c0df8();
          if (fVar59 <= fVar46) {
            fVar46 = fVar59;
          }
          FUN_002b43f8(fVar46);
          FUN_0034e7fc(0,0x42c80000,"##recovery-hp",&DAT_01b8a860,&DAT_00ec09d7,"HP (%)",
                       &DAT_00aa3cf5,1);
        }
        if (DAT_01b89a6c == 7) {
          IVar25 = savagewizardYueIcon(param_1,PTR_s_savagewizardYueIcon_0173ebb0);
          FUN_002c2e18(fVar57 * DAT_00366cd8);
          local_110 = (long *)CONCAT44((float)((ulong)DAT_006836a8 >> 0x20) * fVar57,
                                       (float)DAT_006836a8 * fVar57);
          FUN_002b5590(0xd,&local_110);
          local_250._0_4_ = fVar57;
          FUN_002f8d5c("Florentino",0);
          fVar46 = fVar57 * 24.0;
          FUN_00349a40(fVar46,DAT_01b89c68);
          FUN_002c3d84(0,0xbf800000);
          uVar12 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Florentino",&DAT_01b8a600,&DAT_016f2761,0);
          fVar58 = fVar57 * 178.0;
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_00349a40(fVar46,DAT_01b89a58);
          FUN_002c3d84(0,0xbf800000);
          uVar13 = FUN_0034d8cc(0x7f7fffff,uVar28,"Floating Button##auto-flo",&DAT_01b89a2b,0,0);
          FUN_00349a40(fVar46,DAT_01b89c78);
          FUN_002c3d84(0,0xbf800000);
          uVar14 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Skill 1",&DAT_01b8a611,&DAT_016f27d1,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_00349a40(fVar46,DAT_01b89c80);
          FUN_002c3d84(0,0xbf800000);
          uVar15 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Skill 3",&DAT_01b8a620,&DAT_016f27fc,0);
          FUN_002fbb14();
          FUN_002f8d5c("Thorne",0);
          FUN_00349a40(fVar46,DAT_01b89c88);
          FUN_002c3d84(0,0xbf800000);
          uVar16 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Thorne",&DAT_01b8a538,&DAT_016f2826,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_00349a40(fVar46,DAT_01b89c90);
          FUN_002c3d84(0,0xbf800000);
          uVar17 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Ammunition",&DAT_01b8a539,&DAT_016f286d,0);
          FUN_00349ae4(local_250,&DAT_00a3f454,0xfff3a49f);
          uVar18 = FUN_0034d8cc(0x7f7fffff,uVar28,"Combo Button 1",&DAT_01b89dbc,&DAT_016f28c1,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_00349ae4(local_250,&DAT_00aac11c,0xffffddc4);
          uVar19 = FUN_0034d8cc(0x7f7fffff,uVar28,"Combo Button 2",&DAT_01b89dbd,&DAT_016f28f7,0);
          uVar19 = uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19;
          if (DAT_01b8a538 != '\0') {
            plStack_108 = _UNK_01729540;
            local_110 = _DAT_01729538;
            uStack_f8 = _UNK_01729550;
            local_100 = _DAT_01729548;
            uStack_e8 = _UNK_01729560;
            local_f0 = _DAT_01729558;
            local_e0 = DAT_01729568;
            if (DAT_01b8a539 != '\0') {
              FUN_002f8d5c("Skill 1 Ammunition",0);
              fVar47 = (float)FUN_002c0df8();
              if (fVar57 * 300.0 <= fVar47) {
                fVar47 = fVar57 * 300.0;
              }
              FUN_002b43f8(fVar47);
              uVar12 = FUN_0034d53c("##skill-1-ammo",&DAT_01b8a53c,&local_110,7);
              uVar19 = uVar19 | uVar12;
            }
            if (DAT_01b89dbc != '\0') {
              FUN_002f8d5c("Combo 1 Ammunition",0);
              fVar47 = (float)FUN_002c0df8();
              if (fVar57 * 300.0 <= fVar47) {
                fVar47 = fVar57 * 300.0;
              }
              FUN_002b43f8(fVar47);
              uVar12 = FUN_0034d53c("##combo-1-ammo",&DAT_01b89db4,&local_110,7);
              uVar19 = uVar19 | uVar12;
            }
            if (DAT_01b89dbd != '\0') {
              FUN_002f8d5c("Combo 2 Ammunition",0);
              fVar47 = (float)FUN_002c0df8();
              if (fVar57 * 300.0 <= fVar47) {
                fVar47 = fVar57 * 300.0;
              }
              FUN_002b43f8(fVar47);
              uVar12 = FUN_0034d53c("##combo-2-ammo",&DAT_01b89db8,&local_110,7);
              uVar19 = uVar19 | uVar12;
            }
          }
          FUN_002fbb14();
          FUN_002f8d5c("Other Heroes",0);
          FUN_00349a40(fVar46,DAT_01b89c98);
          FUN_002c3d84(0,0xbf800000);
          iVar10 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Wukong",&DAT_01b8a540,&DAT_016f2abb,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_00349a40(fVar46,DAT_01b89ca0);
          FUN_002c3d84(0,0xbf800000);
          iVar11 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Lauriel",&DAT_01b8a541,&DAT_016f2b08,0);
          FUN_00349a40(fVar46,DAT_01b89ca8);
          FUN_002c3d84(0,0xbf800000);
          iVar20 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Biron",&DAT_01b8a542,&DAT_016f2b50,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_00349a40(fVar46,DAT_01b89cb0);
          FUN_002c3d84(0,0xbf800000);
          iVar21 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Billow",&DAT_01b8a543,&DAT_016f2b9f,0);
          FUN_00349a40(fVar46,DAT_01b89cc0);
          FUN_002c3d84(0,0xbf800000);
          iVar22 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Zata",&DAT_01b89dbe,&DAT_016f2bdd,0);
          if (bVar1) {
            FUN_002c3d84(fVar58,0xbf800000);
          }
          FUN_00349a40(fVar46,IVar25);
          FUN_002c3d84(0,0xbf800000);
          iVar23 = FUN_0034d8cc(0x7f7fffff,uVar28,"Auto Yue",&DAT_01b89dbf,&DAT_016f2c28,0);
          FUN_002b56f8(1);
          puVar5 = PTR_s_setHidden__0173d810;
          if ((((((uVar19 != 0 || iVar10 != 0) || iVar11 != 0) || iVar20 != 0) || iVar21 != 0) ||
              iVar22 != 0) || iVar23 != 0) {
            _objc_msgSend(DAT_01b887f0,PTR_s_setHidden__0173d810,(ulong)(DAT_01b89dbc == '\0'));
            _objc_msgSend(DAT_01b887f8,puVar5,(ulong)(DAT_01b89dbd == '\0'));
            LuuChucNang((ID)PTR_ImGuiDrawView_0173f108,PTR_s_LuuChucNang_0173eac8);
          }
        }
        iVar10 = FUN_002c286c(0);
        if (iVar10 != 0) {
          uVar42 = FUN_002c0ac0();
          if ((uVar42 & 1) == 0) {
            iVar10 = FUN_002c0750(0x40c00000,0);
            if (iVar10 != 0) {
              fVar46 = (float)FUN_002c4b00();
              lVar40 = FUN_002b854c();
              FUN_002c4b78(fVar46 - *(float *)(lVar40 + 0x3b4));
            }
          }
        }
        if (DAT_01b74558 != '\0') {
          FUN_002f35c4();
          FUN_002b56f8(1);
          DAT_01b74558 = '\0';
        }
        FUN_002c0f44();
        FUN_0035029c();
      }
      FUN_00346c34();
    }
    FUN_002bfd0c();
    FUN_0034f214();
  }
  if (((DAT_01b88f40 & 1) == 0) && (DAT_01b89a71 == '\x01')) {
    puVar37 = (undefined4 *)&DAT_01b73e18;
    do {
      *(undefined1 *)puVar37 = 0;
      *(undefined8 *)(puVar37 + 2) = 0;
      puVar37[4] = 0;
      *(undefined8 *)(puVar37 + 6) = 0xbff0000000000000;
      puVar37 = puVar37 + 8;
    } while (puVar37 != &DAT_01b73f98);
    DAT_01b89a78 = 0;
    DAT_01b74540 = 0xbff0000000000000;
    DAT_01b89a71 = '\0';
  }
  local_110 = (long *)FUN_002b857c();
  lVar35 = FUN_002c1f0c();
  lVar40 = DAT_01b74490;
  local_250._0_4_ = *(float *)(lVar35 + 4) + *(float *)(lVar35 + 0xc) * 0.5;
  fVar57 = *(float *)(lVar35 + 0x18);
  fVar46 = fVar57 + 4.0;
  local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,fVar46);
  local_218 = fVar57 + *(float *)(lVar35 + 0x20) + -4.0;
  if (lVar24 == 0) {
    local_a8 = fVar57 + 42.0;
    fVar58 = local_218;
    local_120._0_4_ = local_218;
  }
  else {
    local_120._0_4_ = *(float *)(lVar24 + 0x14) + -4.0;
    fVar57 = fVar57 + 42.0;
    fVar47 = (float)local_120._0_4_ + -20.0;
    fVar58 = fVar46;
    if (fVar46 < fVar47) {
      fVar58 = fVar47;
    }
    if (fVar57 <= fVar58) {
      fVar58 = fVar57;
    }
    local_a8 = fVar46;
    if (fVar46 <= fVar57) {
      local_a8 = fVar58;
    }
    fVar46 = *(float *)(lVar24 + 0x14) + *(float *)(lVar24 + 0x1c);
    fVar58 = fVar46 + 4.0;
  }
  uVar53 = (ulong)(uint)fVar58;
  uVar52 = (ulong)(uint)fVar57;
  uVar42 = (ulong)(uint)fVar46;
  local_258 = CONCAT44(local_258._4_4_,fVar58);
  local_1e4 = local_1e4 & 0xffffff00;
  local_260 = CONCAT44(local_260._4_4_,fVar58);
  local_1e0 = &local_110;
  pfStack_1d8 = &local_a8;
  local_1d0 = local_120;
  puStack_1c8 = &local_1e4;
  local_1c0 = &local_200;
  puStack_1b8 = &local_258;
  local_1b0 = &local_218;
  puStack_1a8 = &local_260;
  local_1a0 = local_250;
  lVar24 = FUN_002b7a68();
  if (lVar40 == lVar24) {
    FUN_0034a538(DAT_01b74498,&local_1e0,"",&DAT_01b744a0,0xffe8dd58);
  }
  FUN_0034a538(DAT_01b74540,&local_1e0,&DAT_016f2c59,DAT_01b89a78,0xffe2d856);
  puVar45 = &DAT_01b88ca0;
  lVar24 = 0x18;
  do {
    FUN_0034a538(*(undefined8 *)(&DAT_01b73e18 + lVar24),&local_1e0,&DAT_016f2c7a,*puVar45,
                 0xff9bf075);
    uVar56 = (undefined4)uVar53;
    uVar54 = (undefined4)uVar52;
    uVar36 = (undefined4)uVar42;
    lVar24 = lVar24 + 0x20;
    puVar45 = puVar45 + 7;
  } while (lVar24 != 0x198);
  syncFloatingControls(param_1,PTR_s_syncFloatingControls_0173eac0);
  lVar24 = FUN_002b5008();
  *(undefined4 *)(lVar24 + 0x28) = 0;
  *(undefined4 *)(lVar24 + 0x40) = 0x40000000;
  *(undefined8 *)(lVar24 + 0xc) = DAT_0067c3c0;
  uVar48 = FUN_002b3314(0xff402321);
  *(undefined4 *)(lVar24 + 0xe4) = uVar48;
  *(undefined4 *)(lVar24 + 0xe8) = uVar36;
  *(undefined4 *)(lVar24 + 0xec) = uVar54;
  *(undefined4 *)(lVar24 + 0xf0) = uVar56;
  uVar48 = FUN_002b3314(0xff8a6160);
  *(undefined4 *)(lVar24 + 0x114) = uVar48;
  *(undefined4 *)(lVar24 + 0x118) = uVar36;
  *(undefined4 *)(lVar24 + 0x11c) = uVar54;
  *(undefined4 *)(lVar24 + 0x120) = uVar56;
  uVar48 = FUN_002b3314(0xff4f2c28);
  *(undefined4 *)(lVar24 + 0x244) = uVar48;
  *(undefined4 *)(lVar24 + 0x248) = uVar36;
  *(undefined4 *)(lVar24 + 0x24c) = uVar54;
  *(undefined4 *)(lVar24 + 0x250) = uVar56;
  uVar48 = FUN_002b3314(0xff6b3d36);
  *(undefined4 *)(lVar24 + 0x254) = uVar48;
  *(undefined4 *)(lVar24 + 600) = uVar36;
  *(undefined4 *)(lVar24 + 0x25c) = uVar54;
  *(undefined4 *)(lVar24 + 0x260) = uVar56;
  uVar48 = FUN_002b3314(0xffcc716e);
  *(undefined4 *)(lVar24 + 0x1e4) = uVar48;
  *(undefined4 *)(lVar24 + 0x1e8) = uVar36;
  *(undefined4 *)(lVar24 + 0x1ec) = uVar54;
  *(undefined4 *)(lVar24 + 0x1f0) = uVar56;
  uVar48 = FUN_002b3314(0xff4f2c28);
  *(undefined4 *)(lVar24 + 0x134) = uVar48;
  *(undefined4 *)(lVar24 + 0x138) = uVar36;
  *(undefined4 *)(lVar24 + 0x13c) = uVar54;
  *(undefined4 *)(lVar24 + 0x140) = uVar56;
  uVar48 = FUN_002b3314(0xff4f2c28);
  *(undefined4 *)(lVar24 + 0x214) = uVar48;
  *(undefined4 *)(lVar24 + 0x218) = uVar36;
  *(undefined4 *)(lVar24 + 0x21c) = uVar54;
  *(undefined4 *)(lVar24 + 0x220) = uVar56;
  uVar48 = FUN_002b3314(0xffcc716e);
  *(undefined4 *)(lVar24 + 0x234) = uVar48;
  *(undefined4 *)(lVar24 + 0x238) = uVar36;
  *(undefined4 *)(lVar24 + 0x23c) = uVar54;
  *(undefined4 *)(lVar24 + 0x240) = uVar56;
  FUN_002c0010();
  uVar28 = FUN_002b855c();
  FUN_0031acb8(uVar28,IVar26,self);
  lVar40 = FUN_002b7a68();
  lVar24 = DAT_01b887c0;
  uVar42 = (ulong)*(uint *)(&DAT_00001bb0 + lVar40);
  if ((int)*(uint *)(&DAT_00001bb0 + lVar40) < 1) {
LAB_003461f4:
    uVar28 = 0;
    *(undefined8 *)(DAT_01b887c0 + 0x10) = 0;
  }
  else {
    plVar38 = *(long **)(&DAT_00001bb8 + lVar40);
    uVar52 = 0x7f7fffff7f7fffff;
    uVar53 = 0xff7fffffff7fffff;
    do {
      if ((((DAT_01b743b1 != '\0') && (lVar40 = *plVar38, *(char *)(lVar40 + 0x8e) != '\0')) &&
          (*(char *)(lVar40 + 0x95) == '\0')) && (*(char *)(lVar40 + 0x96) == '\0')) {
        uVar55 = *(ulong *)(lVar40 + 0x10);
        fVar57 = (float)uVar55 + (float)*(undefined8 *)(lVar40 + 0x18);
        fVar46 = (float)(uVar55 >> 0x20);
        fVar58 = fVar46 + (float)((ulong)*(undefined8 *)(lVar40 + 0x18) >> 0x20);
        uVar52 = uVar52 ^ (uVar52 ^ uVar55) &
                          ~CONCAT44(-(uint)((float)(uVar52 >> 0x20) < fVar46),
                                    -(uint)((float)uVar52 < (float)uVar55));
        uVar53 = uVar53 ^ (uVar53 ^ CONCAT44(fVar58,fVar57)) &
                          ~CONCAT44(-(uint)(fVar58 <= (float)(uVar53 >> 0x20)),
                                    -(uint)(fVar57 <= (float)uVar53));
      }
      plVar38 = plVar38 + 1;
      uVar42 = uVar42 - 1;
    } while (uVar42 != 0);
    fVar46 = (float)(uVar52 >> 0x20);
    fVar57 = (float)(uVar53 >> 0x20);
    if ((float)uVar53 <= (float)uVar52 || fVar57 <= fVar46) goto LAB_003461f4;
    *(ulong *)(DAT_01b887c0 + 0x10) = uVar52;
    uVar28 = CONCAT44(fVar57 - fVar46,(float)uVar53 - (float)uVar52);
  }
  *(undefined8 *)(lVar24 + 8) = uVar28;
  _objc_msgSend(self,PTR_s_popDebugGroup_0173ebb8);
  _objc_msgSend(self,PTR_s_endEncoding_0173ebc0);
  _objc_msgSend(IVar26,PTR_s_presentDrawable__0173ebc8,local_2d0);
  local_288 = PTR___NSConcreteStackBlock_01714210;
  local_280 = DAT_00665610;
  local_278 = FUN_0034720c;
  puStack_270 = &DAT_017293f8;
  local_268 = dsema;
  _objc_msgSend(IVar26,PTR_s_addCompletedHandler__0173e7d0,&local_288);
  _objc_msgSend(IVar26,PTR_s_commit_0173cf68);
LAB_003462c4:
  if (*(long *)PTR____stack_chk_guard_01714288 != local_98) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


