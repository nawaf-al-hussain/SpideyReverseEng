// EnemyNPC::.ctor
// ELF VA: 0xbff8b8  (Ghidra address 0xc0f8b8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_EnemyNPC___ctor(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x40) = 10;
  *(undefined4 *)(param_1 + 0x44) = 0x14;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x20) = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x10) = 100;
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0);
    return iVar1;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  return param_1;
}


