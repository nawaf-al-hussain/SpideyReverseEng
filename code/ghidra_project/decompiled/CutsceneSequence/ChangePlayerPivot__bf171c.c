// CutsceneSequence::ChangePlayerPivot
// ELF VA: 0xbf171c  (Ghidra address 0xc0171c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ChangePlayerPivot(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar6 = (char *)(_UNK_00c01780 + 0xc01730);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01784 + 0xc01744));
    *pcVar6 = '\x01';
  }
  iVar7 = **(int **)(**(int **)(_UNK_00c01788 + 0xc01758) + 0x5c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar6 = (char *)(_UNK_00bff6b4 + 0xbff464);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bff6b8 + 0xbff478),param_2,0);
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bff6bc + 0xbff48c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar7 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar1,param_2,0);
    iVar1 = *(int *)(iVar7 + 0x10);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_30,iVar2,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserController__SetPositionForced(iVar1,uStack_30,uStack_2c,uStack_28);
    iVar1 = *(int *)(iVar7 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    pcVar6 = (char *)(_UNK_00bff6c0 + 0xbff580);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bff6c4 + 0xbff594));
      *pcVar6 = '\x01';
    }
    piVar9 = *(int **)(_UNK_00bff6c8 + 0xbff5ac);
    puVar3 = *(undefined4 **)(*piVar9 + 0x5c);
    uVar8 = *puVar3;
    uVar5 = puVar3[1];
    uVar4 = puVar3[2];
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar8,uVar5,uVar4,0);
    iVar1 = *(int *)(iVar7 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bff6cc + 0xbff618));
      *pcVar6 = '\x01';
    }
    puVar3 = *(undefined4 **)(*piVar9 + 0x5c);
    uVar4 = *puVar3;
    uVar5 = puVar3[1];
    uVar8 = puVar3[2];
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar1,uVar4,uVar5,uVar8,0);
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x10);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = il2cpp_UnityEngine_Object__get_name(param_2,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar7,uVar4,9,0,0);
  }
  return;
}


