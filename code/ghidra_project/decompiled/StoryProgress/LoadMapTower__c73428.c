// StoryProgress::LoadMapTower
// ELF VA: 0xc73428  (Ghidra address 0xc83428, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__LoadMapTower(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  
  pcVar4 = (char *)(_UNK_00c83b88 + 0xc83448);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b8c + 0xc8345c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b90 + 0xc83468));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b94 + 0xc83474));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b98 + 0xc83480));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b9c + 0xc8348c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83ba0 + 0xc83498));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83ba4 + 0xc834a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83ba8 + 0xc834b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83bac + 0xc834bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83bb0 + 0xc834c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83bb4 + 0xc834d4));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c83bb8 + 0xc834e8) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0xbc);
  if (param_2 == 0) {
    piVar11 = *(int **)(_UNK_00c83bbc + 0xc835b0);
    iVar1 = *piVar11;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    iVar6 = 0;
    uVar2 = il2cpp_System_String__Concat
                      (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),
                       **(undefined4 **)(_UNK_00c83bc0 + 0xc835dc),0);
    il2cpp_Utilities_PlayerPrefsR__DeleteIntList(uVar2,0);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x2c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= iVar6) break;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MinimapRenderer__SetMaterialData(iVar5,iVar6,0,0);
      iVar6 = iVar6 + 1;
    }
  }
  else {
    if (param_3 != 0) {
      iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c83bc4 + 0xc8352c));
      il2cpp_System_Collections_Generic_List_int____ctor
                (iVar1,**(undefined4 **)(_UNK_00c83bc8 + 0xc83540));
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      piVar11 = *(int **)(_UNK_00c83bcc + 0xc83574);
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      iVar6 = *piVar11;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 0;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,0,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      iVar6 = *piVar11;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 1;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,1,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      iVar6 = *piVar11;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 2;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,2,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      iVar6 = *piVar11;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 3;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,3,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      piVar11 = *(int **)(_UNK_00c83bd0 + 0xc83774);
      iVar6 = *piVar11;
      if (*(int *)(iVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar6 = *piVar11;
      }
      uVar2 = il2cpp_System_String__Concat
                        (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),
                         **(undefined4 **)(_UNK_00c83bd4 + 0xc8379c),0);
      il2cpp_Utilities_PlayerPrefsR__SetIntList(iVar1,uVar2,0);
    }
    piVar11 = *(int **)(_UNK_00c83bd8 + 0xc837c0);
    iVar1 = *piVar11;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    uVar2 = il2cpp_System_String__Concat
                      (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),
                       **(undefined4 **)(_UNK_00c83bdc + 0xc837e8),0);
    iVar1 = il2cpp_Utilities_PlayerPrefsR__GetIntList(uVar2,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar1 + 0xc) < 1) {
      uVar10 = 0;
      piVar11 = *(int **)(_UNK_00c83be0 + 0xc83ae8);
      puVar12 = *(undefined4 **)(_UNK_00c83be4 + 0xc83af0);
      while( true ) {
        iVar1 = *(int *)(param_1 + 0x2c);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0xc) <= (int)uVar10) break;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_MinimapRenderer__SetMaterialData(iVar5,uVar10,0,0);
        iVar1 = *(int *)(param_1 + 0x2c);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar10) {
          thunk_FUN_00a84e94();
        }
        uVar8 = *(undefined4 *)(param_1 + 0x14);
        uVar2 = *(undefined4 *)(iVar1 + uVar10 * 4 + 0x10);
        if (*(int *)(*piVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Object__Instantiate_object_(uVar2,uVar8,*puVar12);
        uVar10 = uVar10 + 1;
      }
    }
    else {
      iVar6 = 4;
      puVar12 = *(undefined4 **)(_UNK_00c83be8 + 0xc83824);
      while( true ) {
        iVar7 = *(int *)(param_1 + 0x2c);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar10 = iVar6 - 4;
        if (*(int *)(iVar7 + 0xc) <= (int)uVar10) break;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = il2cpp_System_Collections_Generic_List_int___Contains(iVar1,uVar10,*puVar12);
        if (iVar7 == 0) {
          iVar7 = *(int *)(param_1 + 0x2c);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar10) {
            thunk_FUN_00a84e94();
          }
          uVar2 = *(undefined4 *)(iVar7 + iVar6 * 4);
          uVar8 = *(undefined4 *)(param_1 + 0x14);
          if (*(int *)(**(int **)(_UNK_00c83bf8 + 0xc83960) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar8,**(undefined4 **)(_UNK_00c83bfc + 0xc83988));
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_MinimapRenderer__SetMaterialData(iVar5,uVar10,0,0);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x30);
          iVar9 = *(int *)(param_1 + 0x68);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar10) {
            thunk_FUN_00a84e94();
          }
          uVar8 = *(undefined4 *)(iVar7 + iVar6 * 4);
          uVar2 = *(undefined4 *)(param_1 + 0x14);
          if (*(int *)(**(int **)(_UNK_00c83bec + 0xc8389c) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                            (uVar8,uVar2,**(undefined4 **)(_UNK_00c83bf0 + 0xc838c8));
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar9 + 8);
          uVar13 = *(uint *)(iVar9 + 0xc);
          piVar11 = *(int **)(_UNK_00c83bf4 + 0xc83900);
          *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
          iVar14 = *piVar11;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          if (uVar13 < *(uint *)(iVar7 + 0xc)) {
            *(uint *)(iVar9 + 0xc) = uVar13 + 1;
            puVar3 = (undefined4 *)(iVar7 + uVar13 * 4 + 0x10);
            *puVar3 = uVar2;
            thunk_FUN_00a42ab8(puVar3,uVar2);
          }
          else {
            il2cpp_System_Collections_Generic_List_object___AddWithResize
                      (iVar9,uVar2,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38))
            ;
          }
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_MinimapRenderer__SetMaterialData(iVar5,uVar10,0x3f800000,0);
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        iVar6 = iVar6 + 1;
      }
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_System_Collections_Generic_List_int___Contains(iVar1,3,*puVar12);
      if (iVar5 != 0) {
        iVar5 = *(int *)(param_1 + 0x34);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar5,1,0);
      }
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (3 < *(int *)(iVar1 + 0xc)) {
        uVar10 = 0;
        while( true ) {
          iVar5 = *(int *)(param_1 + 0x38);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(int *)(iVar5 + 0xc) <= (int)uVar10) break;
          iVar5 = *(int *)(param_1 + 0x38);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar10) {
            thunk_FUN_00a84e94();
          }
          iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar5,1,0);
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  return;
}


