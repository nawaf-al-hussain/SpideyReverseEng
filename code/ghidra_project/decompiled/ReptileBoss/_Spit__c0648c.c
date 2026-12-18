// ReptileBoss::_Spit
// ELF VA: 0xc0648c  (Ghidra address 0xc1648c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_ReptileBoss___Spit(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c16508 + 0xc164a4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1650c + 0xc164b8));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c16510 + 0xc164cc));
  il2cpp_ReptileBoss___Spit_d__62___ctor(iVar1,0,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_1);
  *(undefined1 *)(iVar1 + 0x14) = param_2;
  return iVar1;
}


