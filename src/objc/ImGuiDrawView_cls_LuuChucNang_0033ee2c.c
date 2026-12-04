/* +[ImGuiDrawView LuuChucNang]  @ 0033ee2c
 * imp from __objc_methname relative method list
 * size=4240 callers=toggleFloatingControl:;drawInMTKView:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::LuuChucNang(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ID IVar5;
  
  puVar1 = PTR_s_shared_0173e9d0;
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,PTR_s_shared_0173e9d0);
  puVar2 = PTR_s_saveBool_forKey__0173e9d8;
  SaveSetting::saveBool_forKey_(IVar5,PTR_s_saveBool_forKey__0173e9d8,(uint)DAT_01b89de0,0x172d7b0 /*"HackMap"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89de1,0x172d7d0 /*"ShowHistory"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89de2,0x172d7f0 /*"ShowTimeCD"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a659,0x172d810 /*"ESPEnable"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a65a,0x172d830 /*"PlayerLine"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a65b,0x172d850 /*"PlayerBox"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a65c,0x172d870 /*"PlayerHeal"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a65d,0x172d890 /*"PlayerName"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a65f,0x172d8b0 /*"Circle3D"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a660,0x172d8d0 /*"PlayerDistance"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a661,0x172d8f0 /*"PlayerAlert"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a663,0x172d910 /*"ShowIconBT"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  puVar3 = PTR_s_saveFloat_forKey__0173e9e0;
  SaveSetting::saveFloat_forKey_(IVar5,PTR_s_saveFloat_forKey__0173e9e0,DAT_01b8a664,0x172d930 /*"IconBTHorizontalOffset"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b88b99,0x172d950 /*"SellItemInBackPack"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b88b98,0x172d970 /*"Spamchat"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b88b9a,0x172d990 /*"DoiTenDai"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89db0,0x172d9b0 /*"AutoWin"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a538,0x172d9d0 /*"AutoThorneEnabel"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a539,0x172d9f0 /*"AutoThorne"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  puVar4 = PTR_s_saveInt_forKey__0173e9e8;
  SaveSetting::saveInt_forKey_(IVar5,PTR_s_saveInt_forKey__0173e9e8,(long)DAT_01b8a53c,0x172da10 /*"ThorneBulletCombo"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89dbc,0x172da30 /*"showCombo1Btn"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89dbd,0x172da50 /*"showCombo2Btn"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveInt_forKey_(IVar5,puVar4,(long)DAT_01b89db4,0x172da70 /*"combo1BulletType"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveInt_forKey_(IVar5,puVar4,(long)DAT_01b89db8,0x172da90 /*"combo2BulletType"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a540,0x172dab0 /*"autoWukongEnabled"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a541,0x172dad0 /*"autoLaurielEnabled"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a542,0x172daf0 /*"autoBironEnabled"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a543,0x172db10 /*"autoBillowEnabled"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89dbe,0x172db30 /*"autoZataEnabled"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89dbf,0x172db50 /*"autoYueEnabled"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a611,0x172db70 /*"FlorentinoSkill1"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a620,0x172db90 /*"FlorentinoSkill3"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a65e,0x172dbb0 /*"ShowMinimap"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b743b0,0x172dbd0 /*"ShowSkillEland"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a640,0x172dbf0 /*"AimSkill"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89a28,0x172dc10 /*"ShowButtonAim"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89a29,0x172dc30 /*"ShowButtonTT"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89a2a,0x172dc50 /*"ShowButtonBUY"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89a2b,0x172dc70 /*"ShowButtonAutoFlo"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a600,0x172dc90 /*"autoflo"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a7d3,0x172dcb0 /*"muaitem"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a7d2,0x172dcd0 /*"fullslot"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a641,0x172dcf0 /*"AimSkill1"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a642,0x172dd10 /*"AimSkill2"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a643,0x172dd30 /*"AimSkill3"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89de3,0x172dd50 /*"Unlockskin"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89de4,0x172dd70 /*"UnlockEvo5"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b89de6,0x172dd90 /*"FullSkin"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a898,0x172ddb0 /*"BugSkill"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a848,0x172ddd0 /*"AutoPhuTro"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a849,0x172ddf0 /*"AutoBocPha"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a84a,0x172de10 /*"AutoTrungTri"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a84b,0x172de30 /*"AutoRecovery"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a84c,0x172de50 /*"AutoHeal"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a84f,0x172de70 /*"TTALL"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a84d,0x172de90 /*"TTBua"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveBool_forKey_(IVar5,puVar2,(uint)DAT_01b8a84e,0x172deb0 /*"TTBosst"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveInt_forKey_(IVar5,puVar4,(long)DAT_01b89a88,0x172ded0 /*"tbdiet"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveInt_forKey_(IVar5,puVar4,(long)DAT_01b89a8c,0x172def0 /*"nbam"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveInt_forKey_(IVar5,puVar4,(long)DAT_01b74548,0x172df10 /*"Iuno"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveInt_forKey_(IVar5,puVar4,(long)DAT_01b8a648,0x172df30 /*"AimType"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveInt_forKey_(IVar5,puVar4,(long)DAT_01b8a89c,0x172df50 /*"HeroSet"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b73dec,0x172df70 /*"Cameras"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b73df0,0x172df90 /*"Maxscale"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b8a64c,0x172dfb0 /*"KhoangCach"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b8a650,0x172dfd0 /*"DoLechAim"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b8a850,0x172dff0 /*"MyHP"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b8a854,0x172e010 /*"EnemyHP"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b8a85c,0x172e030 /*"hphm"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b8a860,0x172e050 /*"hpcc"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b898c0,0x172e070 /*"AimLineRed"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b898c4,0x172e090 /*"AimLineGreen"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b898c8,0x172e0b0 /*"AimLineBlue"*/);
  IVar5 = SaveSetting::shared((ID)PTR_SaveSetting_0173f190,puVar1);
  SaveSetting::saveFloat_forKey_(IVar5,puVar3,DAT_01b898cc,0x172e0d0 /*"AimLineAlpha"*/);
  return;
}


