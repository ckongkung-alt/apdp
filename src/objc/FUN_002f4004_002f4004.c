/* FUN_002f4004  @ 002f4004  (Global)
 * size=120 callers=FUN_002f35c4;FUN_002f5d74;FUN_002f5c30
 * keyword hits: Menu:##ContextMenu
 * ghidra headless, static decompilation only */


void FUN_002f4004(int param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(DAT_01b89b40 + 0x1ff0);
  if (param_1 == -1) {
    param_1 = puVar2[0x1d];
  }
  if ((*(byte *)(puVar2 + 1) & 7) == 0) {
    return;
  }
  *(undefined1 *)((long)puVar2 + 0x24e) = 1;
  if (param_1 == puVar2[0x1b]) {
    param_1 = -1;
  }
  *(char *)(puVar2 + 0x90) = (char)param_1;
  *(undefined2 *)((long)puVar2 + 0x7a) = *(undefined2 *)(puVar2 + 0x1e);
  uVar1 = FUN_002b2d8c("##ContextMenu",0,*puVar2);
  FUN_002c4e60(uVar1,0);
  return;
}


