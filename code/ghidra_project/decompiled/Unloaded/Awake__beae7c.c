// Unloaded::Awake
// ELF VA: 0xbeae7c  (Ghidra address 0xbfae7c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_Unloaded__Awake(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar2 = (char *)(_UNK_00bfafbc + 0xbfae90);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfafc0 + 0xbfaea4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfafc4 + 0xbfaeb0));
    *pcVar2 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00bfafc8 + 0xbfaec4);
  piVar5 = *(int **)(_UNK_00bfafcc + 0xbfaed0);
  uVar3 = **(undefined4 **)(*piVar6 + 0x5c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    uVar3 = **(undefined4 **)(*piVar6 + 0x5c);
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,param_1,0);
    if (iVar1 != 0) {
      iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
      if (*(int *)(*piVar5 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      if (*(char *)(_UNK_02678588 + 0x2678540) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02678554 + _UNK_0267858c),0);
        return;
      }
      if (*(int *)(**(int **)(_UNK_02678590 + 0x2678568) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      if (*(char *)(_UNK_026784b8 + 0x2678410) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02678424 + _UNK_026784bc));
        return;
      }
      if (*(int *)(**(int **)(_UNK_026784c4 + 0x2678444) + 0x1c) == 0) {
        FUN_00a7ad34();
        return;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 8);
      }
      if (*(int *)(**(int **)(_UNK_026784c8 + 0x267846c) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_026784cc + 0x2678488);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026784d0 + 0x2678498);
        *(code **)(_UNK_026784d4 + 0x26784a8) = UNRECOVERED_JUMPTABLE_00;
      }
                    /* WARNING: Could not recover jumptable at 0x026784b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(uVar3,0);
      return;
    }
  }
  **(undefined4 **)(*piVar6 + 0x5c) = param_1;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar6 + 0x5c),param_1);
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
  uVar3 = extraout_r3;
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
    uVar3 = extraout_r3_00;
  }
  if (*(char *)(_UNK_026788c4 + 0x26787f4) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02678808 + _UNK_026788c8),0);
    return;
  }
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              (0,**(undefined4 **)(_UNK_026788d4 + 0x2678840),0,uVar3,unaff_r4,unaff_r5,unaff_r11,
               unaff_lr);
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar1 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              (iVar1,**(undefined4 **)(_UNK_026788d8 + 0x2678868),0,uVar3,unaff_r4,unaff_r5,
               unaff_r11,unaff_lr);
  }
  if (*(int *)(**(int **)(_UNK_026788dc + 0x267887c) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_026788e0 + 0x2678898);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026788e4 + 0x26788a8);
    *(code **)(_UNK_026788e8 + 0x26788b8) = UNRECOVERED_JUMPTABLE_00;
  }
                    /* WARNING: Could not recover jumptable at 0x026788c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(iVar4);
  return;
}


