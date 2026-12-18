// TranslationManager::ParseCsvLine
// ELF VA: 0xb3a140  (Ghidra address 0xb4a140, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_TranslationManager__ParseCsvLine(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pcVar9 = (char *)(_UNK_00b4a4b4 + 0xb4a158);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4b8 + 0xb4a16c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4bc + 0xb4a178));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4c0 + 0xb4a184));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4c4 + 0xb4a190));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4c8 + 0xb4a19c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4cc + 0xb4a1a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4d0 + 0xb4a1b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4d4 + 0xb4a1c0));
    *pcVar9 = '\x01';
  }
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b4a4d8 + 0xb4a1d4));
  il2cpp_System_Collections_Generic_List_object____ctor
            (iVar2,**(undefined4 **)(_UNK_00b4a4dc + 0xb4a1e8));
  piVar3 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b4a4e0 + 0xb4a1fc));
  iVar11 = 0;
  il2cpp_System_Text_StringBuilder___ctor(piVar3,0);
  bVar1 = false;
  do {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(param_2 + 8) <= iVar11) {
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(iVar2 + 8);
      uVar10 = *(uint *)(iVar2 + 0xc);
      piVar3 = *(int **)(_UNK_00b4a4e8 + 0xb4a3dc);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      iVar4 = *piVar3;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar11 + 0xc)) {
        *(uint *)(iVar2 + 0xc) = uVar10 + 1;
        puVar7 = (undefined4 *)(iVar11 + uVar10 * 4 + 0x10);
        *puVar7 = uVar6;
        thunk_FUN_00a42ab8(puVar7,uVar6);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar2,uVar6,*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38));
      }
      if (0 < *(int *)(iVar2 + 0xc)) {
        iVar11 = 0;
        puVar7 = *(undefined4 **)(_UNK_00b4a4ec + 0xb4a444);
        puVar12 = *(undefined4 **)(_UNK_00b4a4f0 + 0xb4a44c);
        do {
          iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,iVar11,*puVar7);
          if (iVar4 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar6 = il2cpp_System_String__Trim(iVar4,0);
          il2cpp_System_Collections_Generic_List_object___set_Item(iVar2,iVar11,uVar6,*puVar12);
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(iVar2 + 0xc));
      }
      iVar11 = *(int *)(*(int *)(**(int **)(_UNK_00b4a4f4 + 0xb4a4a4) + 0x10) + 0x60);
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar11 = *(int *)(iVar11 + 8);
        if ((*(ushort *)(iVar11 + 0xbd) & 1) == 0) {
          uVar6 = FUN_00a7acd8();
          return uVar6;
        }
        if (*(int *)(iVar11 + 0x74) == 0) {
          uVar6 = thunk_FUN_00a98308();
          return uVar6;
        }
        iVar11 = *(int *)(*(int *)(*(int *)(**(int **)(_UNK_00b4a4f4 + 0xb4a4a4) + 0x10) + 0x60) + 8
                         );
        if ((*(ushort *)(iVar11 + 0xbd) & 1) == 0) {
          uVar6 = FUN_00a7acd8();
          return uVar6;
        }
        uVar6 = **(undefined4 **)(iVar11 + 0x5c);
      }
      else {
        iVar11 = *(int *)(iVar11 + 0xc);
        if ((*(ushort *)(iVar11 + 0xbd) & 1) == 0) {
          uVar6 = FUN_00a7acd8();
          return uVar6;
        }
        uVar6 = thunk_FUN_00a7d340(iVar11,*(int *)(iVar2 + 0xc));
        il2cpp_System_Array__Copy
                  (*(undefined4 *)(iVar2 + 8),0,uVar6,0,*(undefined4 *)(iVar2 + 0xc),0);
      }
      return uVar6;
    }
    iVar4 = il2cpp_System_String__get_Chars(param_2,iVar11,0);
    if (iVar4 == 0x2c) {
      if (bVar1) goto LAB_00b4a2b0;
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar2 + 8);
      uVar10 = *(uint *)(iVar2 + 0xc);
      piVar8 = *(int **)(_UNK_00b4a4e4 + 0xb4a328);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      iVar5 = *piVar8;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar4 + 0xc)) {
        *(uint *)(iVar2 + 0xc) = uVar10 + 1;
        puVar7 = (undefined4 *)(iVar4 + uVar10 * 4 + 0x10);
        *puVar7 = uVar6;
        thunk_FUN_00a42ab8(puVar7,uVar6);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar2,uVar6,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
      }
      bVar1 = false;
      il2cpp_System_Text_StringBuilder__Clear(piVar3,0);
    }
    else if (iVar4 == 0x22) {
      if (bVar1) {
        iVar4 = iVar11 + 1;
        if ((iVar4 < *(int *)(param_2 + 8)) &&
           (iVar5 = il2cpp_System_String__get_Chars(param_2,iVar4,0), iVar5 == 0x22)) {
          if (piVar3 == (int *)0x0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Text_StringBuilder__Append(piVar3,0x22,0);
          bVar1 = true;
          iVar11 = iVar4;
          goto LAB_00b4a384;
        }
      }
      bVar1 = (bool)(bVar1 ^ 1);
    }
    else {
LAB_00b4a2b0:
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Text_StringBuilder__Append(piVar3,iVar4,0);
    }
LAB_00b4a384:
    iVar11 = iVar11 + 1;
  } while( true );
}


