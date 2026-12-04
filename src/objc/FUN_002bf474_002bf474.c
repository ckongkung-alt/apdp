/* FUN_002bf474  @ 002bf474  (Global)
 * size=2200 callers=FUN_002c0010
 * keyword hits: Menu:##MainMenuBar | menu:(Main menu bar)
 * ghidra headless, static decompilation only */


void FUN_002bf474(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  void *pvVar11;
  void *pvVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_68;
  
  lVar6 = DAT_01b89b40;
  if (*(int *)(&DAT_00001b94 + DAT_01b89b40) == *(int *)((long)&DAT_00001b90 + DAT_01b89b40)) {
    return;
  }
  puVar2 = &DAT_00001b9c + DAT_01b89b40;
  FUN_002b84dc(DAT_01b89b40,2);
  lVar15 = DAT_01b89b40;
  iVar8 = *(int *)(&DAT_00001be0 + DAT_01b89b40);
  while (1 < iVar8) {
    FUN_002bfd0c();
    iVar8 = *(int *)(&DAT_00001be0 + lVar15);
  }
  if (*(code **)(lVar6 + 0x118) != (code *)0x0) {
    if (*(float *)(&DAT_00003020 + lVar6) == 3.4028235e+38) {
      fVar22 = *(float *)(&DAT_00003018 + lVar6);
      fVar25 = *(float *)(&DAT_0000301c + lVar6);
    }
    else {
      fVar22 = *(float *)(&DAT_00003018 + lVar6);
      fVar23 = *(float *)(&DAT_00003020 + lVar6) - fVar22;
      fVar25 = *(float *)(&DAT_0000301c + lVar6);
      if ((*(float *)(&DAT_00003024 + lVar6) - fVar25) *
          (*(float *)(&DAT_00003024 + lVar6) - fVar25) + fVar23 * fVar23 <= DAT_0067c578)
      goto LAB_002bf548;
    }
    (**(code **)(lVar6 + 0x118))((int)fVar22,(int)fVar25);
    *(undefined8 *)(&DAT_00003020 + lVar6) = *(undefined8 *)(&DAT_00003018 + lVar6);
  }
LAB_002bf548:
  (&DAT_00001b9d)[lVar6] = 0;
  lVar15 = *(long *)((long)&DAT_00001c10 + lVar6);
  if ((lVar15 != 0) && (*(char *)(lVar15 + 0x90) == '\0')) {
    *(undefined1 *)(lVar15 + 0x8e) = 0;
  }
  FUN_002bfd0c();
  lVar15 = DAT_01b89b40;
  if ((*(long *)(&DAT_00001ef8 + DAT_01b89b40) != 0) &&
     (DAT_0067c57c <= *(float *)(&DAT_00001f10 + DAT_01b89b40))) {
    puVar21 = (undefined8 *)
              ((long)&dylib_command_00001550.dylib.compatibility_version + DAT_01b89b40);
    if (*(long *)(&DAT_00001f08 + DAT_01b89b40) == 0) {
      uVar9 = FUN_002b2d8c("###NavWindowingList",0,0);
      uVar9 = FUN_002b36a8(&DAT_00001bf0 + lVar15,uVar9);
      *(undefined8 *)(&DAT_00001f08 + lVar15) = uVar9;
    }
    lVar16 = **(long **)(&DAT_00001dc0 + lVar15);
    *(ulong *)(&DAT_00001cec + lVar15) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar16 + 0xc) >> 0x20) * 0.2,
                  (float)*(undefined8 *)(lVar16 + 0xc) * 0.2);
    *(undefined8 *)(&DAT_00001cf4 + lVar15) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(&DAT_00001d08 + lVar15) = 0;
    *(undefined8 *)(&DAT_00001d00 + lVar15) = 0;
    *(uint *)(&DAT_00001cb0 + lVar15) = *(uint *)(&DAT_00001cb0 + lVar15) | 0x11;
    *(ulong *)(&DAT_00001cc0 + lVar15) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar16 + 4) >> 0x20) +
                  (float)((ulong)*(undefined8 *)(lVar16 + 0xc) >> 0x20) * 0.5,
                  (float)*(undefined8 *)(lVar16 + 4) + (float)*(undefined8 *)(lVar16 + 0xc) * 0.5);
    *(undefined8 *)(&DAT_00001cc8 + lVar15) = 0x3f0000003f000000;
    *(undefined4 *)(&DAT_00001cb4 + lVar15) = 1;
    uVar9 = *puVar21;
    fVar22 = (float)uVar9;
    fVar25 = (float)((ulong)uVar9 >> 0x20);
    local_68 = CONCAT44(fVar25 + fVar25,fVar22 + fVar22);
    FUN_002b5590(1,&local_68);
    FUN_002bb9bc("###NavWindowingList",0,&DAT_000c1347);
    uVar20 = (ulong)*(uint *)(&DAT_00001bc0 + lVar15);
    if (0 < (int)*(uint *)(&DAT_00001bc0 + lVar15)) {
      do {
        puVar21 = *(undefined8 **)
                   (*(long *)(&DAT_00001bc8 + lVar15) + (uVar20 - 1 & 0xffffffff) * 8);
        if (((*(char *)((long)puVar21 + 0x8f) != '\0') && ((undefined8 *)puVar21[0x71] == puVar21))
           && (uVar14 = *(uint *)((long)puVar21 + 0xc), (uVar14 >> 0x13 & 1) == 0)) {
          pcVar10 = (char *)*puVar21;
          if (pcVar10 == (char *)0xffffffffffffffff) {
LAB_002bf6e8:
            pcVar13 = "(Popup)";
            if ((uVar14 >> 0x1a & 1) == 0) {
              if (((uVar14 >> 10 & 1) == 0) ||
                 (iVar8 = _strcmp(pcVar10,"##MainMenuBar"), iVar8 != 0)) {
                pcVar13 = "(Untitled)";
              }
              else {
                pcVar13 = "(Main menu bar)";
              }
            }
          }
          else {
            pcVar13 = pcVar10;
            do {
              if (*pcVar13 == '#') {
                if (pcVar13[1] == '#') break;
              }
              else if (*pcVar13 == '\0') break;
              pcVar1 = pcVar13 + 1;
              bVar7 = pcVar13 != (char *)0xfffffffffffffffe;
              pcVar13 = pcVar1;
            } while (bVar7);
            if (pcVar10 == pcVar13) goto LAB_002bf6e8;
            pcVar13 = pcVar10;
          }
          local_68 = 0;
          FUN_002fc6b0(pcVar13,*(undefined8 **)(&DAT_00001ef8 + lVar15) == puVar21,0,&local_68);
        }
        bVar7 = 1 < (long)uVar20;
        uVar20 = uVar20 - 1;
      } while (bVar7);
    }
    FUN_002bfd0c();
    FUN_002b56f8(1);
  }
  lVar16 = DAT_01b89b40;
  lVar17 = *(long *)(&DAT_00001ee8 + lVar15);
  if (((lVar17 != 0) && (*(long *)(&DAT_00001dc8 + lVar15) == lVar17)) &&
     (((&DAT_00001e38)[DAT_01b89b40] != '\0' &&
      ((((*(int *)(&DAT_00001e60 + DAT_01b89b40) == 0 &&
         (*(int *)(&DAT_00001ec0 + DAT_01b89b40) == 0)) && (*(int *)(&DAT_00001e40 + lVar15) == 0))
       && (*(int *)(&DAT_00001e14 + lVar15) == 0)))))) {
    uVar4 = *(uint *)(&DAT_00001ef0 + lVar15);
    fVar22 = *(float *)(lVar17 + 0x3b4);
    fVar25 = *(float *)(lVar17 + 0x3bc);
    uVar19 = *(uint *)(&DAT_00001e48 + lVar15);
    uVar14 = uVar4 & 5;
    if (uVar19 == 0) {
      if (uVar14 == 0) goto LAB_002bf760;
      puVar3 = &DAT_00001e20 + DAT_01b89b40;
      fVar24 = *(float *)(lVar17 + 0x28) + *(float *)(lVar17 + 0x40) * 2.0;
      fVar23 = *(float *)(lVar17 + 0x20);
      if (*(float *)(lVar17 + 0x20) < fVar24) {
        fVar23 = fVar24;
      }
      fVar23 = fVar23 - *(float *)(lVar17 + 0x5c);
      fVar24 = 0.0;
      if ((uVar4 & 4) != 0) {
        fVar24 = fVar25 - fVar22;
      }
      fVar25 = fVar25 - fVar24;
      fVar22 = fVar22 - fVar24;
      uVar18 = (uVar4 & 4) >> 1;
      (&DAT_00001e38)[DAT_01b89b40] = 0;
      *puVar3 = (&DAT_00001e21)[lVar16];
      *(undefined4 *)(&DAT_00001e48 + lVar16) = 0;
      *(uint *)(&DAT_00001e50 + lVar16) = uVar18;
      uVar14 = 1;
      *(undefined4 *)(&DAT_00001e40 + lVar16) = 1;
      *(uint *)(&DAT_00001e3c + lVar16) = uVar4;
      lVar16 = *(long *)(&DAT_00001dc8 + lVar16) + (ulong)*(uint *)(&DAT_00001e14 + lVar16) * 0x10;
      *(float *)(lVar16 + 0x3b0) = fVar23;
      *(float *)(lVar16 + 0x3b4) = fVar22;
      *(float *)(lVar16 + 0x3b8) = fVar23;
      *(float *)(lVar16 + 0x3bc) = fVar25;
      uVar19 = *(uint *)(&DAT_00001e48 + lVar15);
      fVar24 = fVar23;
    }
    else {
      fVar23 = *(float *)(lVar17 + 0x3b8);
      uVar18 = uVar19;
      fVar24 = *(float *)(lVar17 + 0x3b0);
    }
    lVar16 = DAT_01b89b40;
    if ((uVar19 == 1) && (uVar14 != 0)) {
      fVar24 = -*(float *)(lVar17 + 0x5c);
      bVar7 = (uVar4 & 4) != 0;
      fVar23 = -0.0;
      if (bVar7) {
        fVar23 = fVar25 - fVar22;
      }
      if (bVar7) {
        uVar18 = 3;
      }
      puVar3 = &DAT_00001e20 + DAT_01b89b40;
      (&DAT_00001e38)[DAT_01b89b40] = 0;
      *puVar3 = (&DAT_00001e21)[lVar16];
      *(undefined4 *)(&DAT_00001e48 + lVar16) = 1;
      *(uint *)(&DAT_00001e50 + lVar16) = uVar18;
      *(undefined4 *)(&DAT_00001e40 + lVar16) = 1;
      *(uint *)(&DAT_00001e3c + lVar16) = uVar4;
      lVar16 = *(long *)(&DAT_00001dc8 + lVar16) + (ulong)*(uint *)(&DAT_00001e14 + lVar16) * 0x10;
      *(float *)(lVar16 + 0x3b0) = fVar24;
      *(float *)(lVar16 + 0x3b4) = fVar22 + fVar23;
      *(float *)(lVar16 + 0x3b8) = fVar24;
      *(float *)(lVar16 + 0x3bc) = fVar25 + fVar23;
      uVar19 = *(uint *)(&DAT_00001e48 + lVar15);
      fVar23 = fVar24;
    }
    lVar16 = DAT_01b89b40;
    if ((uVar19 == 2) && ((uVar4 & 10) != 0)) {
      fVar25 = *(float *)(lVar17 + 0x2c) + *(float *)(lVar17 + 0x44) * 2.0;
      fVar22 = *(float *)(lVar17 + 0x24);
      if (*(float *)(lVar17 + 0x24) < fVar25) {
        fVar22 = fVar25;
      }
      fVar22 = fVar22 - *(float *)(lVar17 + 0x60);
      bVar7 = (uVar4 & 8) != 0;
      fVar25 = 0.0;
      if (bVar7) {
        fVar25 = fVar23 - fVar24;
      }
      fVar23 = fVar23 - fVar25;
      fVar24 = fVar24 - fVar25;
      if (bVar7) {
        uVar18 = 0;
      }
      puVar3 = &DAT_00001e20 + DAT_01b89b40;
      (&DAT_00001e38)[DAT_01b89b40] = 0;
      *puVar3 = (&DAT_00001e21)[lVar16];
      *(undefined4 *)(&DAT_00001e48 + lVar16) = 2;
      *(uint *)(&DAT_00001e50 + lVar16) = uVar18;
      *(undefined4 *)(&DAT_00001e40 + lVar16) = 1;
      *(uint *)(&DAT_00001e3c + lVar16) = uVar4;
      lVar16 = *(long *)(&DAT_00001dc8 + lVar16) + (ulong)*(uint *)(&DAT_00001e14 + lVar16) * 0x10;
      *(float *)(lVar16 + 0x3b0) = fVar24;
      *(float *)(lVar16 + 0x3b4) = fVar22;
      *(float *)(lVar16 + 0x3b8) = fVar23;
      *(float *)(lVar16 + 0x3bc) = fVar22;
      uVar19 = *(uint *)(&DAT_00001e48 + lVar15);
    }
    lVar15 = DAT_01b89b40;
    if ((uVar19 == 3) && ((uVar4 & 10) != 0)) {
      fVar25 = *(float *)(lVar17 + 0x60);
      bVar7 = (uVar4 & 8) != 0;
      fVar22 = -0.0;
      if (bVar7) {
        fVar22 = fVar23 - fVar24;
      }
      if (bVar7) {
        uVar18 = 1;
      }
      puVar3 = &DAT_00001e20 + DAT_01b89b40;
      (&DAT_00001e38)[DAT_01b89b40] = 0;
      *puVar3 = (&DAT_00001e21)[lVar15];
      *(undefined4 *)(&DAT_00001e48 + lVar15) = 3;
      *(uint *)(&DAT_00001e50 + lVar15) = uVar18;
      *(undefined4 *)(&DAT_00001e40 + lVar15) = 1;
      *(uint *)(&DAT_00001e3c + lVar15) = uVar4;
      lVar15 = *(long *)(&DAT_00001dc8 + lVar15) + (ulong)*(uint *)(&DAT_00001e14 + lVar15) * 0x10;
      *(float *)(lVar15 + 0x3b0) = fVar24 + fVar22;
      *(float *)(lVar15 + 0x3b4) = -fVar25;
      *(float *)(lVar15 + 0x3b8) = fVar23 + fVar22;
      *(float *)(lVar15 + 0x3bc) = -fVar25;
    }
  }
