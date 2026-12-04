/* -[ThorneDraggableButton isDragging]  @ 0031fb20
 * imp from __objc_methname relative method list
 * size=16 callers=touchesMoved:withEvent:;touchesEnded:withEvent:
 * ghidra headless static decompilation */


/* Function Stack Size: 0x10 bytes */

bool ThorneDraggableButton::isDragging(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_isDragging);
}


