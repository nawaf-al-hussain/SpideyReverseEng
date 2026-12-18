// GameManager::OnPlayerDead
// ELF VA: 0xc466c8  (Ghidra address 0xc566c8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__OnPlayerDead(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  pcVar2 = (char *)(_UNK_00c569b8 + 0xc566dc);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569bc + 0xc566f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569c0 + 0xc566fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569c4 + 0xc56708));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569c8 + 0xc56714));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c569cc + 0xc56728) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Debug__Log(**(undefined4 **)(_UNK_00c569d0 + 0xc56748),0);
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = *(undefined4 **)(_UNK_00c569d4 + 0xc567b8);
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar5);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  puVar6 = *(undefined4 **)(_UNK_00c569d8 + 0xc567dc);
  (**(code **)(*piVar1 + 0x2b0))(piVar1,*puVar6,*(undefined4 *)(*piVar1 + 0x2b4));
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar5);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,*puVar6,*(undefined4 *)(*piVar1 + 0x2b4));
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x144) = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    uRam0000001c = 1;
    iVar3 = *(int *)(param_1 + 0x10);
    uRam00000010 = 1;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(undefined1 *)(iVar3 + 0x1c) = 1;
  }
  iVar4 = *(int *)(iVar3 + 0x6c);
  *(undefined1 *)(iVar3 + 0x74) = 0;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Stop(iVar4,0);
  il2cpp_GameManager__PlayUISound(param_1,0x11);
  iVar3 = *(int *)(param_1 + 0xf8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserController__SetCutsceneMode(iVar3,1,0);
  iVar3 = *(int *)(param_1 + 0xf8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x20);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  *(undefined1 *)(iVar3 + 0x31) = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar4 + 0x10) = 0;
  iVar3 = il2cpp_FuserTracker__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserTracker__IncreaseTrackerValue(iVar3,0xb,0);
  iVar3 = il2cpp_VariablePass__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar3 + 0x12) = 1;
  iVar3 = il2cpp_GameManager___OnPlayerDead_g___fade_80_0(param_1);
  if (iVar3 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0);
    return;
  }
  iVar4 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar4 == 0) {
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
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
    *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,iVar3);
  return;
}


