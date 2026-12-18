// ReptileBoss::Attack
// ELF VA: 0xc06594  (Ghidra address 0xc16594, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__Attack(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x3d) != '\0') {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar2 + 0x3c) != '\0') {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0x38) == 0) {
      iVar2 = il2cpp_ReptileBoss___Attack_g__AttackAction_61_0(param_1);
      if (iVar2 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0,extraout_r3,unaff_r4,
                           unaff_r5,unaff_r11,unaff_lr);
        return;
      }
      iVar1 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
      if (iVar1 == 0) {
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
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
        *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1,iVar2);
      return;
    }
  }
  return;
}


