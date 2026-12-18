// TranslationManager::<Start>b__21_0
// ELF VA: 0xb3a6e4  (Ghidra address 0xb4a6e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager___Start_b__21_0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  float fVar11;
  float fStack_24;
  
  pcVar7 = (char *)(_UNK_00b47d2c + 0xb47b48);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d30 + 0xb47b5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d34 + 0xb47b68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d38 + 0xb47b74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d3c + 0xb47b80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d40 + 0xb47b8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d44 + 0xb47b98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d48 + 0xb47ba4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d4c + 0xb47bb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d50 + 0xb47bbc));
    *pcVar7 = '\x01';
  }
  fVar1 = (float)il2cpp_UnityEngine_Time__get_unscaledTime(0);
  fVar11 = *(float *)(param_1 + 0x54);
  iVar2 = il2cpp_TranslationManager__CREATE_MESSAGEBOX();
  if (fVar1 < fVar11) {
    fVar1 = *(float *)(param_1 + 0x54);
    fStack_24 = (float)il2cpp_UnityEngine_Time__get_unscaledTime(0);
    fStack_24 = fVar1 - fStack_24;
    uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b47d54 + 0xb47c10) + 0x3c),&fStack_24
                              );
    uVar3 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00b47d58 + 0xb47c2c),uVar3,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar2,**(undefined4 **)(_UNK_00b47d60 + 0xb47c5c),uVar3,
               **(undefined4 **)(_UNK_00b47d5c + 0xb47c50),
               **(undefined4 **)(_UNK_00b47d64 + 0xb47c68),0,0);
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar2,**(undefined4 **)(_UNK_00b47d70 + 0xb47cb8),
             **(undefined4 **)(_UNK_00b47d6c + 0xb47cac),**(undefined4 **)(_UNK_00b47d68 + 0xb47ca0)
             ,**(undefined4 **)(_UNK_00b47d74 + 0xb47cc4),0,0);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b47d78 + 0xb47ce0));
  il2cpp_System_Action___ctor(uVar3,param_1,**(undefined4 **)(_UNK_00b47d7c + 0xb47cfc),0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar3,0);
    return;
  }
  piVar9 = *(int **)(_UNK_00c28570 + 0xc28518);
  iVar4 = *(int *)(iVar2 + 0x30);
  do {
    piVar5 = (int *)il2cpp_System_Delegate__Combine(iVar4,uVar3,0);
    piVar8 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != *piVar9) {
        FUN_00a41868();
        return;
      }
      piVar8 = piVar5;
    }
    iVar6 = FUN_00a7a6f4((int *)(iVar2 + 0x30),piVar8,iVar4);
    bVar10 = iVar6 != iVar4;
    iVar4 = iVar6;
  } while (bVar10);
  return;
}