LAB_002bf760:
  if ((&DAT_00001f4c)[lVar6] == '\0') goto LAB_002bf7f8;
  if (*(int *)(&DAT_00001f74 + lVar6) + 1 < *(int *)((long)&DAT_00001b90 + lVar6)) {
    if ((((byte)(&DAT_00001f50)[lVar6] >> 5 & 1) != 0) ||
       (bVar7 = *(char *)(DAT_01b89b40 + *(int *)(&DAT_00001f58 + lVar6) + 0x130) == '\0',
       (&DAT_00001f9a)[lVar6] != '\0')) goto LAB_002bf7b8;
LAB_002bf7b4:
    if (bVar7) goto LAB_002bf7b8;
  }
  else {
    bVar7 = false;
    if ((&DAT_00001f9a)[lVar6] == '\0') goto LAB_002bf7b4;
LAB_002bf7b8:
    FUN_002bfdbc();
    if ((&DAT_00001f4c)[lVar6] == '\0') goto LAB_002bf7f8;
  }
  if ((*(int *)(&DAT_00001f54 + lVar6) < *(int *)((long)&DAT_00001b90 + lVar6)) &&
     (((&DAT_00001f50)[lVar6] & 1) == 0)) {
    (&DAT_00001f4d)[lVar6] = 1;
    FUN_002bfe68(&DAT_00aa12fc);
    (&DAT_00001f4d)[lVar6] = 0;
  }
