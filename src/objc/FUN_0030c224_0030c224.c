/* FUN_0030c224  @ 0030c224  (Global)
 * size=140 callers=FUN_002ccccc
 * keyword hits: Menu:##MainMenuBar
 * ghidra headless, static decompilation only */


undefined8 FUN_0030c224(void)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  
  lVar1 = DAT_01b89b40;
  uVar2 = FUN_002c1f0c();
  fVar3 = *(float *)(&DAT_00001610 + lVar1) -
          *(float *)((long)&linkedit_data_command_00001590.datasize + lVar1);
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  *(undefined4 *)(&DAT_00001d14 + lVar1) = *(undefined4 *)(&DAT_0000160c + lVar1);
  *(float *)(&DAT_00001d18 + lVar1) = fVar3;
  FUN_002c4628();
  uVar2 = FUN_0030c098("##MainMenuBar",uVar2,2,0x508);
  *(undefined4 *)(&DAT_00001d18 + lVar1) = 0;
  *(undefined4 *)(&DAT_00001d14 + lVar1) = 0;
  if ((int)uVar2 == 0) {
    FUN_002bfd0c();
  }
  else {
    FUN_0030be74();
  }
  return uVar2;
}


