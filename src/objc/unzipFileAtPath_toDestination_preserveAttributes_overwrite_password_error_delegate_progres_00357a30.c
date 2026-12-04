/* unzipFileAtPath:toDestination:preserveAttributes:overwrite:password:error:delegate:progressHandler:completionHandler:  @ 00357a30  (SSZipArchive)
 * size=5548 callers=unzipFileAtPath:toDestination:overwrite:password:error:;unzipFileAtPath:toDestination:delegate:;unzipFileAtPath:toDestination:overwrite:password:error:delegate:;unzipFileAtPath:toDestination:overwrite:password:progressHandler:completionHandler:;unzipFileAtPath:toDestination:progressHandler:completionHandler:;unzipFileAtPath:toDestination:preserveAttributes:overwrite:password:error:delegate:
 * keyword hits: esp:respondsToSelector:
 * ghidra headless, static decompilation only */


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x50 bytes */

bool SSZipArchive::
     unzipFileAtPath_toDestination_preserveAttributes_overwrite_password_error_delegate_progressHandler_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,bool param_6,ID param_7,
               ID *param_8,ID param_9,ID param_10,undefined4 param_11,ID param_12,
               undefined4 param_13)

{
  size_t sVar1;
  char cVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *op;
  undefined *op_00;
  undefined *op_01;
  undefined *puVar7;
  undefined *op_02;
  undefined *op_03;
  undefined *puVar8;
  undefined *op_04;
  undefined *op_05;
  undefined *op_06;
  undefined *op_07;
  undefined *op_08;
  undefined *op_09;
  undefined *op_10;
  undefined *op_11;
  undefined *op_12;
  undefined *puVar9;
  undefined *op_13;
  undefined *op_14;
  undefined *op_15;
  undefined *op_16;
  undefined *op_17;
  undefined *op_18;
  undefined *op_19;
  undefined *op_20;
  undefined *puVar10;
  undefined *op_21;
  undefined *op_22;
  undefined *op_23;
  undefined *puVar11;
  undefined *op_24;
  undefined *op_25;
  undefined *op_26;
  undefined *op_27;
  undefined *op_28;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  ID IVar18;
  long lVar19;
  ID IVar20;
  ID IVar21;
  ID self;
  ID IVar22;
  undefined8 uVar23;
  void *pvVar24;
  ID IVar25;
  undefined8 uVar26;
  ulong *self_00;
  ID IVar27;
  char *pcVar28;
  char *pcVar29;
  FILE *pFVar30;
  int *piVar31;
  ID IVar32;
  SEL op_29;
  undefined8 uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  ID IVar39;
  long lVar40;
  long lVar41;
  undefined4 in_stack_00000014;
  int local_143c;
  ID local_1320;
  SEL local_1310;
  ID local_1308;
  undefined8 local_1300;
  long lStack_12f8;
  long *local_12f0;
  undefined8 uStack_12e8;
  undefined8 local_12e0;
  undefined8 uStack_12d8;
  undefined8 uStack_12d0;
  undefined8 uStack_12c8;
  ID local_12c0;
  ID local_12b8;
  ulong local_12b0;
  undefined8 uStack_12a8;
  undefined8 local_12a0;
  undefined8 uStack_1298;
  long lStack_1290;
  undefined8 uStack_1288;
  long local_1280;
  undefined8 uStack_1278;
  long lStack_1270;
  undefined8 uStack_1268;
  undefined8 local_1260;
  undefined8 uStack_1258;
  undefined8 uStack_1250;
  ulong uStack_1248;
  undefined8 local_1240;
  undefined8 uStack_1238;
  undefined8 local_1230;
  ulong local_1220;
  undefined8 uStack_1218;
  undefined8 uStack_1210;
  undefined8 uStack_1208;
  long local_1200;
  undefined8 uStack_11f8;
  long local_11f0;
  undefined8 uStack_11e8;
  long local_11e0;
  undefined8 uStack_11d8;
  undefined8 uStack_11d0;
  undefined8 uStack_11c8;
  undefined8 local_11c0;
  ulong uStack_11b8;
  undefined8 uStack_11b0;
  undefined8 uStack_11a8;
  undefined8 local_11a0;
  undefined8 local_1198;
  undefined8 local_1190;
  undefined8 local_1188;
  cfstringStruct *local_1180;
  undefined8 local_1178;
  ID local_1170;
  undefined1 auStack_1168 [128];
  undefined8 local_10e8;
  ID local_10e0;
  cfstringStruct *local_10d8;
  cfstringStruct *local_10d0;
  ulong *local_10c8;
  ID local_10c0;
  undefined8 local_10b8;
  undefined8 local_10b0;
  ID local_10a8;
  ID local_10a0;
  undefined1 auStack_1098 [4096];
  undefined8 local_98;
  cfstringStruct *pcStack_90;
  undefined8 local_88;
  cfstringStruct *pcStack_80;
  long local_78;
  
  lVar3 = CONCAT44(in_stack_00000014,param_11);
  local_78 = *(long *)PTR____stack_chk_guard_01714288;
  IVar18 = _objc_retainAutorelease(param_3);
  puVar6 = PTR_s_UTF8String_0173e8c0;
  _objc_msgSend(IVar18,PTR_s_UTF8String_0173e8c0);
  lVar19 = FUN_0035add0();
  puVar8 = PTR_s_defaultManager_0173e2b8;
  if (lVar19 == 0) {
    local_88 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_017140a0;
    pcStack_80 = &cf_failedtoopenzipfile;
    NSDictionary::dictionaryWithObjects_forKeys_count_
              ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,
               PTR_s_dictionaryWithObjects_forKeys_co_0173dec0,&pcStack_80,&local_88,1);
    IVar18 = NSError::errorWithDomain_code_userInfo_
                       ((ID)PTR__OBJC_CLASS___NSError_0173f2a8,
                        PTR_s_errorWithDomain_code_userInfo__0173ed58,&cf_SSZipArchiveErrorDomain,
                        0xffffffffffffffff);
    if (param_8 != (ID *)0x0) {
      IVar20 = _objc_retainAutorelease(IVar18);
      *param_8 = IVar20;
    }
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 0x10))(lVar3,0,0,IVar18);
    }
  }
  else {
    IVar20 = NSFileManager::defaultManager
                       ((ID)PTR__OBJC_CLASS___NSFileManager_0173f150,PTR_s_defaultManager_0173e2b8);
    puVar7 = PTR_s_attributesOfItemAtPath_error__0173ed60;
    IVar20 = NSFileManager::attributesOfItemAtPath_error_
                       (IVar20,PTR_s_attributesOfItemAtPath_error__0173ed60,IVar18,0);
    op_00 = PTR_s_objectForKeyedSubscript__0173d498;
    IVar20 = NSFileManager::objectForKeyedSubscript_
                       (IVar20,PTR_s_objectForKeyedSubscript__0173d498,
                        *(undefined8 *)PTR__NSFileSize_01714070);
    IVar20 = NSFileManager::unsignedLongLongValue(IVar20,PTR_s_unsignedLongLongValue_0173ed68);
    local_1190 = 0;
    local_1198 = 0;
    FUN_0035aef0(lVar19,&local_1198);
    iVar15 = FUN_0035b590(lVar19);
    if (iVar15 == 0) {
      _bzero(auStack_1098,0x1000);
      IVar21 = NSFileManager::defaultManager((ID)PTR__OBJC_CLASS___NSFileManager_0173f150,puVar8);
      self = _objc_alloc_init(PTR__OBJC_CLASS___NSMutableArray_0173efe8);
      op_13 = PTR_s_respondsToSelector__0173ed78;
      puVar9 = PTR_s_zipArchiveWillUnzipArchiveAtPath_0173ed70;
      IVar22 = _objc_msgSend(param_9,PTR_s_respondsToSelector__0173ed78,
                             PTR_s_zipArchiveWillUnzipArchiveAtPath_0173ed70);
      if ((int)IVar22 != 0) {
        _objc_msgSend(param_9,puVar9,IVar18,local_1198,local_1190);
      }
      puVar9 = PTR_s_zipArchiveProgressEvent_total__0173ed80;
      IVar22 = _objc_msgSend(param_9,op_13,PTR_s_zipArchiveProgressEvent_total__0173ed80);
      if ((int)IVar22 != 0) {
        _objc_msgSend(param_9,puVar9,0,IVar20);
      }
      puVar13 = PTR_s_zipArchiveDidUnzipFileAtIndex_to_0173ee18;
      puVar12 = PTR_s_zipArchiveDidUnzipFileAtIndex_to_0173ee10;
      op_27 = PTR_s_string_0173ee00;
      op_26 = PTR_s_initWithDictionary__0173edf8;
      op_25 = PTR_s_numberWithUnsignedLong__0173edf0;
      op_24 = PTR_s_setAttributes_ofItemAtPath_error_0173ede8;
      puVar11 = PTR_s_unzipFileAtPath_toDestination_ov_0173ede0;
      op_23 = PTR_s_code_0173edd8;
      op_22 = PTR_s_domain_0173edd0;
      op_21 = PTR_s_stringByDeletingLastPathComponen_0173edc8;
      puVar10 = PTR_s__dateWithMSDOSFormat__0173edc0;
      op_20 = PTR_s_stringByReplacingOccurrencesOfSt_0173edb8;
      op_19 = PTR_s_rangeOfCharacterFromSet__0173edb0;
      op_18 = PTR_s_characterSetWithCharactersInStri_0173eda8;
      op_17 = PTR_s_stringWithCString_encoding__0173eda0;
      op_16 = PTR_s_zipArchiveWillUnzipFileAtIndex_t_0173ed98;
      op_15 = PTR_s_zipArchiveShouldUnzipFileAtIndex_0173ed90;
      op_14 = PTR_s_cStringUsingEncoding__0173ed88;
      op_12 = PTR_s_lastPathComponent_0173ece8;
      op_11 = PTR_s_pathExtension_0173ec80;
      op_10 = PTR_s_lowercaseString_0173ec30;
      op_09 = PTR_s_createDirectoryAtPath_withInterm_0173e9b0;
      op_08 = PTR_s_localizedDescription_0173e8f0;
      op_07 = PTR_s_fileExistsAtPath__0173e848;
      op_06 = PTR_s_setObject_forKeyedSubscript__0173e430;
      op_05 = PTR_s_removeItemAtPath_error__0173e2d8;
      op_04 = PTR_s_stringByAppendingPathComponent__0173e2d0;
      op_03 = PTR_s_stringWithUTF8String__0173e050;
      op_02 = PTR_s_class_0173e040;
      op_01 = PTR_s_dictionaryWithObjects_forKeys_co_0173dec0;
      op = PTR_s_length_0173d448;
      puVar5 = PTR_s_addObject__0173d110;
      puVar4 = PTR_s_isEqualToString__0173cf80;
      lVar40 = 0;
      local_143c = 0;
      lVar41 = 0;
      uVar36 = *(undefined8 *)PTR__NSFileCreationDate_01714048;
      uVar38 = *(undefined8 *)PTR__NSFileModificationDate_01714050;
      uVar33 = *(undefined8 *)PTR__NSCocoaErrorDomain_01714040;
      uVar37 = *(undefined8 *)PTR__NSFilePosixPermissions_01714058;
      local_1310 = PTR_s_dictionaryWithObjects_forKeys_co_0173dec0;
      do {
        uVar23 = _objc_autoreleasePoolPush();
        IVar22 = _objc_msgSend(param_7,op);
        if (IVar22 == 0) {
          iVar15 = FUN_0035bf24(lVar19);
        }
        else {
          IVar22 = _objc_retainAutorelease(param_7);
          IVar22 = _objc_msgSend(IVar22,op_14,1);
          iVar15 = FUN_0035bf38(lVar19,IVar22);
        }
        if (iVar15 != 0) {
          IVar22 = 0;
LAB_00358e08:
          _objc_autoreleasePoolPop(uVar23);
          FUN_0035ade8(lVar19);
          bVar17 = 0;
          goto LAB_00358e1c;
        }
        local_11a0 = 0;
        uStack_11b8 = 0;
        local_11c0 = 0;
        uStack_11a8 = 0;
        uStack_11b0 = 0;
        uStack_11d8 = 0;
        local_11e0 = 0;
        uStack_11c8 = 0;
        uStack_11d0 = 0;
        uStack_11f8 = 0;
        local_1200 = 0;
        uStack_11e8 = 0;
        local_11f0 = 0;
        uStack_1218 = 0;
        local_1220 = 0;
        uStack_1208 = 0;
        uStack_1210 = 0;
        iVar15 = FUN_0035b518(lVar19,&local_1220,0,0,0,0,0,0);
        lVar14 = local_11f0;
        if (iVar15 != 0) {
          FUN_0035ae3c(lVar19);
          _objc_autoreleasePoolPop(uVar23);
          FUN_0035ade8(lVar19);
          IVar22 = 0;
          bVar17 = 0;
          goto LAB_00358e1c;
        }
        IVar22 = _objc_msgSend(param_9,op_13,op_15);
        if ((int)IVar22 != 0) {
          uStack_1258 = uStack_11c8;
          local_1260 = uStack_11d0;
          uStack_1248 = uStack_11b8;
          uStack_1250 = local_11c0;
          uStack_1238 = uStack_11a8;
          local_1240 = uStack_11b0;
          local_1230 = local_11a0;
          uStack_1278 = uStack_11e8;
          local_1280 = local_11f0;
          uStack_1268 = uStack_11d8;
          lStack_1270 = local_11e0;
          uStack_1298 = uStack_1208;
          local_12a0 = uStack_1210;
          uStack_1288 = uStack_11f8;
          lStack_1290 = local_1200;
          uStack_12a8 = uStack_1218;
          local_12b0 = local_1220;
          IVar22 = _objc_msgSend(param_9,op_15,lVar40,local_1198,IVar18,&local_12b0);
          if ((IVar22 & 1) == 0) {
            _objc_autoreleasePoolPop(uVar23);
            FUN_0035ade8(lVar19);
            IVar22 = 0;
            bVar17 = 0;
            goto LAB_00358e48;
          }
        }
        IVar22 = _objc_msgSend(param_9,op_13,op_16);
        if ((int)IVar22 != 0) {
          uStack_1258 = uStack_11c8;
          local_1260 = uStack_11d0;
          uStack_1248 = uStack_11b8;
          uStack_1250 = local_11c0;
          uStack_1238 = uStack_11a8;
          local_1240 = uStack_11b0;
          local_1230 = local_11a0;
          uStack_1278 = uStack_11e8;
          local_1280 = local_11f0;
          uStack_1268 = uStack_11d8;
          lStack_1270 = local_11e0;
          uStack_1298 = uStack_1208;
          local_12a0 = uStack_1210;
          uStack_1288 = uStack_11f8;
          lStack_1290 = local_1200;
          uStack_12a8 = uStack_1218;
          local_12b0 = local_1220;
          _objc_msgSend(param_9,op_16,lVar40,local_1198,IVar18,&local_12b0);
        }
        lVar41 = lVar14 + lVar41;
        IVar22 = _objc_msgSend(param_9,op_13,puVar9);
        if ((int)IVar22 != 0) {
          _objc_msgSend(param_9,puVar9,lVar41,IVar20);
        }
        sVar1 = local_11e0 + 1;
        pvVar24 = _malloc(sVar1);
        if (pvVar24 == (void *)0x0) {
          _objc_autoreleasePoolPop(uVar23);
          bVar17 = 0;
          goto LAB_00358f60;
        }
        FUN_0035b518(lVar19,&local_1220,pvVar24,sVar1,0,0,0,0);
        *(undefined1 *)((long)pvVar24 + local_11e0) = 0;
        uVar34 = local_1220 & 0xffffffffffffff00;
        uVar35 = uStack_11b8 & 0xf0000000;
        IVar25 = NSString::stringWithCString_encoding_
                           ((ID)PTR__OBJC_CLASS___NSString_0173f0a8,op_17,pvVar24,4);
        if (IVar25 == 0) {
          uVar26 = _CFStringConvertEncodingToNSStringEncoding(0x632);
          IVar25 = NSString::stringWithCString_encoding_
                             ((ID)PTR__OBJC_CLASS___NSString_0173f0a8,op_17,pvVar24,uVar26);
        }
        cVar2 = *(char *)((long)pvVar24 + local_11e0 + -1);
        _free(pvVar24);
        IVar22 = NSCharacterSet::characterSetWithCharactersInString_
                           ((ID)PTR__OBJC_CLASS___NSCharacterSet_0173f068,op_18,&cf___);
        IVar22 = NSString::rangeOfCharacterFromSet_(IVar25,op_19,IVar22);
        if (IVar22 != 0x7fffffffffffffff) {
          IVar25 = NSString::stringByReplacingOccurrencesOfString_withString_
                             (IVar25,op_20,&cf__,&cf__);
        }
        self_00 = (ulong *)_objc_msgSend(param_4,op_04,IVar25);
        if (param_5 == 0) {
          IVar22 = 0;
        }
        else {
          IVar22 = _objc_msgSend(param_1,op_02);
          IVar27 = _dateWithMSDOSFormat_(IVar22,puVar10,(unsigned_int)local_1200);
          local_10b8 = uVar36;
          local_10b0 = uVar38;
          local_10a8 = IVar27;
          local_10a0 = IVar27;
          IVar22 = NSDictionary::dictionaryWithObjects_forKeys_count_
                             ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,op_01,&local_10a8,
                              &local_10b8,2);
          local_10d8 = &cf_path;
          local_10d0 = &cf_modDate;
          local_10c8 = self_00;
          local_10c0 = IVar27;
          IVar27 = NSDictionary::dictionaryWithObjects_forKeys_count_
                             ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,op_01,&local_10c8,
                              &local_10d8,2);
          NSMutableArray::addObject_(self,puVar5,IVar27);
        }
        if ((cVar2 == '\\') || (cVar2 == '/')) {
          local_12b8 = 0;
          NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                    (IVar21,op_09,self_00,1,IVar22,&local_12b8);
          IVar22 = local_12b8;
        }
        else {
          IVar27 = _objc_msgSend((ID)self_00,op_21);
          local_12c0 = 0;
          NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                    (IVar21,op_09,IVar27,1,IVar22,&local_12c0);
          IVar22 = local_12c0;
        }
        if (IVar22 != 0) {
          IVar27 = _objc_msgSend(IVar22,op_22);
          IVar27 = _objc_msgSend(IVar27,puVar4,uVar33);
          if (((int)IVar27 == 0) || (IVar27 = _objc_msgSend(IVar22,op_23), IVar27 != 0x280)) {
            _objc_msgSend(IVar22,op_08);
            _NSLog(&cf__SSZipArchive_Error___);
            goto LAB_003584a4;
          }
LAB_00358dd0:
          FUN_0035ae3c(lVar19);
          goto LAB_00358e08;
        }
LAB_003584a4:
        IVar22 = NSFileManager::fileExistsAtPath_(IVar21,op_07,self_00);
        if (((cVar2 == '/' || cVar2 == '\\') || (((uint)IVar22 ^ 1) & 1) != 0) ||
           ((param_6 & 1) != 0)) {
          if (uVar34 == 0x300 && uVar35 == 0xa0000000) {
            IVar22 = NSMutableString::string((ID)PTR__OBJC_CLASS___NSMutableString_0173f2b0,op_27);
            uVar16 = FUN_0035bf78(lVar19,auStack_1098,0x1000);
            op_28 = PTR_s_appendString__0173ee08;
            while (0 < (int)uVar16) {
              auStack_1098[uVar16] = 0;
              IVar27 = NSString::stringWithUTF8String_
                                 ((ID)PTR__OBJC_CLASS___NSString_0173f0a8,op_03,auStack_1098);
              NSMutableString::appendString_(IVar22,op_28,IVar27);
              uVar16 = FUN_0035bf78(lVar19,auStack_1098,0x1000);
            }
            IVar22 = _objc_retainAutorelease(IVar22);
            pcVar28 = (char *)_objc_msgSend(IVar22,op_14,4);
            IVar22 = _objc_retainAutorelease(self_00);
            pcVar29 = (char *)_objc_msgSend(IVar22,op_14,4);
            iVar15 = _symlink(pcVar28,pcVar29);
            if (iVar15 != 0) {
              ___error();
              _NSLog(&cf_Failedtocreatesymboliclinkat____to_____symlink__errorcode__d);
            }
          }
          else {
            IVar22 = _objc_retainAutorelease(self_00);
            pcVar28 = (char *)_objc_msgSend(IVar22,puVar6);
            pFVar30 = _fopen(pcVar28,"wb");
            if (pFVar30 == (FILE *)0x0) {
              piVar31 = ___error();
              if (*piVar31 == 0x1c) {
                IVar22 = NSError::errorWithDomain_code_userInfo_
                                   ((ID)PTR__OBJC_CLASS___NSError_0173f2a8,
                                    PTR_s_errorWithDomain_code_userInfo__0173ed58,
                                    *(undefined8 *)PTR__NSPOSIXErrorDomain_017140a8,0x1c,0);
                goto LAB_00358dd0;
              }
            }
            else {
              uVar16 = FUN_0035bf78(lVar19,auStack_1098,0x1000);
              while (0 < (int)uVar16) {
                _fwrite(auStack_1098,(ulong)uVar16,1,pFVar30);
                uVar16 = FUN_0035bf78(lVar19,auStack_1098,0x1000);
              }
              IVar27 = _objc_msgSend(IVar22,op_11);
              IVar27 = _objc_msgSend(IVar27,op_10);
              IVar27 = _objc_msgSend(IVar27,puVar4,&cf_zip);
              if ((int)IVar27 != 0) {
                _objc_msgSend(IVar22,op_12);
                _NSLog(&cf_Unzippingnested_zipfile___);
                IVar27 = _objc_msgSend(IVar22,op_21);
                bVar17 = unzipFileAtPath_toDestination_overwrite_password_error_delegate_
                                   (param_1,puVar11,IVar22,IVar27,param_6,param_7,(ID *)0x0,0);
                if (bVar17 != 0) {
                  IVar27 = NSFileManager::defaultManager
                                     ((ID)PTR__OBJC_CLASS___NSFileManager_0173f150,puVar8);
                  NSFileManager::removeItemAtPath_error_(IVar27,op_05,IVar22,0);
                }
              }
              _fclose(pFVar30);
              if (param_5 != 0) {
                if (local_1200 != 0) {
                  IVar27 = _objc_msgSend(param_1,op_02);
                  local_10e0 = _dateWithMSDOSFormat_(IVar27,puVar10,(unsigned_int)local_1200);
                  local_10e8 = uVar38;
                  IVar27 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                     ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,op_01,&local_10e0,
                                      &local_10e8,1);
                  if ((IVar27 != 0) &&
                     (IVar27 = NSFileManager::setAttributes_ofItemAtPath_error_
                                         (IVar21,op_24,IVar27,IVar22,0), (IVar27 & 1) == 0)) {
                    _NSLog(&cf__SSZipArchive_Failedtosetattributes_whilstsettingmodificationdate);
                  }
                }
                if (0xffff < uStack_11b8) {
                  IVar27 = NSNumber::numberWithUnsignedLong_
                                     ((ID)PTR__OBJC_CLASS___NSNumber_0173ef40,op_25,
                                      uStack_11b8 >> 0x10);
                  IVar32 = _objc_alloc(PTR__OBJC_CLASS___NSMutableDictionary_0173f198);
                  IVar39 = NSFileManager::attributesOfItemAtPath_error_(IVar21,puVar7,IVar22,0);
                  IVar32 = NSMutableDictionary::initWithDictionary_(IVar32,op_26,IVar39);
                  NSMutableDictionary::setObject_forKeyedSubscript_(IVar32,op_06,IVar27,uVar37);
                  IVar22 = NSFileManager::setAttributes_ofItemAtPath_error_
                                     (IVar21,op_24,IVar32,IVar22,0);
                  if ((IVar22 & 1) == 0) {
                    _NSLog(&cf__SSZipArchive_Failedtosetattributes_whilstsettingpermissions);
                  }
                }
              }
            }
          }
          local_143c = FUN_0035ae3c(lVar19);
          if (local_143c == -0x69) {
            IVar22 = 0;
            local_143c = -0x69;
            goto LAB_00358e08;
          }
          iVar15 = FUN_0035b5f8(lVar19);
          IVar22 = _objc_msgSend(param_9,op_13,puVar12);
          if ((int)IVar22 == 0) {
            IVar22 = _objc_msgSend(param_9,op_13,puVar13);
            if ((int)IVar22 != 0) {
              op_29 = puVar13;
              goto LAB_003589d8;
            }
          }
          else {
            uStack_1258 = uStack_11c8;
            local_1260 = uStack_11d0;
            uStack_1248 = uStack_11b8;
            uStack_1250 = local_11c0;
            uStack_1238 = uStack_11a8;
            local_1240 = uStack_11b0;
            local_1230 = local_11a0;
            uStack_1278 = uStack_11e8;
            local_1280 = local_11f0;
            uStack_1268 = uStack_11d8;
            lStack_1270 = local_11e0;
            uStack_1298 = uStack_1208;
            local_12a0 = uStack_1210;
            uStack_1288 = uStack_11f8;
            lStack_1290 = local_1200;
            uStack_12a8 = uStack_1218;
            local_12b0 = local_1220;
            self_00 = &local_12b0;
            op_29 = puVar12;
LAB_003589d8:
            _objc_msgSend(param_9,op_29,lVar40,local_1198,IVar18,self_00);
          }
          lVar40 = lVar40 + 1;
          if (param_10 != 0) {
            uStack_1258 = uStack_11c8;
            local_1260 = uStack_11d0;
            uStack_1248 = uStack_11b8;
            uStack_1250 = local_11c0;
            uStack_1238 = uStack_11a8;
            local_1240 = uStack_11b0;
            local_1230 = local_11a0;
            uStack_1278 = uStack_11e8;
            local_1280 = local_11f0;
            uStack_1268 = uStack_11d8;
            lStack_1270 = local_11e0;
            uStack_1298 = uStack_1208;
            local_12a0 = uStack_1210;
            uStack_1288 = uStack_11f8;
            lStack_1290 = local_1200;
            uStack_12a8 = uStack_1218;
            local_12b0 = local_1220;
            (**(code **)(param_10 + 0x10))(param_10,IVar25,&local_12b0,lVar40,local_1198);
          }
        }
        else {
          FUN_0035ae3c(lVar19);
          iVar15 = FUN_0035b5f8(lVar19);
        }
        _objc_autoreleasePoolPop(uVar23);
      } while (iVar15 == 0);
      FUN_0035ade8(lVar19);
      puVar6 = PTR_s_countByEnumeratingWithState_obje_0173d280;
      if (param_5 != 0) {
        uStack_12d8 = 0;
        local_12e0 = 0;
        uStack_12c8 = 0;
        uStack_12d0 = 0;
        lStack_12f8 = 0;
        local_1300 = 0;
        uStack_12e8 = 0;
        local_12f0 = (long *)0x0;
        local_1320 = NSMutableArray::countByEnumeratingWithState_objects_count_
                               (self,PTR_s_countByEnumeratingWithState_obje_0173d280,&local_1300,
                                auStack_1168,0x10);
        if (local_1320 != 0) {
          IVar21 = 0;
          lVar19 = *local_12f0;
          do {
            puVar5 = PTR_s_setAttributes_ofItemAtPath_error_0173ede8;
            puVar4 = PTR_s_localizedDescription_0173e8f0;
            puVar7 = PTR_s_dictionaryWithObjects_forKeys_co_0173dec0;
            IVar22 = 0;
            local_1310 = PTR_s_dictionaryWithObjects_forKeys_co_0173dec0;
            do {
              if (*local_12f0 != lVar19) {
                _objc_enumerationMutation(self);
              }
              IVar39 = *(ID *)(lStack_12f8 + IVar22 * 8);
              IVar25 = NSFileManager::defaultManager
                                 ((ID)PTR__OBJC_CLASS___NSFileManager_0173f150,puVar8);
              local_1178 = uVar38;
              local_1170 = _objc_msgSend(IVar39,op_00,&cf_modDate);
              IVar27 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                 ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,puVar7,&local_1170,
                                  &local_1178,1);
              IVar32 = _objc_msgSend(IVar39,op_00,&cf_path);
              local_1308 = IVar21;
              IVar25 = NSFileManager::setAttributes_ofItemAtPath_error_
                                 (IVar25,puVar5,IVar27,IVar32,&local_1308);
              IVar21 = local_1308;
              if ((IVar25 & 1) == 0) {
                _objc_msgSend(IVar39,op_00,&cf_path);
                _NSLog(&cf__SSZipArchive_Setattributesfailedfordirectory____);
              }
              if (IVar21 != 0) {
                _objc_msgSend(IVar21,puVar4);
                _NSLog(&cf__SSZipArchive_Errorsettingdirectoryfilemodificationdateattribute___);
              }
              IVar22 = IVar22 + 1;
            } while (local_1320 != IVar22);
            local_1320 = NSMutableArray::countByEnumeratingWithState_objects_count_
                                   (self,puVar6,&local_1300,auStack_1168,0x10);
          } while (local_1320 != 0);
        }
      }
      puVar8 = PTR_s_zipArchiveDidUnzipArchiveAtPath__0173ee20;
      IVar21 = _objc_msgSend(param_9,op_13,PTR_s_zipArchiveDidUnzipArchiveAtPath__0173ee20);
      if ((int)IVar21 != 0) {
        _objc_msgSend(param_9,puVar8,IVar18,local_1198,local_1190,param_4);
      }
      IVar22 = 0;
      bVar17 = 1;
