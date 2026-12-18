// FuserController::OnAnimatorMove
// ELF VA: 0xbde53c  (Ghidra address 0xbee53c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_FuserController__OnAnimatorMove(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x14) != '\0') {
    iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_50,iVar2,0);
    fVar6 = fStack_48;
    fVar5 = fStack_4c;
    fVar4 = fStack_50;
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__get_deltaPosition(&fStack_50,iVar3,0);
    fVar4 = fVar4 + fStack_50;
    fVar5 = fVar5 + fStack_4c;
    fVar6 = fVar6 + fStack_48;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position(iVar2,fVar4,fVar5,fVar6,0);
    iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_50,iVar2,0);
    fVar1 = fStack_44;
    fVar6 = fStack_48;
    fVar5 = fStack_4c;
    fVar4 = fStack_50;
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__get_deltaRotation(&fStack_50,iVar3,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation
              (iVar2,(fVar4 * fStack_44 + fVar1 * fStack_50 + fVar5 * fStack_48) - fVar6 * fStack_4c
               ,(fVar5 * fStack_44 + fVar1 * fStack_4c + fVar6 * fStack_50) - fVar4 * fStack_48,
               (fVar6 * fStack_44 + fVar1 * fStack_48 + fVar4 * fStack_4c) - fVar5 * fStack_50,
               ((fVar1 * fStack_44 - fVar4 * fStack_50) - fVar5 * fStack_4c) - fVar6 * fStack_48,0);
    return;
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x50) != '\0') {
    iVar2 = *(int *)(param_1 + 0x48);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_FuserCombat__NeedRootMotion(iVar2,0);
    if (iVar2 != 0) goto LAB_00bee77c;
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x52) == '\0') {
    iVar2 = il2cpp_Fuser__get_Current();
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar2 + 0x58) == '\0') {
      return;
    }
  }
LAB_00bee77c:
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__get_deltaPosition(&fStack_50,iVar2,0);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__Move(iVar2,fStack_50,0,fStack_48,0);
  return;
}


