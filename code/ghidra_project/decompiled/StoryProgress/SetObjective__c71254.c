// StoryProgress::SetObjective
// ELF VA: 0xc71254  (Ghidra address 0xc81254, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__SetObjective(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_20;
  undefined4 uStack_1c;
  
  pcVar1 = (char *)(_UNK_00c813a0 + 0xc8126c);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c813a4 + 0xc81280));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c813a8 + 0xc8128c));
    *pcVar1 = '\x01';
  }
  iVar8 = *(int *)(param_1 + 0x20);
  uVar4 = *(uint *)(param_1 + 0x18);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar8 + 0xc) <= uVar4) {
    thunk_FUN_00a84e94();
  }
  uVar5 = *(undefined4 *)(iVar8 + uVar4 * 4 + 0x10);
  if (*(int *)(**(int **)(_UNK_00c813ac + 0xc812c8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
  iVar6 = **(int **)(**(int **)(_UNK_00c813b0 + 0xc812fc) + 0x5c);
  if (iVar8 == 0) {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(param_1 + 0x20);
    uVar4 = *(uint *)(param_1 + 0x18);
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      thunk_FUN_00a84e94();
    }
    iVar7 = 1;
    uVar5 = *(undefined4 *)(iVar8 + uVar4 * 4 + 0x10);
    if (param_2 != 0) {
      iVar7 = -1;
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uStack_1c = 0;
    iStack_20 = iVar6;
    thunk_FUN_00a42ab8(&iStack_20,iVar6,iVar7,0);
    uStack_1c = uVar5;
    thunk_FUN_00a42ab8((uint)&iStack_20 | 4,uVar5);
    if (iVar7 != 1) {
      *(undefined1 *)(iVar6 + 0x98) = 1;
      *(undefined4 *)(iVar6 + 0x9c) = 0x40a00000;
      if (iVar7 < 0) {
        il2cpp_Minimap___SetObjective_g__SetData_70_0(iVar6,0,&iStack_20);
        iVar7 = 1;
      }
    }
    il2cpp_Minimap___SetObjective_g__SetData_70_0(iVar6,iVar7,&iStack_20);
    iVar8 = *(int *)(iVar6 + 0x94);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar8 + 0xc) < 2) {
      thunk_FUN_00a84e94();
      return;
    }
    if (*(int *)(iVar8 + 0x14) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(*(int *)(iVar8 + 0x14),1,0);
    *(undefined4 *)(iVar6 + 0x108) = uStack_1c;
    thunk_FUN_00a42ab8((undefined4 *)(iVar6 + 0x108));
    return;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar6 + 0x10);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c2cfe0 + 0xc2cedc) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c2cef0 + _UNK_00c2cfe4));
    return;
  }
  iVar6 = *(int *)(iVar8 + 0x8c);
  *(undefined1 *)(iVar8 + 0x98) = 0;
  *(undefined4 *)(iVar8 + 0x9c) = 0;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44(0,0);
    return;
  }
  if (*(uint *)(iVar6 + 0xc) < 2) {
    thunk_FUN_00a84e94();
    return;
  }
  piVar2 = *(int **)(iVar6 + 0x14);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44(*(uint *)(iVar6 + 0xc),0);
    return;
  }
  puVar3 = *(undefined4 **)(_UNK_00c2cfe8 + 0xc2cf44);
  (**(code **)(*piVar2 + 0x2b0))(piVar2,*puVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar6 = *(int *)(iVar8 + 0x90);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(uint *)(iVar6 + 0xc) < 2) {
    thunk_FUN_00a84e94();
    return;
  }
  piVar2 = *(int **)(iVar6 + 0x14);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,*puVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar8 = *(int *)(iVar8 + 0x94);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(uint *)(iVar8 + 0xc) < 2) {
    thunk_FUN_00a84e94();
    return;
  }
  iVar8 = *(int *)(iVar8 + 0x14);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
    return;
  }
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar6 = *(int *)(iVar8 + 8);
  if (iVar6 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar8,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
    *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,0);
  return;
}


