/* FUN_0034e2b4  @ 0034e2b4  (Global)
 * size=548 callers=FUN_0034dd94
 * keyword hits: aim:##aim-line-color | aim:##aim-line-color-picker | Aim:Aim Line Color
 * ghidra headless, static decompilation only */


void FUN_0034e2b4(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_48 [24];
  
  if (((DAT_01b89ab0 & 1) == 0) && (iVar1 = ___cxa_guard_acquire(&DAT_01b89ab0), iVar1 != 0)) {
    DAT_01b89aa0 = 0;
    DAT_01b89aa8 = 0;
    ___cxa_guard_release(&DAT_01b89ab0);
  }
  FUN_00347798(0xbf800000,auStack_48,0);
  fVar3 = (float)FUN_002c2df4();
  fVar4 = (float)FUN_002c2df4();
  fStack_58 = *(float *)(param_1 + 1);
  local_60 = *param_1;
  fStack_54 = 1.0;
  FUN_002b542c(0x41100000,0xb);
  FUN_002b542c(0,0xc);
  FUN_002b5294(0x15,&local_60);
  auVar7 = NEON_fmov(0x3f800000,4);
  fVar6 = (float)((ulong)local_60 >> 0x20);
  local_70 = CONCAT44(fVar6 + (auVar7._4_4_ - fVar6) * 0.12,
                      (float)local_60 + (auVar7._0_4_ - (float)local_60) * 0.12);
  uStack_68 = CONCAT44(fStack_54 + (auVar7._12_4_ - fStack_54) * 0.12,
                       fStack_58 + (auVar7._8_4_ - fStack_58) * 0.12);
  FUN_002b5294(0x16,&local_70);
  fVar6 = (float)((ulong)local_60 >> 0x20);
  local_70 = CONCAT44(fVar6 + (auVar7._4_4_ - fVar6) * 0.22,
                      (float)local_60 + (auVar7._0_4_ - (float)local_60) * 0.22);
  uStack_68 = CONCAT44(fStack_54 + (auVar7._12_4_ - fStack_54) * 0.22,
                       fStack_58 + (auVar7._8_4_ - fStack_58) * 0.22);
  FUN_002b5294(0x17,&local_70);
  fVar3 = (float)NEON_fminnm(fVar3 / 14.5,0x3f800000);
  auVar7 = ZEXT816(0x41900000);
  fVar4 = fVar4 + auVar7._0_4_ * fVar3;
  local_70 = CONCAT44(fVar4,fVar4);
  iVar1 = FUN_002f9b94("##aim-line-color",&local_70);
  FUN_002b53d8(3);
  FUN_002b56f8(2);
  if (iVar1 != 0) {
    DAT_01b89aa8 = param_1[1];
    DAT_01b89aa0 = *param_1;
    FUN_002c4e28("##aim-line-color-picker",0);
    FUN_002c0c14();
    uVar5 = FUN_002c0bfc();
    lVar2 = FUN_002b5008();
    local_70 = CONCAT44(auVar7._0_4_ + *(float *)(lVar2 + 0x4c),uVar5);
    local_78 = 0;
    FUN_002c2cb8(&local_70,0,&local_78);
  }
  iVar1 = FUN_002b74f8(0);
  if (iVar1 != 0) {
    FUN_002bfe68("Aim Line Color");
  }
  iVar1 = FUN_002c5570("##aim-line-color-picker",0);
  if (iVar1 != 0) {
    fVar3 = (float)FUN_002c4628();
    FUN_002b43f8(fVar3 * 12.0);
    FUN_0030876c("##color",param_1,&DAT_00750080,&DAT_01b89aa0);
    FUN_002c5514();
  }
  FUN_00347998(auStack_48);
  return;
}