LAB_00358e1c:
      IVar21 = _objc_msgSend(param_9,op_13,puVar9);
      if ((int)IVar21 != 0) {
        _objc_msgSend(param_9,puVar9,IVar20,IVar20);
      }
LAB_00358e48:
      if (local_143c == -0x69) {
        local_1188 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_017140a0;
        local_1180 = &cf_crccheckfailedforfile;
        IVar20 = NSDictionary::dictionaryWithObjects_forKeys_count_
                           ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,local_1310,&local_1180,
                            &local_1188,1);
        IVar20 = NSError::errorWithDomain_code_userInfo_
                           ((ID)PTR__OBJC_CLASS___NSError_0173f2a8,
                            PTR_s_errorWithDomain_code_userInfo__0173ed58,
                            &cf_SSZipArchiveErrorDomain,0xfffffffffffffffd,IVar20);
      }
      else {
        IVar20 = 0;
      }
      if (param_8 == (ID *)0x0) {
LAB_00358ef4:
        if (lVar3 == 0) goto LAB_00358f60;
        if (IVar22 != 0) {
          (**(code **)(lVar3 + 0x10))(lVar3,IVar18,bVar17,IVar22);
          goto LAB_00358f60;
        }
      }
      else {
        if (IVar22 != 0) {
          IVar21 = _objc_retainAutorelease(IVar22);
          *param_8 = IVar21;
          goto LAB_00358ef4;
        }
        IVar21 = _objc_retainAutorelease(IVar20);
        *param_8 = IVar21;
        if (lVar3 == 0) goto LAB_00358f60;
      }
      (**(code **)(lVar3 + 0x10))(lVar3,IVar18,bVar17,IVar20);
      goto LAB_00358f60;
    }
    local_98 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_017140a0;
    pcStack_90 = &cf_failedtoopenfirstfileinzipfile;
    IVar18 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)PTR__OBJC_CLASS___NSDictionary_0173f0d8,
                        PTR_s_dictionaryWithObjects_forKeys_co_0173dec0,&pcStack_90,&local_98,1);
    IVar18 = NSError::errorWithDomain_code_userInfo_
                       ((ID)PTR__OBJC_CLASS___NSError_0173f2a8,
                        PTR_s_errorWithDomain_code_userInfo__0173ed58,&cf_SSZipArchiveErrorDomain,
                        0xfffffffffffffffe,IVar18);
    if (param_8 != (ID *)0x0) {
      IVar20 = _objc_retainAutorelease(IVar18);
      *param_8 = IVar20;
    }
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 0x10))(lVar3,0,0,IVar18);
    }
  }
  bVar17 = 0;
LAB_00358f60:
  if (*(long *)PTR____stack_chk_guard_01714288 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar17;
}


