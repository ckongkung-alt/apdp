/* FUN_002ca36c  @ 002ca36c  (Global)
 * size=1324 callers=FUN_002c93bc
 * keyword hits: Menu:ChildMenu 
 * ghidra headless, static decompilation only */


void FUN_002ca36c(long param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_70;
  float fStack_6c;
  undefined8 local_68;
  
  if (param_1 == 0) {
    FUN_002f920c("%s: NULL");
  }
  else {
    cVar1 = *(char *)(param_1 + 0x8f);
    lVar9 = *(long *)(&DAT_00001dc8 + DAT_01b89b40);
    if (cVar1 == '\0') {
      FUN_002b5294(0,&DAT_00001634 + DAT_01b89b40);
      uVar7 = FUN_0030aaa8(param_2,lVar9 == param_1,"%s \'%s\'%s");
      lVar11 = DAT_01b89b40;
      lVar10 = *(long *)(&DAT_00001d40 + DAT_01b89b40) +
               (long)*(int *)(&DAT_00001d38 + DAT_01b89b40) * 0x14;
      lVar9 = DAT_01b89b40 + (long)*(int *)(lVar10 + -0x14) * 0x10;
      uVar6 = *(undefined8 *)(lVar10 + -0x10);
      *(undefined8 *)(&DAT_0000162c + lVar9) = *(undefined8 *)(lVar10 + -8);
      *(undefined8 *)(&DAT_00001624 + lVar9) = uVar6;
      *(int *)(&DAT_00001d38 + lVar11) = *(int *)(&DAT_00001d38 + lVar11) + -1;
      if ((uVar7 & 1) == 0) {
        return;
      }
    }
    else {
      uVar4 = FUN_0030aaa8(param_2,lVar9 == param_1,"%s \'%s\'%s");
      iVar5 = FUN_002b74f8(0);
      if ((iVar5 != 0) && (cVar1 != '\0')) {
        uVar6 = FUN_002b85ac(**(undefined8 **)(&DAT_00001dc0 + DAT_01b89b40),1,"##Foreground");
        uVar12 = *(undefined8 *)(param_1 + 0x10);
        local_68 = CONCAT44((float)((ulong)uVar12 >> 0x20) +
                            (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20),
                            (float)uVar12 + (float)*(undefined8 *)(param_1 + 0x18));
        FUN_002e4ce0(0,0x3f800000,uVar6,(undefined8 *)(param_1 + 0x10),&local_68,0xff00ffff,0);
        uVar4 = uVar4 & 1;
      }
      if (uVar4 == 0) {
        return;
      }
    }
    if (*(char *)(param_1 + 0x3d8) != '\0') {
      FUN_002f8eac("Note: some memory buffers have been compacted/freed.");
    }
    FUN_002c9490(param_1,*(undefined8 *)(param_1 + 0x2b0),"DrawList");
    FUN_002f920c("Pos: (%.1f,%.1f), Size: (%.1f,%.1f), ContentSize (%.1f,%.1f) Ideal (%.1f,%.1f)");
    FUN_002f920c("Flags: 0x%08X (%s%s%s%s%s%s%s%s%s..)");
    FUN_002f920c("Scroll: (%.2f/%.2f,%.2f/%.2f) Scrollbar:%s%s");
    FUN_002f920c("Active: %d/%d, WriteAccessed: %d, BeginOrderWithinContext: %d");
    FUN_002f920c("Appearing: %d, Hidden: %d (CanSkip %d Cannot %d), SkipItems: %d");
    lVar9 = 0;
    bVar2 = true;
    do {
      bVar8 = bVar2;
      lVar9 = param_1 + lVar9 * 0x10;
      fVar14 = *(float *)(lVar9 + 0x3b0);
      fVar15 = *(float *)(lVar9 + 0x3b4);
      fVar13 = *(float *)(lVar9 + 0x3bc);
      bVar2 = true;
      bVar3 = false;
      if (fVar13 <= fVar14) {
        bVar2 = false;
        bVar3 = true;
        if (!NAN(fVar15) && !NAN(fVar13)) {
          bVar2 = fVar15 < fVar13;
          bVar3 = false;
        }
      }
      if (bVar2 == bVar3) {
        FUN_002f920c("NavLastIds[%d]: 0x%08X");
      }
      else {
        fVar16 = *(float *)(lVar9 + 0x3b8);
        FUN_002f920c("NavLastIds[%d]: 0x%08X at +(%.1f,%.1f)(%.1f,%.1f)");
        iVar5 = FUN_002b74f8(0);
        if (iVar5 != 0) {
          uVar6 = FUN_002b85ac(**(undefined8 **)(&DAT_00001dc0 + DAT_01b89b40),1,"##Foreground");
          local_68 = CONCAT44(fVar15 + *(float *)(param_1 + 0x14),
                              fVar14 + *(float *)(param_1 + 0x10));
          local_70 = fVar16 + *(float *)(param_1 + 0x10);
          fStack_6c = fVar13 + *(float *)(param_1 + 0x14);
          FUN_002e4ce0(0,0x3f800000,uVar6,&local_68,&local_70,0xff00ffff,0);
        }
      }
      lVar9 = 1;
      bVar2 = false;
    } while (bVar8);
    FUN_002f920c("NavLayersActiveMask: %X, NavLastChildNavWindow: %s");
    if (*(long *)(param_1 + 0x388) != param_1) {
      FUN_002ca36c(*(long *)(param_1 + 0x388),"RootWindow");
    }
    if (*(long *)(param_1 + 0x380) != 0) {
      FUN_002ca36c(*(long *)(param_1 + 0x380),"ParentWindow");
    }
    if (0 < *(int *)(param_1 + 400)) {
      FUN_002c93bc(param_1 + 400,"ChildWindows");
    }
    if ((0 < *(int *)(param_1 + 0x298)) &&
       (iVar5 = FUN_0030a190("Columns","Columns sets (%d)"), iVar5 != 0)) {
      if (0 < *(int *)(param_1 + 0x298)) {
        lVar11 = 0;
        lVar9 = 0;
        do {
          FUN_002c9fec(*(long *)(param_1 + 0x2a0) + lVar11);
          lVar9 = lVar9 + 1;
          lVar11 = lVar11 + 0x88;
        } while (lVar9 < *(int *)(param_1 + 0x298));
      }
      FUN_0030ad6c();
    }
    FUN_002ca2b8(param_1 + 0x288,"Storage");
    FUN_0030ad6c();
  }
  return;
}


