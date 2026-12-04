/* -[FramebufferDescriptor hash]  @ 0031b258
 * imp from __objc_methname relative method list
 * size=52 callers=
 * ghidra headless static decompilation */


/* Function Stack Size: 0x10 bytes */

unsigned_long_long FramebufferDescriptor::hash(ID param_1,SEL param_2)

{
  return (ulong)(uint)(*(int *)(param_1 + 0x10) << 2) & 0xffc | *(ulong *)(param_1 + 8) & 3 |
         (ulong)(uint)(*(int *)(param_1 + 0x18) << 0xc) & 0x3ff000 |
         (ulong)(uint)(*(int *)(param_1 + 0x20) << 0x16);
}


