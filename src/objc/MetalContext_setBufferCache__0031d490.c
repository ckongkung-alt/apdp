/* -[MetalContext setBufferCache:]  @ 0031d490
 * imp from __objc_methname relative method list
 * size=12 callers=dequeueReusableBufferOfLength:device:
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::setBufferCache_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}


