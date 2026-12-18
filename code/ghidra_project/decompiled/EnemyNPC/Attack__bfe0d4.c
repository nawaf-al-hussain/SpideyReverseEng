// EnemyNPC::Attack
// ELF VA: 0xbfe0d4  (Ghidra address 0xc0e0d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__Attack(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar4;
  int *piVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c0e1ec + 0xc0e0e8);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e1f0 + 0xc0e0fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e1f4 + 0xc0e108));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e1f8 + 0xc0e114));
    *pcVar4 = '\x01';
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    return;
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0e1fc + 0xc0e138));
  piVar5 = *(int **)(_UNK_00c0e200 + 0xc0e150);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MeleeThug__Attack(iVar1);
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0e204 + 0xc0e198));
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar2 == 0) {
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(*(int *)(iVar1 + 0x10) + 0x3d) != '\0') {
    if (*(int *)(iVar1 + 0x10) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(char *)(*(int *)(iVar1 + 0x10) + 0x3c) != '\0') {
      return;
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0x38) == 0) {
      iVar2 = il2cpp_ShooterThug___Shoot_g__AttackAction_10_0(iVar1,0);
      if (iVar2 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0,extraout_r3,unaff_r4,
                           unaff_r5,unaff_r11,unaff_lr);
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
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar3 = *(int *)(iVar1 + 8);
      if (iVar3 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar1,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
        *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar3,iVar2);
      return;
    }
  }
  return;
}


