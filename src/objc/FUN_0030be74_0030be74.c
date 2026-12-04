/* FUN_0030be74  @ 0030be74  (Global)
 * size=284 callers=FUN_0030c224;FUN_002ccccc;FUN_002d7d7c
 * keyword hits: menu:##menubar
 * ghidra headless, static decompilation only */


undefined8 FUN_0030be74(undefined1 param_1 [16],float param_2,float param_3,float param_4)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  ulong local_30;
  ulong uStack_28;
  
  lVar1 = *(long *)((long)&DAT_00001c10 + DAT_01b89b40);
  *(undefined1 *)(lVar1 + 0x90) = 1;
  if ((*(char *)(lVar1 + 0x93) == '\0') && ((*(byte *)(lVar1 + 0xd) >> 2 & 1) != 0)) {
    FUN_002c4704();
    FUN_002c311c("##menubar");
    fVar3 = (float)FUN_002cbde4(lVar1);
    fVar6 = *(float *)(lVar1 + 0x4c);
    fVar4 = *(float *)(lVar1 + 0x48);
    if (*(float *)(lVar1 + 0x48) < fVar6) {
      fVar4 = fVar6;
    }
    fVar7 = fVar3;
    if (fVar3 < param_3 - fVar4) {
      fVar7 = param_3 - fVar4;
    }
    local_30 = NEON_scvtf(CONCAT44((int)(param_2 + fVar6 + 0.5),(int)(fVar3 + fVar6 + 0.5)),4);
    uVar5 = *(ulong *)(lVar1 + 0x200);
    local_30 = local_30 ^
               (local_30 ^ uVar5) &
               ~CONCAT44(-(uint)((float)(uVar5 >> 0x20) <= (float)(local_30 >> 0x20)),
                         -(uint)((float)uVar5 <= (float)local_30));
    uStack_28 = NEON_scvtf(CONCAT44((int)(param_4 + 0.5),(int)(fVar7 + 0.5)),4);
    uVar5 = *(ulong *)(lVar1 + 0x208);
    uStack_28 = uStack_28 ^
                (uStack_28 ^ uVar5) &
                ~CONCAT44(-(uint)((float)(uStack_28 >> 0x20) < (float)(uVar5 >> 0x20)),
                          -(uint)((float)uStack_28 < (float)uVar5));
    FUN_002bf3cc(&local_30,&uStack_28,0);
    fVar3 = fVar3 + *(float *)(lVar1 + 0x15c);
    *(float *)(lVar1 + 0xd8) = fVar3;
    param_2 = param_2 + *(float *)(lVar1 + 0x160);
    *(float *)(lVar1 + 0xf0) = fVar3;
    *(float *)(lVar1 + 0xf4) = param_2;
    *(float *)(lVar1 + 0xdc) = param_2;
    *(undefined4 *)(lVar1 + 0x1b4) = 0;
    uVar2 = 1;
    *(undefined4 *)(lVar1 + 0x14c) = 1;
    *(undefined1 *)(lVar1 + 0x15a) = 1;
    FUN_002fb8b8();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


