// PhotoModeCamera::SetControlsVisible
// ELF VA: 0xb1b9a4  (Ghidra address 0xb2b9a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__SetControlsVisible(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00b2baa8 + 0xb2b9c0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2baac + 0xb2b9d4));
    *pcVar4 = '\x01';
  }
  piVar1 = *(int **)(_UNK_00b2bab0 + 0xb2b9ec);
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  *(byte *)(param_1 + 0x18e) = (byte)param_2 ^ 1;
  if (*(int *)(*piVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x54);
  uVar5 = _UNK_00b2baa4;
  if (param_2 != 0) {
    uVar5 = 0x3f800000;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar2,uVar5,0);
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(0,param_2,0);
    thunk_FUN_00a84e44();
    uVar5 = extraout_r3_00;
  }
  else {
    il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar2,param_2,0);
    uVar5 = extraout_r3;
  }
  if (*(char *)(_UNK_02a078bc + 0x2a07840) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02a07854 + _UNK_02a078c0));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar2,0,0,uVar5,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02a078c4 + 0x2a0788c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02a078c8 + 0x2a0789c);
    *(code **)(_UNK_02a078cc + 0x2a078ac) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02a078b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,param_2);
  return;
}


