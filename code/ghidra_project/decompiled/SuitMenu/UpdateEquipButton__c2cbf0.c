// SuitMenu::UpdateEquipButton
// ELF VA: 0xc2cbf0  (Ghidra address 0xc3cbf0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__UpdateEquipButton(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  pcVar6 = (char *)(_UNK_00c3cf0c + 0xc3cc0c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf10 + 0xc3cc20));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf14 + 0xc3cc2c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf18 + 0xc3cc38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf1c + 0xc3cc44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf20 + 0xc3cc50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf24 + 0xc3cc5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf28 + 0xc3cc68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf2c + 0xc3cc74));
    *pcVar6 = '\x01';
  }
  piVar7 = *(int **)(param_1 + 0x48);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar7 + 0x178))
            (piVar7,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar7 + 0x17c));
  iVar8 = *(int *)(param_1 + 0x50);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,1,0);
  iVar8 = il2cpp_SuitEquip__SuitStatus(param_2,0);
  if (iVar8 == 0) {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0:
      piVar7 = *(int **)(param_1 + 0x4c);
      uVar3 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(param_2 + 0x1c),0);
      uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(&UNK_00c3cdd0 + _UNK_00c3cf40),uVar3,0)
      ;
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      goto code_r0x00c3cd60;
    case 1:
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      puVar1 = *(undefined4 **)(&switchD_00c3cd90::caseD_5 + _UNK_00c3cf4c);
      break;
    default:
      goto switchD_00c3cd90_caseD_2;
    case 4:
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      puVar1 = *(undefined4 **)(&switchD_00c3cd90::caseD_1 + _UNK_00c3cf44);
      break;
    case 5:
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      puVar1 = *(undefined4 **)(_UNK_00c3cf48 + 0xc3ce70);
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 0x50);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar8,0,0);
    iVar4 = *(int *)(param_1 + 0xa8);
    iVar8 = il2cpp_SuitEquip__EquipedSuitIndex(0);
    if ((iVar4 == iVar8) && (**(char **)(**(int **)(_UNK_00c3cf30 + 0xc3cd28) + 0x5c) == '\0')) {
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar7 + 0x2b0))
                (piVar7,**(undefined4 **)(_UNK_00c3cf34 + 0xc3ce90),*(undefined4 *)(*piVar7 + 0x2b4)
                );
      piVar5 = *(int **)(_UNK_00c3cf38 + 0xc3ceac);
      piVar7 = *(int **)(param_1 + 0x48);
      iVar8 = *piVar5;
      if (*(int *)(iVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar8 = *piVar5;
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x5c);
      uVar10 = *puVar1;
      uVar3 = puVar1[1];
      uVar2 = puVar1[2];
      uVar9 = puVar1[3];
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar7 + 0x178))
                (piVar7,uVar10,uVar3,uVar2,uVar9,*(undefined4 *)(*piVar7 + 0x17c));
switchD_00c3cd90_caseD_2:
      return;
    }
    piVar7 = *(int **)(param_1 + 0x4c);
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
    puVar1 = *(undefined4 **)(_UNK_00c3cf3c + 0xc3cd60);
  }
  uVar2 = *puVar1;
code_r0x00c3cd60:
                    /* WARNING: Could not recover jumptable at 0x00c3cd6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar7,uVar2,uVar3);
  return;
}


