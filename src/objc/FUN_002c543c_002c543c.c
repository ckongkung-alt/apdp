/* FUN_002c543c  @ 002c543c  (Global)
 * size=216 callers=FUN_002f1f40;FUN_002c5570;FUN_002c5778;FUN_002c5814;FUN_002c58b0;FUN_0030c2fc
 * keyword hits: Menu:##Menu_%02d
 * ghidra headless, static decompilation only */


ulong FUN_002c543c(int param_1,uint param_2)

{
  ulong uVar1;
  char *pcVar2;
  undefined1 auStack_3c [20];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_01714288;
  if ((*(int *)(&DAT_00001da8 + DAT_01b89b40) < *(int *)(&DAT_00001d98 + DAT_01b89b40)) &&
     (*(int *)(*(long *)(&DAT_00001da0 + DAT_01b89b40) +
              (long)*(int *)(&DAT_00001da8 + DAT_01b89b40) * 0x30) == param_1)) {
    if ((param_2 >> 0x1c & 1) == 0) {
      pcVar2 = "##Popup_%08x";
    }
    else {
      pcVar2 = "##Menu_%02d";
    }
    FUN_002b2cc4(auStack_3c,0x14,pcVar2);
    uVar1 = FUN_002bb9bc(auStack_3c,0,param_2 | 0x4000000);
    if ((uVar1 & 1) == 0) {
      FUN_002c5514();
    }
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(&DAT_00001cb0 + DAT_01b89b40) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_01714288 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}


