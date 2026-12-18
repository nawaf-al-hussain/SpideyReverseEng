// PhotoModeCamera::set_IsActive
// ELF VA: 0xb199c4  (Ghidra address 0xb299c4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__set_IsActive(undefined1 param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  
  pcVar2 = (char *)(_UNK_00b29a20 + 0xb299d8);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29a24 + 0xb299ec));
    *pcVar2 = '\x01';
  }
  piVar3 = *(int **)(_UNK_00b29a28 + 0xb29a00);
  iVar1 = *piVar3;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar3;
  }
  **(undefined1 **)(iVar1 + 0x5c) = param_1;
  return;
}


