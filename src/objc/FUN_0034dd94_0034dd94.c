/* FUN_0034dd94  @ 0034dd94  (Global)
 * size=1236 callers=drawInMTKView:
 * keyword hits: aim:##enable-aimbot-animation | aim:##enable-aimbot | Aim:Show Aim Button
 * ghidra headless, static decompilation only */


/* WARNING: Removing unreachable block (ram,0x0034dec0) */

void FUN_0034dd94(float param_1,long param_2,ulong param_3,byte *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_d0;
  float fStack_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 auStack_b8 [24];
  
  FUN_00347798(0xbf800000,0x3f800000,auStack_b8,0);
  fVar6 = (float)FUN_002c2df4();
  fVar7 = (float)FUN_002c0df8();
  if (param_1 * 172.0 <= fVar7) {
    fVar7 = param_1 * 172.0;
  }
  uVar2 = FUN_002c36cc("##enable-aimbot-animation");
  uVar3 = FUN_002c3108();
  uVar8 = 0;
  if (*param_4 != 0) {
    uVar8 = 0x3f800000;
  }
  fVar9 = (float)FUN_002b3640(uVar8,uVar3,uVar2);
  fVar10 = (float)NEON_fminnm(fVar6 / 14.5,0x3f800000);
  fVar10 = fVar6 + fVar10 * 18.0;
  local_c0 = fVar7;
  local_bc = fVar10;
  iVar1 = FUN_002f9bec("##enable-aimbot",&local_c0,0);
  if (iVar1 != 0) {
    *param_4 = *param_4 ^ 1;
  }
  lVar4 = FUN_002b854c();
  fVar11 = *(float *)(lVar4 + 0x10) / DAT_00366ca8;
  fVar12 = -fVar11;
  if (*param_4 != 0) {
    fVar12 = fVar11;
  }
  fVar9 = fVar9 + fVar12;
  fVar12 = 0.0;
  if (0.0 <= fVar9) {
    fVar12 = fVar9;
  }
  FUN_002b3db4(fVar12,uVar3,uVar2);
  uVar2 = FUN_002c2dc8();
  local_c0 = (float)FUN_002c0bfc();
  local_bc = fVar9;
  local_c8 = FUN_002c0c14();
  local_c4 = fVar9;
  FUN_002e4d9c(fVar10 * 0.5,uVar2,&local_c0,&local_c8,0xff6b3d36,0);
  fVar11 = fVar12 * fVar12 * (fVar12 * -2.0 + 3.0);
  FUN_002e4d9c(fVar10 * 0.5,uVar2,&local_c0,&local_c8,(int)(fVar11 * 255.0) << 0x18 | 0xed6b7d,0);
  FUN_002c2de4();
  fVar9 = (float)FUN_002b5e04(0xbf800000,"ENABLE AIMBOT",0,0);
  fVar14 = fVar6 * DAT_00366cd8;
  fVar12 = param_1 * 9.0 + fVar14;
  fVar7 = local_c0 + (fVar7 - (fVar9 + fVar11 * fVar12)) * 0.5 + fVar11 * fVar12;
  if (((DAT_007112ec < fVar11) &&
      (pbVar5 = (byte *)FUN_002ec5dc(param_2,0x37), pbVar5 != (byte *)0x0)) &&
     ((*pbVar5 >> 1 & 1) != 0)) {
    fVar12 = (fVar7 - param_1 * 9.0) - fVar14;
    fVar13 = *(float *)(pbVar5 + 0x10) - *(float *)(pbVar5 + 8);
    fVar9 = *(float *)(pbVar5 + 0x14) - *(float *)(pbVar5 + 0xc);
    if (fVar9 <= fVar13) {
      fVar9 = fVar13;
    }
    fVar9 = fVar14 / fVar9;
    local_d0 = fVar12 + (fVar14 - fVar9 * (*(float *)(pbVar5 + 0x10) + *(float *)(pbVar5 + 8))) *
                        0.5;
    fStack_cc = local_bc +
                (fVar10 - fVar9 * (*(float *)(pbVar5 + 0x14) + *(float *)(pbVar5 + 0xc))) * 0.5;
    FUN_002e2478(fVar12,local_bc,fVar12 + fVar11 * fVar14,local_c4,uVar2,1);
    FUN_002e5dbc(fVar9 * *(float *)(param_2 + 0x14),0,uVar2,param_2,&local_d0,
                 (int)(fVar11 * 255.0) << 0x18 | 0xffffff,&DAT_016f2cad,0,0);
    FUN_002e25a8(uVar2);
  }
  fStack_cc = local_bc + (fVar10 - fVar6) * 0.5;
  local_d0 = fVar7;
  FUN_002e63c8(uVar2,&local_d0,0xffffffff,"ENABLE AIMBOT",0);
  FUN_00347998(auStack_b8);
  if ((param_3 & 1) == 0) {
    FUN_0034d8cc(0x7f7fffff,param_2,"Show Aim Button",param_5,&DAT_016f2cf7,0);
    FUN_0034d8cc(0x7f7fffff,param_2,"AIM SKILL 1",param_6,&DAT_016f2d31,0);
    FUN_0034d8cc(0x7f7fffff,param_2,"AIM SKILL 2",param_7,&DAT_016f2d58,0);
    FUN_0034d8cc(0x7f7fffff,param_2,"AIM SKILL 3",param_8,&DAT_016f2d7f,0);
  }
  else {
    FUN_002c3d84(param_1 * 184.0,0xbf800000);
    FUN_0034d8cc(0x7f7fffff,param_2,"Show Aim Button",param_5,&DAT_016f2cf7,0);
    FUN_0034d8cc(0x7f7fffff,param_2,"AIM SKILL 1",param_6,&DAT_016f2d31,0);
    FUN_002c3d84(param_1 * 108.0,0xbf800000);
    FUN_0034d8cc(0x7f7fffff,param_2,"AIM SKILL 2",param_7,&DAT_016f2d58,0);
    FUN_002c3d84(param_1 * 216.0,0xbf800000);
    FUN_0034d8cc(0x7f7fffff,param_2,"AIM SKILL 3",param_8,&DAT_016f2d7f,0);
    FUN_002c3d84(param_1 * 324.0,0xbf800000);
  }
  FUN_0034e2b4(param_9);
  return;
}


