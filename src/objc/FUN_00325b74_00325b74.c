/* FUN_00325b74  @ 00325b74  (Global)
 * size=436 callers=FUN_00326158;FUN_00326394
 * keyword hits: esp:whitespaceAndNewlineCharacterSet
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_00325b74(undefined8 param_1,ID param_2)

{
  undefined *op;
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  
  uVar1 = FUN_003258ec();
  self = NSMutableDictionary::dictionaryWithContentsOfFile_
                   ((ID)PTR__OBJC_CLASS___NSMutableDictionary_0173f198,
                    PTR_s_dictionaryWithContentsOfFile__0173e410,uVar1);
  if (self == 0) {
    self = NSMutableDictionary::dictionary
                     ((ID)PTR__OBJC_CLASS___NSMutableDictionary_0173f198,PTR_s_dictionary_0173e428);
  }
  IVar2 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                    ((ID)PTR__OBJC_CLASS___NSCharacterSet_0173f068,
                     PTR_s_whitespaceAndNewlineCharacterSet_0173dc28);
  IVar2 = _objc_msgSend(param_2,PTR_s_stringByTrimmingCharactersInSet__0173db70,IVar2);
  IVar3 = _objc_msgSend(IVar2,PTR_s_length_0173d448);
  if (IVar3 == 0) {
    pcVar4 = &cf___;
  }
  else {
    pcVar4 = (cfstringStruct *)
             _objc_msgSend(IVar2,PTR_s_stringByAppendingString__0173e960,&cf_space_s_);
  }
  op = PTR_s_setObject_forKeyedSubscript__0173e430;
  NSMutableDictionary::setObject_forKeyedSubscript_
            (self,PTR_s_setObject_forKeyedSubscript__0173e430,param_1,&cf_CustomName);
  NSMutableDictionary::setObject_forKeyedSubscript_(self,op,pcVar4,&cf_PrefixName);
  NSMutableDictionary::writeToFile_atomically_(self,PTR_s_writeToFile_atomically__0173e460,uVar1,1);
  return 0;
}


