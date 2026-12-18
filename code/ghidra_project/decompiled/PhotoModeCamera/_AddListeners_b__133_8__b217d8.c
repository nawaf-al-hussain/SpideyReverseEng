// PhotoModeCamera::<AddListeners>b__133_8
// ELF VA: 0xb217d8  (Ghidra address 0xb317d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___AddListeners_b__133_8(int param_1)

{
  undefined4 extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 in_cr12;
  undefined8 uVar9;
  undefined1 auStack_20 [8];
  
  pcVar3 = (char *)(_UNK_00b2fed8 + 0xb2fe24);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fedc + 0xb2fe38));
    *pcVar3 = '\x01';
  }
  iVar7 = *(int *)(_UNK_00b2fee0 + 0xb2fe4c);
  uVar4 = **(undefined4 **)(_UNK_00b2fee4 + 0xb2fe58);
  if (*(int *)(*(int *)(iVar7 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_System_Type__GetTypeFromHandle(uVar4,0);
  if (*(int *)(*(int *)(iVar7 + 0x4c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_System_Enum__GetValues(uVar4,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_System_Array__get_Length(iVar7,0);
  FUN_00b05db4(iVar7 + -1 + *(int *)(param_1 + 0x1a4));
  *(undefined4 *)(param_1 + 0x1a4) = extraout_r1;
  pcVar3 = (char *)(_UNK_00b2c3dc + 0xb2c028);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e0 + 0xb2c03c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e4 + 0xb2c048));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e8 + 0xb2c054));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3ec + 0xb2c060));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f0 + 0xb2c06c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f4 + 0xb2c078));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f8 + 0xb2c084));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3fc + 0xb2c090));
    *pcVar3 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00b2c400 + 0xb2c0a4);
  uVar4 = *(undefined4 *)(param_1 + 0x90);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar7 != 0) {
    iVar7 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2c404 + 0xb2c0e0),5);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00b2c408 + 0xb2c104);
    if (*(int *)(iVar7 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x10) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x10),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c40c + 0xb2c13c);
    if (*(uint *)(iVar7 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x14),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c410 + 0xb2c16c);
    if (*(uint *)(iVar7 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x18) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x18),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c414 + 0xb2c19c);
    if (*(uint *)(iVar7 + 0xc) < 4) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x1c) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x1c),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c418 + 0xb2c1cc);
    if (*(uint *)(iVar7 + 0xc) < 5) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x20) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x20),uVar4);
    piVar5 = *(int **)(param_1 + 0x90);
    uVar1 = *(uint *)(param_1 + 0x1a4);
    if (*(uint *)(iVar7 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    uVar4 = il2cpp_System_String__Concat
                      (**(undefined4 **)(_UNK_00b2c41c + 0xb2c210),
                       *(undefined4 *)(iVar7 + uVar1 * 4 + 0x10),0);
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar4,*(undefined4 *)(*piVar5 + 0x2b4));
  }
  uVar4 = *(undefined4 *)(param_1 + 0x94);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x94);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = 0;
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  iVar6 = *(int *)(param_1 + 0x1a4);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,iVar6 != 0,0);
  il2cpp_PhotoModeCamera__SetLogoAlpha(param_1,0x3e4ccccd);
  uVar2 = 0;
  uVar1 = *(int *)(param_1 + 0x1a4) - 1;
  if (uVar1 < 3) {
    uVar2 = *(undefined4 *)(_UNK_00b2c420 + 0xb2c2f8 + uVar1 * 4);
    uVar4 = *(undefined4 *)(_UNK_00b2c424 + 0xb2c2fc + uVar1 * 4);
  }
  iVar7 = *(int *)(param_1 + 0x94);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_RectTransform__set_pivot(0,uVar2,uVar4,0);
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_RectTransform__set_anchorMax(0,uVar2,uVar4,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_RectTransform__set_pivot(iVar7,uVar2,uVar4,0);
    il2cpp_UnityEngine_RectTransform__set_anchorMax(iVar7,uVar2,uVar4,0);
  }
  il2cpp_UnityEngine_RectTransform__set_anchorMin(iVar7,uVar2,uVar4,0);
  iVar7 = *(int *)(param_1 + 0x94);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iRam02680ee4 + 0x2680e68) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02680e80 + iRam02680ee8));
    return;
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar7 = *(int *)(iVar7 + 8);
  if (iVar7 == 0) {
    uVar9 = il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException();
    coprocessor_storelong2(0xe,in_cr12,400);
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02680f40 + 0x2680f10);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02680f44 + 0x2680f20);
      *(code **)(_UNK_02680f48 + 0x2680f30) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02680f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iRam02680eec + 0x2680eac);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(iRam02680ef0 + 0x2680ebc);
    *(code **)(iRam02680ef4 + 0x2680ecc) = UNRECOVERED_JUMPTABLE;
  }
  (*UNRECOVERED_JUMPTABLE)(iVar7,auStack_20 + 8);
  return;
}


