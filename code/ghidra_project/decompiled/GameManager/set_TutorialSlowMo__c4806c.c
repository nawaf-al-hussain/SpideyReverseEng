// GameManager::set_TutorialSlowMo
// ELF VA: 0xc4806c  (Ghidra address 0xc5806c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__set_TutorialSlowMo(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c580d0 + 0xc58084);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c580d4 + 0xc58098));
    *pcVar2 = '\x01';
  }
  iVar1 = **(int **)(**(int **)(_UNK_00c580d8 + 0xc580b0) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x13c) = param_1;
  return;
}


