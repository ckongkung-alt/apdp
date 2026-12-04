/* -[ImGuiDrawView setLastFrameTime:]  @ 00347364
 * imp from __objc_methname relative method list
 * size=16 callers=drawInMTKView:
 * ghidra headless static decompilation */


/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setLastFrameTime_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_lastFrameTime) = param_3;
  return;
}


