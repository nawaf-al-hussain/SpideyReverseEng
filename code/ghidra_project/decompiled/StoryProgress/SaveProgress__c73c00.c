// StoryProgress::SaveProgress
// ELF VA: 0xc73c00  (Ghidra address 0xc83c00, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__SaveProgress(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  pcVar3 = (char *)(_UNK_00c83de8 + 0xc83c14);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83dec + 0xc83c28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df0 + 0xc83c34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df4 + 0xc83c40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df8 + 0xc83c4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83dfc + 0xc83c58));
    *pcVar3 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00c83e00 + 0xc83c6c);
  iVar4 = *(int *)(param_1 + 0x18);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),0);
  if (iVar4 != iVar1) {
    iVar1 = *piVar5;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar5;
    }
    il2cpp_UnityEngine_PlayerPrefs__SetInt
              (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),*(undefined4 *)(param_1 + 0x18),0);
    if (*(int *)(**(int **)(_UNK_00c83e04 + 0xc83cd4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Application__get_isEditor(0);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      iVar1 = *piVar5;
      iVar4 = **(int **)(**(int **)(_UNK_00c83e08 + 0xc83d00) + 0x5c);
      if (*(int *)(iVar1 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar1 = *piVar5;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameAnalyticsManager__StoryProgress_Finished(iVar4,uVar2,uVar6,0);
    }
  }
  piVar5 = *(int **)(_UNK_00c83e0c + 0xc83d58);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  uVar2 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c83e10 + 0xc83d78) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00c83e10 + 0xc83d78));
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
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
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar1 + 0x2c),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,1,0);
  *(undefined4 *)(iVar1 + 0x34) = 0x40c00000;
  return;
}


