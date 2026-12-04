/* modSuccess  @ 00356a00  (main)
 * size=308 callers=handleZipFileAtURL:
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void main::modSuccess(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  
  self = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                   ((ID)PTR__OBJC_CLASS___UIAlertController_0173f218,
                    PTR_s_alertControllerWithTitle_message_0173e850,&cf_T,&cf_M,1);
  IVar1 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)PTR__OBJC_CLASS___UIAlertAction_0173f220,
                     PTR_s_actionWithTitle_style_handler__0173e858,&cf_OK,0,
                     &PTR___NSConcreteGlobalBlock_01729bd0);
  UIAlertController::addAction_(self,PTR_s_addAction__0173e860,IVar1);
  IVar1 = UIApplication::sharedApplication
                    ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0);
  IVar1 = UIApplication::keyWindow(IVar1,PTR_s_keyWindow_0173d078);
  IVar1 = UIApplication::rootViewController(IVar1,PTR_s_rootViewController_0173d570);
  UIApplication::presentViewController_animated_completion_
            (IVar1,PTR_s_presentViewController_animated_c_0173e368,self,1,0);
  return;
}


