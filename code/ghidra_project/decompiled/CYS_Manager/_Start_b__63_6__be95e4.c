// CYS_Manager::<Start>b__63_6
// ELF VA: 0xbe95e4  (Ghidra address 0xbf95e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___Start_b__63_6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  iVar4 = *(int *)(param_1 + 0x90);
  pcVar5 = (char *)(_UNK_00bf5d38 + 0xbf5bac);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d3c + 0xbf5bc0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d40 + 0xbf5bcc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d44 + 0xbf5bd8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d48 + 0xbf5be4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d4c + 0xbf5bf0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d50 + 0xbf5bfc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d54 + 0xbf5c08));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d58 + 0xbf5c14));
    *pcVar5 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5d5c + 0xbf5c28));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar1 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar1 + 8),param_1);
  *(int *)(iVar1 + 0xc) = iVar4;
  if (-1 < iVar4) {
    iVar6 = *(int *)(param_1 + 0x88);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (iVar4 < *(int *)(iVar6 + 0xc)) {
      iVar4 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MessageBox__SetContent
                (iVar4,**(undefined4 **)(_UNK_00bf5d68 + 0xbf5cc0),
                 **(undefined4 **)(_UNK_00bf5d64 + 0xbf5cb4),
                 **(undefined4 **)(_UNK_00bf5d60 + 0xbf5ca8),
                 **(undefined4 **)(_UNK_00bf5d6c + 0xbf5ccc),0,0);
      uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5d70 + 0xbf5ce8));
      il2cpp_System_Action___ctor(uVar2,iVar1,**(undefined4 **)(_UNK_00bf5d74 + 0xbf5d04),0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar2,0);
        return;
      }
      piVar8 = *(int **)(_UNK_00c28570 + 0xc28518);
      iVar1 = *(int *)(iVar4 + 0x30);
      do {
        piVar3 = (int *)il2cpp_System_Delegate__Combine(iVar1,uVar2,0);
        piVar7 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != *piVar8) {
            FUN_00a41868();
            return;
          }
          piVar7 = piVar3;
        }
        iVar6 = FUN_00a7a6f4((int *)(iVar4 + 0x30),piVar7,iVar1);
        bVar9 = iVar6 != iVar1;
        iVar1 = iVar6;
      } while (bVar9);
      return;
    }
  }
  return;
}


