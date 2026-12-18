// TranslationManager::ShowLoading
// ELF VA: 0xb36a18  (Ghidra address 0xb46a18, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_TranslationManager__ShowLoading(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  
  pcVar3 = (char *)(_UNK_00b46aec + 0xb46a2c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46af0 + 0xb46a40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46af4 + 0xb46a4c));
    *pcVar3 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00b46af8 + 0xb46a60);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00b46afc + 0xb46a80) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00b46afc + 0xb46a80));
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar1,param_2,0);
  }
  return iVar2;
}


