// SuitMenu::UpdateAbility
// ELF VA: 0xc2cf50  (Ghidra address 0xc3cf50, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__UpdateAbility(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  pcVar5 = (char *)(_UNK_00c3d49c + 0xc3cf6c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a0 + 0xc3cf80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a4 + 0xc3cf8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a8 + 0xc3cf98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4ac + 0xc3cfa4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b0 + 0xc3cfb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b4 + 0xc3cfbc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b8 + 0xc3cfc8));
    *pcVar5 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x54);
  cVar1 = *(char *)(param_2 + 0x28);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,cVar1 != '\0',0);
  if (cVar1 == '\0') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x54);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00c3d4bc + 0xc3d04c);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar6,*puVar9);
  uVar8 = *(undefined4 *)(param_2 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x5c);
  uVar8 = *(undefined4 *)(param_2 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x60);
  uVar8 = *(undefined4 *)(param_2 + 0x30);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar6 = *(int *)(param_1 + 0x58);
  uVar8 = *(undefined4 *)(param_2 + 0x34);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Video_VideoPlayer__set_clip(iVar6,uVar8,0);
  iVar6 = *(int *)(param_1 + 0x58);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar6,0);
  if (iVar6 != 0) {
    iVar6 = *(int *)(param_1 + 0x58);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Video_VideoPlayer__Play(iVar6,0);
  }
  iVar6 = *(int *)(param_1 + 100);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,1,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar6 = *(int *)(param_1 + 100);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00c3d4c0 + 0xc3d1d0);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar6,*puVar11);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))
            (piVar2,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar2 + 0x17c));
  iVar6 = il2cpp_SuitEquip__SuitStatus(param_2,0);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 100);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar6,*puVar9);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x2b0);
    uVar8 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar9 = *(undefined4 **)(_UNK_00c3d4d4 + 0xc3d3e8);
  }
  else {
    iVar6 = il2cpp_SuitEquip__AbilityStatus(param_2,0);
    iVar7 = *(int *)(param_1 + 100);
    if (iVar6 == 0) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar9);
      uVar8 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(param_2 + 0x38),0);
      uVar3 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3d4d0 + 0xc3d428),uVar8,0);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x2b0);
      uVar8 = *(undefined4 *)(*piVar2 + 0x2b4);
      goto LAB_00c3d44c;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,1,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
    uVar3 = *(undefined4 *)(param_2 + 0x2c);
    uVar8 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar6 = il2cpp_System_String__op_Equality(uVar3,uVar8,0);
    iVar7 = *(int *)(param_1 + 100);
    if (iVar6 != 0) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar9);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x2b0))
                (piVar2,**(undefined4 **)(_UNK_00c3d4c4 + 0xc3d30c),*(undefined4 *)(*piVar2 + 0x2b4)
                );
      iVar6 = *(int *)(param_1 + 100);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar6,*puVar11);
      piVar4 = *(int **)(_UNK_00c3d4c8 + 0xc3d348);
      iVar6 = *piVar4;
      if (*(int *)(iVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar6 = *piVar4;
      }
      puVar9 = *(undefined4 **)(iVar6 + 0x5c);
      uVar12 = *puVar9;
      uVar8 = puVar9[1];
      uVar3 = puVar9[2];
      uVar10 = puVar9[3];
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x178))
                (piVar2,uVar12,uVar8,uVar3,uVar10,*(undefined4 *)(*piVar2 + 0x17c));
      return;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar9);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x2b0);
    uVar8 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar9 = *(undefined4 **)(&UNK_00c3d49c + _UNK_00c3d4cc);
  }
  uVar3 = *puVar9;
LAB_00c3d44c:
                    /* WARNING: Could not recover jumptable at 0x00c3d458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,uVar3,uVar8);
  return;
}


