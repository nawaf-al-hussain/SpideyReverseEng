// CutsceneSequence::SetLensflare
// ELF VA: 0xbf0fe4  (Ghidra address 0xc00fe4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetLensflare
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = (char *)(_UNK_00c01048 + 0xc00ff8);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0104c + 0xc0100c));
    *pcVar1 = '\x01';
    param_4 = extraout_r3;
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c01050 + 0xc01020) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_00;
  }
  iVar3 = *(int *)(iVar2 + 0xa0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44(iVar2,param_2,0);
    param_4 = extraout_r3_01;
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar3,0,0,param_4,unaff_r4,unaff_r5);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,param_2);
  return;
}


