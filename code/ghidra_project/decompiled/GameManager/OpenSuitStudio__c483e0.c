// GameManager::OpenSuitStudio
// ELF VA: 0xc483e0  (Ghidra address 0xc583e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void il2cpp_GameManager__OpenSuitStudio(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  pcVar6 = (char *)(_UNK_00c58510 + 0xc583f8);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58514 + 0xc5840c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58518 + 0xc58418));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5851c + 0xc58424));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58520 + 0xc58430));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58524 + 0xc5843c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58528 + 0xc58448));
    *pcVar6 = '\x01';
  }
  if (*(char *)(param_1 + 0x145) != '\0') {
    return;
  }
  iVar4 = il2cpp_GameManager__CreateMessageBox(param_1);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar4,**(undefined4 **)(_UNK_00c58534 + 0xc584a0),
             **(undefined4 **)(_UNK_00c58530 + 0xc58494),**(undefined4 **)(_UNK_00c5852c + 0xc58488)
            );
  uVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c5853c + 0xc584c8));
  il2cpp_System_Action___ctor(uVar5,param_1,**(undefined4 **)(_UNK_00c58540 + 0xc584e4),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar5,0);
    return;
  }
  piVar8 = *(int **)(_UNK_00c28570 + 0xc28518);
  iVar1 = *(int *)(iVar4 + 0x30);
  do {
    piVar2 = (int *)il2cpp_System_Delegate__Combine(iVar1,uVar5,0);
    piVar7 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != *piVar8) {
        FUN_00a41868();
        return;
      }
      piVar7 = piVar2;
    }
    iVar3 = FUN_00a7a6f4((int *)(iVar4 + 0x30),piVar7,iVar1);
    bVar9 = iVar3 != iVar1;
    iVar1 = iVar3;
  } while (bVar9);
  return;
}


