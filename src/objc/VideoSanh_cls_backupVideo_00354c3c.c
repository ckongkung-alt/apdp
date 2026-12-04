/* +[VideoSanh backupVideo]  @ 00354c3c
 * imp from __objc_methname relative method list
 * size=872 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void VideoSanh::backupVideo(ID param_1,SEL param_2)

{
  undefined *op;
  ID IVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  dispatch_queue_t pdVar5;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  
  IVar1 = _NSSearchPathForDirectoriesInDomains(9,1,1);
  IVar1 = _objc_msgSend(IVar1,PTR_s_firstObject_0173d300);
  op = PTR_s_stringByAppendingPathComponent__0173e2d0;
  IVar2 = _objc_msgSend(IVar1,PTR_s_stringByAppendingPathComponent__0173e2d0,
                        &cf_Extra_2022_V3_ISPDiff_LobbyMovie);
  IVar1 = _objc_msgSend(IVar1,op,&cf_Extra_2022_V3_ISPDiff_LobbyMovie_backup);
  self = NSFileManager::defaultManager
                   ((ID)PTR__OBJC_CLASS___NSFileManager_0173f150,PTR_s_defaultManager_0173e2b8);
  IVar3 = NSFileManager::fileExistsAtPath_(self,PTR_s_fileExistsAtPath__0173e848,IVar1);
  if ((IVar3 & 1) == 0) {
    IVar1 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                      ((ID)PTR__OBJC_CLASS___UIAlertController_0173f218,
                       PTR_s_alertControllerWithTitle_message_0173e850,&cf_T,&cf_B,1);
    IVar2 = UIAlertAction::actionWithTitle_style_handler_
                      ((ID)PTR__OBJC_CLASS___UIAlertAction_0173f220,
                       PTR_s_actionWithTitle_style_handler__0173e858,&cf_OK,0,0);
    UIAlertController::addAction_(IVar1,PTR_s_addAction__0173e860,IVar2);
    IVar2 = UIApplication::sharedApplication
                      ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0
                      );
    IVar2 = UIApplication::keyWindow(IVar2,PTR_s_keyWindow_0173d078);
    IVar2 = UIApplication::rootViewController(IVar2,PTR_s_rootViewController_0173d570);
    UIApplication::presentViewController_animated_completion_
              (IVar2,PTR_s_presentViewController_animated_c_0173e368,IVar1,1,0);
  }
  else {
    IVar3 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                      ((ID)PTR__OBJC_CLASS___UIAlertController_0173f218,
                       PTR_s_alertControllerWithTitle_message_0173e850,&cf_T,&cf_a,1);
    IVar4 = UIApplication::sharedApplication
                      ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0
                      );
    IVar4 = UIApplication::keyWindow(IVar4,PTR_s_keyWindow_0173d078);
    IVar4 = UIApplication::rootViewController(IVar4,PTR_s_rootViewController_0173d570);
    UIApplication::presentViewController_animated_completion_
              (IVar4,PTR_s_presentViewController_animated_c_0173e368,IVar3,1,0);
    pdVar5 = _dispatch_get_global_queue(0,0);
    local_a0 = PTR___NSConcreteStackBlock_01714210;
    local_98 = DAT_00665610;
    local_90 = FUN_00354fa4;
    puStack_88 = &DAT_01729a20;
    local_80 = self;
    local_78 = IVar2;
    local_70 = IVar1;
    local_68 = IVar3;
    _dispatch_async(pdVar5,&local_a0);
  }
  return;
}


