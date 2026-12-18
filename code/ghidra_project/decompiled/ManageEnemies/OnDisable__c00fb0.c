// ManageEnemies::OnDisable
// ELF VA: 0xc00fb0  (Ghidra address 0xc10fb0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__OnDisable(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  pcVar5 = (char *)(_UNK_00c11050 + 0xc10fc4);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11054 + 0xc10fd8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11058 + 0xc10fe4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1105c + 0xc10ff0));
    *pcVar5 = '\x01';
  }
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c11060 + 0xc11004));
  il2cpp_System_Action_object____ctor(uVar3,param_1,**(undefined4 **)(_UNK_00c11064 + 0xc11020),0);
  if (*(int *)(**(int **)(_UNK_00c11068 + 0xc11034) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar5 = (char *)(_UNK_00c0cee4 + 0xc0ce08);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0cee8 + 0xc0ce1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0ceec + 0xc0ce28));
    *pcVar5 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00c0cef0 + 0xc0ce3c);
  iVar1 = *piVar7;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar7;
  }
  puVar8 = *(undefined4 **)(_UNK_00c0cef4 + 0xc0ce64);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  do {
    iVar6 = 0;
    iVar2 = il2cpp_System_Delegate__Remove(iVar1,uVar3,0);
    if (iVar2 != 0) {
      uVar4 = *puVar8;
      iVar6 = thunk_FUN_00a7e138(iVar2,uVar4);
      if (iVar6 == 0) {
        FUN_00a41868(iVar2,uVar4);
        iVar6 = 0;
      }
    }
    iVar2 = *piVar7;
    if (*(int *)(iVar2 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar2 = *piVar7;
    }
    iVar2 = FUN_00a7a6f4(*(int *)(iVar2 + 0x5c) + 4,iVar6,iVar1);
    bVar9 = iVar2 != iVar1;
    iVar1 = iVar2;
  } while (bVar9);
  return;
}


