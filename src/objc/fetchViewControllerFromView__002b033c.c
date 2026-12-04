/* fetchViewControllerFromView:  @ 002b033c  (JHPP)
 * size=180 callers=fetchViewController:
 * keyword hits: esp:nextResponder
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID JHPP::fetchViewControllerFromView_(ID param_1,SEL param_2,ID param_3)

{
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  ID self;
  ID IVar1;
  
  op_01 = PTR_s_nextResponder_0173e398;
  self = _objc_msgSend(param_3,PTR_s_nextResponder_0173e398);
  op_00 = PTR_s_isKindOfClass__0173e048;
  op = PTR_s_class_0173e040;
  while( true ) {
    if (self == 0) {
      return 0;
    }
    IVar1 = UIViewController::class((ID)PTR__OBJC_CLASS___UIViewController_0173f178,op);
    IVar1 = _objc_msgSend(self,op_00,IVar1);
    if ((IVar1 & 1) != 0) break;
    self = _objc_msgSend(self,op_01);
  }
  return self;
}


