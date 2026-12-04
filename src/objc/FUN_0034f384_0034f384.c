/* FUN_0034f384  @ 0034f384  (Global)
 * size=280 callers=drawInMTKView:
 * keyword hits: SAVAGE:##SAVAGEWIZARD-menu
 * ghidra headless, static decompilation only */


void FUN_0034f384(undefined8 param_1)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  
  lVar2 = FUN_002b854c();
  local_28 = 1.0;
  fVar3 = *(float *)(lVar2 + 8) + -16.0;
  local_30 = fVar3 / DAT_00711320;
  fVar4 = *(float *)(lVar2 + 0xc) + -32.0 + -8.0;
  fStack_24 = fVar4 / 360.0;
  fVar5 = (float)NEON_fminnm(local_30,0x3f800000);
  pfVar1 = &local_30;
  if (1.0 <= local_30) {
    pfVar1 = &local_28;
  }
  if (fVar5 <= fStack_24) {
    fStack_24 = *pfVar1;
  }
  if (DAT_00711324 <= fStack_24) {
    local_28 = fStack_24 * DAT_00711320;
    fStack_24 = fStack_24 * 360.0;
  }
  else {
    local_28 = (float)NEON_fminnm(fVar3,DAT_00711320);
    fStack_24 = (float)NEON_fminnm(fVar4,0x43b40000);
  }
  fStack_2c = (*(float *)(lVar2 + 0xc) - fStack_24) * 0.5;
  if (fStack_2c <= 32.0) {
    fStack_2c = 32.0;
  }
  local_30 = (*(float *)(lVar2 + 8) - local_28) * 0.5;
  local_38 = 0;
  FUN_002c2cb8(&local_30,1,&local_38);
  FUN_002bb990(&local_28,0);
  FUN_002bb9bc("##SAVAGEWIZARD-menu",param_1,&DAT_0000219f);
  return;
}


