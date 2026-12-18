// ChallengeCheckpoint::.ctor
// ELF VA: 0xb22778  (Ghidra address 0xb32778, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_ChallengeCheckpoint___ctor(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  
  uVar8 = _UNK_00b327f8;
  uVar7 = _UNK_00b327f0;
  uVar6 = _UNK_00b327e8;
  uVar5 = _UNK_00b327e0;
  uVar4 = _UNK_00b327d8;
  uVar3 = _UNK_00b327d0;
  uVar2 = _UNK_00b327c8;
  uVar1 = _UNK_00b327c0;
  *(undefined4 *)(param_1 + 0x1c) = 0x41200000;
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  *(undefined8 *)(param_1 + 0x60) = uVar5;
  *(undefined8 *)(param_1 + 0x68) = uVar6;
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar9 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0);
    return iVar9;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar9 = thunk_FUN_00a98308();
    return iVar9;
  }
  return param_1;
}


