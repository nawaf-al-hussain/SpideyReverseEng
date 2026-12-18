// ChallengeCheckpoint::remove_OnCheckpointReached
// ELF VA: 0xb21ec4  (Ghidra address 0xb31ec4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ChallengeCheckpoint__remove_OnCheckpointReached(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  pcVar3 = (char *)(_UNK_00b31f68 + 0xb31edc);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31f6c + 0xb31ef0));
    *pcVar3 = '\x01';
  }
  puVar6 = *(undefined4 **)(_UNK_00b31f70 + 0xb31f08);
  iVar1 = *(int *)(param_1 + 0x24);
  do {
    iVar5 = 0;
    iVar2 = il2cpp_System_Delegate__Remove(iVar1,param_2,0);
    if (iVar2 != 0) {
      uVar4 = *puVar6;
      iVar5 = thunk_FUN_00a7e138(iVar2,uVar4);
      if (iVar5 == 0) {
        FUN_00a41868(iVar2,uVar4);
        iVar5 = 0;
      }
    }
    iVar2 = FUN_00a7a6f4((int *)(param_1 + 0x24),iVar5,iVar1);
    bVar7 = iVar2 != iVar1;
    iVar1 = iVar2;
  } while (bVar7);
  return;
}


