/* -[ImGuiTouchView pointInside:withEvent:]  @ 002af8a0
 * imp from __objc_methname relative method list
 * size=192 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

bool __thiscall
ImGuiTouchView::pointInside_withEvent_
          (ImGuiTouchView *this,ID param_1,SEL param_2,CGPoint param_3,ID param_4)

{
  int iVar1;
  ID IVar2;
  ImGuiTouchView *local_40;
  undefined *puStack_38;
  
  if ((DAT_01b743b1 == '\0') ||
     (iVar1 = _CGRectContainsPoint
                        ((double)*(float *)(DAT_01b818f0 + 0x10),
                         (double)*(float *)(DAT_01b818f0 + 0x14),
                         (double)*(float *)(DAT_01b818f0 + 8),(double)*(float *)(DAT_01b818f0 + 0xc)
                         ,param_3.field0_0x0,param_3.field1_0x8), iVar1 == 0)) {
    return 0;
  }
  puStack_38 = PTR_ImGuiTouchView_0173f420;
  local_40 = this;
  IVar2 = MTKView::pointInside_withEvent_
                    ((ID)&local_40,PTR_s_pointInside_withEvent__0173dff8,param_3.field0_0x0,
                     param_3.field1_0x8,param_2);
  return (bool)IVar2;
}


