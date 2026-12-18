// PhotoModeCamera::<RequestExit>b__129_0
// ELF VA: 0xb2176c  (Ghidra address 0xb3176c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___RequestExit_b__129_0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  thunk_FUN_00a42ab8();
  if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (param_1,0,0,extraout_r3,unaff_r4);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
    *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


