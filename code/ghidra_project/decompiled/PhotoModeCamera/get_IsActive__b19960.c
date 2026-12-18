// PhotoModeCamera::get_IsActive
// ELF VA: 0xb19960  (Ghidra address 0xb29960, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 il2cpp_PhotoModeCamera__get_IsActive(void)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  
  pcVar2 = (char *)(_UNK_00b299b8 + 0xb29970);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b299bc + 0xb29984));
    *pcVar2 = '\x01';
  }
  piVar3 = *(int **)(_UNK_00b299c0 + 0xb29998);
  iVar1 = *piVar3;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar3;
  }
  return **(undefined1 **)(iVar1 + 0x5c);
}


