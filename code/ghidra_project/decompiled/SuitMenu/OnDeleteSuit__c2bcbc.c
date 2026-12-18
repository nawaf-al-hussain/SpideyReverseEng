// SuitMenu::OnDeleteSuit
// ELF VA: 0xc2bcbc  (Ghidra address 0xc3bcbc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__OnDeleteSuit(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  pcVar3 = (char *)(_UNK_00c3bebc + 0xc3bcd4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bec0 + 0xc3bce8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bec4 + 0xc3bcf4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bec8 + 0xc3bd00));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3becc + 0xc3bd0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bed0 + 0xc3bd18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bed4 + 0xc3bd24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bed8 + 0xc3bd30));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bedc + 0xc3bd3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bee0 + 0xc3bd48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bee4 + 0xc3bd54));
    *pcVar3 = '\x01';
  }
  if (*(int *)(param_1 + 0xb4) < 0) {
    return;
  }
  iVar4 = **(int **)(**(int **)(_UNK_00c3bee8 + 0xc3bd74) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_GameManager__CreateMessageBox(iVar4,0);
  iVar7 = *(int *)(param_1 + 0xc4);
  uVar5 = *(undefined4 *)(param_1 + 0xb4);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar7,uVar5,**(undefined4 **)(_UNK_00c3beec + 0xc3bdbc));
  if (*(int *)(**(int **)(_UNK_00c3bef0 + 0xc3bdd4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar5 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(uVar5,0);
  uVar5 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00c3bef4 + 0xc3be08),uVar5,
                     **(undefined4 **)(_UNK_00c3bef8 + 0xc3be14),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar4,uVar5,**(undefined4 **)(_UNK_00c3bf00 + 0xc3be44),
             **(undefined4 **)(_UNK_00c3befc + 0xc3be38),**(undefined4 **)(_UNK_00c3bf04 + 0xc3be50)
             ,1,0);
  uVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3bf08 + 0xc3be6c));
  il2cpp_System_Action___ctor(uVar5,param_1,**(undefined4 **)(_UNK_00c3bf0c + 0xc3be88),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar5,0);
    return;
  }
  piVar8 = *(int **)(_UNK_00c28570 + 0xc28518);
  iVar7 = *(int *)(iVar4 + 0x30);
  do {
    piVar1 = (int *)il2cpp_System_Delegate__Combine(iVar7,uVar5,0);
    piVar6 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != *piVar8) {
        FUN_00a41868();
        return;
      }
      piVar6 = piVar1;
    }
    iVar2 = FUN_00a7a6f4((int *)(iVar4 + 0x30),piVar6,iVar7);
    bVar9 = iVar2 != iVar7;
    iVar7 = iVar2;
  } while (bVar9);
  return;
}


