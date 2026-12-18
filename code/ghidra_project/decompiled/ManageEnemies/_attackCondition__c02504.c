// ManageEnemies::_attackCondition
// ELF VA: 0xc02504  (Ghidra address 0xc12504, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_ManageEnemies___attackCondition(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c12580 + 0xc12518);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12584 + 0xc1252c));
    *pcVar2 = '\x01';
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar1 + 0xc) < 1) {
    return false;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  return *(char *)(iVar1 + 0x51) == '\0';
}


