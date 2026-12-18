// CutsceneSequence::.ctor
// ELF VA: 0xbf36ac  (Ghidra address 0xc036ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CutsceneSequence___ctor(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 100) = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2c) = 0x41200000;
  *(undefined2 *)(param_1 + 0x19) = 0x101;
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


