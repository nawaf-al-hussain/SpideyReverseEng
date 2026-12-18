// GameManager::<CreateAdReward>b__95_0
// ELF VA: 0xc486d8  (Ghidra address 0xc586d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager___CreateAdReward_b__95_0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar1;
  undefined4 unaff_r4;
  int iVar2;
  undefined4 unaff_r5;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x48);
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar3,0x3f800000,0);
  uVar1 = extraout_r3;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    uVar1 = extraout_r3_00;
  }
  if (*(char *)(_UNK_02a076d4 + 0x2a07658) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02a0766c + _UNK_02a076d8));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar2,0,0,uVar1,unaff_r4,unaff_r5);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02a076dc + 0x2a076a4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02a076e0 + 0x2a076b4);
    *(code **)(_UNK_02a076e4 + 0x2a076c4) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02a076d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,0x3f800000);
  return;
}


