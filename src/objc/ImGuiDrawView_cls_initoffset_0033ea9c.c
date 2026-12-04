/* +[ImGuiDrawView initoffset]  @ 0033ea9c
 * imp from __objc_methname relative method list
 * size=912 callers=drawInMTKView:;FUN_002a9a98
 * ghidra headless static decompilation */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::initoffset(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  long lVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined8 local_90;
  undefined1 local_88;
  char local_80;
  undefined7 uStack_7f;
  byte local_78;
  undefined1 uStack_77;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined2 local_40;
  undefined1 local_3e;
  long local_38;
  
  uVar7 = _UNK_00683de8;
  uVar6 = _DAT_00683de0;
  uVar5 = _UNK_00683dd8;
  uVar4 = _DAT_00683dd0;
  uVar3 = _UNK_00683dc8;
  uVar2 = _DAT_00683dc0;
  lVar9 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_01714288;
  uStack_68 = _UNK_00683dc8;
  local_70 = _DAT_00683dc0;
  uStack_58 = _UNK_00683dd8;
  uStack_60 = _DAT_00683dd0;
  uStack_48 = _UNK_00683de8;
  local_50 = _DAT_00683de0;
  local_40 = 0xaab2;
  do {
    *(byte *)((long)&local_70 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_70 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x32);
  local_3e = 0;
  uStack_77 = 0;
  local_80 = (char)DAT_00683d20;
  bVar10 = (byte)DAT_006836c0;
  bVar11 = (byte)((ulong)DAT_006836c0 >> 8);
  bVar12 = (byte)((ulong)DAT_006836c0 >> 0x10);
  bVar13 = (byte)((ulong)DAT_006836c0 >> 0x18);
  bVar14 = (byte)((ulong)DAT_006836c0 >> 0x20);
  bVar15 = (byte)((ulong)DAT_006836c0 >> 0x28);
  bVar16 = (byte)((ulong)DAT_006836c0 >> 0x30);
  uStack_7f = CONCAT16((byte)((ulong)DAT_00683d20 >> 0x38) ^ bVar16,
                       CONCAT15((byte)((ulong)DAT_00683d20 >> 0x30) ^ bVar15,
                                CONCAT14((byte)((ulong)DAT_00683d20 >> 0x28) ^ bVar14,
                                         CONCAT13((byte)((ulong)DAT_00683d20 >> 0x20) ^ bVar13,
                                                  CONCAT12((byte)((ulong)DAT_00683d20 >> 0x18) ^
                                                           bVar12,CONCAT11((byte)((ulong)
                                                  DAT_00683d20 >> 0x10) ^ bVar11,
                                                  (byte)((ulong)DAT_00683d20 >> 8) ^ bVar10))))));
  bVar17 = (byte)((ulong)DAT_006836c0 >> 0x38);
  local_78 = bVar17 ^ 0xa0;
  uVar8 = _strtoull(&local_80,(char **)0x0,0);
  uVar1 = DAT_00683d28;
  local_90 = DAT_00683d28;
  lVar9 = 1;
  do {
    *(byte *)((long)&local_90 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_90 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 8);
  local_88 = 0;
  FUN_00353f58(&local_70,uVar8,&local_90,DAT_01b89de0 != '\0' | DAT_01b8a659 & 1);
  lVar9 = 0;
  uStack_68 = uVar3;
  local_70 = uVar2;
  uStack_58 = uVar5;
  uStack_60 = uVar4;
  uStack_48 = uVar7;
  local_50 = uVar6;
  local_40 = 0xaab2;
  do {
    *(byte *)((long)&local_70 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_70 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x32);
  local_3e = 0;
  uStack_77 = 0;
  local_80 = (char)DAT_00683d30;
  uStack_7f = CONCAT16((byte)((ulong)DAT_00683d30 >> 0x38) ^ bVar16,
                       CONCAT15((byte)((ulong)DAT_00683d30 >> 0x30) ^ bVar15,
                                CONCAT14((byte)((ulong)DAT_00683d30 >> 0x28) ^ bVar14,
                                         CONCAT13((byte)((ulong)DAT_00683d30 >> 0x20) ^ bVar13,
                                                  CONCAT12((byte)((ulong)DAT_00683d30 >> 0x18) ^
                                                           bVar12,CONCAT11((byte)((ulong)
                                                  DAT_00683d30 >> 0x10) ^ bVar11,
                                                  (byte)((ulong)DAT_00683d30 >> 8) ^ bVar10))))));
  local_78 = bVar17 ^ 0xac;
  uVar8 = _strtoull(&local_80,(char **)0x0,0);
  local_90 = uVar1;
  lVar9 = 1;
  do {
    *(byte *)((long)&local_90 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_90 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 8);
  local_88 = 0;
  FUN_00353f58(&local_70,uVar8,&local_90,DAT_01b89de2);
  lVar9 = 0;
  uStack_68 = uVar3;
  local_70 = uVar2;
  uStack_58 = uVar5;
  uStack_60 = uVar4;
  uStack_48 = uVar7;
  local_50 = uVar6;
  local_40 = 0xaab2;
  do {
    *(byte *)((long)&local_70 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_70 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x32);
  local_3e = 0;
  uStack_77 = 0;
  local_80 = (char)DAT_00683d38;
  uStack_7f = CONCAT16((byte)((ulong)DAT_00683d38 >> 0x38) ^ bVar16,
                       CONCAT15((byte)((ulong)DAT_00683d38 >> 0x30) ^ bVar15,
                                CONCAT14((byte)((ulong)DAT_00683d38 >> 0x28) ^ bVar14,
                                         CONCAT13((byte)((ulong)DAT_00683d38 >> 0x20) ^ bVar13,
                                                  CONCAT12((byte)((ulong)DAT_00683d38 >> 0x18) ^
                                                           bVar12,CONCAT11((byte)((ulong)
                                                  DAT_00683d38 >> 0x10) ^ bVar11,
                                                  (byte)((ulong)DAT_00683d38 >> 8) ^ bVar10))))));
  local_78 = bVar17 ^ 0xa8;
  uVar8 = _strtoull(&local_80,(char **)0x0,0);
  local_90 = uVar1;
  lVar9 = 1;
  do {
    *(byte *)((long)&local_90 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_90 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 8);
  local_88 = 0;
  FUN_00353f58(&local_70,uVar8,&local_90,DAT_01b89de0);
  lVar9 = 0;
  uStack_68 = uVar3;
  local_70 = uVar2;
  uStack_58 = uVar5;
  uStack_60 = uVar4;
  uStack_48 = uVar7;
  local_50 = uVar6;
  local_40 = 0xaab2;
  do {
    *(byte *)((long)&local_70 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_70 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x32);
  local_3e = 0;
  uStack_77 = 0;
  local_80 = (char)DAT_00683d40;
  uStack_7f = CONCAT16((byte)((ulong)DAT_00683d40 >> 0x38) ^ bVar16,
                       CONCAT15((byte)((ulong)DAT_00683d40 >> 0x30) ^ bVar15,
                                CONCAT14((byte)((ulong)DAT_00683d40 >> 0x28) ^ bVar14,
                                         CONCAT13((byte)((ulong)DAT_00683d40 >> 0x20) ^ bVar13,
                                                  CONCAT12((byte)((ulong)DAT_00683d40 >> 0x18) ^
                                                           bVar12,CONCAT11((byte)((ulong)
                                                  DAT_00683d40 >> 0x10) ^ bVar11,
                                                  (byte)((ulong)DAT_00683d40 >> 8) ^ bVar10))))));
  local_78 = bVar17 ^ 0xa0;
  uVar8 = _strtoull(&local_80,(char **)0x0,0);
  local_90 = DAT_00683d48;
  lVar9 = 1;
  do {
    *(byte *)((long)&local_90 + lVar9) = (char)lVar9 + 0x90U ^ *(byte *)((long)&local_90 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 8);
  local_88 = 0;
  FUN_00353f58(&local_70,uVar8,&local_90,DAT_01b89de0);
  if (*(long *)PTR____stack_chk_guard_01714288 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


