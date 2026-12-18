// CYS_Manager::CREATE_MESSAGEBOX
// ELF VA: 0xbe527c  (Ghidra address 0xbf527c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CYS_Manager__CREATE_MESSAGEBOX(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 unaff_r5;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar4 = (char *)(_UNK_00bf52f4 + 0xbf5290);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf52f8 + 0xbf52a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf52fc + 0xbf52b0));
    *pcVar4 = '\x01';
  }
  uVar3 = *(undefined4 *)(param_1 + 0xe0);
  uVar5 = *(undefined4 *)(param_1 + 0xe4);
  if (*(int *)(**(int **)(_UNK_00bf5300 + 0xbf52c4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(int *)(**(int **)(_UNK_00bf5304 + 0xbf52e8) + 0x1c) == 0) {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c0a0 + _UNK_00e5c0ec));
    return iVar1;
  }
  if (*(int *)(**(int **)(_UNK_00e5c0f0 + 0xe5c0c0) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(**(int **)(_UNK_00bf5304 + 0xbf52e8) + 0x1c) + 4);
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c120 + _UNK_00e5c1c4));
    return iVar1;
  }
  if (*(int *)(**(int **)(_UNK_00e5c1c8 + 0xe5c140) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  iVar6 = 0;
  iVar2 = il2cpp_UnityEngine_Object__Instantiate(uVar5,uVar3,0,0,unaff_r4,unaff_r5);
  iVar1 = **(int **)(iVar1 + 0x1c);
  if ((*(ushort *)(iVar1 + 0xbd) & 1) == 0) {
    iVar1 = FUN_00a7acd8(iVar1);
    return iVar1;
  }
  if ((iVar2 == 0) || (iVar6 = thunk_FUN_00a7e138(iVar2,iVar1), iVar6 != 0)) {
    return iVar6;
  }
  iVar1 = FUN_00a41868(iVar2,iVar1);
  return iVar1;
}


