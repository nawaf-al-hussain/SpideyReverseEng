// PhotoModeCamera::UpdateSnapFeedback
// ELF VA: 0xb1e28c  (Ghidra address 0xb2e28c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__UpdateSnapFeedback(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 unaff_lr;
  float fVar8;
  
  pcVar5 = (char *)(_UNK_00b2e444 + 0xb2e2a8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2e448 + 0xb2e2bc));
    *pcVar5 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00b2e44c + 0xb2e2d0);
  uVar6 = *(undefined4 *)(param_1 + 0xec);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0xec);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar2 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar1,0);
    if (0.0 < fVar2) {
      iVar1 = *(int *)(param_1 + 0xec);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar3 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar1,0);
      fVar2 = param_2 * 3.0;
      if (_UNK_00b2e440 - fVar3 < 0.0) {
        fVar2 = -(param_2 * 3.0);
      }
      fVar8 = _UNK_00b2e440;
      if (param_2 * 3.0 < ABS(_UNK_00b2e440 - fVar3)) {
        fVar8 = fVar3 + fVar2;
      }
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar1,fVar8,0);
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0xf0);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar1 != 0) {
    if (0.0 < *(float *)(param_1 + 0x1e8)) {
      param_2 = *(float *)(param_1 + 0x1e8) - param_2;
      *(float *)(param_1 + 0x1e8) = param_2;
      if (param_2 <= 0.0) {
        iVar1 = *(int *)(param_1 + 0xf0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
        uVar6 = extraout_r3;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          uVar6 = extraout_r3_00;
        }
        if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
          return;
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar4 = *(int *)(iVar1 + 8);
        if (iVar4 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    (iVar1,0,0,uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
          *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar4,0);
        return;
      }
    }
  }
  return;
}


