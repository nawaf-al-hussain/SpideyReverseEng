// SuitMenu::.ctor
// ELF VA: 0xc2e310  (Ghidra address 0xc3e310, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_SuitMenu___ctor(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c3e490 + 0xc3e324);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e494 + 0xc3e338));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e498 + 0xc3e344));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e49c + 0xc3e350));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4a0 + 0xc3e35c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4a4 + 0xc3e368));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4a8 + 0xc3e374));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4ac + 0xc3e380));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4b0 + 0xc3e38c));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined4 **)(_UNK_00c3e4b4 + 0xc3e3a4);
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  uVar2 = thunk_FUN_00a7e24c(*puVar1);
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4b8 + 0xc3e3c0));
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xc4),uVar2);
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3e4bc + 0xc3e3e4));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4c0 + 0xc3e3f8));
  *(undefined4 *)(param_1 + 200) = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 200),uVar2);
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3e4c4 + 0xc3e41c));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4c8 + 0xc3e430));
  *(undefined4 *)(param_1 + 0xcc) = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xcc),uVar2);
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3e4cc + 0xc3e454));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4d0 + 0xc3e468));
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd0),uVar2);
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar3 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0,extraout_r2,extraout_r3,
                         unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    return iVar3;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar3 = thunk_FUN_00a98308();
    return iVar3;
  }
  return param_1;
}


