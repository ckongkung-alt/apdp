/* FUN_00352700  @ 00352700  (Global)
 * size=1252 callers=drawInMTKView:
 * keyword hits: SAVAGE:%s, SAVAGEWIZARD
 * ghidra headless, static decompilation only */


void FUN_00352700(undefined8 param_1,float *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,int param_7)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  size_t sVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  char **ppcVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_160;
  float local_158;
  undefined4 uStack_154;
  float local_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  char *local_140 [4];
  undefined8 uStack_120;
  char *local_118;
  undefined8 uStack_110;
  char *local_108;
  undefined8 uStack_100;
  char *local_f8;
  undefined8 uStack_f0;
  char *local_e8;
  undefined8 uStack_e0;
  char *local_d8;
  undefined8 uStack_d0;
  char *local_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [2];
  undefined1 auStack_b6 [46];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_01714288;
  pcVar2 = "GOOD AFTERNOON";
  if (5 < param_7 - 0xcU) {
    pcVar2 = "GOOD NIGHT";
  }
  pcVar3 = "GOOD MORNING";
  if (6 < param_7 - 5U) {
    pcVar3 = pcVar2;
  }
  if (*(char *)(param_2 + 3) != '\0') {
    local_148 = (char *)CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) +
                                 (float)((ulong)DAT_007112c8 >> 0x20) * param_2[2],
                                 (float)*(undefined8 *)param_2 + (float)DAT_007112c8 * param_2[2]);
    FUN_002c3e48(&local_148);
  }
  FUN_002b2cc4(auStack_b8,0x30,"%s, SAVAGEWIZARD");
  uVar7 = FUN_002c2de4();
  fVar15 = param_2[2] * 20.5;
  if (*(char *)(param_2 + 3) == '\0') {
    fVar16 = (float)FUN_002c0df8();
  }
  else {
    fVar16 = param_2[2] * DAT_00683eec;
  }
  uStack_14c = 0x7f7fffff;
  local_150 = (float)FUN_002ecf80(fVar15,0x7f7fffff,0,uVar7,auStack_b8,0,0);
  if (fVar16 < local_150) {
    fVar15 = fVar15 * (fVar16 / local_150);
    uVar13 = 0x7f7fffff;
    local_150 = (float)FUN_002ecf80(fVar15,0x7f7fffff,0,uVar7,auStack_b8,0,0);
    uStack_14c = uVar13;
  }
  uVar13 = uStack_14c;
  sVar8 = _strlen(pcVar3);
  puVar1 = auStack_b6 + sVar8;
  local_158 = (float)FUN_002c3e34();
  uStack_154 = uVar13;
  fVar16 = (float)FUN_002ecf80(fVar15,0x7f7fffff,0,uVar7,auStack_b8,puVar1,0);
  uVar9 = FUN_002c2dc8();
  FUN_002e5dbc(fVar15,0,uVar9,uVar7,&local_158,0xfff3a49f,auStack_b8,puVar1,0);
  local_148 = (char *)CONCAT44(uStack_154,fVar16 + local_158);
  FUN_002e5dbc(fVar15,0,uVar9,uVar7,&local_148,0xffffffff,puVar1,0,0);
  FUN_002fb7d4(&local_150);
  if (*(char *)(param_2 + 3) == '\0') {
    FUN_00351d60(0,param_3);
    bVar5 = *(char *)(param_2 + 3) == '\0';
  }
  else {
    bVar5 = false;
  }
  local_140[0] = (char *)*param_6;
  local_140[2] = (char *)param_6[1];
  local_148 = "Hack Map";
  local_140[1] = "Show Cooldown";
  uStack_120 = param_6[2];
  uStack_110 = param_6[3];
  local_140[3] = "Show Profile";
  local_118 = "Show History";
  uStack_100 = param_6[4];
  uStack_f0 = param_6[5];
  local_108 = "Auto Win";
  local_f8 = "Bug Skill";
  uStack_e0 = param_6[6];
  uStack_d0 = param_6[7];
  local_e8 = "Chat Spam";
  local_d8 = "Rename Long";
  uStack_c0 = param_6[8];
  local_c8 = "Sell Inventory";
  if (bVar5) {
    fVar15 = (float)FUN_002c0df8();
    uVar10 = 2;
    if (fVar15 < 300.0) {
      uVar10 = 1;
    }
    bVar5 = *(char *)(param_2 + 3) == '\0';
    if (!bVar5) {
      uVar10 = 3;
    }
  }
  else {
    bVar5 = false;
    fVar15 = param_2[2] * 360.0;
    uVar10 = 3;
  }
  lVar11 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
  *(undefined1 *)(lVar11 + 0x90) = 1;
  fVar17 = *(float *)(lVar11 + 0x2a8);
  fVar16 = DAT_0067c378;
  if (!bVar5) {
    fVar16 = param_2[2] * DAT_00711398;
  }
  FUN_002c2e18(fVar17 * fVar16);
  uVar9 = DAT_007112d8;
  uVar7 = DAT_007112d0;
  lVar11 = 0;
  ppcVar12 = local_140;
  do {
    uVar4 = 0;
    if (uVar10 != 0) {
      uVar4 = (uint)lVar11 / uVar10;
    }
    iVar6 = (uint)lVar11 - uVar4 * uVar10;
    if (*(char *)(param_2 + 3) == '\0') {
      if (iVar6 != 0) {
        FUN_002c3d84(0,0xbf800000);
      }
    }
    else {
      uVar14 = NEON_scvtf(CONCAT44(uVar4,iVar6),4);
      local_160 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) +
                           ((float)((ulong)uVar9 >> 0x20) +
                           (float)((ulong)uVar7 >> 0x20) * (float)((ulong)uVar14 >> 0x20)) *
                           param_2[2],
                           (float)*(undefined8 *)param_2 +
                           ((float)uVar9 + (float)uVar7 * (float)uVar14) * param_2[2]);
      FUN_002c3e48(&local_160);
    }
    FUN_0034d8cc(fVar15 / (float)uVar10,param_4,ppcVar12[-1],*ppcVar12,0,param_5);
    lVar11 = lVar11 + 1;
    ppcVar12 = ppcVar12 + 2;
  } while (lVar11 != 9);
  FUN_002c2e18(fVar17);
  if (*(char *)(param_2 + 3) != '\0') {
    local_160 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) +
                         (float)((ulong)DAT_007112e0 >> 0x20) * param_2[2],
                         (float)*(undefined8 *)param_2 + (float)DAT_007112e0 * param_2[2]);
    FUN_002c3e48(&local_160);
    if (*(char *)(param_2 + 3) != '\0') {
      fVar16 = *param_2;
      fVar15 = DAT_0071139c * param_2[2];
      fVar17 = (float)FUN_002c3e34();
      fVar17 = (fVar16 + fVar15) - fVar17;
      goto LAB_00352b38;
    }
  }
  fVar17 = (float)FUN_002c0df8();
LAB_00352b38:
  FUN_002b43f8(fVar17);
  FUN_0034e7fc(0,0x41200000,"##camera-home",param_6[9],"Camera","Distance",&DAT_00aaa475,1);
  if ((*(char *)(param_6 + 10) == '\0') && (iVar6 = FUN_002b74f8(0), iVar6 != 0)) {
    FUN_002bfe68("Camera hook unavailable. Check the game\'s prepared UnityFramework and version.");
  }
  FUN_00351ef8(param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_01714288 != local_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


