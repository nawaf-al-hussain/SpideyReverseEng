// SuitMenu::<OnDeleteSuit>b__48_0
// ELF VA: 0xc2e5c0  (Ghidra address 0xc3e5c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu___OnDeleteSuit_b__48_0(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  
  pcVar3 = (char *)(_UNK_00c3e858 + 0xc3e5d4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e85c + 0xc3e5e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e860 + 0xc3e5f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e864 + 0xc3e600));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e868 + 0xc3e60c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e86c + 0xc3e618));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e870 + 0xc3e624));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e874 + 0xc3e630));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x70);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar4,0,0);
  iVar4 = *(int *)(param_1 + 0xc4);
  uVar5 = *(undefined4 *)(param_1 + 0xb4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = *(undefined4 **)(_UNK_00c3e878 + 0xc3e680);
  uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,uVar5,*puVar2);
  il2cpp_Utilities__SafeDeleteFile(uVar5,0);
  iVar4 = *(int *)(param_1 + 0xc4);
  uVar7 = *(undefined4 *)(param_1 + 0xb4);
  uVar5 = *(undefined4 *)(param_1 + 0xbc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,uVar7,*puVar2);
  if (*(int *)(**(int **)(_UNK_00c3e87c + 0xc3e6c4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar7 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(uVar7,0);
  uVar7 = il2cpp_System_String__Concat(uVar7,**(undefined4 **)(_UNK_00c3e880 + 0xc3e6f0),0);
  uVar5 = il2cpp_System_IO_Path__Combine(uVar5,uVar7,0);
  il2cpp_Utilities__SafeDeleteFile(uVar5,0);
  iVar4 = *(int *)(param_1 + 0xd0);
  uVar5 = *(undefined4 *)(param_1 + 0xb4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = *(undefined4 **)(_UNK_00c3e884 + 0xc3e734);
  uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,uVar5,*puVar2);
  iVar4 = *(int *)(param_1 + 0xd0);
  uVar7 = *(undefined4 *)(param_1 + 0xb4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___set_Item
            (iVar4,uVar7,0,**(undefined4 **)(_UNK_00c3e888 + 0xc3e768));
  piVar9 = *(int **)(_UNK_00c3e88c + 0xc3e77c);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Object__Destroy(uVar5,0);
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  iVar4 = 0;
  do {
    iVar6 = iVar4;
    iVar4 = *(int *)(param_1 + 0xd0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar4 + 0xc);
    if (iVar8 <= iVar6) break;
    iVar4 = *(int *)(param_1 + 0xd0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar6,*puVar2);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    iVar4 = iVar6 + 1;
  } while (iVar1 == 0);
  il2cpp_SuitMenu__OnSuitClick(param_1,0);
  il2cpp_SuitMenu__OnEquipClick(param_1,1);
  iVar4 = *(int *)(param_1 + 0xb0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(iVar4 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar4,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,iVar8 <= iVar6);
  return;
}


