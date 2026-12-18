// EnemyNPC::add_OnEnemyDead
// ELF VA: 0xbfccf0  (Ghidra address 0xc0ccf0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__add_OnEnemyDead(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  pcVar3 = (char *)(_UNK_00c0cde0 + 0xc0cd04);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0cde4 + 0xc0cd18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0cde8 + 0xc0cd24));
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00c0cdec + 0xc0cd38);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  puVar7 = *(undefined4 **)(_UNK_00c0cdf0 + 0xc0cd60);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  do {
    iVar5 = 0;
    iVar2 = il2cpp_System_Delegate__Combine(iVar1,param_1,0);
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


