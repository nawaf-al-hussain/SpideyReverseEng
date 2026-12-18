// ReptileBoss::RandomAttack
// ELF VA: 0xc063b8  (Ghidra address 0xc163b8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__RandomAttack(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  iVar1 = *(int *)(param_1 + 0xbc) + 1;
  *(int *)(param_1 + 0xbc) = iVar1;
  if (iVar1 == 4) {
    iVar1 = il2cpp_ReptileBoss___Spit(param_1,0);
    uVar2 = extraout_r3;
code_r0x026732b0:
    if (iVar1 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0,uVar2,unaff_r4,unaff_r5,
                         unaff_r11,unaff_lr);
      return;
    }
    iVar3 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
    if (iVar3 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c));
      return;
    }
    if (*(char *)(_UNK_02673408 + 0x267338c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c));
      return;
    }
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
      *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar3,iVar1);
    return;
  }
  if (6 < iVar1) {
    uVar2 = il2cpp_ReptileBoss___Spit(param_1,1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
    *(undefined4 *)(param_1 + 0xbc) = 0;
    return;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x21) != '\0') {
    iVar1 = *(int *)(param_1 + 0xc0) + 1;
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 < 2) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar1 + 0x3d) != '\0') {
        iVar1 = *(int *)(param_1 + 0x10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar1 + 0x3c) != '\0') {
          return;
        }
        iVar1 = *(int *)(param_1 + 0x10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0x38) == 0) {
          iVar1 = il2cpp_ReptileBoss___Attack_g__AttackAction_61_0(param_1);
          uVar2 = extraout_r3_00;
          goto code_r0x026732b0;
        }
      }
      return;
    }
    uVar2 = il2cpp_ReptileBoss___Dash(param_1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return;
}


