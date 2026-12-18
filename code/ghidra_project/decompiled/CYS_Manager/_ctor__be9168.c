// CYS_Manager::.ctor
// ELF VA: 0xbe9168  (Ghidra address 0xbf9168, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CYS_Manager___ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00bf92d0 + 0xbf917c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92d4 + 0xbf9190));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92d8 + 0xbf919c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92dc + 0xbf91a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92e0 + 0xbf91b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92e4 + 0xbf91c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92e8 + 0xbf91cc));
    *pcVar3 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf92ec + 0xbf91e0));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00bf92f0 + 0xbf91f4));
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x78),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf92f4 + 0xbf9218));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00bf92f8 + 0xbf922c));
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x7c),uVar1);
  puVar4 = *(undefined4 **)(_UNK_00bf92fc + 0xbf9250);
  uVar1 = thunk_FUN_00a7e24c(*puVar4);
  puVar5 = *(undefined4 **)(_UNK_00bf9300 + 0xbf9264);
  il2cpp_System_Collections_Generic_List_object____ctor(uVar1,*puVar5);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x80),uVar1);
  uVar1 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_System_Collections_Generic_List_object____ctor(uVar1,*puVar5);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x8c),uVar1);
  uVar1 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_System_Collections_Generic_List_object____ctor(uVar1,*puVar5);
  *(undefined4 *)(param_1 + 0x108) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x108),uVar1);
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0,extraout_r2,extraout_r3,
                         unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    return iVar2;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar2 = thunk_FUN_00a98308();
    return iVar2;
  }
  return param_1;
}


