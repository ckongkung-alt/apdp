/* FUN_002ccccc  @ 002ccccc  (Global)
 * size=17784 callers=
 * keyword hits: menu:Main menu bar | menu:The 'Examples' menu above leads to more demo contents. | menu:The 'Tools' menu above gives access to: About Box, Style Editor,
and Metrics/Debugger (general purpose Dear ImGui debugging tool). | menu:No menu | menu:Sub-menu | Menu:File Menu.. | menu:Context menus | menu:Some menu item | Menu:Menus inside a regular window | menu:Below we are testing adding menu items to a ...
 * ghidra headless, static decompilation only */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002ccccc(undefined1 param_1 [16],ulong param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,dword *param_6)

{
  dword dVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  long *plVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *pvVar20;
  uint *puVar21;
  uchar param2;
  segment_command *param2_00;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  ulong uVar26;
  undefined1 *puVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  ulong uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  char *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  long local_b0;
  
  local_b0 = *(long *)PTR____stack_chk_guard_01714288;
  if ((DAT_01b81930 != '\0') && (iVar10 = FUN_0030c224(), iVar10 != 0)) {
    iVar10 = FUN_0030c2fc(&DAT_00aa8f16,1);
    if (iVar10 != 0) {
      FUN_002d2a98();
      FUN_0030c9e4();
    }
    iVar10 = FUN_0030c2fc(&DAT_00aa5ade,1);
    if (iVar10 != 0) {
      FUN_0030ca4c(&DAT_00aac87b,"CTRL+Z",0,1);
      FUN_0030ca4c(&DAT_00aac887,"CTRL+Y",0,0);
      FUN_002fbb14();
      FUN_0030ca4c(&DAT_00aac893,"CTRL+X",0,1);
      FUN_0030ca4c(&DAT_00aa702b,"CTRL+C",0,1);
      param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
      FUN_0030ca4c("Paste","CTRL+V",0);
      FUN_0030c9e4();
    }
    FUN_0030c2b0();
  }
  if (DAT_01b81931 != '\0') {
    if (((DAT_01b82d88 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82d88), iVar10 != 0)) {
      FUN_002e0d4c(&DAT_01b82d78);
      ___cxa_atexit(FUN_002e0b50,&DAT_01b82d78,0);
      ___cxa_guard_release(&DAT_01b82d88);
    }
    uVar14 = FUN_002bb9bc("Example: Documents",&DAT_01b81931,0x400);
    if ((uVar14 & 1) != 0) {
      iVar10 = FUN_0030be74();
      if (iVar10 != 0) {
        iVar10 = FUN_0030c2fc(&DAT_00aa8f16,1);
        if (iVar10 != 0) {
          uVar14 = (ulong)DAT_01b82d78;
          if ((int)DAT_01b82d78 < 1) {
            iVar10 = 0;
          }
          else {
            iVar10 = 0;
            pbVar25 = (byte *)(DAT_01b82d80 + 8);
            do {
              iVar10 = iVar10 + (uint)*pbVar25;
              uVar14 = uVar14 - 1;
              pbVar25 = pbVar25 + 0x20;
            } while (uVar14 != 0);
          }
          iVar11 = FUN_0030c2fc(&DAT_00aac8c2,iVar10 < (int)DAT_01b82d78);
          if (iVar11 != 0) {
            if (0 < (int)DAT_01b82d78) {
              lVar28 = 0;
              lVar29 = 0;
              lVar30 = DAT_01b82d80;
              do {
                lVar2 = lVar30 + lVar28;
                if ((*(char *)(lVar2 + 8) == '\0') &&
                   (iVar11 = FUN_0030ca4c(*(undefined8 *)(lVar30 + lVar28),0,0,1),
                   lVar30 = DAT_01b82d80, iVar11 != 0)) {
                  *(undefined1 *)(lVar2 + 8) = 1;
                }
                lVar29 = lVar29 + 1;
                lVar28 = lVar28 + 0x20;
              } while (lVar29 < (int)DAT_01b82d78);
            }
            FUN_0030c9e4();
          }
          iVar10 = FUN_0030ca4c("Close All Documents",0,0,iVar10 != 0);
          if ((iVar10 != 0) && (0 < (int)DAT_01b82d78)) {
            uVar14 = (ulong)DAT_01b82d78 + 1 & 0x1fffffffe;
            uVar26 = (ulong)DAT_01b82d78 - 1;
            puVar27 = (undefined1 *)(DAT_01b82d80 + 0x2b);
            param_2 = _DAT_0067cc30;
            uVar40 = _UNK_0067cc38;
            do {
              if (param_2 <= uVar26) {
                puVar27[-0x20] = 1;
              }
              if (uVar40 <= uVar26) {
                *puVar27 = 1;
              }
              param_2 = param_2 + 2;
              uVar40 = uVar40 + 2;
              puVar27 = puVar27 + 0x40;
              uVar14 = uVar14 - 2;
            } while (uVar14 != 0);
          }
          param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
          FUN_0030ca4c(&DAT_00aad7d4,"Alt+F4",0);
          FUN_0030c9e4();
        }
        FUN_0030bf90();
      }
      if (0 < (int)DAT_01b82d78) {
        lVar28 = 0;
        lVar29 = 0;
        do {
          lVar30 = DAT_01b82d80;
          if (lVar28 != 0) {
            param_2 = 0xbf800000;
            FUN_002c3d84(0);
          }
          puVar3 = (undefined8 *)(lVar30 + lVar28);
          FUN_002c3354(puVar3);
          iVar10 = FUN_002fab84(*puVar3,puVar3 + 1);
          if (iVar10 != 0 && *(char *)(puVar3 + 1) == '\0') {
            *(undefined1 *)(puVar3 + 1) = 0;
            *(undefined1 *)((long)puVar3 + 10) = 0;
          }
          FUN_002c36b0();
          lVar29 = lVar29 + 1;
          lVar28 = lVar28 + 0x20;
        } while (lVar29 < (int)DAT_01b82d78);
      }
      FUN_002fbb14();
      uVar14 = FUN_0030cd70("##tabs",0x41);
      if ((uVar14 & 1) != 0) {
        if (0 < (int)DAT_01b82d78) {
          lVar28 = 0;
          lVar29 = 0;
          lVar30 = DAT_01b82d80;
          uVar23 = DAT_01b82d78;
          do {
            lVar2 = lVar30 + lVar28;
            cVar7 = *(char *)(lVar2 + 8);
            if (cVar7 == '\0' && *(char *)(lVar2 + 9) != '\0') {
              FUN_0030f2a0(*(undefined8 *)(lVar30 + lVar28));
              cVar7 = *(char *)(lVar2 + 8);
              lVar30 = DAT_01b82d80;
              uVar23 = DAT_01b82d78;
            }
            *(char *)(lVar2 + 9) = cVar7;
            lVar29 = lVar29 + 1;
            lVar28 = lVar28 + 0x20;
          } while (lVar29 < (int)uVar23);
          if (0 < (int)uVar23) {
            lVar28 = 0;
            lVar29 = 1;
            while( true ) {
              puVar3 = (undefined8 *)(lVar30 + lVar28);
              pcVar17 = (char *)(puVar3 + 1);
              if (*pcVar17 != '\0') {
                iVar10 = FUN_0030e260(*puVar3,pcVar17,*(undefined1 *)((long)puVar3 + 10));
                if (*pcVar17 == '\0' && *(char *)((long)puVar3 + 10) != '\0') {
                  *pcVar17 = '\x01';
                  *(undefined1 *)(lVar30 + lVar28 + 0xb) = 1;
                }
                FUN_002e0b80(puVar3);
                if (iVar10 != 0) {
                  FUN_002e0c44(puVar3);
                  FUN_0030eaa8();
                }
              }
              if ((int)DAT_01b82d78 <= lVar29) break;
              lVar29 = lVar29 + 1;
              lVar28 = lVar28 + 0x20;
              lVar30 = DAT_01b82d80;
            }
          }
        }
        FUN_0030d11c();
      }
      if (((DAT_01b82da0 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82da0), iVar10 != 0))
      {
        _DAT_01b82d90 = 0;
        DAT_01b82d98 = (long *)0x0;
        ___cxa_atexit(FUN_002e0d1c,&DAT_01b82d90,0);
        ___cxa_guard_release(&DAT_01b82da0);
      }
      uVar14 = _DAT_01b82d90 & 0xffffffff;
      if (DAT_01b82d90 == 0) {
        if (0 < (int)DAT_01b82d78) {
          uVar14 = 0;
          lVar29 = 0;
          lVar28 = 0xb;
          lVar30 = DAT_01b82d80;
          uVar23 = DAT_01b82d78;
          do {
            if (*(char *)(lVar30 + lVar28) != '\0') {
              *(undefined1 *)(lVar30 + lVar28) = 0;
              iVar10 = (int)uVar14;
              if (iVar10 == _DAT_01b82d94) {
                iVar11 = iVar10;
                if (iVar10 < 0) {
                  iVar11 = iVar10 + 1;
                }
                uVar23 = 8;
                if (iVar10 != 0) {
                  uVar23 = iVar10 + (iVar11 >> 1);
                }
                if ((int)uVar23 <= (int)(iVar10 + 1U)) {
                  uVar23 = iVar10 + 1U;
                }
                if (iVar10 < (int)uVar23) {
                  plVar16 = (long *)FUN_002b2958(-(ulong)(uVar23 >> 0x1f) & 0xfffffff800000000 |
                                                 (ulong)uVar23 << 3);
                  if (DAT_01b82d98 != (long *)0x0) {
                    _memcpy(plVar16,DAT_01b82d98,(long)DAT_01b82d90 << 3);
                    FUN_002b2a58(DAT_01b82d98);
                  }
                  uVar14 = _DAT_01b82d90;
                  _DAT_01b82d90 = CONCAT44(uVar23,DAT_01b82d90);
                  uVar14 = uVar14 & 0xffffffff;
                  DAT_01b82d98 = plVar16;
                }
              }
              DAT_01b82d98[(int)uVar14] = lVar28 + lVar30 + -0xb;
              uVar14 = (ulong)(DAT_01b82d90 + 1U);
              _DAT_01b82d90 = CONCAT44(_DAT_01b82d94,DAT_01b82d90 + 1U);
              lVar30 = DAT_01b82d80;
              uVar23 = DAT_01b82d78;
            }
            lVar29 = lVar29 + 1;
            lVar28 = lVar28 + 0x20;
          } while (lVar29 < (int)uVar23);
          if ((int)uVar14 != 0) goto LAB_002cd14c;
        }
      }
      else {
LAB_002cd14c:
        if ((int)uVar14 < 1) {
          if (DAT_01b82d98 != (long *)0x0) goto LAB_002cd3e4;
        }
        else {
          iVar10 = 0;
          plVar16 = DAT_01b82d98;
          uVar40 = uVar14;
          do {
            iVar10 = iVar10 + (uint)*(byte *)(*plVar16 + 10);
            uVar40 = uVar40 - 1;
            plVar16 = plVar16 + 1;
          } while (uVar40 != 0);
          if (iVar10 == 0) {
            plVar16 = DAT_01b82d98;
            do {
              lVar29 = *plVar16;
              *(undefined1 *)(lVar29 + 8) = 0;
              *(undefined1 *)(lVar29 + 10) = 0;
              uVar14 = uVar14 - 1;
              plVar16 = plVar16 + 1;
            } while (uVar14 != 0);
LAB_002cd3e4:
            _DAT_01b82d90 = 0;
            FUN_002b2a58();
            DAT_01b82d98 = (long *)0x0;
          }
          else {
            uVar14 = FUN_002c4de4("Save?",0);
            if ((uVar14 & 1) == 0) {
              FUN_002c4e28("Save?",0);
            }
            iVar10 = FUN_002c55d4("Save?",0,0x40);
            if (iVar10 == 0) goto LAB_002cd4bc;
            FUN_002f8d64("Save change to the following items?");
            fVar31 = (float)FUN_002c4610();
            uVar15 = FUN_002c36cc("frame");
            local_150 = (char *)CONCAT44(fVar31 * 6.25,0x80800000);
            iVar10 = FUN_002c148c(uVar15,&local_150,0);
            if (iVar10 != 0) {
              uVar14 = _DAT_01b82d90 & 0xffffffff;
              if (0 < DAT_01b82d90) {
                lVar29 = 0;
                plVar16 = DAT_01b82d98;
                do {
                  if (*(char *)(plVar16[lVar29] + 10) != '\0') {
                    FUN_002f8d64(&DAT_00aa1a72);
                    uVar14 = _DAT_01b82d90 & 0xffffffff;
                    plVar16 = DAT_01b82d98;
                  }
                  lVar29 = lVar29 + 1;
                } while (lVar29 < (int)uVar14);
              }
              thunk_FUN_002c0f44();
            }
            fVar31 = (float)FUN_002c2df4();
            local_150 = (char *)(ulong)(uint)(fVar31 * 7.0);
            iVar10 = FUN_002f9b94(&DAT_00aad809,&local_150);
            if (iVar10 != 0) {
              uVar14 = _DAT_01b82d90 & 0xffffffff;
              if (DAT_01b82d90 < 1) {
                if (DAT_01b82d98 != (long *)0x0) goto LAB_002cd400;
              }
              else {
                plVar16 = DAT_01b82d98;
                do {
                  lVar29 = *plVar16;
                  if (*(char *)(lVar29 + 10) != '\0') {
                    *(undefined1 *)(lVar29 + 10) = 0;
                  }
                  *(undefined1 *)(lVar29 + 8) = 0;
                  *(undefined1 *)(lVar29 + 10) = 0;
                  plVar16 = plVar16 + 1;
                  uVar14 = uVar14 - 1;
                } while (uVar14 != 0);
LAB_002cd400:
                _DAT_01b82d90 = 0;
                FUN_002b2a58();
                DAT_01b82d98 = (long *)0x0;
              }
              FUN_002c5370();
            }
            FUN_002c3d84(0,0xbf800000);
            iVar10 = FUN_002f9b94(&DAT_00aad80d,&local_150);
            if (iVar10 != 0) {
              uVar14 = _DAT_01b82d90 & 0xffffffff;
              if (DAT_01b82d90 < 1) {
                if (DAT_01b82d98 != (long *)0x0) goto LAB_002cd468;
              }
              else {
                plVar16 = DAT_01b82d98;
                do {
                  lVar29 = *plVar16;
                  *(undefined1 *)(lVar29 + 8) = 0;
                  *(undefined1 *)(lVar29 + 10) = 0;
                  uVar14 = uVar14 - 1;
                  plVar16 = plVar16 + 1;
                } while (uVar14 != 0);
LAB_002cd468:
                _DAT_01b82d90 = 0;
                FUN_002b2a58();
                DAT_01b82d98 = (long *)0x0;
              }
              FUN_002c5370();
            }
            param_2 = 0xbf800000;
            FUN_002c3d84(0);
            iVar10 = FUN_002f9b94("Cancel",&local_150);
            if (iVar10 != 0) {
              if (DAT_01b82d98 != (long *)0x0) {
                _DAT_01b82d90 = 0;
                FUN_002b2a58();
                DAT_01b82d98 = (long *)0x0;
              }
              FUN_002c5370();
            }
            FUN_002c5514();
          }
        }
      }
    }
LAB_002cd4bc:
    FUN_002bfd0c();
  }
  if (DAT_01b81932 != '\0') {
    if (((DAT_01b82b98 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82b98), iVar10 != 0)) {
      FUN_002df5ec(&DAT_01b82940);
      ___cxa_atexit(thunk_FUN_002dfae8,&DAT_01b82940,0);
      ___cxa_guard_release(&DAT_01b82b98);
    }
    FUN_002df1c0(&DAT_01b82940,"Example: Console",&DAT_01b81932);
  }
  if (DAT_01b81933 != '\0') {
    if (((DAT_01b82ce0 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82ce0), iVar10 != 0)) {
      FUN_002e0748(&DAT_01b82ba0);
      ___cxa_atexit(FUN_002e02dc,&DAT_01b82ba0,0);
      ___cxa_guard_release(&DAT_01b82ce0);
    }
    local_150 = DAT_0067cd10;
    FUN_002bb990(&local_150,4);
    FUN_002bb9bc("Example: Log",&DAT_01b81933,0);
    iVar10 = FUN_002f9b9c("[Debug] Add 5 entries");
    if (iVar10 != 0) {
      iVar10 = 5;
      do {
        FUN_002b858c();
        FUN_002b857c();
        FUN_002e032c(&DAT_01b82ba0,
                     "[%05d] [%s] Hello, current time is %.1f, here\'s a word: \'%s\'\n");
        DAT_01b82ce8 = DAT_01b82ce8 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    FUN_002bfd0c();
    FUN_002e0458(&DAT_01b82ba0,"Example: Log",&DAT_01b81933);
  }
  if (DAT_01b81934 != '\0') {
    local_150 = DAT_0067cd18;
    FUN_002bb990(&local_150,4);
    iVar10 = FUN_002bb9bc("Example: Simple layout",&DAT_01b81934,0x400);
    if (iVar10 != 0) {
      iVar10 = FUN_0030be74();
      if (iVar10 != 0) {
        iVar10 = FUN_0030c2fc(&DAT_00aa8f16,1);
        if (iVar10 != 0) {
          iVar10 = FUN_0030ca4c("Close",0,0,1);
          if (iVar10 != 0) {
            DAT_01b81934 = '\0';
          }
          FUN_0030c9e4();
        }
        FUN_0030bf90();
      }
      local_150 = (char *)DAT_0067cd20;
      uVar15 = 1;
      FUN_002c0ec8("left pane",&local_150,1,0);
      iVar10 = 0;
      do {
        _sprintf((char *)&local_150,"MyObject %d",(int)uVar15);
        local_c8 = 0;
        uVar15 = 0;
        iVar11 = FUN_002fc6b0(&local_150,iVar10 == DAT_01b82cec,0,&local_c8);
        if (iVar11 != 0) {
          DAT_01b82cec = iVar10;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 100);
      FUN_002c0f44();
      FUN_002c3d84(0,0xbf800000);
      FUN_002c4704();
      fVar31 = (float)FUN_002c4644();
      local_150 = (char *)((ulong)(uint)-fVar31 << 0x20);
      param_6 = (dword *)0x0;
      FUN_002c0ec8("item view",&local_150,0);
      FUN_002f8d64("MyObject: %d");
      FUN_002fbb14();
      uVar14 = FUN_0030cd70("##Tabs",0);
      if ((uVar14 & 1) != 0) {
        iVar10 = FUN_0030e260("Description",0,0);
        if (iVar10 != 0) {
          FUN_002f8f70(
                      "Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua. "
                      );
          FUN_0030eaa8();
        }
        iVar10 = FUN_0030e260("Details",0,0);
        if (iVar10 != 0) {
          FUN_002f8d64("ID: 0123456789");
          FUN_0030eaa8();
        }
        FUN_0030d11c();
      }
      FUN_002c0f44();
      local_150 = (char *)0x0;
      FUN_002f9b94("Revert",&local_150);
      param_2 = 0xbf800000;
      FUN_002c3d84(0);
      local_150 = (char *)0x0;
      FUN_002f9b94(&DAT_00aa3f98,&local_150);
      FUN_002c3b44();
    }
    FUN_002bfd0c();
  }
  if (DAT_01b81935 != '\0') {
    local_150 = DAT_0067cd28;
    FUN_002bb990(&local_150,4);
    iVar10 = FUN_002bb9bc("Example: Property editor",&DAT_01b81935,0);
    if (iVar10 != 0) {
      FUN_002d2e2c(
                  "This example shows how you may implement a property editor using two columns.\nAll objects/fields data are dummies here.\nRemember that in many simple cases, you can use ImGui::SameLine(xxx) to position\nyour cursor horizontally instead of using the Columns() API."
                  );
      local_150 = (char *)0x4000000040000000;
      FUN_002b5590(10,&local_150);
      local_150 = (char *)0x0;
      param_6 = (dword *)&local_150;
      iVar10 = FUN_002f0ffc(0,"split",2,0x501);
      if (iVar10 != 0) {
        iVar10 = 0;
        do {
          FUN_002e088c("Object",iVar10);
          iVar10 = iVar10 + 1;
        } while (iVar10 != 4);
        FUN_002f35c4();
      }
      FUN_002b56f8(1);
    }
    FUN_002bfd0c();
  }
  if (DAT_01b81936 != '\0') {
    local_150 = DAT_0067cd30;
    FUN_002bb990(&local_150,4);
    iVar10 = FUN_002bb9bc("Example: Long text display",&DAT_01b81936,0);
    if (iVar10 != 0) {
      if (((DAT_01b82d08 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82d08), iVar10 != 0))
      {
        DAT_01b82cf8 = 0;
        DAT_01b82d00 = (undefined *)0x0;
        ___cxa_atexit(FUN_002cb1e4,&DAT_01b82cf8,0);
        ___cxa_guard_release(&DAT_01b82d08);
      }
      FUN_002f8d64("Printing unusually long amount of text.");
      FUN_002fcb34("Test type",&DAT_01b82cf0,"Single call to TextUnformatted()",0xffffffff);
      FUN_002f8d64("Buffer contents: %d lines, %d bytes");
      local_150 = (char *)0x0;
      iVar10 = FUN_002f9b94("Clear",&local_150);
      if (iVar10 != 0) {
        if (DAT_01b82d00 != (undefined *)0x0) {
          DAT_01b82cf8 = 0;
          FUN_002b2a58();
          DAT_01b82d00 = (undefined *)0x0;
        }
        DAT_01b82d10 = 0;
      }
      param_2 = 0xbf800000;
      FUN_002c3d84(0);
      local_150 = (char *)0x0;
      iVar10 = FUN_002f9b94("Add 1000 lines",&local_150);
      if (iVar10 != 0) {
        iVar10 = 0;
        do {
          FUN_002b4950(&DAT_01b82cf8,"%i The quick brown fox jumps over the lazy dog\n");
          iVar10 = iVar10 + 1;
        } while (iVar10 != 1000);
        DAT_01b82d10 = DAT_01b82d10 + 1000;
      }
      local_150 = (char *)0x0;
      param_6 = (dword *)0x0;
      FUN_002c0ec8(&DAT_00aa281f,&local_150,0);
      if (DAT_01b82cf0 == 2) {
        local_150 = (char *)0x0;
        FUN_002b5590(0xd,&local_150);
        if (0 < DAT_01b82d10) {
          iVar10 = 0;
          do {
            FUN_002f8d64("%i The quick brown fox jumps over the lazy dog");
            iVar10 = iVar10 + 1;
          } while (iVar10 < DAT_01b82d10);
        }
        FUN_002b56f8(1);
      }
      else if (DAT_01b82cf0 == 1) {
        local_150 = (char *)0x0;
        FUN_002b5590(0xd,&local_150);
        FUN_002b4cbc(&local_150);
        FUN_002b4cdc(0xbf800000,&local_150,DAT_01b82d10);
        while (iVar10 = FUN_002b4e4c(&local_150), iVar10 != 0) {
          for (dVar1 = (dword)(float)local_150; (int)dVar1 < (int)local_150._4_4_; dVar1 = dVar1 + 1
              ) {
            FUN_002f8d64("%i The quick brown fox jumps over the lazy dog");
          }
        }
        FUN_002b56f8(1);
        FUN_002b4cd8(&local_150);
      }
      else if (DAT_01b82cf0 == 0) {
        puVar5 = &DAT_01b89b48;
        if (DAT_01b82d00 != (undefined *)0x0) {
          puVar5 = DAT_01b82d00;
        }
        puVar6 = &DAT_01b89b48;
        if (DAT_01b82d00 != (undefined *)0x0) {
          puVar6 = DAT_01b82d00 + (long)(int)DAT_01b82cf8 + -1;
        }
        FUN_002f8d5c(puVar5,puVar6);
      }
      FUN_002c0f44();
    }
    FUN_002bfd0c();
  }
  fVar31 = (float)param_2;
  if (DAT_01b81937 != '\0') {
    iVar10 = FUN_002bb9bc("Example: Auto-resizing window",&DAT_01b81937,0x40);
    fVar31 = (float)param_2;
    if (iVar10 != 0) {
      FUN_002f8d5c("Window will resize every-frame to the size of its content.\nNote that you probably don\'t want to query the window size to\noutput your content because that would create a feedback loop."
                   ,0);
      param_6 = &MACH_HEADER.sizeofcmds;
      FUN_00302d28("Number of lines",&DAT_01756230,1,0x14,"%d",0);
      fVar31 = (float)param_2;
      if (0 < DAT_01756230) {
        iVar10 = 0;
        do {
          FUN_002f8d64("%*sThis is line %d");
          fVar31 = (float)param_2;
          iVar10 = iVar10 + 1;
        } while (iVar10 < DAT_01756230);
      }
    }
    FUN_002bfd0c();
  }
  if (DAT_01b81938 != '\0') {
    uStack_148 = _UNK_01728a10;
    local_150 = _DAT_01728a08;
    local_138 = _UNK_01728a20;
    local_140 = _DAT_01728a18;
    uStack_128 = _UNK_01728a30;
    local_130 = _DAT_01728a28;
    local_120 = DAT_01728a38;
    pcVar17 = _DAT_01728a18;
    if (DAT_01b82d18 == 0) {
      local_c8 = DAT_0067cd38;
      local_158 = DAT_0067cd40;
      param_6 = (dword *)0x0;
      FUN_002c2cec(&local_c8,&local_158,0);
    }
    fVar31 = SUB84(pcVar17,0);
    if (DAT_01b82d18 == 1) {
      local_c8 = DAT_0067cd48;
      local_158 = DAT_0067cd50;
      param_6 = (dword *)0x0;
      FUN_002c2cec(&local_c8,&local_158,0);
    }
    if (DAT_01b82d18 == 2) {
      local_c8 = 0x42c8000042c80000;
      local_158 = 0x7f7fffff7f7fffff;
      param_6 = (dword *)0x0;
      FUN_002c2cec(&local_c8,&local_158,0);
    }
    if (DAT_01b82d18 == 3) {
      local_c8 = DAT_0067cd58;
      local_158 = DAT_0067cd60;
      param_6 = (dword *)0x0;
      FUN_002c2cec(&local_c8,&local_158,0);
    }
    if (DAT_01b82d18 == 4) {
      local_c8 = DAT_0067cd68;
      local_158 = DAT_0067cd70;
      param_6 = (dword *)0x0;
      FUN_002c2cec(&local_c8,&local_158,0);
    }
    if (DAT_01b82d18 == 5) {
      local_c8 = 0;
      local_158 = 0x7f7fffff7f7fffff;
      param_6 = (dword *)0x0;
      FUN_002c2cec(&local_c8,&local_158,FUN_002e0a2c);
    }
    if (DAT_01b82d18 == 6) {
      local_c8 = 0;
      local_158 = 0x7f7fffff7f7fffff;
      param_6 = &segment_command_00000020.flags;
      FUN_002c2cec(&local_c8,&local_158,FUN_002e0a40);
    }
    iVar10 = FUN_002bb9bc("Example: Constrained Resize",&DAT_01b81938,(ulong)DAT_01b82d14 << 6);
    if (iVar10 != 0) {
      local_c8 = 0;
      iVar10 = FUN_002f9b94("200x200",&local_c8);
      if (iVar10 != 0) {
        local_c8 = 0x4348000043480000;
        FUN_002c2afc(&local_c8,0);
      }
      FUN_002c3d84(0,0xbf800000);
      local_c8 = 0;
      iVar10 = FUN_002f9b94("500x500",&local_c8);
      if (iVar10 != 0) {
        local_c8 = 0x43fa000043fa0000;
        FUN_002c2afc(&local_c8,0);
      }
      uVar15 = 0xbf800000;
      FUN_002c3d84(0);
      local_c8 = 0;
      iVar10 = FUN_002f9b94("800x200",&local_c8);
      if (iVar10 != 0) {
        local_c8 = DAT_0067cd78;
        FUN_002c2afc(&local_c8,0);
      }
      FUN_002b43f8(0x43480000);
      FUN_002fcb08("Constraint",&DAT_01b82d18,&local_150,7,0xffffffff);
      FUN_002b43f8(0x43480000);
      param_6 = &segment_command_00000020.flags;
      FUN_002fff90(DAT_00366c98,"Lines",&DAT_01756234,1,100,"%d",0);
      FUN_002fab84("Auto-resize",&DAT_01b82d14);
      fVar31 = (float)uVar15;
      if (0 < DAT_01756234) {
        iVar10 = 0;
        do {
          FUN_002f8d64("%*sHello, sailor! Making this line long enough for the example.");
          fVar31 = (float)uVar15;
          iVar10 = iVar10 + 1;
        } while (iVar10 < DAT_01756234);
      }
    }
    FUN_002bfd0c();
  }
  if (DAT_01b81939 != '\0') {
    uVar36 = 0xc116b;
    lVar29 = FUN_002b854c();
    if (DAT_01b82d1c != -1) {
      lVar28 = FUN_002c1f0c();
      uVar14 = CONCAT44(DAT_01b82d1c,DAT_01b82d1c) & DAT_0067cd80;
      iVar10 = -(uint)((int)uVar14 == 0);
      iVar11 = -(uint)((int)(uVar14 >> 0x20) == 0);
      fVar31 = (float)*(undefined8 *)(lVar28 + 0x14);
      fVar32 = (float)((ulong)*(undefined8 *)(lVar28 + 0x14) >> 0x20);
      uVar15 = NEON_fmov(0xc1200000,4);
      uVar40 = CONCAT44(fVar32 + (float)((ulong)*(undefined8 *)(lVar28 + 0x1c) >> 0x20) +
                        (float)((ulong)uVar15 >> 0x20),
                        fVar31 + (float)*(undefined8 *)(lVar28 + 0x1c) + (float)uVar15);
      uVar15 = NEON_fmov(0x41200000,4);
      uVar14 = CONCAT44(fVar32 + (float)((ulong)uVar15 >> 0x20),fVar31 + (float)uVar15);
      local_150 = (char *)(uVar14 ^ (uVar14 ^ uVar40) & ~CONCAT44(iVar11,iVar10));
      uVar15 = NEON_fmov(0x3f800000,4);
      local_c8 = CONCAT17((byte)((ulong)uVar15 >> 0x38) & ~(byte)((uint)iVar11 >> 0x18),
                          CONCAT16((byte)((ulong)uVar15 >> 0x30) & ~(byte)((uint)iVar11 >> 0x10),
                                   CONCAT15((byte)((ulong)uVar15 >> 0x28) &
                                            ~(byte)((uint)iVar11 >> 8),
                                            CONCAT14((byte)((ulong)uVar15 >> 0x20) & ~(byte)iVar11,
                                                     CONCAT13((byte)((ulong)uVar15 >> 0x18) &
                                                              ~(byte)((uint)iVar10 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar15 >> 0x10)
                                                                       & ~(byte)((uint)iVar10 >>
                                                                                0x10),
                                                                       CONCAT11((byte)((ulong)uVar15
                                                                                      >> 8) &
                                                                                ~(byte)((uint)iVar10
                                                                                       >> 8),
                                                                                (byte)uVar15 &
                                                                                ~(byte)iVar10)))))))
      ;
      FUN_002c2cb8(&local_150,1,&local_c8);
      fVar31 = (float)uVar40;
      uVar36 = 0xc116f;
    }
    FUN_002c2dac(DAT_00366cdc);
    iVar10 = FUN_002bb9bc("Example: Simple overlay",&DAT_01b81939,uVar36);
    if (iVar10 != 0) {
      FUN_002f8d64("Simple overlay\nin the corner of the screen.\n(right-click to change position)")
      ;
      FUN_002fbb14();
      iVar10 = FUN_002b8990(0);
      if (iVar10 == 0) {
        pcVar17 = "Mouse Position: <invalid>";
      }
      else {
        fVar31 = SUB84((double)*(float *)(lVar29 + 0x124),0);
        pcVar17 = "Mouse Position: (%.1f,%.1f)";
      }
      FUN_002f8d64(pcVar17);
      iVar10 = FUN_002c5814(0,1);
      if (iVar10 != 0) {
        uVar14 = FUN_0030ca4c("Custom",0,DAT_01b82d1c == -1,1);
        iVar10 = DAT_01b82d1c;
        bVar8 = (uVar14 & 1) == 0;
        if (!bVar8) {
          DAT_01b82d1c = -1;
        }
        uVar14 = FUN_0030ca4c("Top-left",0,bVar8 && iVar10 == 0,1);
        iVar10 = DAT_01b82d1c;
        bVar8 = (uVar14 & 1) == 0;
        if (!bVar8) {
          DAT_01b82d1c = 0;
        }
        uVar14 = FUN_0030ca4c("Top-right",0,bVar8 && iVar10 == 1,1);
        iVar10 = DAT_01b82d1c;
        bVar8 = (uVar14 & 1) == 0;
        if (!bVar8) {
          DAT_01b82d1c = 1;
        }
        uVar14 = FUN_0030ca4c("Bottom-left",0,bVar8 && iVar10 == 2,1);
        iVar10 = DAT_01b82d1c;
        bVar8 = (uVar14 & 1) == 0;
        if (!bVar8) {
          DAT_01b82d1c = 2;
        }
        iVar10 = FUN_0030ca4c("Bottom-right",0,bVar8 && iVar10 == 3,1);
        if (iVar10 != 0) {
          DAT_01b82d1c = 3;
        }
        param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
        iVar10 = FUN_0030ca4c("Close",0,0);
        if (iVar10 != 0) {
          DAT_01b81939 = '\0';
        }
        FUN_002c5514();
      }
    }
    FUN_002bfd0c();
  }
  if (DAT_01b8193a != '\0') {
    lVar28 = FUN_002c1f0c();
    lVar29 = lVar28 + 4;
    if (DAT_01756238 != '\0') {
      lVar29 = lVar28 + 0x14;
    }
    local_150 = (char *)0x0;
    FUN_002c2cb8(lVar29,0,&local_150);
    lVar29 = lVar28 + 0xc;
    if (DAT_01756238 != '\0') {
      lVar29 = lVar28 + 0x1c;
    }
    FUN_002bb990(lVar29,0);
    iVar10 = FUN_002bb9bc("Example: Fullscreen window",&DAT_01b8193a,DAT_0175623c);
    if (iVar10 != 0) {
      FUN_002fab84("Use work area instead of main area",&DAT_01756238);
      fVar31 = -1.0;
      FUN_002c3d84(0);
      FUN_002d2e2c(
                  "Main Area = entire viewport,\nWork Area = entire viewport minus sections used by the main menu bars, task bars etc.\n\nEnable the main-menu bar in Examples menu to see the difference."
                  );
      thunk_FUN_002fae50("ImGuiWindowFlags_NoBackground",&DAT_0175623c,0x80);
      thunk_FUN_002fae50("ImGuiWindowFlags_NoDecoration",&DAT_0175623c,0x2b);
      FUN_002c3fc4(0);
      thunk_FUN_002fae50("ImGuiWindowFlags_NoTitleBar",&DAT_0175623c,1);
      thunk_FUN_002fae50("ImGuiWindowFlags_NoCollapse",&DAT_0175623c,0x20);
      thunk_FUN_002fae50("ImGuiWindowFlags_NoScrollbar",&DAT_0175623c,8);
      FUN_002c4008(0);
      local_150 = (char *)0x0;
      iVar10 = FUN_002f9b94("Close this window",&local_150);
      if (iVar10 != 0) {
        DAT_01b8193a = '\0';
      }
    }
    FUN_002bfd0c();
  }
  if (DAT_01b8193b != '\0') {
    lVar29 = FUN_002c1f0c();
    fVar31 = (float)*(undefined8 *)(lVar29 + 4) + 100.0;
    fVar32 = (float)((ulong)*(undefined8 *)(lVar29 + 4) >> 0x20);
    uVar15 = CONCAT44(fVar32 + 100.0,fVar31);
    local_c8 = 0;
    local_150 = (char *)uVar15;
    FUN_002c2cb8(&local_150,4,&local_c8);
    FUN_002bb9bc("Same title as another window##1",0,0);
    FUN_002f8d64("This is window 1.\nMy title is the same as window 2, but my identifier is unique."
                );
    FUN_002bfd0c();
    local_150 = (char *)CONCAT44(fVar32 + 200.0,fVar31);
    local_c8 = 0;
    FUN_002c2cb8(&local_150,4,&local_c8);
    param2 = '\0';
    FUN_002bb9bc("Same title as another window##2",0);
    FUN_002f8d64("This is window 2.\nMy title is the same as window 1, but my identifier is unique."
                );
    FUN_002bfd0c();
    FUN_002b857c();
    FUN_002b858c();
    _sprintf((char *)&local_150,"Animated title %c %d###AnimatedTitle",param2,(int)param_6);
    local_c8 = CONCAT44(fVar32 + 300.0,fVar31);
    local_158 = 0;
    FUN_002c2cb8(&local_c8,4,&local_158);
    fVar31 = (float)uVar15;
    FUN_002bb9bc(&local_150,0,0);
    FUN_002f8d64("This window has a changing title.");
    FUN_002bfd0c();
  }
  if (DAT_01b8193c == '\0') goto LAB_002cf2fc;
  iVar10 = FUN_002bb9bc("Example: Custom rendering",&DAT_01b8193c,0);
  if ((iVar10 != 0) && (iVar10 = FUN_0030cd70("##TabBar",0), iVar10 != 0)) {
    iVar10 = FUN_0030e260("Primitives",0,0);
    if (iVar10 != 0) {
      fVar31 = (float)FUN_002c2df4();
      fVar37 = -15.0;
      FUN_002c404c(fVar31 * -15.0);
      uVar15 = FUN_002c2dc8();
      FUN_002f8d64("Gradients");
      fVar31 = (float)FUN_002c44c8();
      fVar32 = (float)FUN_002c4628();
      local_158 = CONCAT44(fVar32,fVar31);
      fVar33 = (float)FUN_002c3e34();
      local_150 = (char *)CONCAT44(fVar37,fVar33);
      fVar32 = fVar32 + fVar37;
      local_c8 = CONCAT44(fVar32,fVar31 + fVar33);
      uVar18 = FUN_002b50c4(0xff000000);
      uVar19 = FUN_002b50c4(0xffffffff);
      FUN_002e4e44(uVar15,&local_150,&local_c8,uVar18,uVar19,uVar19,uVar18);
      FUN_002f9bec("##gradient1",&local_158,0);
      fVar31 = (float)FUN_002c3e34();
      local_150 = (char *)CONCAT44(fVar32,fVar31);
      local_c8 = CONCAT44(fVar32 + (float)(local_158 >> 0x20),fVar31 + (float)local_158);
      uVar18 = FUN_002b50c4(0xff00ff00);
      uVar19 = FUN_002b50c4(0xff0000ff);
      FUN_002e4e44(uVar15,&local_150,&local_c8,uVar18,uVar19,uVar19,uVar18);
      FUN_002f9bec("##gradient2",&local_158,0);
      FUN_002f8d64("All primitives");
      if (((DAT_01b82d40 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82d40), iVar10 != 0))
      {
        pcRam0000000001b82d38 = _UNK_0067cc48;
        _DAT_01b82d30 = _DAT_0067cc40;
        ___cxa_guard_release(&DAT_01b82d40);
      }
      FUN_002ffcec(DAT_00366c98,0x40000000,0x42c80000,&DAT_00aaab3b,&DAT_01756240,&DAT_00aa3ac0,0);
      FUN_002ffcec(DAT_0067c554,0x3f800000,0x41000000,"Thickness",&DAT_01756244,"%.02f",0);
      FUN_00302d28("N-gon sides",&DAT_01756248,3,0xc,"%d",0);
      FUN_002fab84("##circlesegmentoverride",&DAT_01b82d20);
      lVar29 = FUN_002b5008();
      FUN_002c3d84(0,*(undefined4 *)(lVar29 + 0x50));
      bVar9 = FUN_00302d28("Circle segments override",&DAT_0175624c,3,0x28,"%d",0);
      DAT_01b82d20 = DAT_01b82d20 | bVar9;
      FUN_002fab84("##curvessegmentoverride",&DAT_01b82d21);
      lVar29 = FUN_002b5008();
      fVar39 = *(float *)(lVar29 + 0x50);
      FUN_002c3d84(0);
      bVar9 = FUN_00302d28("Curves segments override",&DAT_01756250,3,0x28,"%d",0);
      DAT_01b82d21 = DAT_01b82d21 | bVar9;
      FUN_00307670("Color",&DAT_01b82d30,0);
      fVar34 = (float)FUN_002c3e34();
      uStack_148 = pcRam0000000001b82d38;
      local_150 = (char *)_DAT_01b82d30;
      uVar18 = FUN_002b3368(&local_150);
      fVar37 = DAT_0067ce2c;
      fVar33 = DAT_0067ce28;
      fVar32 = DAT_00366ce4;
      fVar31 = DAT_00366ca8;
      uVar36 = 0;
      if (DAT_01b82d20 != 0) {
        uVar36 = DAT_0175624c;
      }
      uVar4 = 0;
      if (DAT_01b82d21 != 0) {
        uVar4 = DAT_01756250;
      }
      fVar34 = fVar34 + 4.0;
      fVar39 = fVar39 + 4.0;
      fVar41 = DAT_01756240 / 5.0;
      bVar8 = true;
      do {
        bVar22 = bVar8;
        fVar42 = 1.0;
        if (!bVar22) {
          fVar42 = DAT_01756244;
        }
        local_150 = (char *)CONCAT44(fVar39 + DAT_01756240 * 0.5,fVar34 + DAT_01756240 * 0.5);
        FUN_002e5a80(DAT_01756240 * 0.5,fVar42,uVar15,&local_150,uVar18,DAT_01756248);
        fVar43 = fVar34 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39 + DAT_01756240 * 0.5,fVar43 + DAT_01756240 * 0.5);
        FUN_002e589c(DAT_01756240 * 0.5,fVar42,uVar15,&local_150,uVar18,uVar36);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43);
        local_c8 = CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar43);
        FUN_002e4ce0(0,fVar42,uVar15,&local_150,&local_c8,uVar18,0);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43);
        local_c8 = CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar43);
        FUN_002e4ce0(fVar41,fVar42,uVar15,&local_150,&local_c8,uVar18,0);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43);
        local_c8 = CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar43);
        FUN_002e4ce0(fVar41,fVar42,uVar15,&local_150,&local_c8,uVar18,0x90);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43 + DAT_01756240 * 0.5);
        fVar35 = fVar39 + DAT_01756240 + -0.5;
        local_c8 = CONCAT44(fVar35,DAT_01756240 + fVar43);
        local_160 = CONCAT44(fVar35,fVar43);
        FUN_002e54a8(fVar42,uVar15,&local_150,&local_c8,&local_160,uVar18);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43);
        local_c8 = CONCAT44(fVar39,DAT_01756240 + fVar43);
        FUN_002e4b5c(fVar42,uVar15,&local_150,&local_c8,uVar18);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43);
        local_c8 = CONCAT44(fVar39 + DAT_01756240,fVar43);
        FUN_002e4b5c(fVar42,uVar15,&local_150,&local_c8,uVar18);
        fVar43 = fVar43 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43);
        local_c8 = CONCAT44(fVar39 + DAT_01756240,fVar43 + DAT_01756240);
        FUN_002e4b5c(fVar42,uVar15,&local_150,&local_c8,uVar18);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_c8 = CONCAT44(fVar39 + fVar32 * DAT_01756240,fVar43);
        local_c0 = fVar43 + DAT_01756240 * 0.5;
        fStack_bc = fVar39 + fVar33 * DAT_01756240;
        local_b8 = DAT_01756240 + fVar43;
        fStack_b4 = fVar39 + DAT_01756240;
        FUN_002e5ca4(fVar42,uVar15,&local_c8,&local_c0,&local_b8,uVar18,uVar4);
        fVar43 = fVar43 + DAT_01756240 + 10.0;
        local_150 = (char *)CONCAT44(fVar39,fVar43);
        uStack_148 = (char *)CONCAT44(fVar39 + fVar31 * DAT_01756240,fVar43 + fVar37 * DAT_01756240)
        ;
        local_140 = (char *)CONCAT44((fVar39 + DAT_01756240) - fVar31 * DAT_01756240,
                                     (DAT_01756240 + fVar43) - fVar37 * DAT_01756240);
        local_138 = (char *)CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar43);
        FUN_002e5b7c(fVar42,uVar15,&local_150,&uStack_148,&local_140,&local_138,uVar18,uVar4);
        fVar39 = fVar39 + DAT_01756240 + 10.0;
        bVar8 = false;
      } while (bVar22);
      local_150 = (char *)CONCAT44(fVar39 + DAT_01756240 * 0.5,fVar34 + DAT_01756240 * 0.5);
      FUN_002e5b0c(DAT_01756240 * 0.5,uVar15,&local_150,uVar18,DAT_01756248);
      fVar34 = fVar34 + DAT_01756240 + 10.0;
      local_150 = (char *)CONCAT44(fVar39 + DAT_01756240 * 0.5,fVar34 + DAT_01756240 * 0.5);
      FUN_002e5998(DAT_01756240 * 0.5,uVar15,&local_150,uVar18,uVar36);
      fVar34 = fVar34 + DAT_01756240 + 10.0;
      local_150 = (char *)CONCAT44(fVar39,fVar34);
      local_c8 = CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar34);
      FUN_002e4d9c(0,uVar15,&local_150,&local_c8,uVar18,0);
      fVar34 = fVar34 + DAT_01756240 + 10.0;
      local_150 = (char *)CONCAT44(fVar39,fVar34);
      local_c8 = CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar34);
      FUN_002e4d9c(0x41200000,uVar15,&local_150,&local_c8,uVar18,0);
      fVar34 = fVar34 + DAT_01756240 + 10.0;
      local_150 = (char *)CONCAT44(fVar39,fVar34);
      local_c8 = CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar34);
      FUN_002e4d9c(0x41200000,uVar15,&local_150,&local_c8,uVar18,0x90);
      fVar34 = fVar34 + DAT_01756240 + 10.0;
      local_150 = (char *)CONCAT44(fVar39,fVar34 + DAT_01756240 * 0.5);
      fVar31 = fVar39 + DAT_01756240 + -0.5;
      local_c8 = CONCAT44(fVar31,DAT_01756240 + fVar34);
      local_160 = CONCAT44(fVar31,fVar34);
      FUN_002e56ac(uVar15,&local_150,&local_c8,&local_160,uVar18);
      fVar34 = fVar34 + DAT_01756240 + 10.0;
      local_150 = (char *)CONCAT44(fVar39,fVar34);
      local_c8 = CONCAT44(fVar39 + DAT_01756244,DAT_01756240 + fVar34);
      FUN_002e4d9c(0,uVar15,&local_150,&local_c8,uVar18,0);
      fVar34 = fVar34 + DAT_01756240 + 10.0;
      local_150 = (char *)CONCAT44(fVar39,fVar34);
      local_c8 = CONCAT44(fVar39 + DAT_01756240,fVar34 + DAT_01756244);
      FUN_002e4d9c(0,uVar15,&local_150,&local_c8,uVar18,0);
      fVar34 = fVar34 + 20.0;
      local_150 = (char *)CONCAT44(fVar39,fVar34);
      local_c8 = CONCAT44(fVar39 + 1.0,fVar34 + 1.0);
      FUN_002e4d9c(0,uVar15,&local_150,&local_c8,uVar18,0);
      local_150 = (char *)CONCAT44(fVar39,fVar34 + DAT_01756240);
      local_c8 = CONCAT44(fVar39 + DAT_01756240,DAT_01756240 + fVar34 + DAT_01756240);
      param_6 = (dword *)0xff000000;
      FUN_002e4e44(uVar15,&local_150,&local_c8,0xff000000,0xff0000ff,0xff00ffff,0xff00ff00);
      local_150 = (char *)CONCAT44((float)((ulong)DAT_0067cd88 >> 0x20) * (DAT_01756240 + 10.0),
                                   (float)DAT_0067cd88 * (DAT_01756240 + 10.0));
      uVar15 = DAT_0067cd88;
      FUN_002fb7d4(&local_150);
      fVar31 = (float)uVar15;
      FUN_002c4498();
      FUN_0030eaa8();
    }
    iVar10 = FUN_0030e260("Canvas",0,0);
    if (iVar10 != 0) {
      if (((DAT_01b82d58 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82d58), iVar10 != 0))
      {
        DAT_01b82d48 = 0;
        DAT_01b82d50 = (void *)0x0;
        ___cxa_atexit(FUN_002e0a70,&DAT_01b82d48,0);
        ___cxa_guard_release(&DAT_01b82d58);
      }
      if (((DAT_01b82d68 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82d68), iVar10 != 0))
      {
        DAT_01b82d60 = 0.0;
        DAT_01b82d64 = 0.0;
        ___cxa_guard_release(&DAT_01b82d68);
      }
      FUN_002fab84("Enable grid",&DAT_01756254);
      FUN_002fab84("Enable context menu",&DAT_01756255);
      FUN_002f8d64(
                  "Mouse Left: drag to add lines,\nMouse Right: drag to scroll, click for context menu."
                  );
      uVar36 = FUN_002c3e34();
      local_150 = (char *)CONCAT44(fVar31,uVar36);
      fVar32 = (float)FUN_002c0df8();
      local_c8 = CONCAT44(fVar31,fVar32);
      if (fVar32 < 50.0) {
        local_c8 = CONCAT44(fVar31,0x42480000);
        fVar32 = 50.0;
      }
      if (fVar31 < 50.0) {
        local_c8 = CONCAT44(0x42480000,(float)local_c8);
        fVar31 = 50.0;
      }
      local_158 = CONCAT44(fVar31 + (float)((ulong)local_150 >> 0x20),fVar32 + SUB84(local_150,0));
      lVar29 = FUN_002b854c();
      uVar15 = FUN_002c2dc8();
      FUN_002e4d9c(0,uVar15,&local_150,&local_158,0xff323232,0);
      param_6 = (dword *)0xffffffff;
      FUN_002e4ce0(0,0x3f800000,uVar15,&local_150,&local_158,0xffffffff,0);
      FUN_002f9bec("canvas",&local_c8,3);
      iVar10 = FUN_002b74f8(0);
      iVar11 = FUN_002c0938();
      fVar31 = SUB84(local_150,0) + DAT_01b82d60;
      fVar32 = (float)((ulong)local_150 >> 0x20) + DAT_01b82d64;
      local_160 = CONCAT44((float)((ulong)*(undefined8 *)(lVar29 + 0x120) >> 0x20) - fVar32,
                           (float)*(undefined8 *)(lVar29 + 0x120) - fVar31);
      pcVar17 = local_150;
      if (iVar10 == 0) {
LAB_002cee4c:
        fVar33 = SUB84(pcVar17,0);
        if (DAT_01b82d70 == 1) goto LAB_002cee58;
      }
      else {
        if ((DAT_01b82d70 & 1) == 0) {
          iVar10 = FUN_002c0698(0,0);
          if (iVar10 == 0) goto LAB_002cee4c;
          FUN_002e0aa0(&DAT_01b82d48,&local_160);
          FUN_002e0aa0(&DAT_01b82d48,&local_160);
          DAT_01b82d70 = 1;
        }
LAB_002cee58:
        fVar33 = SUB84(pcVar17,0);
        *(undefined8 *)((long)DAT_01b82d50 + (long)(int)(uint)DAT_01b82d48 * 8 + -8) = local_160;
        uVar14 = FUN_002bfda8(0);
        if ((uVar14 & 1) == 0) {
          DAT_01b82d70 = 0;
        }
      }
      if (iVar11 != 0) {
        fVar33 = 0.0;
        uVar18 = 0;
        if (DAT_01756255 != '\0') {
          uVar18 = 0xbf800000;
        }
        iVar10 = FUN_002c0750(uVar18,1);
        if (iVar10 != 0) {
          DAT_01b82d60 = *(float *)(lVar29 + 0x3b0) + DAT_01b82d60;
          fVar33 = DAT_01b82d64;
          DAT_01b82d64 = *(float *)(lVar29 + 0x3b4) + DAT_01b82d64;
        }
      }
      fVar37 = (float)FUN_002c082c(0xbf800000,1);
      if ((((DAT_01756255 != '\0') && (iVar10 = FUN_002c06fc(1), iVar10 != 0)) && (fVar37 == 0.0))
         && (fVar33 == 0.0)) {
        FUN_002c56f8("context",1);
      }
      iVar10 = FUN_002c5570("context",0);
      if (iVar10 != 0) {
        uVar23 = (uint)DAT_01b82d48;
        if (DAT_01b82d70 == 1) {
          uVar23 = (uint)DAT_01b82d48 - 2;
          if (DAT_01b82d48._4_4_ < (int)uVar23) {
            if (DAT_01b82d48._4_4_ == 0) {
              uVar24 = 8;
            }
            else {
              iVar10 = DAT_01b82d48._4_4_;
              if (DAT_01b82d48 < 0) {
                iVar10 = DAT_01b82d48._4_4_ + 1;
              }
              uVar24 = DAT_01b82d48._4_4_ + (iVar10 >> 1);
            }
            if ((int)uVar24 <= (int)uVar23) {
              uVar24 = uVar23;
            }
            if (DAT_01b82d48._4_4_ < (int)uVar24) {
              pvVar20 = (void *)FUN_002b2958(-(ulong)(uVar24 >> 0x1f) & 0xfffffff800000000 |
                                             (ulong)uVar24 << 3);
              if (DAT_01b82d50 != (void *)0x0) {
                _memcpy(pvVar20,DAT_01b82d50,(long)(int)(uint)DAT_01b82d48 << 3);
                FUN_002b2a58(DAT_01b82d50);
              }
              DAT_01b82d48 = (ulong)uVar24 << 0x20;
              DAT_01b82d50 = pvVar20;
            }
          }
          DAT_01b82d48 = CONCAT44(DAT_01b82d48._4_4_,uVar23);
        }
        DAT_01b82d70 = 0;
        iVar10 = FUN_0030ca4c("Remove one",0,0,0 < (int)uVar23);
        uVar23 = (uint)DAT_01b82d48;
        if (iVar10 != 0) {
          uVar23 = (uint)DAT_01b82d48 - 2;
          if (DAT_01b82d48._4_4_ < (int)uVar23) {
            if (DAT_01b82d48._4_4_ == 0) {
              uVar24 = 8;
            }
            else {
              iVar10 = DAT_01b82d48._4_4_;
              if (DAT_01b82d48 < 0) {
                iVar10 = DAT_01b82d48._4_4_ + 1;
              }
              uVar24 = DAT_01b82d48._4_4_ + (iVar10 >> 1);
            }
            if ((int)uVar24 <= (int)uVar23) {
              uVar24 = uVar23;
            }
            if (DAT_01b82d48._4_4_ < (int)uVar24) {
              pvVar20 = (void *)FUN_002b2958(-(ulong)(uVar24 >> 0x1f) & 0xfffffff800000000 |
                                             (ulong)uVar24 << 3);
              if (DAT_01b82d50 != (void *)0x0) {
                _memcpy(pvVar20,DAT_01b82d50,(long)(int)(uint)DAT_01b82d48 << 3);
                FUN_002b2a58(DAT_01b82d50);
              }
              DAT_01b82d48 = (ulong)uVar24 << 0x20;
              DAT_01b82d50 = pvVar20;
            }
          }
          DAT_01b82d48 = CONCAT44(DAT_01b82d48._4_4_,uVar23);
        }
        param_6 = (dword *)(ulong)(0 < (int)uVar23);
        iVar10 = FUN_0030ca4c("Remove all",0,0);
        if ((iVar10 != 0) && (DAT_01b82d50 != (void *)0x0)) {
          DAT_01b82d48 = 0;
          FUN_002b2a58();
          DAT_01b82d50 = (void *)0x0;
        }
        FUN_002c5514();
      }
      FUN_002e2478((ulong)local_150 & 0xffffffff,local_150._4_4_,local_158 & 0xffffffff,
                   local_158._4_4_,uVar15,1);
      if (DAT_01756254 != '\0') {
        fVar33 = (float)_fmodf(DAT_01b82d60,0x42800000);
        if (fVar33 < (float)local_c8) {
          do {
            local_168 = CONCAT44(local_150._4_4_,fVar33 + (float)local_150);
            local_170 = CONCAT44(local_158._4_4_,fVar33 + (float)local_150);
            param_6 = (dword *)0x28c8c8c8;
            FUN_002e4b5c(0x3f800000,uVar15,&local_168,&local_170);
            fVar33 = fVar33 + 64.0;
          } while (fVar33 < (float)local_c8);
        }
        fVar33 = (float)_fmodf(DAT_01b82d64,0x42800000);
        if (fVar33 < local_c8._4_4_) {
          do {
            local_168 = CONCAT44(fVar33 + local_150._4_4_,(int)local_150);
            local_170 = CONCAT44(fVar33 + local_150._4_4_,(int)local_158);
            param_6 = (dword *)0x28c8c8c8;
            FUN_002e4b5c(0x3f800000,uVar15,&local_168,&local_170);
            fVar33 = fVar33 + 64.0;
          } while (fVar33 < local_c8._4_4_);
        }
      }
      if (0 < (int)(uint)DAT_01b82d48) {
        lVar29 = 0;
        do {
          puVar3 = (undefined8 *)((long)DAT_01b82d50 + lVar29 * 8);
          uVar18 = *puVar3;
          local_168 = CONCAT44(fVar32 + (float)((ulong)uVar18 >> 0x20),fVar31 + (float)uVar18);
          uVar18 = puVar3[1];
          local_170 = CONCAT44(fVar32 + (float)((ulong)uVar18 >> 0x20),fVar31 + (float)uVar18);
          param_6 = (dword *)0xff00ffff;
          FUN_002e4b5c(0x40000000,uVar15,&local_168,&local_170);
          lVar29 = lVar29 + 2;
        } while ((int)lVar29 < (int)(uint)DAT_01b82d48);
      }
      FUN_002e25a8(uVar15);
      FUN_0030eaa8();
    }
    iVar10 = FUN_0030e260("BG/FG draw lists",0,0);
    if (iVar10 != 0) {
      FUN_002fab84("Draw in Background draw list",&DAT_01756256);
      FUN_002c3d84(0,0xbf800000);
      FUN_002d2e2c("The Background draw list will be rendered below every Dear ImGui windows.");
      FUN_002fab84("Draw in Foreground draw list",&DAT_01756257);
      fVar37 = -1.0;
      FUN_002c3d84(0);
      FUN_002d2e2c("The Foreground draw list will be rendered over every Dear ImGui windows.");
      fVar32 = (float)FUN_002c2a60();
      fVar31 = fVar37;
      fVar33 = (float)FUN_002c2ae8();
      local_150 = (char *)CONCAT44(fVar37 + fVar31 * 0.5,fVar32 + fVar33 * 0.5);
      if (DAT_01756256 != '\0') {
        uVar15 = FUN_002b86a4();
        param_6 = (dword *)0x0;
        FUN_002e589c(fVar33 * DAT_00366ce4,0x41600000,uVar15,&local_150,0xc80000ff);
      }
      if (DAT_01756257 != '\0') {
        uVar15 = FUN_002b7818();
        param_6 = (dword *)0x0;
        FUN_002e589c(fVar31 * DAT_00366ce4,0x41200000,uVar15,&local_150,0xc800ff00);
      }
      FUN_0030eaa8();
    }
    FUN_0030d11c();
  }
  FUN_002bfd0c();
