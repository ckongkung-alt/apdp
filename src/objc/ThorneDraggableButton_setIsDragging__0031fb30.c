/* -[ThorneDraggableButton setIsDragging:]  @ 0031fb30
 * imp from __objc_methname relative method list
 * size=16 callers=touchesBegan:withEvent:;touchesCancelled:withEvent:;touchesMoved:withEvent:;touchesEnded:withEvent:
 * ghidra headless static decompilation */


/* Function Stack Size: 0x14 bytes */

void ThorneDraggableButton::setIsDragging_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_isDragging) = (char)param_3;
  return;
}


