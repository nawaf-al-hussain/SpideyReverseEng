// SuitMenu::ResetPreview
// ELF VA: 0xc2d4d8  (Ghidra address 0xc3d4d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__ResetPreview(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  
  pcVar6 = (char *)(_UNK_00c3d550 + 0xc3d4ec);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d554 + 0xc3d500));
    *pcVar6 = '\x01';
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return;
  }
  uVar1 = 0xffffffff;
  if (**(char **)(**(int **)(_UNK_00c3d558 + 0xc3d524) + 0x5c) == '\0') {
    uVar1 = il2cpp_SuitEquip__EquipedSuitIndex(0);
  }
  pcVar6 = (char *)(_UNK_00c3c854 + 0xc3c414);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c858 + 0xc3c428));
    *pcVar6 = '\x01';
  }
  if (*(uint *)(param_1 + 0xa8) == uVar1) {
    return;
  }
  iVar7 = 4;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = iVar7 - 4;
    if (*(int *)(iVar4 + 0xc) <= (int)uVar2) break;
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    piVar5 = *(int **)(iVar4 + iVar7 * 4);
    uVar8 = *(undefined4 *)(param_1 + 0x94);
    uVar9 = *(undefined4 *)(param_1 + 0x88);
    uVar10 = *(undefined4 *)(param_1 + 0x8c);
    uVar11 = *(undefined4 *)(param_1 + 0x90);
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x178))
              (piVar5,uVar9,uVar10,uVar11,uVar8,*(undefined4 *)(*piVar5 + 0x17c));
    iVar4 = *(int *)(param_1 + 0x80);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + iVar7 * 4);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar4,0,0);
    iVar7 = iVar7 + 1;
  }
  iVar7 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((int)uVar1 < 0) {
    iVar4 = *(int *)(iVar7 + 0xc);
    iVar7 = *(int *)(param_1 + 0x30);
    uVar8 = *(undefined4 *)(param_1 + 0xd4);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__EquipSuitStudio(iVar7,uVar8,0);
    iVar7 = *(int *)(param_1 + 0x38);
    uVar8 = *(undefined4 *)(param_1 + 0xd4);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__EquipSuitStudio(iVar7,uVar8,0);
    iVar7 = *(int *)(param_1 + 0x34);
    uVar8 = *(undefined4 *)(param_1 + 0xd4);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__EquipSuitStudio(iVar7,uVar8,0);
    il2cpp_SuitMenu__Transfer_SuitStudioAccessory(param_1);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x84);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(param_1 + 0x7c);
    iVar4 = *(int *)(iVar7 + uVar1 * 4 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    uVar8 = *(undefined4 *)(param_1 + 0x98);
    uVar11 = *(undefined4 *)(param_1 + 0x9c);
    piVar5 = *(int **)(iVar3 + uVar1 * 4 + 0x10);
    uVar9 = *(undefined4 *)(param_1 + 0xa0);
    uVar10 = *(undefined4 *)(param_1 + 0xa4);
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x178))
              (piVar5,uVar8,uVar11,uVar9,uVar10,*(undefined4 *)(*piVar5 + 0x17c));
    iVar7 = *(int *)(param_1 + 0x80);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar1 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar7,1,0);
    iVar7 = *(int *)(param_1 + 0x34);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__TransferSkin(iVar7,iVar4,0);
  }
  iVar7 = *(int *)(param_1 + 0x44);
  pcVar6 = (char *)(_UNK_00c3c85c + 0xc3c6d8);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c860 + 0xc3c6ec));
    *pcVar6 = '\x01';
  }
  iVar3 = *(int *)(**(int **)(_UNK_00c3c864 + 0xc3c708) + 0x5c);
  fVar13 = *(float *)(iVar3 + 0x14) * _UNK_00c3c850;
  fVar12 = *(float *)(iVar3 + 0x10) * _UNK_00c3c850;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar7,fVar12,fVar13,0);
  *(uint *)(param_1 + 0xa8) = uVar1;
  il2cpp_SuitMenu__UpdateEquipButton(param_1,iVar4);
  il2cpp_SuitMenu__UpdateAbility(param_1,iVar4);
  iVar7 = *(int *)(param_1 + 0x68);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar7 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  piVar5 = *(int **)(iVar7 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(iVar4 + 0x40);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar8,*(undefined4 *)(*piVar5 + 0x2b4));
  iVar7 = *(int *)(param_1 + 0x68);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  piVar5 = *(int **)(iVar7 + 0x14);
  uVar8 = il2cpp_System_String__Concat
                    (*(undefined4 *)(iVar4 + 0x40),**(undefined4 **)(_UNK_00c3c868 + 0xc3c7e8),0);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar8,*(undefined4 *)(*piVar5 + 0x2b4));
  piVar5 = *(int **)(param_1 + 0x6c);
  uVar8 = *(undefined4 *)(iVar4 + 0x44);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00c3c84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar8,*(undefined4 *)(*piVar5 + 0x2b4));
  return;
}


