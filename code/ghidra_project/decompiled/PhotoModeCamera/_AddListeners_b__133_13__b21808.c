// PhotoModeCamera::<AddListeners>b__133_13
// ELF VA: 0xb21808  (Ghidra address 0xb31808, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___AddListeners_b__133_13(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int extraout_r1;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  
  pcVar4 = (char *)(_UNK_00b308e4 + 0xb307a0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b308e8 + 0xb307b4));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(_UNK_00b308ec + 0xb307c8);
  uVar8 = **(undefined4 **)(_UNK_00b308f0 + 0xb307d4);
  if (*(int *)(*(int *)(iVar5 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar8 = il2cpp_System_Type__GetTypeFromHandle(uVar8,0);
  if (*(int *)(*(int *)(iVar5 + 0x4c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_System_Enum__GetValues(uVar8,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = 0;
  iVar2 = il2cpp_System_Array__get_Length(iVar5,0);
  iVar10 = *(int *)(param_1 + 0x1d8);
  iVar5 = iVar10;
  if (0 < iVar2) {
    do {
      FUN_00b05db4(iVar2 + -1 + iVar5,iVar2);
      puVar3 = (uint *)(param_1 + 0x1bc);
      if ((extraout_r1 == 3) || (puVar3 = (uint *)(param_1 + 0x1c0), extraout_r1 == 4)) {
LAB_00b308a0:
        if (*puVar3 < 0x80000000) break;
      }
      else {
        if ((extraout_r1 == 0) || (*(uint *)(param_1 + 0x1b8) < 0x80000000)) break;
        if (-1 < (int)*(uint *)(param_1 + 0x1bc)) goto LAB_00b308a0;
      }
      iVar6 = iVar6 + 1;
      iVar5 = extraout_r1;
    } while (iVar6 != iVar2);
    *(int *)(param_1 + 0x1d8) = extraout_r1;
    iVar5 = extraout_r1;
  }
  if ((iVar5 == 0) && (iVar10 != 0)) {
    il2cpp_PhotoModeCamera__RestoreEyes(param_1);
  }
  il2cpp_PhotoModeCamera__ApplyFace(param_1);
  pcVar4 = (char *)(_UNK_00b2cb64 + 0xb2c7a8);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb68 + 0xb2c7bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb6c + 0xb2c7c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb70 + 0xb2c7d4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb74 + 0xb2c7e0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb78 + 0xb2c7ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb7c + 0xb2c7f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb80 + 0xb2c804));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb84 + 0xb2c810));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb88 + 0xb2c81c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb8c + 0xb2c828));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb90 + 0xb2c834));
    *pcVar4 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00b2cb94 + 0xb2c848);
  uVar8 = *(undefined4 *)(param_1 + 0xd0);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
  if (iVar5 != 0) {
    iVar5 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2cb98 + 0xb2c884),5);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = **(undefined4 **)(_UNK_00b2cb9c + 0xb2c8a4);
    if (*(int *)(iVar5 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x10) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cba0 + 0xb2c8dc);
    if (*(uint *)(iVar5 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x14) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cba4 + 0xb2c90c);
    if (*(uint *)(iVar5 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x18) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cba8 + 0xb2c93c);
    if (*(uint *)(iVar5 + 0xc) < 4) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x1c) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x1c),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cbac + 0xb2c96c);
    if (*(uint *)(iVar5 + 0xc) < 5) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x20) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x20),uVar8);
    uVar1 = *(uint *)(param_1 + 0x1b8);
    piVar7 = *(int **)(param_1 + 0xd0);
    if (0x7fffffff < uVar1) {
      uVar1 = *(uint *)(param_1 + 0x1bc);
    }
    if ((int)uVar1 < 0) {
      uVar8 = **(undefined4 **)(_UNK_00b2cbb0 + 0xb2cb60);
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x1d8);
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        thunk_FUN_00a84e94();
      }
      uVar8 = il2cpp_System_String__Concat
                        (**(undefined4 **)(_UNK_00b2cbb4 + 0xb2c9c4),
                         *(undefined4 *)(iVar5 + uVar1 * 4 + 0x10),0);
    }
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar7 + 0x2b0))(piVar7,uVar8,*(undefined4 *)(*piVar7 + 0x2b4));
  }
  uVar8 = *(undefined4 *)(param_1 + 0xdc);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
  if (iVar5 == 0) {
    return;
  }
  iVar5 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2cbb8 + 0xb2ca34),3);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = **(undefined4 **)(_UNK_00b2cbbc + 0xb2ca54);
  if (*(int *)(iVar5 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar8;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar8);
  uVar8 = **(undefined4 **)(_UNK_00b2cbc0 + 0xb2ca8c);
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x14) = uVar8;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar8);
  uVar8 = **(undefined4 **)(_UNK_00b2cbc4 + 0xb2cabc);
  if (*(uint *)(iVar5 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x18) = uVar8;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar8);
  piVar9 = *(int **)(param_1 + 0xdc);
  if (*(int *)(param_1 + 0x1c4) < 0) {
    uVar8 = **(undefined4 **)(_UNK_00b2cbc8 + 0xb2cb2c);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1dc);
    if (*(uint *)(iVar5 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    uVar8 = il2cpp_System_String__Concat
                      (**(undefined4 **)(_UNK_00b2cbcc + 0xb2cb0c),
                       *(undefined4 *)(iVar5 + uVar1 * 4 + 0x10),0);
  }
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00b2cb50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar8,*(undefined4 *)(*piVar9 + 0x2b4));
  return;
}


