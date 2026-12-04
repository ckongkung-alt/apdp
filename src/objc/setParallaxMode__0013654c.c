/* setParallaxMode:  @ 0013654c  (JGProgressHUD)
 * size=80 callers=
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* Function Stack Size: 0x18 bytes */

void JGProgressHUD::setParallaxMode_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  unsigned_long_long uVar1;
  
  uVar1 = parallaxMode(param_1,PTR_s_parallaxMode_0173ccc8);
  if (uVar1 == param_3) {
    FUN_00137970();
    return;
  }
  *(unsigned_long_long *)(param_1 + (long)_parallaxMode) = param_3;
  FUN_00137a80(param_1,PTR_s_updateMotionOnHUDView_0173ce48);
  return;
}


