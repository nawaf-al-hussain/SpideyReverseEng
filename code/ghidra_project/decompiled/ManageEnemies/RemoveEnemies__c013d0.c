// ManageEnemies::RemoveEnemies
// ELF VA: 0xc013d0  (Ghidra address 0xc113d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__RemoveEnemies(int param_1,int param_2)

{
  float fVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  pcVar2 = (char *)(_UNK_00c114dc + 0xc113ec);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c114e0 + 0xc11400));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c114e4 + 0xc1140c));
    *pcVar2 = '\x01';
  }
  uVar3 = 0;
  puVar7 = *(undefined4 **)(_UNK_00c114e8 + 0xc11428);
  while( true ) {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar3) break;
    iVar5 = *(int *)(param_1 + 0x14);
    if (*(uint *)(param_2 + 0xc) <= uVar3) {
      thunk_FUN_00a84e94();
    }
    uVar6 = *(undefined4 *)(param_2 + 0x10 + uVar3 * 4);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___Remove(iVar5,uVar6,*puVar7);
    uVar3 = uVar3 + 1;
  }
  fVar1 = (float)il2cpp_UnityEngine_Time__get_time(0);
  piVar4 = *(int **)(_UNK_00c114ec + 0xc11490);
  iVar5 = *piVar4;
  if (*(int *)(iVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar5 = *piVar4;
  }
  *(float *)(param_1 + 0x38) = fVar1 + *(float *)(*(int *)(iVar5 + 0x5c) + 4);
  fVar1 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 0x3c) = fVar1 + *(float *)(*(int *)(*piVar4 + 0x5c) + 0xc);
  return;
}


