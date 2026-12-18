// GameManager::<OpenSuitStudio>b__120_0
// ELF VA: 0xc48770  (Ghidra address 0xc58770, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager___OpenSuitStudio_b__120_0(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (*(char *)(param_1 + 0x145) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x145) = 1;
  iVar1 = il2cpp_GameManager___OpenSuitStudio_g___quit_120_1(param_1);
  if (iVar1 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0,extraout_r3,unaff_r4);
    return;
  }
  iVar2 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar2 == 0) {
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
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
    *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,iVar1);
  return;
}


