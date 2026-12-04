/* +[VideoSanh layVideo]  @ 00354030
 * imp from __objc_methname relative method list
 * size=396 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void VideoSanh::layVideo(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  ID local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_01714288;
  self = _objc_alloc_init(PTR__OBJC_CLASS___UIImagePickerController_0173f280);
  UIImagePickerController::setSourceType_(self,PTR_s_setSourceType__0173ec40,2);
  local_40 = _objc_msgSend(*(ID *)PTR__UTTypeMovie_01714200,PTR_s_identifier_0173ec48);
  IVar1 = NSArray::arrayWithObjects_count_
                    ((ID)PTR__OBJC_CLASS___NSArray_0173ef48,PTR_s_arrayWithObjects_count__0173cb70,
                     &local_40,1);
  UIImagePickerController::setMediaTypes_(self,PTR_s_setMediaTypes__0173ec50,IVar1);
  UIImagePickerController::setDelegate_(self,PTR_s_setDelegate__0173d7b0,param_1);
  IVar1 = UIApplication::sharedApplication
                    ((ID)PTR__OBJC_CLASS___UIApplication_0173f010,PTR_s_sharedApplication_0173daa0);
  IVar1 = UIApplication::keyWindow(IVar1,PTR_s_keyWindow_0173d078);
  IVar1 = UIApplication::rootViewController(IVar1,PTR_s_rootViewController_0173d570);
  UIApplication::presentViewController_animated_completion_
            (IVar1,PTR_s_presentViewController_animated_c_0173e368,self,1,0);
  if (*(long *)PTR____stack_chk_guard_01714288 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


