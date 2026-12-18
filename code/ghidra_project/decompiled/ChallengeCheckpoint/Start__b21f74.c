// ChallengeCheckpoint::Start
// ELF VA: 0xb21f74  (Ghidra address 0xb31f74, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ChallengeCheckpoint__Start(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r6;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00b32038 + 0xb31f88);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3203c + 0xb31f9c));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = *(undefined4 **)(_UNK_00b32040 + 0xb31fc4);
  iVar5 = il2cpp_UnityEngine_GameObject__GetComponent_object_(iVar5,*puVar7);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Renderer__get_material(iVar5,0);
  piVar1 = (int *)(param_1 + 0x2c);
  *piVar1 = iVar5;
  thunk_FUN_00a42ab8(piVar1,iVar5);
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_GameObject__GetComponent_object_(iVar5,*puVar7);
  iVar2 = *piVar1;
  uVar3 = extraout_r3;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    uVar3 = extraout_r3_00;
  }
  if (*(char *)(_UNK_02638a08 + 0x2638958) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0263896c + _UNK_02638a0c));
    return;
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar6 = *(int *)(iVar5 + 8);
  if (iVar6 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar5,0,0,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  if (*(int *)(**(int **)(_UNK_02638a14 + 0x26389b0) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 8);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02638a18 + 0x26389d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02638a1c + 0x26389e8);
    *(code **)(_UNK_02638a20 + 0x26389f8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02638a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,uVar3);
  return;
}


