// CloudSaveManager::.ctor
// ELF VA: 0xc3c178  (Ghidra address 0xc4c178, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_CloudSaveManager___ctor(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0);
    return uVar1;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    uVar1 = thunk_FUN_00a98308();
    return uVar1;
  }
  return param_1;
}


