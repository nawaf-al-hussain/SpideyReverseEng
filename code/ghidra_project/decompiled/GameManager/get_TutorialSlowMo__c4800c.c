// GameManager::get_TutorialSlowMo
// ELF VA: 0xc4800c  (Ghidra address 0xc5800c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_GameManager__get_TutorialSlowMo(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c58060 + 0xc5801c);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58064 + 0xc58030));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c58068 + 0xc58044) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  return *(undefined4 *)(iVar2 + 0x13c);
}


