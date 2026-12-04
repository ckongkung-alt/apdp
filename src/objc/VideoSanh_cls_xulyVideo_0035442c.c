/* +[VideoSanh xulyVideo]  @ 0035442c
 * imp from __objc_methname relative method list
 * size=364 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void VideoSanh::xulyVideo(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  dispatch_queue_t pdVar3;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  IVar1 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                    ((ID)PTR__OBJC_CLASS___UIAlertController_0173f218,
                     PTR_s_alertControllerWithTitle_message_0173e850,&cf_a,&cf_Q,1);
  IVar2 = UIApplication::sharedApplication
                    ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0);
  IVar2 = UIApplication::keyWindow(IVar2,PTR_s_keyWindow_0173d078);
  IVar2 = UIApplication::rootViewController(IVar2,PTR_s_rootViewController_0173d570);
  UIApplication::presentViewController_animated_completion_
            (IVar2,PTR_s_presentViewController_animated_c_0173e368,IVar1,1,0);
  pdVar3 = _dispatch_get_global_queue(0,0);
  local_60 = PTR___NSConcreteStackBlock_01714210;
  local_58 = DAT_00665610;
  local_50 = FUN_00354598;
  puStack_48 = &DAT_01717d58;
  local_40 = IVar1;
  local_38 = IVar2;
  _dispatch_async(pdVar3,&local_60);
  return;
}


