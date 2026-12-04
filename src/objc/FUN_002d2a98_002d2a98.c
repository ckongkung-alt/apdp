/* FUN_002d2a98  @ 002d2a98  (Global)
 * size=916 callers=FUN_002ccccc;FUN_002d7d7c
 * keyword hits: menu:(demo menu)
 * ghidra headless, static decompilation only */


void FUN_002d2a98(undefined1 param_1 [16],undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 local_50;
  undefined8 local_48;
  
  FUN_0030ca4c("(demo menu)",0,0,0);
  FUN_0030ca4c(&DAT_00aac8be,0,0,1);
  FUN_0030ca4c(&DAT_00aac8c2,"Ctrl+O",0,1);
  iVar1 = FUN_0030c2fc("Open Recent",1);
  if (iVar1 != 0) {
    FUN_0030ca4c("fish_hat.c",0,0,1);
    FUN_0030ca4c("fish_hat.inl",0,0,1);
    FUN_0030ca4c("fish_hat.h",0,0,1);
    iVar1 = FUN_0030c2fc("More..",1);
    if (iVar1 != 0) {
      FUN_0030ca4c("Hello",0,0,1);
      FUN_0030ca4c("Sailor",0,0,1);
      iVar1 = FUN_0030c2fc("Recurse..",1);
      if (iVar1 != 0) {
        FUN_002d2a98();
        FUN_0030c9e4();
      }
      FUN_0030c9e4();
    }
    FUN_0030c9e4();
  }
  FUN_0030ca4c(&DAT_00aa3f98,"Ctrl+S",0,1);
  FUN_0030ca4c("Save As..",0,0,1);
  FUN_002fbb14();
  iVar1 = FUN_0030c2fc("Options",1);
  if (iVar1 != 0) {
    FUN_0030ccd0("Enabled","",&DAT_01756204,1);
    local_48 = DAT_0067cd98;
    FUN_002c0ec8("child",&local_48,1,0);
    iVar1 = 0;
    do {
      FUN_002f8d64("Scrolling Text %d");
      iVar1 = iVar1 + 1;
    } while (iVar1 != 10);
    FUN_002c0f44();
    FUN_00302ba4(0,0x3f800000,"Value",&DAT_01756208,&DAT_00aa476b,0);
    param_2 = 0;
    FUN_00306104(DAT_0067c558,"Input",&DAT_01756208,&DAT_00aa476b,0);
    FUN_002fcb34("Combo",&DAT_01b8293c,&DAT_0067cfa7,0xffffffff);
    FUN_0030c9e4();
  }
  iVar1 = FUN_0030c2fc("Colors",1);
  if (iVar1 != 0) {
    fVar5 = (float)FUN_002c4600();
    iVar1 = 0;
    do {
      uVar2 = FUN_002b57ac(iVar1);
      uVar6 = FUN_002c3e34();
      local_48 = CONCAT44(param_2,uVar6);
      uVar3 = FUN_002c2dc8();
      local_50 = CONCAT44(fVar5 + (float)((ulong)local_48 >> 0x20),fVar5 + (float)local_48);
      uVar4 = FUN_002b501c(0x3f800000,iVar1);
      FUN_002e4d9c(0,uVar3,&local_48,&local_50,uVar4,0);
      local_50 = CONCAT44(fVar5,fVar5);
      FUN_002fb7d4(&local_50);
      param_2 = 0xbf800000;
      FUN_002c3d84(0);
      FUN_0030ca4c(uVar2,0,0,1);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x35);
    FUN_0030c9e4();
  }
  iVar1 = FUN_0030c2fc("Options",1);
  if (iVar1 != 0) {
    FUN_002fab84("SomeOption",&DAT_0175620c);
    FUN_0030c9e4();
  }
  FUN_0030c2fc("Disabled",0);
  FUN_0030ca4c("Checked",0,1,1);
  FUN_0030ca4c(&DAT_00aac952,"Alt+F4",0,1);
  return;
}


