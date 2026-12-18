// GameManager::SetSubBG_Elements
// ELF VA: 0xc47e9c  (Ghidra address 0xc57e9c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__SetSubBG_Elements
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar1;
  undefined4 unaff_r6;
  int iVar2;
  undefined4 unaff_lr;
  
  iVar2 = *(int *)(param_1 + 0x120);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3;
  }
  if (*(uint *)(iVar2 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
    param_4 = extraout_r3_00;
  }
  iVar2 = *(int *)(iVar2 + param_2 * 4 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_01;
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar2,0,0,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,param_3);
  return;
}


