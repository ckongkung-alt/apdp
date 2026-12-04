/* FUN_003501f4  @ 003501f4  (Global)
 * size=168 callers=drawInMTKView:
 * keyword hits: SAVAGE:##SAVAGEWIZARD-content
 * ghidra headless, static decompilation only */


void FUN_003501f4(void)

{
  float fVar1;
  undefined1 auVar2 [16];
  float local_28;
  float local_24;
  
  FUN_002c345c();
  auVar2 = FUN_0034f2d0();
  if ((auVar2._8_8_ & 0xff00000000) == 0) {
    local_28 = 0.0;
  }
  else {
    fVar1 = auVar2._8_4_;
    local_28 = auVar2._0_4_ + fVar1 * 95.0;
    local_24 = auVar2._4_4_ + fVar1 * 51.0;
    FUN_002c3e48(&local_28);
    local_28 = (float)FUN_002c3e34();
    local_28 = (auVar2._0_4_ + fVar1 * 460.0) - local_28;
    if (local_28 <= 1.0) {
      local_28 = 1.0;
    }
  }
  local_24 = 0.0;
  FUN_002c0ec8("##SAVAGEWIZARD-content",&local_28,0,0x88);
  return;
}


