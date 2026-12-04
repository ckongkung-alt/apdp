/* modlink  @ 00355474  (main)
 * size=484 callers=
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void main::modlink(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID IStack_48;
  
  self = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                   ((ID)PTR__OBJC_CLASS___UIAlertController_0173f218,
                    PTR_s_alertControllerWithTitle_message_0173e850,&cf_GETLINKMODDATA,&cf_N,1);
  UIAlertController::addTextFieldWithConfigurationHandler_
            (self,PTR_s_addTextFieldWithConfigurationHan_0173e968,
             &PTR___NSConcreteGlobalBlock_01729a90);
  puVar1 = PTR_s_actionWithTitle_style_handler__0173e858;
  local_70 = PTR___NSConcreteStackBlock_01714210;
  local_68 = DAT_00665610;
  local_60 = FUN_003556bc;
  puStack_58 = &DAT_01729ab0;
  local_50 = self;
  IStack_48 = param_1;
  IVar2 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)PTR__OBJC_CLASS___UIAlertAction_0173f220,
                     PTR_s_actionWithTitle_style_handler__0173e858,&cf_T,0,&local_70);
  IVar3 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)PTR__OBJC_CLASS___UIAlertAction_0173f220,puVar1,&cf_H,1,0);
  puVar1 = PTR_s_addAction__0173e860;
  UIAlertController::addAction_(self,PTR_s_addAction__0173e860,IVar2);
  UIAlertController::addAction_(self,puVar1,IVar3);
  IVar2 = UIApplication::sharedApplication
                    ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0);
  IVar2 = UIApplication::keyWindow(IVar2,PTR_s_keyWindow_0173d078);
  IVar2 = UIApplication::rootViewController(IVar2,PTR_s_rootViewController_0173d570);
  UIApplication::presentViewController_animated_completion_
            (IVar2,PTR_s_presentViewController_animated_c_0173e368,self,1,0);
  return;
}


