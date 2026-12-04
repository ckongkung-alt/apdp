/* -[ImGuiDrawView loadView]  @ 00342f68
 * imp from __objc_methname relative method list
 * size=524 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::loadView(ID param_1,SEL param_2)

{
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  undefined *op_02;
  undefined *op_03;
  undefined *op_04;
  ID IVar1;
  undefined8 in_d2;
  undefined8 in_d3;
  
  op_03 = PTR_s_sharedApplication_0173daa0;
  IVar1 = UIApplication::sharedApplication
                    ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0);
  op = PTR_s_windows_0173d080;
  IVar1 = UIApplication::windows(IVar1,PTR_s_windows_0173d080);
  op_01 = PTR_s_objectAtIndexedSubscript__0173d490;
  IVar1 = UIApplication::objectAtIndexedSubscript_(IVar1,PTR_s_objectAtIndexedSubscript__0173d490,0)
  ;
  op_02 = PTR_s_rootViewController_0173d570;
  IVar1 = UIApplication::rootViewController(IVar1,PTR_s_rootViewController_0173d570);
  op_04 = PTR_s_view_0173dbf8;
  IVar1 = UIApplication::view(IVar1,PTR_s_view_0173dbf8);
  op_00 = PTR_s_frame_0173d310;
  UIApplication::frame(IVar1,PTR_s_frame_0173d310);
  IVar1 = UIApplication::sharedApplication((ID)PTR__OBJC_CLASS___UIApplication_0173f010,op_03);
  IVar1 = UIApplication::windows(IVar1,op);
  IVar1 = UIApplication::objectAtIndexedSubscript_(IVar1,op_01,0);
  IVar1 = UIApplication::rootViewController(IVar1,op_02);
  IVar1 = UIApplication::view(IVar1,op_04);
  UIApplication::frame(IVar1,op_00);
  IVar1 = _objc_alloc(PTR_ImGuiTouchView_0173f260);
  IVar1 = _objc_msgSend(IVar1,PTR_s_initWithFrame__0173d398,0,0,in_d2,in_d3);
  _objc_msgSend(param_1,PTR_s_setView__0173eb08,IVar1);
  return;
}


