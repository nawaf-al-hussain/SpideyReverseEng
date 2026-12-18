// StoryProgress::UnlockMapTower
// ELF VA: 0xc73f68  (Ghidra address 0xc83f68, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__UnlockMapTower(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  
  pcVar5 = (char *)(_UNK_00c8431c + 0xc83f84);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84320 + 0xc83f98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84324 + 0xc83fa4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84328 + 0xc83fb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8432c + 0xc83fbc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84330 + 0xc83fc8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84334 + 0xc83fd4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84338 + 0xc83fe0));
    *pcVar5 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c8433c + 0xc83ff4);
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  puVar8 = *(undefined4 **)(_UNK_00c84340 + 0xc8401c);
  uVar2 = il2cpp_System_String__Concat(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),*puVar8,0);
  iVar1 = il2cpp_Utilities_PlayerPrefsR__GetIntList(uVar2,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = il2cpp_System_Collections_Generic_List_int___Contains
                      (0,param_2,**(undefined4 **)(_UNK_00c84344 + 0xc84070));
    if (iVar3 != 0) {
      return;
    }
    thunk_FUN_00a84e44();
  }
  else {
    iVar3 = il2cpp_System_Collections_Generic_List_int___Contains
                      (iVar1,param_2,**(undefined4 **)(_UNK_00c8435c + 0xc84048));
    if (iVar3 != 0) {
      return;
    }
  }
  iVar7 = *(int *)(iVar1 + 8);
  uVar6 = *(uint *)(iVar1 + 0xc);
  piVar4 = *(int **)(_UNK_00c84348 + 0xc840ac);
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  iVar3 = *piVar4;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar6 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar1 + 0xc) = uVar6 + 1;
    *(uint *)(iVar7 + uVar6 * 4 + 0x10) = param_2;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar1,param_2,*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x60) + 0x38));
  }
  iVar3 = *piVar11;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar11;
  }
  uVar2 = il2cpp_System_String__Concat(*(undefined4 *)(*(int *)(iVar3 + 0x5c) + 4),*puVar8,0);
  il2cpp_Utilities_PlayerPrefsR__SetIntList(iVar1,uVar2,0);
  iVar3 = *(int *)(param_1 + 0x30);
  iVar7 = *(int *)(param_1 + 0x68);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar3 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(iVar3 + param_2 * 4 + 0x10);
  if (*(int *)(**(int **)(_UNK_00c8434c + 0xc84160) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar9,**(undefined4 **)(_UNK_00c84350 + 0xc84188));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar7 + 8);
  uVar6 = *(uint *)(iVar7 + 0xc);
  piVar11 = *(int **)(_UNK_00c84354 + 0xc841c0);
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  iVar10 = *piVar11;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar6 < *(uint *)(iVar3 + 0xc)) {
    *(uint *)(iVar7 + 0xc) = uVar6 + 1;
    puVar8 = (undefined4 *)(iVar3 + uVar6 * 4 + 0x10);
    *puVar8 = uVar2;
    thunk_FUN_00a42ab8(puVar8,uVar2);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar7,uVar2,*(undefined4 *)(*(int *)(*(int *)(iVar10 + 0x10) + 0x60) + 0x38));
  }
  iVar1 = il2cpp_System_Collections_Generic_List_int___Contains
                    (iVar1,3,**(undefined4 **)(_UNK_00c84358 + 0xc8421c));
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar1,1,0);
  }
  uVar2 = il2cpp_StoryProgress___UnlockMapTower_g___dialogue_52_0
                    (param_1,*(undefined4 *)(param_1 + 0x40));
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
  *(undefined4 *)(param_1 + 0x18) = 4;
  iVar1 = *(int *)(param_1 + 0x40) + 1;
  *(int *)(param_1 + 0x40) = iVar1;
  if (3 < iVar1) {
    il2cpp_StoryProgress___UnlockMapTower_g__AfterMapTower_52_2(param_1);
    *(undefined4 *)(param_1 + 0x18) = 5;
    if (3 < *(int *)(param_1 + 0x40)) {
      uVar6 = 0;
      while( true ) {
        iVar1 = *(int *)(param_1 + 0x38);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0xc) <= (int)uVar6) break;
        iVar1 = *(int *)(param_1 + 0x38);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar1 = *(int *)(iVar1 + uVar6 * 4 + 0x10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar1,1,0);
        uVar6 = uVar6 + 1;
      }
    }
  }
  pcVar5 = (char *)(_UNK_00c83de8 + 0xc83c14);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83dec + 0xc83c28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df0 + 0xc83c34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df4 + 0xc83c40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df8 + 0xc83c4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83dfc + 0xc83c58));
    *pcVar5 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c83e00 + 0xc83c6c);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),0);
  if (iVar3 != iVar1) {
    iVar1 = *piVar11;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    il2cpp_UnityEngine_PlayerPrefs__SetInt
              (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),*(undefined4 *)(param_1 + 0x18),0);
    if (*(int *)(**(int **)(_UNK_00c83e04 + 0xc83cd4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Application__get_isEditor(0);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      iVar1 = *piVar11;
      iVar3 = **(int **)(**(int **)(_UNK_00c83e08 + 0xc83d00) + 0x5c);
      if (*(int *)(iVar1 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar1 = *piVar11;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameAnalyticsManager__StoryProgress_Finished(iVar3,uVar2,uVar9,0);
    }
  }
  piVar11 = *(int **)(_UNK_00c83e0c + 0xc83d58);
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  uVar2 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c83e10 + 0xc83d78) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00c83e10 + 0xc83d78));
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar1 + 0x30) = 1;
  if (*(int *)(iVar1 + 0x2c) == 0) {
    thunk_FUN_00a84e44(1,0);
    return;
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar1 + 0x2c),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,1,0);
  *(undefined4 *)(iVar1 + 0x34) = 0x40c00000;
  return;
}


