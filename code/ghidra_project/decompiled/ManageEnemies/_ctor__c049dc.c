// ManageEnemies::.ctor
// ELF VA: 0xc049dc  (Ghidra address 0xc149dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_ManageEnemies___ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00c14a64 + 0xc149f0);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14a68 + 0xc14a04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14a6c + 0xc14a10));
    *pcVar3 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c14a70 + 0xc14a24));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,0x10,**(undefined4 **)(_UNK_00c14a74 + 0xc14a3c));
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x58),uVar1);
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0);
    return iVar2;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar2 = thunk_FUN_00a98308();
    return iVar2;
  }
  return param_1;
}


