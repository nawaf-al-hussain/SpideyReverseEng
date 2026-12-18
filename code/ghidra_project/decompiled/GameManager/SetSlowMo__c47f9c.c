// GameManager::SetSlowMo
// ELF VA: 0xc47f9c  (Ghidra address 0xc57f9c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__SetSlowMo(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c58000 + 0xc57fb4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58004 + 0xc57fc8));
    *pcVar2 = '\x01';
  }
  iVar1 = **(int **)(**(int **)(_UNK_00c58008 + 0xc57fe0) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x138) = param_1;
  return;
}


