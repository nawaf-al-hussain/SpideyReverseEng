// TranslationManager::NormalizeKey
// ELF VA: 0xb39460  (Ghidra address 0xb49460, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_TranslationManager__NormalizeKey(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  pcVar4 = (char *)(_UNK_00b49560 + 0xb49474);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49564 + 0xb49488));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49568 + 0xb49494));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4956c + 0xb494a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49570 + 0xb494ac));
    *pcVar4 = '\x01';
  }
  if (param_2 == 0) {
    return **(undefined4 **)(_UNK_00b49584 + 0xb4955c);
  }
  if (*(int *)(**(int **)(_UNK_00b49574 + 0xb494c8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  puVar5 = *(undefined4 **)(_UNK_00b49578 + 0xb494e8);
  uVar1 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                    (param_2,**(undefined4 **)(_UNK_00b4957c + 0xb494f4),*puVar5,0);
  iVar2 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                    (uVar1,**(undefined4 **)(_UNK_00b49580 + 0xb4950c),*puVar5,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_System_String__Trim(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_01ca8f40 + 0x1ca8eb0) == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_01ca8ec4 + _UNK_01ca8f44),0);
    return uVar1;
  }
  if (*(int *)(**(int **)(_UNK_01ca8f48 + 0x1ca8ed8) + 0x74) == 0) {
    uVar1 = thunk_FUN_00a98308();
    return uVar1;
  }
  piVar3 = (int *)il2cpp_System_Globalization_CultureInfo__get_InvariantCulture(0);
  if (piVar3 == (int *)0x0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 0x100))(piVar3,*(undefined4 *)(*piVar3 + 0x104));
  if (piVar3 == (int *)0x0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x01ca8f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*piVar3 + 0x100))(piVar3,iVar2,*(undefined4 *)(*piVar3 + 0x104));
  return uVar1;
}


