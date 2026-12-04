/* modbackup  @ 003570b4  (main)
 * size=312 callers=documentPicker:didPickDocumentsAtURLs:
 * keyword hits: 
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void main::modbackup(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  
  self = NSFileManager::defaultManager
                   ((ID)PTR__OBJC_CLASS___NSFileManager_0173f150,PTR_s_defaultManager_0173e2b8);
  IVar2 = _NSSearchPathForDirectoriesInDomains(9,1,1);
  IVar2 = _objc_msgSend(IVar2,PTR_s_objectAtIndex__0173e840,0);
  puVar1 = PTR_s_stringByAppendingPathComponent__0173e2d0;
  IVar3 = _objc_msgSend(IVar2,PTR_s_stringByAppendingPathComponent__0173e2d0,&cf_Resources);
  IVar2 = _objc_msgSend(IVar2,puVar1,&cf_Resources_backup);
  puVar1 = PTR_s_fileExistsAtPath__0173e848;
  IVar4 = NSFileManager::fileExistsAtPath_(self,PTR_s_fileExistsAtPath__0173e848,IVar3);
  if (((int)IVar4 != 0) &&
     (IVar4 = NSFileManager::fileExistsAtPath_(self,puVar1,IVar2), (IVar4 & 1) == 0)) {
    NSFileManager::copyItemAtPath_toPath_error_
              (self,PTR_s_copyItemAtPath_toPath_error__0173e9b8,IVar3,IVar2,0);
  }
  return;
}