LAB_002bf7f8:
  *puVar2 = 0;
  *(undefined4 *)(&DAT_00001b94 + lVar6) = *(undefined4 *)((long)&DAT_00001b90 + lVar6);
  FUN_002b8a5c();
  uVar14 = *(uint *)(&DAT_00001bd4 + lVar6);
  if ((int)uVar14 < 0) {
    if (DAT_01b89b40 != 0) {
      *(int *)(DAT_01b89b40 + 0x3b4) = *(int *)(DAT_01b89b40 + 0x3b4) + 1;
    }
    pvVar11 = (void *)(*DAT_01751cb0)(0,DAT_01b81920);
    if (*(void **)(&DAT_00001bd8 + lVar6) != (void *)0x0) {
      _memcpy(pvVar11,*(void **)(&DAT_00001bd8 + lVar6),(long)*(int *)(&DAT_00001bd0 + lVar6) << 3);
      lVar15 = *(long *)(&DAT_00001bd8 + lVar6);
      if ((lVar15 != 0) && (DAT_01b89b40 != 0)) {
        *(int *)(DAT_01b89b40 + 0x3b4) = *(int *)(DAT_01b89b40 + 0x3b4) + -1;
      }
      (*DAT_01751cb8)(lVar15,DAT_01b81920);
    }
    uVar14 = 0;
    *(void **)(&DAT_00001bd8 + lVar6) = pvVar11;
    *(undefined4 *)(&DAT_00001bd4 + lVar6) = 0;
  }
  *(undefined4 *)(&DAT_00001bd0 + lVar6) = 0;
  uVar4 = *(uint *)(&DAT_00001bb0 + lVar6);
  uVar19 = uVar4;
  if ((int)uVar14 < (int)uVar4) {
    if (DAT_01b89b40 != 0) {
      *(int *)(DAT_01b89b40 + 0x3b4) = *(int *)(DAT_01b89b40 + 0x3b4) + 1;
    }
    pvVar11 = (void *)(*DAT_01751cb0)((long)(int)uVar4 << 3,DAT_01b81920);
    if (*(void **)(&DAT_00001bd8 + lVar6) != (void *)0x0) {
      _memcpy(pvVar11,*(void **)(&DAT_00001bd8 + lVar6),(long)*(int *)(&DAT_00001bd0 + lVar6) << 3);
      lVar15 = *(long *)(&DAT_00001bd8 + lVar6);
      if ((lVar15 != 0) && (DAT_01b89b40 != 0)) {
        *(int *)(DAT_01b89b40 + 0x3b4) = *(int *)(DAT_01b89b40 + 0x3b4) + -1;
      }
      (*DAT_01751cb8)(lVar15,DAT_01b81920);
    }
    *(void **)(&DAT_00001bd8 + lVar6) = pvVar11;
    *(uint *)(&DAT_00001bd4 + lVar6) = uVar4;
    uVar19 = *(uint *)(&DAT_00001bb0 + lVar6);
    uVar14 = uVar4;
  }
  if (uVar19 != 0) {
    uVar20 = 0;
    do {
      lVar15 = *(long *)(*(long *)(&DAT_00001bb8 + lVar6) + uVar20 * 8);
      if ((*(char *)(lVar15 + 0x8e) == '\0') || ((*(byte *)(lVar15 + 0xf) & 1) == 0)) {
        FUN_002bfeb0(&DAT_00001bd0 + lVar6);
        uVar19 = *(uint *)(&DAT_00001bb0 + lVar6);
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != uVar19);
    uVar14 = *(uint *)(&DAT_00001bd4 + lVar6);
  }
  uVar5 = *(undefined4 *)(&DAT_00001bd0 + lVar6);
  *(uint *)(&DAT_00001bd0 + lVar6) = uVar19;
  *(undefined4 *)(&DAT_00001bb0 + lVar6) = uVar5;
  *(undefined4 *)(&DAT_00001bd4 + lVar6) = *(undefined4 *)(&DAT_00001bb4 + lVar6);
  *(uint *)(&DAT_00001bb4 + lVar6) = uVar14;
  uVar9 = *(undefined8 *)(&DAT_00001bd8 + lVar6);
  *(undefined8 *)(&DAT_00001bd8 + lVar6) = *(undefined8 *)(&DAT_00001bb8 + lVar6);
  *(undefined8 *)(&DAT_00001bb8 + lVar6) = uVar9;
  *(undefined4 *)(lVar6 + 0x3b0) = *(undefined4 *)(lVar6 + 0x1c00);
  *(undefined1 *)(*(long *)(lVar6 + 0xa8) + 0x18) = 0;
  *(undefined8 *)(lVar6 + 0x138) = 0;
  if (*(int *)((long)&dylib_command_00001550.cmdsize + lVar6) < 0) {
    if (DAT_01b89b40 != 0) {
      *(int *)(DAT_01b89b40 + 0x3b4) = *(int *)(DAT_01b89b40 + 0x3b4) + 1;
    }
    pvVar11 = (void *)(*DAT_01751cb0)(0,DAT_01b81920);
    pvVar12 = *(void **)((long)&dylib_command_00001550.dylib.name.offset + lVar6);
    if (pvVar12 != (void *)0x0) {
      _memcpy(pvVar11,pvVar12,(long)*(int *)((long)&dylib_command_00001550.cmd + lVar6) << 1);
      lVar15 = *(long *)((long)&dylib_command_00001550.dylib.name.offset + lVar6);
      if ((lVar15 != 0) && (DAT_01b89b40 != 0)) {
        *(int *)(DAT_01b89b40 + 0x3b4) = *(int *)(DAT_01b89b40 + 0x3b4) + -1;
      }
      (*DAT_01751cb8)(lVar15,DAT_01b81920);
    }
    *(void **)((long)&dylib_command_00001550.dylib.name.offset + lVar6) = pvVar11;
    *(undefined4 *)((long)&dylib_command_00001550.cmdsize + lVar6) = 0;
  }
  *(undefined4 *)((long)&dylib_command_00001550.cmd + lVar6) = 0;
  *(undefined8 *)(lVar6 + 0x34c) = 0;
  *(undefined8 *)(lVar6 + 0x344) = 0;
  *(undefined8 *)(lVar6 + 0x35c) = 0;
  *(undefined8 *)(lVar6 + 0x354) = 0;
  *(undefined8 *)(lVar6 + 0x36c) = 0;
  *(undefined8 *)(lVar6 + 0x364) = 0;
  *(undefined8 *)(lVar6 + 0x37c) = 0;
  *(undefined8 *)(lVar6 + 0x374) = 0;
  *(undefined8 *)(lVar6 + 0x38c) = 0;
  *(undefined8 *)(lVar6 + 900) = 0;
  *(undefined4 *)(lVar6 + 0x394) = 0;
  FUN_002b84dc(lVar6,3);
  return;
}


