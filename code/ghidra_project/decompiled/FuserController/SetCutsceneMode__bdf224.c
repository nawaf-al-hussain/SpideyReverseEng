// FuserController::SetCutsceneMode
// ELF VA: 0xbdf224  (Ghidra address 0xbef224, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__SetCutsceneMode(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  pcVar4 = (char *)(_UNK_00bef590 + 0xbef240);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef594 + 0xbef254));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef598 + 0xbef260));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef59c + 0xbef26c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5a0 + 0xbef278));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5a4 + 0xbef284));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5a8 + 0xbef290));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x30);
  pcVar4 = (char *)(_UNK_00bef5ac + 0xbef2a8);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5b0 + 0xbef2bc));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined8 **)(**(int **)(_UNK_00bef5b4 + 0xbef2d4) + 0x5c);
  uVar8 = *puVar1;
  uVar2 = *(undefined4 *)(puVar1 + 1);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar5 + 0x40) = uVar2;
  *(undefined8 *)(iVar5 + 0x38) = uVar8;
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x14);
  *(char *)(iVar5 + 0x14) = (char)param_2;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Collider__set_enabled(iVar6,param_2 ^ 1,0);
  iVar5 = *(int *)(param_1 + 0x38);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserGlide__SuddentStopGlide(iVar5,0);
  if (param_2 == 0) {
    return;
  }
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar5 + 0x10) = 1;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar6,**(undefined4 **)(_UNK_00bef5b8 + 0xbef3a0),0,0,0);
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar5,**(undefined4 **)(_UNK_00bef5bc + 0xbef3d0),1,0,0);
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = *(undefined4 **)(_UNK_00bef5c0 + 0xbef408);
  il2cpp_UnityEngine_Animator__Play(iVar5,*puVar7,3,0,0);
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar5,*puVar7,4,0,0);
  iVar5 = il2cpp_Fuser__get_Current();
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar6 + 0x46) = 0;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x30);
  *(undefined1 *)(iVar5 + 0x45) = 0;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserMovement__ForceNoLand(iVar6,0);
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine__StopAndCreateFake(iVar5,0);
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar5,**(undefined4 **)(_UNK_00bef5c4 + 0xbef4c8),0,0);
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar5,**(undefined4 **)(_UNK_00bef5c8 + 0xbef4f8),0,0);
  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar3 = *(int **)(_UNK_00bef5cc + 0xbef51c);
  uVar2 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(iVar5 + 0x58) = 0;
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0x7c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar5 + 0x18) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar5 + 0x84) = 0;
  return;
}


