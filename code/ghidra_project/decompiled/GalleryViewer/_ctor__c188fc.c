// GalleryViewer::.ctor
// ELF VA: 0xc188fc  (Ghidra address 0xc288fc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GalleryViewer___ctor(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(_UNK_00c289c8 + 0xc28910);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c289cc + 0xc28924));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c289d0 + 0xc28930));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c289d4 + 0xc2893c));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined4 **)(_UNK_00c289d8 + 0xc28958);
  *(undefined4 *)(param_1 + 0x20) = 5;
  *(undefined4 *)(param_1 + 0x24) = 2;
  uVar2 = thunk_FUN_00a7e24c(*puVar1);
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c289dc + 0xc28974));
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x9c),uVar2);
  uVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c289e0 + 0xc2899c),10);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  thunk_FUN_00a42ab8();
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar3 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0);
    return iVar3;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar3 = thunk_FUN_00a98308();
    return iVar3;
  }
  return param_1;
}


