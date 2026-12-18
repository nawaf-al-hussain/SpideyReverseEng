// CYS_Manager::ToMainMenu
// ELF VA: 0xbe5118  (Ghidra address 0xbf5118, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void il2cpp_CYS_Manager__ToMainMenu(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  pcVar6 = (char *)(_UNK_00bf5248 + 0xbf5130);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf524c + 0xbf5144));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5250 + 0xbf5150));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5254 + 0xbf515c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5258 + 0xbf5168));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf525c + 0xbf5174));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5260 + 0xbf5180));
    *pcVar6 = '\x01';
  }
  if (*(char *)(param_1 + 0x104) != '\0') {
    return;
  }
  iVar1 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar1,**(undefined4 **)(_UNK_00bf526c + 0xbf51d8),
             **(undefined4 **)(_UNK_00bf5268 + 0xbf51cc),**(undefined4 **)(_UNK_00bf5264 + 0xbf51c0)
            );
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5274 + 0xbf5200));
  il2cpp_System_Action___ctor(uVar2,param_1,**(undefined4 **)(_UNK_00bf5278 + 0xbf521c),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar2,0);
    return;
  }
  piVar8 = *(int **)(_UNK_00c28570 + 0xc28518);
  iVar3 = *(int *)(iVar1 + 0x30);
  do {
    piVar4 = (int *)il2cpp_System_Delegate__Combine(iVar3,uVar2,0);
    piVar7 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *piVar8) {
        FUN_00a41868();
        return;
      }
      piVar7 = piVar4;
    }
    iVar5 = FUN_00a7a6f4((int *)(iVar1 + 0x30),piVar7,iVar3);
    bVar9 = iVar5 != iVar3;
    iVar3 = iVar5;
  } while (bVar9);
  return;
}


