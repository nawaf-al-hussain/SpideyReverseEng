// GameManager::CreateMessageBox
// ELF VA: 0xc40290  (Ghidra address 0xc50290, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GameManager__CreateMessageBox(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 unaff_r5;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  pcVar4 = (char *)(_UNK_00c50328 + 0xc502a4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5032c + 0xc502b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c50330 + 0xc502c4));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(param_1 + 100);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (*(int *)(**(int **)(_UNK_00c50334 + 0xc502fc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(int *)(**(int **)(_UNK_00c50338 + 0xc5031c) + 0x1c) == 0) {
    iVar5 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c0a0 + _UNK_00e5c0ec));
    return iVar5;
  }
  if (*(int *)(**(int **)(_UNK_00e5c0f0 + 0xe5c0c0) + 0x74) == 0) {
    iVar5 = thunk_FUN_00a98308();
    return iVar5;
  }
  iVar5 = *(int *)(*(int *)(**(int **)(_UNK_00c50338 + 0xc5031c) + 0x1c) + 4);
  if (*(int *)(iVar5 + 0x1c) == 0) {
    iVar5 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c120 + _UNK_00e5c1c4));
    return iVar5;
  }
  if (*(int *)(**(int **)(_UNK_00e5c1c8 + 0xe5c140) + 0x74) == 0) {
    iVar5 = thunk_FUN_00a98308();
    return iVar5;
  }
  iVar6 = 0;
  iVar2 = il2cpp_UnityEngine_Object__Instantiate(uVar3,uVar1,0,0,unaff_r4,unaff_r5);
  iVar5 = **(int **)(iVar5 + 0x1c);
  if ((*(ushort *)(iVar5 + 0xbd) & 1) == 0) {
    iVar5 = FUN_00a7acd8(iVar5);
    return iVar5;
  }
  if ((iVar2 == 0) || (iVar6 = thunk_FUN_00a7e138(iVar2,iVar5), iVar6 != 0)) {
    return iVar6;
  }
  iVar5 = FUN_00a41868(iVar2,iVar5);
  return iVar5;
}


