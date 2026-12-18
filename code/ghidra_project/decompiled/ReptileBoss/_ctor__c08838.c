// ReptileBoss::.ctor
// ELF VA: 0xc08838  (Ghidra address 0xc18838, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_ReptileBoss___ctor(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar6;
  
  pcVar6 = (char *)(_UNK_00c18900 + 0xc1884c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18904 + 0xc18860));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18908 + 0xc1886c));
    *pcVar6 = '\x01';
  }
  uVar2 = _UNK_00c188f8;
  uVar1 = _UNK_00c188f0;
  puVar3 = *(undefined4 **)(_UNK_00c1890c + 0xc18894);
  *(undefined4 *)(param_1 + 0x50) = 0x420c0000;
  uVar4 = *puVar3;
  *(undefined4 *)(param_1 + 0x34) = 0x41200000;
  *(undefined4 *)(param_1 + 0x38) = 0x41200000;
  *(undefined8 *)(param_1 + 0xac) = uVar1;
  *(undefined8 *)(param_1 + 0xb4) = uVar2;
  uVar4 = thunk_FUN_00a7e24c(uVar4);
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar4,**(undefined4 **)(_UNK_00c18910 + 0xc188c4));
  *(undefined4 *)(param_1 + 200) = uVar4;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 200),uVar4);
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar5 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0,extraout_r2,extraout_r3,
                         unaff_r4,unaff_r5);
    return iVar5;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar5 = thunk_FUN_00a98308();
    return iVar5;
  }
  return param_1;
}


