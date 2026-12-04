/* FUN_003502b0  @ 003502b0  (Global)
 * size=732 callers=FUN_00351d60
 * keyword hits: SAVAGE:SAVAGEWIZARD VIP
 * ghidra headless, static decompilation only */


void FUN_003502b0(float param_1,float param_2,float param_3,float param_4,ulong param_5,long param_6
                 )

{
  undefined8 uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_90;
  undefined8 local_88;
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  undefined8 local_68;
  
  if (0xfffffffffffffffa < (param_5 & 0xffffffff) - 7) {
    lVar2 = (param_5 & 0xffffffff) * 0x18;
    fVar3 = (float)*(undefined8 *)(&DAT_008db6a0 + lVar2);
    fVar4 = (float)((ulong)*(undefined8 *)(&DAT_008db6a0 + lVar2) >> 0x20);
    local_70 = param_1 + (param_3 * (float)*(undefined8 *)(&DAT_008db6a8 + lVar2)) / fVar3;
    fStack_6c = param_2 + (param_4 * (float)((ulong)*(undefined8 *)(&DAT_008db6a8 + lVar2) >> 0x20))
                          / fVar4;
    param_1 = param_1 + (param_3 * (float)*(undefined8 *)(&DAT_008db6b0 + lVar2)) / fVar3;
    param_2 = param_2 + (param_4 * (float)((ulong)*(undefined8 *)(&DAT_008db6b0 + lVar2) >> 0x20)) /
                        fVar4;
    local_78 = CONCAT44(param_2,param_1);
    param_1 = param_1 - local_70;
    param_2 = param_2 - fStack_6c;
    uVar1 = FUN_002c2dc8();
    FUN_002e4d9c(DAT_00366c9c * param_2,uVar1,&local_70,&local_78,0xff6b3d36,0);
    fVar3 = DAT_00366cb8;
    fVar4 = DAT_00711344 * param_2;
    local_80 = local_70 + DAT_00366cb8 * param_2;
    fStack_7c = fStack_6c + (param_2 - fVar4) * 0.5;
    if (*(long *)(param_6 + 0x58) != 0) {
      local_68 = CONCAT44(fVar4 + fStack_7c,fVar4 + local_80);
      local_88 = 0;
      local_90 = NEON_fmov(0x3f800000,4);
      FUN_002e6640(param_2 * DAT_00683e14,uVar1,*(long *)(param_6 + 0x58),&local_80,&local_68,
                   &local_88,&local_90,0xffffffff,0);
    }
    fVar4 = local_70 + (float)DAT_00711290 * param_1;
    local_68 = CONCAT44(fStack_6c + (float)((ulong)DAT_00711290 >> 0x20) * param_2,fVar4);
    local_88 = CONCAT44(local_78._4_4_ - DAT_00366c90 * param_2,fVar4);
    fVar4 = param_2 * DAT_00711348;
    if (fVar4 <= 0.5) {
      fVar4 = 0.5;
    }
    FUN_002e4b5c(fVar4,uVar1,&local_68,&local_88,0xffffffff);
    lVar2 = DAT_01b89a90;
    if (DAT_01b89a90 == 0) {
      lVar2 = FUN_002c2de4();
    }
    fVar4 = local_70;
    fVar6 = (float)local_78 + fVar3 * -param_2;
    fVar5 = param_2 * DAT_00711334;
    fVar3 = (float)FUN_002ecf80(fVar5,0x7f7fffff,0,lVar2,"ARENA OF VALOR",0,0);
    fVar4 = fVar4 + (float)DAT_00711298 * param_1;
    local_68 = CONCAT44(*(float *)((ulong)&local_70 | 4) +
                        (float)((ulong)DAT_00711298 >> 0x20) * param_2,fVar4);
    fVar6 = fVar6 - fVar4;
    fVar3 = (float)NEON_fminnm(fVar6 / fVar3,0x3f800000);
    FUN_002e5dbc(fVar5 * fVar3,0,uVar1,lVar2,&local_68,0xffffffff,"ARENA OF VALOR",0,0);
    fVar5 = param_2 * DAT_00683edc;
    fVar3 = (float)FUN_002ecf80(fVar5,0x7f7fffff,0,lVar2,"SAVAGEWIZARD VIP",0,0);
    fVar3 = (float)NEON_fminnm(fVar6 / fVar3,0x3f800000);
    local_68 = CONCAT44(fStack_6c + DAT_0071134c * param_2,fVar4);
    FUN_002e5dbc(fVar5 * fVar3,0,uVar1,lVar2,&local_68,0xffffffff,"SAVAGEWIZARD VIP",0,0);
  }
  return;
}


