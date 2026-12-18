// CYS_Manager::LoadTexture
// ELF VA: 0xbe68e4  (Ghidra address 0xbf68e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__LoadTexture(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  pcVar6 = (char *)(_UNK_00bf6a60 + 0xbf6904);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6a64 + 0xbf6918));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6a68 + 0xbf6924));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6a6c + 0xbf6930));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6a70 + 0xbf693c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6a74 + 0xbf6948));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6a78 + 0xbf6954));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6a7c + 0xbf6960));
    *pcVar6 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf6a80 + 0xbf6974));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 8) = param_3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 8),param_3);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0xc),param_2);
  iVar2 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar2,**(undefined4 **)(_UNK_00bf6a8c + 0xbf69f4),
             **(undefined4 **)(_UNK_00bf6a88 + 0xbf69e8),**(undefined4 **)(_UNK_00bf6a84 + 0xbf69dc)
             ,**(undefined4 **)(_UNK_00bf6a90 + 0xbf6a00),1,0);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf6a94 + 0xbf6a18));
  il2cpp_System_Action___ctor(uVar3,iVar1,**(undefined4 **)(_UNK_00bf6a98 + 0xbf6a34),0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar3,0);
    return;
  }
  piVar8 = *(int **)(_UNK_00c28570 + 0xc28518);
  iVar1 = *(int *)(iVar2 + 0x30);
  do {
    piVar4 = (int *)il2cpp_System_Delegate__Combine(iVar1,uVar3,0);
    piVar7 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *piVar8) {
        FUN_00a41868();
        return;
      }
      piVar7 = piVar4;
    }
    iVar5 = FUN_00a7a6f4((int *)(iVar2 + 0x30),piVar7,iVar1);
    bVar9 = iVar5 != iVar1;
    iVar1 = iVar5;
  } while (bVar9);
  return;
}


