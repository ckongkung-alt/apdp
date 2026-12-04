/* +[VideoSanh imagePickerController:didFinishPickingMediaWithInfo:]  @ 003541bc
 * imp from __objc_methname relative method list
 * size=520 callers=
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void VideoSanh::imagePickerController_didFinishPickingMediaWithInfo_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  ID IStack_60;
  undefined8 local_58;
  
  IVar1 = _objc_msgSend(param_4,PTR_s_objectForKeyedSubscript__0173d498,
                        *(undefined8 *)PTR__UIImagePickerControllerMediaURL_01714180);
  IVar2 = _NSSearchPathForDirectoriesInDomains(9,1,1);
  IVar2 = _objc_msgSend(IVar2,PTR_s_firstObject_0173d300);
  IVar2 = _objc_msgSend(IVar2,PTR_s_stringByAppendingPathComponent__0173e2d0,&cf_SavedVideo_mp4);
  self = NSFileManager::defaultManager
                   ((ID)PTR__OBJC_CLASS___NSFileManager_0173f150,PTR_s_defaultManager_0173e2b8);
  IVar3 = NSFileManager::fileExistsAtPath_(self,PTR_s_fileExistsAtPath__0173e848,IVar2);
  if ((int)IVar3 != 0) {
    NSFileManager::removeItemAtPath_error_(self,PTR_s_removeItemAtPath_error__0173e2d8,IVar2,0);
  }
  IVar1 = _objc_msgSend(IVar1,PTR_s_path_0173ec58);
  local_58 = 0;
  NSFileManager::copyItemAtPath_toPath_error_
            (self,PTR_s_copyItemAtPath_toPath_error__0173e9b8,IVar1,IVar2,&local_58);
  local_88 = PTR___NSConcreteStackBlock_01714210;
  local_80 = DAT_00665610;
  local_78 = FUN_003543c4;
  puStack_70 = &DAT_01717cf8;
  local_68 = local_58;
  IStack_60 = param_1;
  _objc_msgSend(param_3,PTR_s_dismissViewControllerAnimated_co_0173ec70,1,&local_88);
  return;
}


