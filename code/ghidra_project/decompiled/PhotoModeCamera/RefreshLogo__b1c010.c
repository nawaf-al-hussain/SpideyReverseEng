// PhotoModeCamera::RefreshLogo
// ELF VA: 0xb1c010  (Ghidra address 0xb2c010, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RefreshLogo(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 in_cr12;
  undefined8 uVar9;
  undefined1 auStack_b8 [128];
  
  pcVar2 = (char *)(_UNK_00b2c3dc + 0xb2c028);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e0 + 0xb2c03c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e4 + 0xb2c048));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e8 + 0xb2c054));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3ec + 0xb2c060));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f0 + 0xb2c06c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f4 + 0xb2c078));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f8 + 0xb2c084));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3fc + 0xb2c090));
    *pcVar2 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00b2c400 + 0xb2c0a4);
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2c404 + 0xb2c0e0),5);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = **(undefined4 **)(_UNK_00b2c408 + 0xb2c104);
    if (*(int *)(iVar1 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),uVar3);
    uVar3 = **(undefined4 **)(_UNK_00b2c40c + 0xb2c13c);
    if (*(uint *)(iVar1 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x14),uVar3);
    uVar3 = **(undefined4 **)(_UNK_00b2c410 + 0xb2c16c);
    if (*(uint *)(iVar1 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x18) = uVar3;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x18),uVar3);
    uVar3 = **(undefined4 **)(_UNK_00b2c414 + 0xb2c19c);
    if (*(uint *)(iVar1 + 0xc) < 4) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x1c),uVar3);
    uVar3 = **(undefined4 **)(_UNK_00b2c418 + 0xb2c1cc);
    if (*(uint *)(iVar1 + 0xc) < 5) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x20) = uVar3;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x20),uVar3);
    piVar6 = *(int **)(param_1 + 0x90);
    uVar4 = *(uint *)(param_1 + 0x1a4);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      thunk_FUN_00a84e94();
    }
    uVar3 = il2cpp_System_String__Concat
                      (**(undefined4 **)(_UNK_00b2c41c + 0xb2c210),
                       *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10),0);
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar6 + 0x2b0))(piVar6,uVar3,*(undefined4 *)(*piVar6 + 0x2b4));
  }
  uVar3 = *(undefined4 *)(param_1 + 0x94);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = 0;
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  iVar7 = *(int *)(param_1 + 0x1a4);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,iVar7 != 0,0);
  il2cpp_PhotoModeCamera__SetLogoAlpha(param_1,0x3e4ccccd);
  uVar5 = 0;
  uVar4 = *(int *)(param_1 + 0x1a4) - 1;
  if (uVar4 < 3) {
    uVar5 = *(undefined4 *)(_UNK_00b2c420 + 0xb2c2f8 + uVar4 * 4);
    uVar3 = *(undefined4 *)(_UNK_00b2c424 + 0xb2c2fc + uVar4 * 4);
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_RectTransform__set_pivot(0,uVar5,uVar3,0);
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_RectTransform__set_anchorMax(0,uVar5,uVar3,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_RectTransform__set_pivot(iVar1,uVar5,uVar3,0);
    il2cpp_UnityEngine_RectTransform__set_anchorMax(iVar1,uVar5,uVar3,0);
  }
  il2cpp_UnityEngine_RectTransform__set_anchorMin(iVar1,uVar5,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iRam02680ee4 + 0x2680e68) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02680e80 + iRam02680ee8));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 == 0) {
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
  (*UNRECOVERED_JUMPTABLE)(iVar1,auStack_b8 + 0xa0);
  return;
}


