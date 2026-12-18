// CutsceneSequence::ChangePresetedDynamicCamera
// ELF VA: 0xbf1d84  (Ghidra address 0xc01d84, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ChangePresetedDynamicCamera(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  
  pcVar4 = (char *)(_UNK_00c02084 + 0xc01d9c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02088 + 0xc01db0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0208c + 0xc01dbc));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c02090 + 0xc01dd0) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x14);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar8 = *(int **)(_UNK_00c02094 + 0xc01e00);
  iVar6 = *(int *)(iVar5 + 0x70);
  iVar5 = **(int **)(*piVar8 + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0xf8);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x1c);
  if (param_2 == 0) {
    iVar6 = **(int **)(*piVar8 + 0x5c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0xf8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar6,8,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar6,uVar2,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar6,0x3dcccccd,0xbef020c5,0x3ec9ba5e,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar5,0xc2d73333,0,0,0);
  }
  else if (param_2 == -1) {
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar1,uVar2,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      iVar6 = il2cpp_UnityEngine_Component__get_transform(0,0);
      thunk_FUN_00a84e44();
    }
    else {
      iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    }
    iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    pcVar4 = (char *)(_UNK_00c02098 + 0xc02000);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c0209c + 0xc02014));
      *pcVar4 = '\x01';
    }
    puVar3 = *(undefined4 **)(**(int **)(_UNK_00c020a0 + 0xc0202c) + 0x5c);
    uVar2 = *puVar3;
    uVar7 = puVar3[1];
    uVar9 = puVar3[2];
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar5,uVar2,uVar7,uVar9,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar6,uVar2,uVar7,uVar9,0);
  }
  return;
}


