// TranslationManager::UpdateCurrentText
// ELF VA: 0xb37980  (Ghidra address 0xb47980, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__UpdateCurrentText(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  
  pcVar2 = (char *)(_UNK_00b47a44 + 0xb47994);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47a48 + 0xb479a8));
    *pcVar2 = '\x01';
  }
  piVar4 = *(int **)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if (piVar4 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0x2b4));
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  if (*(int *)(**(int **)(_UNK_00b47a4c + 0xb479e8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  piVar4 = *(int **)(param_1 + 0x40);
  if (piVar4 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00b47a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0x2b4));
  return;
}


