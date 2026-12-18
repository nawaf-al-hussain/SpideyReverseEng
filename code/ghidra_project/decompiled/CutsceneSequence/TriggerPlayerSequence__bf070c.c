// CutsceneSequence::TriggerPlayerSequence
// ELF VA: 0xbf070c  (Ghidra address 0xc0070c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__TriggerPlayerSequence(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar7 = (char *)(_UNK_00c00774 + 0xc00720);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00778 + 0xc00734));
    *pcVar7 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x30);
  iVar8 = **(int **)(**(int **)(_UNK_00c0077c + 0xc00748) + 0x5c);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar7 = (char *)(_UNK_00bff6b4 + 0xbff464);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bff6b8 + 0xbff478),iVar5,0);
    *pcVar7 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bff6bc + 0xbff48c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar5,0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar8 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar1,iVar5,0);
    iVar1 = *(int *)(iVar8 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_30,iVar2,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserController__SetPositionForced(iVar1,uStack_30,uStack_2c,uStack_28);
    iVar1 = *(int *)(iVar8 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    pcVar7 = (char *)(_UNK_00bff6c0 + 0xbff580);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bff6c4 + 0xbff594));
      *pcVar7 = '\x01';
    }
    piVar10 = *(int **)(_UNK_00bff6c8 + 0xbff5ac);
    puVar3 = *(undefined4 **)(*piVar10 + 0x5c);
    uVar9 = *puVar3;
    uVar6 = puVar3[1];
    uVar4 = puVar3[2];
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar9,uVar6,uVar4,0);
    iVar1 = *(int *)(iVar8 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bff6cc + 0xbff618));
      *pcVar7 = '\x01';
    }
    puVar3 = *(undefined4 **)(*piVar10 + 0x5c);
    uVar4 = *puVar3;
    uVar6 = puVar3[1];
    uVar9 = puVar3[2];
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar1,uVar4,uVar6,uVar9,0);
    iVar8 = *(int *)(iVar8 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = il2cpp_UnityEngine_Object__get_name(iVar5,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar8,uVar4,9,0,0);
  }
  return;
}


