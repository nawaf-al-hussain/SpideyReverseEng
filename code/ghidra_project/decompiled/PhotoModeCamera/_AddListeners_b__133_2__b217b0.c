// PhotoModeCamera::<AddListeners>b__133_2
// ELF VA: 0xb217b0  (Ghidra address 0xb317b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___AddListeners_b__133_2(int param_1)

{
  int iVar1;
  float fVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar3;
  undefined4 unaff_r4;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_r5;
  int *piVar7;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00b3031c + 0xb30064);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30320 + 0xb30078));
    *pcVar4 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00b30324 + 0xb3008c);
  uVar5 = *(undefined4 *)(param_1 + 0xfc);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
  if (iVar1 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar1 != 0) {
      piVar6 = *(int **)(param_1 + 0x9c);
      iVar1 = *(int *)(param_1 + 0xfc);
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = (**(code **)(*piVar6 + 0x230))(piVar6,*(undefined4 *)(*piVar6 + 0x234));
      uVar5 = il2cpp_GameOptions__BrightnessToExposure(uVar5,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar1 + 0x44) = uVar5;
    }
    uVar5 = *(undefined4 *)(param_1 + 0xa0);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar1 != 0) {
      piVar6 = *(int **)(param_1 + 0xa0);
      iVar1 = *(int *)(param_1 + 0xfc);
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = (**(code **)(*piVar6 + 0x230))(piVar6,*(undefined4 *)(*piVar6 + 0x234));
      uVar5 = il2cpp_GameOptions__ContrastToGrading(uVar5,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar1 + 0x48) = uVar5;
    }
    uVar5 = *(undefined4 *)(param_1 + 0xa4);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar1 != 0) {
      piVar6 = *(int **)(param_1 + 0xa4);
      iVar1 = *(int *)(param_1 + 0xfc);
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = (**(code **)(*piVar6 + 0x230))(piVar6,*(undefined4 *)(*piVar6 + 0x234));
      uVar5 = il2cpp_GameOptions__SaturationToGrading(uVar5,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar1 + 0x4c) = uVar5;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x100);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
  if (iVar1 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0xa8);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar1 != 0) {
      piVar7 = *(int **)(param_1 + 0xa8);
      iVar1 = *(int *)(param_1 + 0x100);
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = (**(code **)(*piVar7 + 0x230))(piVar7,*(undefined4 *)(*piVar7 + 0x234));
      uVar5 = il2cpp_GameOptions__SharpenToSharpness(uVar5,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar7 = *(int **)(param_1 + 0xa8);
      iVar3 = *(int *)(param_1 + 0x100);
      *(undefined4 *)(iVar1 + 0x10) = uVar5;
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      fVar2 = (float)(**(code **)(*piVar7 + 0x230))(piVar7,*(undefined4 *)(*piVar7 + 0x234));
      uVar5 = extraout_r3;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
        uVar5 = extraout_r3_00;
      }
      if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
        return;
      }
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = *(int *)(iVar3 + 8);
      if (iVar1 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  (iVar3,0,0,uVar5,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
        *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1,0.0 < fVar2);
      return;
    }
  }
  return;
}


