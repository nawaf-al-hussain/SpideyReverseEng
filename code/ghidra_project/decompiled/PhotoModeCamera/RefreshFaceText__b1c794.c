// PhotoModeCamera::RefreshFaceText
// ELF VA: 0xb1c794  (Ghidra address 0xb2c794, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RefreshFaceText(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  pcVar3 = (char *)(_UNK_00b2cb64 + 0xb2c7a8);
  if (*pcVar3 == '\0') {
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
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b2cb94 + 0xb2c848);
  uVar4 = *(undefined4 *)(param_1 + 0xd0);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2cb98 + 0xb2c884),5);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00b2cb9c + 0xb2c8a4);
    if (*(int *)(iVar1 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x10) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2cba0 + 0xb2c8dc);
    if (*(uint *)(iVar1 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x14) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x14),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2cba4 + 0xb2c90c);
    if (*(uint *)(iVar1 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x18) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x18),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2cba8 + 0xb2c93c);
    if (*(uint *)(iVar1 + 0xc) < 4) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x1c),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2cbac + 0xb2c96c);
    if (*(uint *)(iVar1 + 0xc) < 5) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x20),uVar4);
    uVar2 = *(uint *)(param_1 + 0x1b8);
    piVar5 = *(int **)(param_1 + 0xd0);
    if (0x7fffffff < uVar2) {
      uVar2 = *(uint *)(param_1 + 0x1bc);
    }
    if ((int)uVar2 < 0) {
      uVar4 = **(undefined4 **)(_UNK_00b2cbb0 + 0xb2cb60);
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x1d8);
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        thunk_FUN_00a84e94();
      }
      uVar4 = il2cpp_System_String__Concat
                        (**(undefined4 **)(_UNK_00b2cbb4 + 0xb2c9c4),
                         *(undefined4 *)(iVar1 + uVar2 * 4 + 0x10),0);
    }
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar4,*(undefined4 *)(*piVar5 + 0x2b4));
  }
  uVar4 = *(undefined4 *)(param_1 + 0xdc);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2cbb8 + 0xb2ca34),3);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = **(undefined4 **)(_UNK_00b2cbbc + 0xb2ca54);
  if (*(int *)(iVar1 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar4;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),uVar4);
  uVar4 = **(undefined4 **)(_UNK_00b2cbc0 + 0xb2ca8c);
  if (*(uint *)(iVar1 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x14),uVar4);
  uVar4 = **(undefined4 **)(_UNK_00b2cbc4 + 0xb2cabc);
  if (*(uint *)(iVar1 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x18),uVar4);
  piVar6 = *(int **)(param_1 + 0xdc);
  if (*(int *)(param_1 + 0x1c4) < 0) {
    uVar4 = **(undefined4 **)(_UNK_00b2cbc8 + 0xb2cb2c);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1dc);
    if (*(uint *)(iVar1 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    uVar4 = il2cpp_System_String__Concat
                      (**(undefined4 **)(_UNK_00b2cbcc + 0xb2cb0c),
                       *(undefined4 *)(iVar1 + uVar2 * 4 + 0x10),0);
  }
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00b2cb50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar6 + 0x2b0))(piVar6,uVar4,*(undefined4 *)(*piVar6 + 0x2b4));
  return;
}


