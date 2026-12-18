// FuserController::<AnimLayerControl>g__SetLayerWeight|49_0
// ELF VA: 0xbdedb8  (Ghidra address 0xbeedb8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController___AnimLayerControl_g__SetLayerWeight_49_0
               (int param_1,undefined4 param_2,float param_3,float param_4)

{
  float fVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    fVar1 = (float)il2cpp_UnityEngine_Animator__GetLayerWeight(0,param_2,0);
    thunk_FUN_00a84e44();
  }
  else {
    fVar1 = (float)il2cpp_UnityEngine_Animator__GetLayerWeight(iVar2,param_2,0);
  }
  fVar4 = param_4;
  if (param_3 - fVar1 < 0.0) {
    fVar4 = -param_4;
  }
  if (param_4 < ABS(param_3 - fVar1)) {
    param_3 = fVar1 + fVar4;
  }
  if (*(char *)(_UNK_02608ecc + 0x2608e4c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02608e60 + _UNK_02608ed0));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar2,0,param_3,0,unaff_r4,unaff_r5);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02608ed4 + 0x2608e98);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02608ed8 + 0x2608ea8);
    *(code **)(_UNK_02608edc + 0x2608eb8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02608ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,param_2,param_3);
  return;
}


