/* -[ImGuiLoad show]  @ 002afa10
 * imp from __objc_methname relative method list
 * size=332 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiLoad::show(ID param_1,SEL param_2)

{
  undefined *op;
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  
  if (*(long *)(param_1 + 8) == 0) {
    uVar1 = _objc_alloc_init(PTR_ImGuiDrawView_0173f108);
    *(undefined8 *)(param_1 + 8) = uVar1;
  }
  ImGuiDrawView::showChange_((ID)PTR_ImGuiDrawView_0173f108,PTR_s_showChange__0173e088,1);
  IVar2 = UIApplication::sharedApplication
                    ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0);
  IVar2 = UIApplication::windows(IVar2,PTR_s_windows_0173d080);
  IVar2 = UIApplication::objectAtIndexedSubscript_(IVar2,PTR_s_objectAtIndexedSubscript__0173d490,0)
  ;
  IVar2 = UIApplication::rootViewController(IVar2,PTR_s_rootViewController_0173d570);
  op = PTR_s_view_0173dbf8;
  IVar2 = UIApplication::view(IVar2,PTR_s_view_0173dbf8);
  IVar3 = _objc_msgSend(*(ID *)(param_1 + 8),op);
  UIApplication::addSubview_(IVar2,PTR_s_addSubview__0173d128,IVar3);
  return;
}


