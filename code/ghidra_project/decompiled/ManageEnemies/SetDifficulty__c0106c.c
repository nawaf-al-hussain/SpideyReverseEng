// ManageEnemies::SetDifficulty
// ELF VA: 0xc0106c  (Ghidra address 0xc1106c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__SetDifficulty(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pcVar4 = (char *)(_UNK_00c1110c + 0xc11080);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11110 + 0xc11094));
    *pcVar4 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar5 = *(int **)(_UNK_00c11114 + 0xc110bc);
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x5c);
  *puVar2 = uVar6;
  puVar2[1] = uVar7;
  iVar1 = *piVar5;
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x5c);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(iVar3 + 0xc) = uVar6;
  iVar1 = *(int *)(iVar1 + 0x5c);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_2 + 0x20);
  return;
}


