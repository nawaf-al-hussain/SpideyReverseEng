// GameManager::SlowMoRoutine
// ELF VA: 0xc48138  (Ghidra address 0xc58138, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GameManager__SlowMoRoutine(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c581a8 + 0xc58154);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c581ac + 0xc58168));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c581b0 + 0xc5817c));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return iVar1;
}


