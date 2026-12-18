// CutsceneSequence::UniquePlayerEnd
// ELF VA: 0xbf3240  (Ghidra address 0xc03240, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__UniquePlayerEnd(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  pcVar4 = (char *)(_UNK_00c03684 + 0xc0325c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03688 + 0xc03270));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0368c + 0xc0327c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03690 + 0xc03288));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c03694 + 0xc0329c) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (4 < param_2) {
    return;
  }
  iVar5 = *(int *)(iVar5 + 0xf8);
  switch(param_2) {
  case 0:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 2;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar1,**(undefined4 **)(&UNK_00c03328 + _UNK_00c03698),0);
    iVar2 = *(int *)(iVar5 + 0x30);
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_3c,iVar1,0);
    pcVar4 = &UNK_00c0337c + _UNK_00c0369c;
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c0339c + _UNK_00c036a0));
      *pcVar4 = '\x01';
    }
    iVar1 = *(int *)(**(int **)(&UNK_00c033b8 + _UNK_00c036a4) + 0x5c);
    fVar6 = *(float *)(iVar1 + 0x18);
    fVar7 = *(float *)(iVar1 + 0x1c);
    fVar8 = *(float *)(iVar1 + 0x20);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(float *)(iVar2 + 0x38) = fStack_3c * 25.0 + fVar6 * 8.0;
    *(float *)(iVar2 + 0x3c) = fStack_38 * 25.0 + fVar7 * 8.0;
    *(float *)(iVar2 + 0x40) = fStack_34 * 25.0 + fVar8 * 8.0;
    iVar1 = *(int *)(iVar5 + 0x30);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__SmallJump(iVar1,0,0x3f800000,0);
    iVar5 = *(int *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__ForceLandRoll(iVar5,0);
    return;
  case 1:
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x48);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserCombat__EnterCombatMode(iVar5,0);
    iVar5 = il2cpp_Fuser__get_Current(0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar5 + 0x10) = 0x20;
    return;
  case 2:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 4;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x40);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x10);
    *(undefined1 *)(iVar1 + 0x5a) = 1;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_02608ecc + 0x2608e4c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02608e60 + _UNK_02608ed0));
      return;
    }
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *(int *)(iVar5 + 8);
    if (iVar1 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar5,0,0x3f800000,0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02608ed4 + 0x2608e98);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02608ed8 + 0x2608ea8);
      *(code **)(_UNK_02608edc + 0x2608eb8) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02608ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar1,5,0x3f800000);
    return;
  case 3:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 1;
    iVar1 = il2cpp_Fuser__get_Current(0);
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar2 + 0x46) = 0;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x45) = 0;
    iVar1 = il2cpp_Fuser__get_Current();
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x21) = 1;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 0;
    break;
  case 4:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 2;
    iVar1 = il2cpp_Fuser__get_Current(0);
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar2 + 0x46) = 0;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x45) = 0;
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x21) = 0;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 0x3f800000;
  }
  il2cpp_UnityEngine_Animator__SetLayerWeight(iVar1,1,uVar3,0);
  iVar5 = *(int *)(iVar5 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar5,**(undefined4 **)(&UNK_00c03620 + _UNK_00c036a8),1,0,0);
  return;
}


