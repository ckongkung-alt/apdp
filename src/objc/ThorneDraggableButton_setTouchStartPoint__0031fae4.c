/* -[ThorneDraggableButton setTouchStartPoint:]  @ 0031fae4
 * imp from __objc_methname relative method list
 * size=20 callers=touchesBegan:withEvent:
 * ghidra headless static decompilation */


/* Function Stack Size: 0x20 bytes */

void ThorneDraggableButton::setTouchStartPoint_(ID param_1,SEL param_2,CGPoint param_3)

{
  long lVar1;
  
  lVar1 = (long)_touchStartPoint;
  *(double *)(param_1 + lVar1) = param_3.field0_0x0;
  ((double *)(param_1 + lVar1))[1] = param_3.field1_0x8;
  return;
}