LAB_002cf2fc:
  if (DAT_01b8193d != '\0') {
    FUN_002c7af4(&DAT_01b8193d);
  }
  if (DAT_01b8193f != '\0') {
    FUN_002d12a4(&DAT_01b8193f);
  }
  if (DAT_01b8193e != '\0') {
    FUN_002bb9bc("Dear ImGui Style Editor",&DAT_01b8193e,0);
    FUN_002d175c(0);
    FUN_002bfd0c();
  }
  uVar23 = (uint)DAT_01b81940;
  if (DAT_01b81941 != '\0') {
    uVar23 = DAT_01b81940 | 8;
  }
  uVar24 = uVar23 | 0x400;
  if (DAT_01b81942 != '\0') {
    uVar24 = uVar23;
  }
  if (DAT_01b81943 != '\0') {
    uVar24 = uVar24 | 4;
  }
  if (DAT_01b81944 != '\0') {
    uVar24 = uVar24 | 2;
  }
  if (DAT_01b81945 != '\0') {
    uVar24 = uVar24 | 0x20;
  }
  if (DAT_01b81947 != '\0') {
    uVar24 = uVar24 | 0xc0000;
  }
  if (DAT_01b81948 != '\0') {
    uVar24 = uVar24 | 0x80;
  }
  if (DAT_01b81949 != '\0') {
    uVar24 = uVar24 | 0x2000;
  }
  param2_00 = (segment_command *)(ulong)uVar24;
  if (DAT_01b81946 != '\0') {
    param_3 = 0;
  }
  iVar10 = FUN_002bb9bc("Dear ImGui Demo",param_3);
  if (iVar10 != 0) {
    fVar31 = (float)FUN_002c2df4();
    FUN_002c404c(fVar31 * -12.0);
    iVar10 = FUN_0030be74();
    if (iVar10 != 0) {
      iVar10 = FUN_0030c2fc(&DAT_00aa27fb,1);
      if (iVar10 != 0) {
        FUN_002d2a98();
        FUN_0030c9e4();
      }
      iVar10 = FUN_0030c2fc("Examples",1);
      if (iVar10 != 0) {
        FUN_0030ccd0("Main menu bar",0,&DAT_01b81930,1);
        FUN_0030ccd0("Console",0,&DAT_01b81932,1);
        FUN_0030ccd0(&DAT_00aa281f,0,&DAT_01b81933,1);
        FUN_0030ccd0("Simple layout",0,&DAT_01b81934,1);
        FUN_0030ccd0("Property editor",0,&DAT_01b81935,1);
        FUN_0030ccd0("Long text display",0,&DAT_01b81936,1);
        FUN_0030ccd0("Auto-resizing window",0,&DAT_01b81937,1);
        FUN_0030ccd0("Constrained-resizing window",0,&DAT_01b81938,1);
        FUN_0030ccd0("Simple overlay",0,&DAT_01b81939,1);
        FUN_0030ccd0("Fullscreen window",0,&DAT_01b8193a,1);
        FUN_0030ccd0("Manipulating window titles",0,&DAT_01b8193b,1);
        FUN_0030ccd0("Custom rendering",0,&DAT_01b8193c,1);
        param2_00 = (segment_command *)&DAT_01b81931;
        param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
        FUN_0030ccd0("Documents",0);
        FUN_0030c9e4();
      }
      iVar10 = FUN_0030c2fc("Tools",1);
      if (iVar10 != 0) {
        FUN_0030ccd0("Metrics/Debugger",0,&DAT_01b8193d,1);
        FUN_0030ccd0("Style Editor",0,&DAT_01b8193e,1);
        param2_00 = (segment_command *)&DAT_01b8193f;
        param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
        FUN_0030ccd0("About Dear ImGui",0);
        FUN_0030c9e4();
      }
      FUN_0030bf90();
    }
    FUN_002f8d64("dear imgui says hello. (%s)");
    FUN_002fb78c();
    iVar10 = FUN_0030ae90(&DAT_00aa2926,0);
    if (iVar10 != 0) {
      FUN_002f8d64("ABOUT THIS DEMO:");
      FUN_002f920c("Sections below are demonstrating many aspects of the library.");
      FUN_002f920c("The \"Examples\" menu above leads to more demo contents.");
      FUN_002f920c(
                  "The \"Tools\" menu above gives access to: About Box, Style Editor,\nand Metrics/Debugger (general purpose Dear ImGui debugging tool)."
                  );
      FUN_002fbb14();
      FUN_002f8d64("PROGRAMMER GUIDE:");
      FUN_002f920c("See the ShowDemoWindow() code in imgui_demo.cpp. <- you are here!");
      FUN_002f920c("See comments in imgui.cpp.");
      FUN_002f920c("See example applications in the examples/ folder.");
      FUN_002f920c("Read the FAQ at http://www.dearimgui.org/faq/");
      FUN_002f920c("Set \'io.ConfigFlags |= NavEnableKeyboard\' for keyboard controls.");
      FUN_002f920c("Set \'io.ConfigFlags |= NavEnableGamepad\' for gamepad controls.");
      FUN_002fbb14();
      FUN_002f8d64("USER GUIDE:");
      FUN_002ccba4();
    }
    iVar10 = FUN_0030ae90("Configuration",0);
    if (iVar10 != 0) {
      puVar21 = (uint *)FUN_002b854c();
      iVar10 = FUN_0030a324("Configuration##2");
      if (iVar10 != 0) {
        thunk_FUN_002fae50("io.ConfigFlags: NavEnableKeyboard",puVar21,1);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Enable keyboard controls.");
        thunk_FUN_002fae50("io.ConfigFlags: NavEnableGamepad",puVar21,2);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Enable gamepad controls. Require backend to set io.BackendFlags |= ImGuiBackendFlags_HasGamepad.\n\nRead instructions in imgui.cpp for details."
                    );
        thunk_FUN_002fae50("io.ConfigFlags: NavEnableSetMousePos",puVar21,4);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Instruct navigation to move the mouse cursor. See comment for ImGuiConfigFlags_NavEnableSetMousePos."
                    );
        thunk_FUN_002fae50("io.ConfigFlags: NoMouse",puVar21,0x10);
        if (((byte)*puVar21 >> 4 & 1) != 0) {
          dVar38 = (double)FUN_002b857c();
          fVar31 = (float)_fmodf((float)dVar38,DAT_0067c588);
          if (fVar31 < DAT_00366c98) {
            FUN_002c3d84(0,0xbf800000);
            FUN_002f8d64("<<PRESS SPACE TO DISABLE>>");
          }
          uVar15 = FUN_002c0510(0xc);
          iVar10 = FUN_002c05fc(uVar15,1);
          if (iVar10 != 0) {
            *puVar21 = *puVar21 & 0xffffffef;
          }
        }
        param2_00 = &segment_command_00000020;
        thunk_FUN_002fae50("io.ConfigFlags: NoMouseCursorChange",puVar21);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Instruct backend to not alter mouse cursor shape and visibility.");
        FUN_002fab84("io.ConfigInputTextCursorBlink",(long)puVar21 + 0xc2);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Enable blinking cursor (optional as some users consider it to be distracting)"
                    );
        FUN_002fab84("io.ConfigDragClickToInputText",(long)puVar21 + 0xc3);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Enable turning DragXXX widgets into text input with a simple mouse click-release (without moving)."
                    );
        FUN_002fab84("io.ConfigWindowsResizeFromEdges",puVar21 + 0x31);
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Enable resizing of windows from their edges and from the lower-left corner.\nThis requires (io.BackendFlags & ImGuiBackendFlags_HasMouseCursors) because it needs mouse cursor feedback."
                    );
        FUN_002fab84("io.ConfigWindowsMoveFromTitleBarOnly",(long)puVar21 + 0xc5);
        FUN_002fab84("io.MouseDrawCursor",puVar21 + 0x30);
        FUN_002c3d84(0);
        FUN_002d2e2c(
                    "Instruct Dear ImGui to render a mouse cursor itself. Note that a mouse cursor rendered via your application GPU rendering path will feel more laggy than hardware cursor, but will be more in sync with your other visuals.\n\nSome desktop applications may use both kinds of cursors (e.g. enable software cursor only when resizing/dragging something)."
                    );
        FUN_002f8d64("Also see Style->Rendering for rendering options.");
        FUN_0030ad6c();
        FUN_002fbb14();
      }
      iVar10 = FUN_0030a324("Backend Flags");
      if (iVar10 != 0) {
        FUN_002d2e2c(
                    "Those flags are set by the backends (imgui_impl_xxx files) to specify their capabilities.\nHere we expose then as read-only fields to avoid breaking interactions with your backend."
                    );
        local_150 = (char *)CONCAT44(local_150._4_4_,puVar21[1]);
        thunk_FUN_002fae50("io.BackendFlags: HasGamepad",&local_150,1);
        thunk_FUN_002fae50("io.BackendFlags: HasMouseCursors",&local_150,2);
        thunk_FUN_002fae50("io.BackendFlags: HasSetMousePos",&local_150,4);
        param2_00 = (segment_command *)&MACH_HEADER.cpusubtype;
        thunk_FUN_002fae50("io.BackendFlags: RendererHasVtxOffset",&local_150);
        FUN_0030ad6c();
        FUN_002fbb14();
      }
      iVar10 = FUN_0030a324("Style");
      if (iVar10 != 0) {
        FUN_002d2e2c(
                    "The same contents can be accessed in \'Tools->Style Editor\' or by calling the ShowStyleEditor() function."
                    );
        FUN_002d175c(0);
        FUN_0030ad6c();
        FUN_002fbb14();
      }
      iVar10 = FUN_0030a324("Capture/Logging");
      if (iVar10 != 0) {
        FUN_002d2e2c(
                    "The logging API redirects all text output so you can easily capture the content of a window or a block. Tree nodes can be automatically expanded.\nTry opening any of the contents below in this window and then click one of the \"Log To\" button."
                    );
        FUN_002c6c00();
        FUN_002d2e2c(
                    "You can also call ImGui::LogText() to output directly to the log without a visual output."
                    );
        local_150 = (char *)0x0;
        iVar10 = FUN_002f9b94("Copy \"Hello, world!\" to clipboard",&local_150);
        if (iVar10 != 0) {
          FUN_002c6b40(0xffffffff);
          FUN_002c681c("Hello, world!");
          FUN_002c2184();
        }
        FUN_0030ad6c();
      }
    }
    iVar10 = FUN_0030ae90("Window options",0);
    if (iVar10 != 0) {
      local_150 = (char *)0x0;
      param_6 = (dword *)&local_150;
      param2_00 = (segment_command *)0x0;
      iVar10 = FUN_002f0ffc(0,"split",3);
      if (iVar10 != 0) {
        FUN_002f54b0();
        FUN_002fab84("No titlebar",&DAT_01b81940);
        FUN_002f54b0();
        FUN_002fab84("No scrollbar",&DAT_01b81941);
        FUN_002f54b0();
        FUN_002fab84("No menu",&DAT_01b81942);
        FUN_002f54b0();
        FUN_002fab84("No move",&DAT_01b81943);
        FUN_002f54b0();
        FUN_002fab84("No resize",&DAT_01b81944);
        FUN_002f54b0();
        FUN_002fab84("No collapse",&DAT_01b81945);
        FUN_002f54b0();
        FUN_002fab84("No close",&DAT_01b81946);
        FUN_002f54b0();
        FUN_002fab84("No nav",&DAT_01b81947);
        FUN_002f54b0();
        FUN_002fab84("No background",&DAT_01b81948);
        FUN_002f54b0();
        FUN_002fab84("No bring to front",&DAT_01b81949);
        FUN_002f35c4();
      }
    }
    FUN_002d2e94();
    FUN_002d7d7c();
    iVar10 = FUN_0030ae90("Popups & Modal windows",0);
    if (iVar10 != 0) {
      iVar10 = FUN_0030a324("Popups");
      if (iVar10 != 0) {
        FUN_002f8f70(
                    "When a popup is active, it inhibits interacting with windows that are behind the popup. Clicking outside the popup closes it."
                    );
        local_150 = "Bream";
        uStack_148 = "Haddock";
        local_140 = "Mackerel";
        local_138 = "Pollock";
        local_130 = "Tilefish";
        local_c8 = 0;
        iVar10 = FUN_002f9b94("Select..",&local_c8);
        if (iVar10 != 0) {
          FUN_002c4e28("my_select_popup",0);
        }
        FUN_002c3d84(0);
        if (DAT_01756078 == -1) {
          pcVar17 = "<None>";
        }
        else {
          pcVar17 = (char *)(&local_150)[DAT_01756078];
        }
        FUN_002f8d5c(pcVar17,0);
        iVar10 = FUN_002c5570("my_select_popup",0);
        if (iVar10 != 0) {
          FUN_002f8d64("Aquarium");
          FUN_002fbb14();
          lVar29 = 0;
          pcVar17 = "Bream";
          while( true ) {
            local_c8 = 0;
            param_6 = (dword *)&local_c8;
            param2_00 = (segment_command *)0x0;
            iVar10 = FUN_002fc6b0(pcVar17,0);
            if (iVar10 != 0) {
              DAT_01756078 = (int)lVar29;
            }
            if (lVar29 == 4) break;
            pcVar17 = (char *)(&uStack_148)[lVar29];
            lVar29 = lVar29 + 1;
          }
          FUN_002c5514();
        }
        local_c8 = 0;
        iVar10 = FUN_002f9b94("Toggle..",&local_c8);
        if (iVar10 != 0) {
          FUN_002c4e28("my_toggle_popup",0);
        }
        iVar10 = FUN_002c5570("my_toggle_popup",0);
        if (iVar10 != 0) {
          FUN_0030ccd0("Bream","",&DAT_0175607c,1);
          FUN_0030ccd0("Haddock","",&DAT_0175607d,1);
          lVar29 = 0;
          do {
            param2_00 = (segment_command *)(&DAT_0175607e + lVar29);
            param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
            FUN_0030ccd0((&local_140)[lVar29],"");
            lVar29 = lVar29 + 1;
          } while (lVar29 != 3);
          uVar14 = FUN_0030c2fc("Sub-menu",1);
          if ((uVar14 & 1) != 0) {
            param2_00 = (segment_command *)0x0;
            param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
            FUN_0030ca4c("Click me",0);
            FUN_0030c9e4();
          }
          FUN_002fbb14();
          FUN_002f8d64("Tooltip here");
          iVar10 = FUN_002b74f8(0);
          if (iVar10 != 0) {
            FUN_002bfe68("I am a tooltip over a popup");
          }
          local_c8 = 0;
          iVar10 = FUN_002f9b94("Stacked Popup",&local_c8);
          if (iVar10 != 0) {
            FUN_002c4e28("another popup",0);
          }
          iVar10 = FUN_002c5570("another popup",0);
          if (iVar10 != 0) {
            FUN_0030ccd0("Bream","",&DAT_0175607c,1);
            FUN_0030ccd0("Haddock","",&DAT_0175607d,1);
            lVar29 = 0;
            do {
              param2_00 = (segment_command *)(&DAT_0175607e + lVar29);
              param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
              FUN_0030ccd0((&local_140)[lVar29],"");
              lVar29 = lVar29 + 1;
            } while (lVar29 != 3);
            uVar14 = FUN_0030c2fc("Sub-menu",1);
            if ((uVar14 & 1) != 0) {
              param2_00 = (segment_command *)0x0;
              param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
              FUN_0030ca4c("Click me",0);
              local_c8 = 0;
              iVar10 = FUN_002f9b94("Stacked Popup",&local_c8);
              if (iVar10 != 0) {
                FUN_002c4e28("another popup",0);
              }
              iVar10 = FUN_002c5570("another popup",0);
              if (iVar10 != 0) {
                FUN_002f8d64("I am the last one here.");
                FUN_002c5514();
              }
              FUN_0030c9e4();
            }
            FUN_002c5514();
          }
          FUN_002c5514();
        }
        local_c8 = 0;
        iVar10 = FUN_002f9b94("File Menu..",&local_c8);
        if (iVar10 != 0) {
          FUN_002c4e28("my_file_popup",0);
        }
        iVar10 = FUN_002c5570("my_file_popup",0);
        if (iVar10 != 0) {
          FUN_002d2a98();
          FUN_002c5514();
        }
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Context menus");
      if (iVar10 != 0) {
        FUN_002d2e2c(
                    "\"Context\" functions are simple helpers to associate a Popup to a given Item or Window identifier."
                    );
        lVar29 = 0;
        pcVar17 = "Label1";
        local_150 = "Label1";
        uStack_148 = "Label2";
        local_140 = "Label3";
        local_138 = "Label4";
        local_130 = "Label5";
        while( true ) {
          local_c8 = 0;
          param_6 = (dword *)&local_c8;
          param2_00 = (segment_command *)0x0;
          FUN_002fc6b0(pcVar17,0);
          iVar10 = FUN_002c5778(0,1);
          if (iVar10 != 0) {
            FUN_002f8d64("This a popup for \"%s\"!");
            local_c8 = 0;
            iVar10 = FUN_002f9b94("Close",&local_c8);
            if (iVar10 != 0) {
              FUN_002c5370();
            }
            FUN_002c5514();
          }
          iVar10 = FUN_002b74f8(0);
          if (iVar10 != 0) {
            FUN_002bfe68("Right-click to open popup");
          }
          if (lVar29 == 0x20) break;
          pcVar17 = *(char **)((long)&uStack_148 + lVar29);
          lVar29 = lVar29 + 8;
        }
        FUN_002d2e2c("Text() elements don\'t have stable identifiers so we need to provide one.");
        FUN_002f8d64("Value = %.3f <-- (1) right-click this value");
        uVar14 = FUN_002c5778("my popup",1);
        if ((uVar14 & 1) != 0) {
          local_150 = (char *)0x0;
          iVar10 = FUN_002fc6b0("Set to zero",0,0,&local_150);
          if (iVar10 != 0) {
            DAT_01756084 = 0;
          }
          local_150 = (char *)0x0;
          iVar10 = FUN_002fc6b0("Set to PI",0,0,&local_150);
          if (iVar10 != 0) {
            DAT_01756084 = 0x40490e56;
          }
          FUN_002b43f8(0x80800000);
          param2_00 = (segment_command *)&DAT_00aa476b;
          param_6 = (dword *)0x0;
          FUN_002ffcec(DAT_0067c558,0,0,"##Value",&DAT_01756084);
          FUN_002c5514();
        }
        FUN_002f8d64("(2) Or right-click this text");
        FUN_002c56f8("my popup",1);
        local_150 = (char *)0x0;
        iVar10 = FUN_002f9b94("(3) Or click this button",&local_150);
        if (iVar10 != 0) {
          FUN_002c4e28("my popup",0);
        }
        FUN_002d2e2c(
                    "Showcase using a popup ID linked to item ID, with the item having a changing label + stable ID using the ### operator."
                    );
        _sprintf((char *)&local_150,"Button: %s###Button",(char *)param2_00);
        local_c8 = 0;
        FUN_002f9b94(&local_150,&local_c8);
        iVar10 = FUN_002c5778(0,1);
        if (iVar10 != 0) {
          FUN_002f8d64("Edit name:");
          param2_00 = &segment_command_00000020;
          param_6 = (dword *)0x0;
          FUN_00305f54("##edit",s_Label1_01756088,0x20,0,0,0);
          local_c8 = 0;
          iVar10 = FUN_002f9b94("Close",&local_c8);
          if (iVar10 != 0) {
            FUN_002c5370();
          }
          FUN_002c5514();
        }
        FUN_002c3d84(0);
        FUN_002f8d64("(<-- right-click here)");
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Modals");
      if (iVar10 != 0) {
        FUN_002f8f70(
                    "Modal windows are like popups but the user cannot close them by clicking outside."
                    );
        local_150 = (char *)0x0;
        iVar10 = FUN_002f9b94("Delete..",&local_150);
        if (iVar10 != 0) {
          FUN_002c4e28("Delete?",0);
        }
        lVar29 = FUN_002c1f0c();
        local_150 = (char *)CONCAT44((float)((ulong)*(undefined8 *)(lVar29 + 4) >> 0x20) +
                                     (float)((ulong)*(undefined8 *)(lVar29 + 0xc) >> 0x20) * 0.5,
                                     (float)*(undefined8 *)(lVar29 + 4) +
                                     (float)*(undefined8 *)(lVar29 + 0xc) * 0.5);
        local_c8 = 0x3f0000003f000000;
        FUN_002c2cb8(&local_150,8,&local_c8);
        iVar10 = FUN_002c55d4("Delete?",0,0x40);
        if (iVar10 != 0) {
          FUN_002f8d64(
                      "All those beautiful files will be deleted.\nThis operation cannot be undone!\n\n"
                      );
          FUN_002fbb14();
          local_c8 = 0;
          FUN_002b5590(10,&local_c8);
          FUN_002fab84("Don\'t ask me next time",&DAT_01b82648);
          FUN_002b56f8(1);
          uVar15 = DAT_0067cd90;
          local_c8 = DAT_0067cd90;
          iVar10 = FUN_002f9b94("OK",&local_c8);
          if (iVar10 != 0) {
            FUN_002c5370();
          }
          FUN_002c2fc8();
          FUN_002c3d84(0);
          local_c8 = uVar15;
          iVar10 = FUN_002f9b94("Cancel",&local_c8);
          if (iVar10 != 0) {
            FUN_002c5370();
          }
          FUN_002c5514();
        }
        local_c8 = 0;
        iVar10 = FUN_002f9b94("Stacked modals..",&local_c8);
        if (iVar10 != 0) {
          FUN_002c4e28("Stacked 1",0);
        }
        param2_00 = (segment_command *)&section_000003d8.size;
        iVar10 = FUN_002c55d4("Stacked 1",0);
        if (iVar10 != 0) {
          iVar10 = FUN_0030be74();
          if (iVar10 != 0) {
            iVar10 = FUN_0030c2fc(&DAT_00aa8f16,1);
            if (iVar10 != 0) {
              FUN_0030ca4c("Some menu item",0,0,1);
              FUN_0030c9e4();
            }
            FUN_0030bf90();
          }
          FUN_002f8d64(
                      "Hello from Stacked The First\nUsing style.Colors[ImGuiCol_ModalWindowDimBg] behind it."
                      );
          param_6 = (dword *)0xffffffff;
          FUN_002fcb34("Combo",&DAT_017560a8,&DAT_0067ce9d);
          FUN_00307670("color",&DAT_017560ac,0);
          local_c8 = 0;
          iVar10 = FUN_002f9b94("Add another modal..",&local_c8);
          if (iVar10 != 0) {
            FUN_002c4e28("Stacked 2",0);
          }
          local_158 = CONCAT71(local_158._1_7_,1);
          param2_00 = (segment_command *)0x0;
          iVar10 = FUN_002c55d4("Stacked 2",&local_158);
          if (iVar10 != 0) {
            FUN_002f8d64("Hello from Stacked The Second!");
            local_c8 = 0;
            iVar10 = FUN_002f9b94("Close",&local_c8);
            if (iVar10 != 0) {
              FUN_002c5370();
            }
            FUN_002c5514();
          }
          local_c8 = 0;
          iVar10 = FUN_002f9b94("Close",&local_c8);
          if (iVar10 != 0) {
            FUN_002c5370();
          }
          FUN_002c5514();
        }
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Menus inside a regular window");
      if (iVar10 != 0) {
        FUN_002f8f70(
                    "Below we are testing adding menu items to a regular window. It\'s rather unusual but should work!"
                    );
        FUN_002fbb14();
        FUN_002c311c(&DAT_00aa903c);
        param2_00 = (segment_command *)0x0;
        param_6 = (dword *)((long)&MACH_HEADER.magic + 1);
        FUN_0030ca4c("Menu item","CTRL+M");
        iVar10 = FUN_0030c2fc("Menu inside a regular window",1);
        if (iVar10 != 0) {
          FUN_002d2a98();
          FUN_0030c9e4();
        }
        FUN_002c36b0();
        FUN_002fbb14();
        FUN_0030ad6c();
      }
    }
    FUN_002d9f54();
    iVar10 = FUN_0030ae90("Filtering",0);
    if (iVar10 != 0) {
      if (((DAT_01b82928 & 1) == 0) && (iVar10 = ___cxa_guard_acquire(&DAT_01b82928), iVar10 != 0))
      {
        thunk_FUN_002b4130(&DAT_01b82810,"");
        ___cxa_atexit(FUN_002dea98,&DAT_01b82810,0);
        ___cxa_guard_release(&DAT_01b82928);
      }
      FUN_002f8d64(
                  "Filter usage:\n  \"\"         display all lines\n  \"xxx\"      display lines containing \"xxx\"\n  \"xxx,yyy\"  display lines containing \"xxx\" or \"yyy\"\n  \"-xxx\"     hide lines containing \"xxx\""
                  );
      FUN_002b438c(0,&DAT_01b82810,"Filter (inc,-exc)");
      lVar29 = 0;
      do {
        param2_00 = (segment_command *)0x0;
        iVar10 = FUN_002b46c0(&DAT_01b82810,*(undefined8 *)((long)&DAT_01728930 + lVar29));
        if (iVar10 != 0) {
          FUN_002f920c(&DAT_00aa1a72);
        }
        lVar29 = lVar29 + 8;
      } while (lVar29 != 0x40);
    }
    iVar10 = FUN_0030ae90("Inputs, Navigation & Focus",0);
    if (iVar10 != 0) {
      lVar29 = FUN_002b854c();
      FUN_002f8d64("WantCaptureMouse: %d");
      FUN_002f8d64("WantCaptureKeyboard: %d");
      FUN_002f8d64("WantTextInput: %d");
      FUN_002f8d64("WantSetMousePos: %d");
      FUN_002f8d64("NavActive: %d, NavVisible: %d");
      iVar10 = FUN_0030a324("Mouse State");
      if (iVar10 != 0) {
        iVar10 = FUN_002b8990(0);
        if (iVar10 == 0) {
          pcVar17 = "Mouse pos: <INVALID>";
        }
        else {
          pcVar17 = "Mouse pos: (%g, %g)";
        }
        FUN_002f8d64(pcVar17);
        FUN_002f8d64("Mouse delta: (%g, %g)");
        FUN_002f8d64("Mouse down:");
        lVar28 = 0;
        do {
          iVar10 = FUN_002bfda8(lVar28);
          if (iVar10 != 0) {
            FUN_002c3d84(0);
            FUN_002f8d64("b%d (%.02f secs)");
          }
          lVar28 = lVar28 + 1;
        } while (lVar28 != 5);
        FUN_002f8d64("Mouse clicked:");
        iVar10 = 0;
        do {
          iVar11 = FUN_002c0698(iVar10,0);
          if (iVar11 != 0) {
            FUN_002c3d84(0);
            FUN_002f8d64(&DAT_00aabf48);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 5);
        FUN_002f8d64("Mouse dblclick:");
        iVar10 = 0;
        do {
          iVar11 = FUN_002c0710(iVar10);
          if (iVar11 != 0) {
            FUN_002c3d84(0);
            FUN_002f8d64(&DAT_00aabf48);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 5);
        FUN_002f8d64("Mouse released:");
        iVar10 = 0;
        do {
          iVar11 = FUN_002c06fc(iVar10);
          if (iVar11 != 0) {
            FUN_002c3d84(0);
            FUN_002f8d64(&DAT_00aabf48);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 5);
        FUN_002f8d64("Mouse wheel: %.1f");
        FUN_002f8d64("Pen Pressure: %.1f");
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Keyboard & Navigation State");
      if (iVar10 != 0) {
        FUN_002f8d64("Keys down:");
        lVar28 = 0;
        do {
          iVar10 = FUN_002c0524(lVar28);
          if (iVar10 != 0) {
            FUN_002c3d84(0,0xbf800000);
            FUN_002f8d64("%d (0x%X) (%.02f secs)");
          }
          lVar28 = lVar28 + 1;
        } while (lVar28 != 0x200);
        FUN_002f8d64("Keys pressed:");
        iVar10 = 0;
        do {
          iVar11 = FUN_002c05fc(iVar10,1);
          if (iVar11 != 0) {
            FUN_002c3d84(0,0xbf800000);
            FUN_002f8d64("%d (0x%X)");
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x200);
        FUN_002f8d64("Keys release:");
        iVar10 = 0;
        do {
          iVar11 = FUN_002c065c(iVar10);
          if (iVar11 != 0) {
            FUN_002c3d84(0,0xbf800000);
            FUN_002f8d64("%d (0x%X)");
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x200);
        FUN_002f8d64("Keys mods: %s%s%s%s");
        FUN_002f8d64("Chars queue:");
        if (0 < *(int *)(
                        "/System/Library/Frameworks/UniformTypeIdentifiers.framework/UniformTypeIdentifiers"
                        + lVar29 + 0x50)) {
          lVar28 = 0;
          do {
            FUN_002c3d84(0,0xbf800000);
            FUN_002f8d64("\'%c\' (0x%04X)");
            lVar28 = lVar28 + 1;
          } while (lVar28 < *(int *)(
                                    "/System/Library/Frameworks/UniformTypeIdentifiers.framework/UniformTypeIdentifiers"
                                    + lVar29 + 0x50));
        }
        FUN_002f8d64("NavInputs down:");
        lVar30 = -0x15;
        lVar28 = lVar29;
        do {
          if (0.0 < *(float *)(lVar28 + 0x33c)) {
            FUN_002c3d84(0,0xbf800000);
            FUN_002f8d64("[%d] %.2f (%.02f secs)");
          }
          lVar28 = lVar28 + 4;
          bVar8 = lVar30 != -1;
          lVar30 = lVar30 + 1;
        } while (bVar8);
        FUN_002f8d64("NavInputs pressed:");
        lVar28 = 0;
        do {
          if (*(float *)(lVar29 + 0x1498 + lVar28 * 4) == 0.0) {
            FUN_002c3d84(0,0xbf800000);
            FUN_002f8d64(&DAT_00aac077);
          }
          lVar28 = lVar28 + 1;
        } while (lVar28 != 0x15);
        local_150 = (char *)0x0;
        FUN_002f9b94("Hovering me sets the\nkeyboard capture flag",&local_150);
        uVar14 = FUN_002b74f8(0);
        if ((uVar14 & 1) != 0) {
          FUN_002c0918(1);
        }
        FUN_002c3d84(0);
        local_150 = (char *)0x0;
        FUN_002f9b94("Holding me clears the\nthe keyboard capture flag",&local_150);
        iVar10 = FUN_002c0938();
        if (iVar10 != 0) {
          FUN_002c0918(0);
        }
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Tabbing");
      if (iVar10 != 0) {
        FUN_002f8d64("Use TAB/SHIFT+TAB to cycle through keyboard editable fields.");
        FUN_00305f54(&DAT_00a3f454,s_hello_01756164,0x20,0,0,0);
        FUN_00305f54(&DAT_00aac11c,s_hello_01756164,0x20,0,0,0);
        FUN_00305f54(&DAT_00aac11e,s_hello_01756164,0x20,0,0,0);
        FUN_002c26bc(0);
        FUN_00305f54("4 (tab skip)",s_hello_01756164,0x20,0,0,0);
        FUN_002c3d84(0);
        FUN_002d2e2c("Item won\'t be cycled through when using TAB or Shift+Tab.");
        FUN_002c26c8();
        param2_00 = &segment_command_00000020;
        param_6 = (dword *)0x0;
        FUN_00305f54(&DAT_00aac167,s_hello_01756164,0x20,0,0,0);
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Focus from code");
      if (iVar10 != 0) {
        local_150 = (char *)0x0;
        iVar10 = FUN_002f9b94("Focus on 1",&local_150);
        FUN_002c3d84(0,0xbf800000);
        local_150 = (char *)0x0;
        iVar11 = FUN_002f9b94("Focus on 2",&local_150);
        FUN_002c3d84(0,0xbf800000);
        local_150 = (char *)0x0;
        iVar12 = FUN_002f9b94("Focus on 3",&local_150);
        if (iVar10 != 0) {
          FUN_002c2f9c(0);
        }
        FUN_00305f54(&DAT_00a3f454,s_click_on_a_button_to_set_focus_01756184,0x80,0,0,0);
        iVar10 = FUN_002c0938();
        if (iVar11 != 0) {
          FUN_002c2f9c(0);
        }
        FUN_00305f54(&DAT_00aac11c,s_click_on_a_button_to_set_focus_01756184,0x80,0,0,0);
        iVar13 = FUN_002c0938();
        iVar11 = 2;
        if (iVar13 == 0) {
          iVar11 = iVar10;
        }
        FUN_002c26bc(0);
        if (iVar12 != 0) {
          FUN_002c2f9c(0);
        }
        FUN_00305f54("3 (tab skip)",s_click_on_a_button_to_set_focus_01756184,0x80,0,0,0);
        iVar12 = FUN_002c0938();
        iVar10 = 3;
        if (iVar12 == 0) {
          iVar10 = iVar11;
        }
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c("Item won\'t be cycled through when using TAB or Shift+Tab.");
        FUN_002c26c8();
        if (iVar10 == 0) {
          pcVar17 = "Item with focus: <none>";
        }
        else {
          pcVar17 = "Item with focus: %d";
        }
        FUN_002f8d64(pcVar17);
        local_150 = (char *)0x0;
        iVar10 = FUN_002f9b94("Focus on X",&local_150);
        iVar10 = iVar10 + -1;
        FUN_002c3d84(0,0xbf800000);
        local_150 = (char *)0x0;
        iVar11 = FUN_002f9b94("Focus on Y",&local_150);
        if (iVar11 != 0) {
          iVar10 = 1;
        }
        FUN_002c3d84(0,0xbf800000);
        local_150 = (char *)0x0;
        iVar12 = FUN_002f9b94("Focus on Z",&local_150);
        iVar11 = 2;
        if (iVar12 == 0) {
          iVar11 = iVar10;
        }
        if (iVar11 != -1) {
          FUN_002c2f9c();
        }
        param2_00 = (segment_command *)&DAT_00aa476b;
        param_6 = (dword *)0x0;
        FUN_00302c20(0,"Float3",&DAT_01b82930);
        FUN_002f8f70("NB: Cursor & selection are preserved when refocusing last used item in code.")
        ;
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Dragging");
      if (iVar10 != 0) {
        FUN_002f8f70(
                    "You can use ImGui::GetMouseDragDelta(0) to query for the dragged amount on any widget."
                    );
        iVar10 = 0;
        do {
          FUN_002f8d64("IsMouseDragging(%d):");
          FUN_002c0750(0xbf800000,iVar10);
          FUN_002f8d64("  w/ default threshold: %d,");
          FUN_002c0750(0,iVar10);
          FUN_002f8d64("  w/ zero threshold: %d,");
          FUN_002c0750(0x41a00000,iVar10);
          FUN_002f8d64("  w/ large threshold: %d,");
          iVar10 = iVar10 + 1;
        } while (iVar10 != 3);
        local_150 = (char *)0x0;
        FUN_002f9b94("Drag Me",&local_150);
        uVar14 = FUN_002c0938();
        if ((uVar14 & 1) != 0) {
          uVar15 = FUN_002b7818();
          param2_00 = (segment_command *)(lVar29 + 0x120);
          param_6 = (dword *)FUN_002b501c(0x3f800000,0x15);
          FUN_002e4b5c(0x40800000,uVar15,lVar29 + 0x3c4);
        }
        FUN_002c082c(0,0);
        FUN_002c082c(0xbf800000,0);
        FUN_002f8d64("GetMouseDragDelta(0):");
        FUN_002f8d64("  w/ default threshold: (%.1f, %.1f)");
        FUN_002f8d64("  w/ zero threshold: (%.1f, %.1f)");
        FUN_002f8d64("io.MouseDelta: (%.1f, %.1f)");
        FUN_0030ad6c();
      }
      iVar10 = FUN_0030a324("Mouse cursors");
      if (iVar10 != 0) {
        FUN_002c08f8();
        FUN_002f8d64("Current mouse cursor = %d: %s");
        FUN_002f8d64("Hover to see mouse cursors:");
        FUN_002c3d84(0,0xbf800000);
        FUN_002d2e2c(
                    "Your application can render a different mouse cursor based on what ImGui::GetMouseCursor() returns. If software cursor rendering (io.MouseDrawCursor) is set ImGui will draw the right cursor for you, otherwise your backend needs to handle it."
                    );
        lVar29 = 0;
        do {
          iVar10 = _sprintf((char *)&local_150,"Mouse cursor %d: %s",(int)param2_00,(char *)param_6)
          ;
          FUN_002fb698(iVar10);
          local_c8 = 0;
          param_6 = (dword *)&local_c8;
          param2_00 = (segment_command *)0x0;
          FUN_002fc6b0(&local_150,0);
          iVar10 = FUN_002b74f8(0);
          if (iVar10 != 0) {
            FUN_002c0908(lVar29);
          }
          lVar29 = lVar29 + 1;
        } while (lVar29 != 9);
        FUN_0030ad6c();
      }
    }
    FUN_002c4498();
  }
  FUN_002bfd0c();
  if (*(long *)PTR____stack_chk_guard_01714288 != local_b0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


