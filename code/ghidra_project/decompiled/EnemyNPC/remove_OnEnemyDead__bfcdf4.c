// EnemyNPC::remove_OnEnemyDead
// ELF VA: 0xbfcdf4  (Ghidra address 0xc0cdf4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__remove_OnEnemyDead(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  pcVar3 = (char *)(_UNK_00c0cee4 + 0xc0ce08);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0cee8 + 0xc0ce1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0ceec + 0xc0ce28));
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00c0cef0 + 0xc0ce3c);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  puVar7 = *(undefined4 **)(_UNK_00c0cef4 + 0xc0ce64);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  do {
    iVar5 = 0;
    iVar2 = il2cpp_System_Delegate__Remove(iVar1,param_1,0);
    if (iVar2 != 0) {
      uVar4 = *puVar7;
      iVar5 = thunk_FUN_00a7e138(iVar2,uVar4);
      if (iVar5 == 0) {
        FUN_00a41868(iVar2,uVar4);
        iVar5 = 0;
      }
    }
    iVar2 = *piVar6;
    if (*(int *)(iVar2 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar2 = *piVar6;
    }
    iVar2 = FUN_00a7a6f4(*(int *)(iVar2 + 0x5c) + 4,iVar5,iVar1);
    bVar8 = iVar2 != iVar1;
    iVar1 = iVar2;
  } while (bVar8);
  return;
}


