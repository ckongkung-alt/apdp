/* FUN_0031ee98  @ 0031ee98  (Global)
 * size=552 callers=FUN_0032b3d4
 * keyword hits: esp:whitespaceAndNewlineCharacterSet | esp:sendSynchronousRequest:returningResponse:error:
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

uint FUN_0031ee98(void)

{
  undefined *self;
  uint uVar1;
  time_t tVar2;
  ID IVar3;
  ID IVar4;
  long local_60 [2];
  
  tVar2 = _time((time_t *)0x0);
  if ((DAT_01b887c8 == 0) || (0x3b < tVar2 - DAT_01b887c8)) {
    DAT_01b887c8 = tVar2;
    IVar3 = NSString::stringWithFormat_
                      ((ID)PTR__OBJC_CLASS___NSString_0173f0a8,PTR_s_stringWithFormat__0173de28,
                       &
                       cf_https___gist_githubusercontent_com_Nikornbuachum_6611a2646abf79f10cda4a36578f0c62_raw_killswitch_txt
                      );
    self = PTR__OBJC_CLASS___NSURLRequest_0173f200;
    IVar3 = NSURL::URLWithString_
                      ((ID)PTR__OBJC_CLASS___NSURL_0173f208,PTR_s_URLWithString__0173e7d8,IVar3);
    IVar3 = NSURLRequest::requestWithURL_cachePolicy_timeoutInterval_
                      ((ID)self,PTR_s_requestWithURL_cachePolicy_timeo_0173e7e0,0x4024000000000000,
                       IVar3,1);
    local_60[0] = 0;
    local_60[1] = 0;
    IVar3 = NSURLConnection::sendSynchronousRequest_returningResponse_error_
                      ((ID)PTR__OBJC_CLASS___NSURLConnection_0173f210,
                       PTR_s_sendSynchronousRequest_returning_0173e7e8,IVar3,local_60 + 1,local_60);
    uVar1 = 1;
    if ((IVar3 != 0) && (local_60[0] == 0)) {
      IVar4 = _objc_alloc(PTR__OBJC_CLASS___NSString_0173f0a8);
      IVar3 = NSString::initWithData_encoding_(IVar4,PTR_s_initWithData_encoding__0173e7f0,IVar3,4);
      IVar4 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                        ((ID)PTR__OBJC_CLASS___NSCharacterSet_0173f068,
                         PTR_s_whitespaceAndNewlineCharacterSet_0173dc28);
      IVar3 = NSString::stringByTrimmingCharactersInSet_
                        (IVar3,PTR_s_stringByTrimmingCharactersInSet__0173db70,IVar4);
      IVar3 = NSString::isEqualToString_
                        (IVar3,PTR_s_isEqualToString__0173cf80,&cf_BUGSKILL_LINE_LIVE);
      uVar1 = (uint)IVar3;
      DAT_01b887d0 = (byte)IVar3 ^ 1;
    }
  }
  else {
    uVar1 = DAT_01b887d0 ^ 1;
  }
  return uVar1 & 1;
}


