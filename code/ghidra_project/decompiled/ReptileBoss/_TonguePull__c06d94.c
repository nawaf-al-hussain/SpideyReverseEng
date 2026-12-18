// ReptileBoss::_TonguePull
// ELF VA: 0xc06d94  (Ghidra address 0xc16d94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_ReptileBoss___TonguePull(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c16e08 + 0xc16da8);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16e0c + 0xc16dbc));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c16e10 + 0xc16dd0));
  il2cpp_ReptileBoss___TonguePull_d__65___ctor(iVar1,0,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_1);
  return iVar1;
}


