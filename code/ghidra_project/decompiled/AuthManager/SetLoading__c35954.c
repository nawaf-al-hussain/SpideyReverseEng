// AuthManager::SetLoading
// ELF VA: 0xc35954  (Ghidra address 0xc45954, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__SetLoading(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r6;
  int *piVar5;
  undefined4 unaff_lr;
  
  pcVar2 = (char *)(_UNK_00c45a40 + 0xc45968);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45a44 + 0xc4597c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45a48 + 0xc45988));
    *pcVar2 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00c45a4c + 0xc4599c);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  uVar3 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c45a50 + 0xc459bc) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00c45a50 + 0xc459bc));
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *piVar5;
  uVar3 = extraout_r3;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
    uVar3 = extraout_r3_00;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar3 = extraout_r3_01;
  }
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar3 = extraout_r3_02;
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
              (iVar1,0,0,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,param_2);
  return;
}


