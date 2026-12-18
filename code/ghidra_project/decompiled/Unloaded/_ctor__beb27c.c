// Unloaded::.ctor
// ELF VA: 0xbeb27c  (Ghidra address 0xbfb27c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_Unloaded___ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00bfb300 + 0xbfb290);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb304 + 0xbfb2a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb308 + 0xbfb2b0));
    *pcVar3 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfb30c + 0xbfb2c4));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00bfb310 + 0xbfb2d8));
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x24),uVar1);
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


