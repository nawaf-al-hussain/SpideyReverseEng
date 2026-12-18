// PhotoModeCamera::RestoreEyes
// ELF VA: 0xb208f4  (Ghidra address 0xb308f4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RestoreEyes(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 unaff_r7;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  il2cpp_PhotoModeCamera__SetShape
            (param_1,*(undefined4 *)(param_1 + 0x1b8),*(undefined4 *)(param_1 + 0x1c8));
  il2cpp_PhotoModeCamera__SetShape
            (param_1,*(undefined4 *)(param_1 + 0x1bc),*(undefined4 *)(param_1 + 0x1cc));
  iVar2 = *(int *)(param_1 + 0x1c0);
  uVar3 = *(undefined4 *)(param_1 + 0x1d0);
  pcVar5 = (char *)(_UNK_00b3071c + 0xb30694);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30720 + 0xb306a8));
    *pcVar5 = '\x01';
  }
  if (-1 < iVar2) {
    uVar6 = *(undefined4 *)(param_1 + 0x1b4);
    if (*(int *)(**(int **)(_UNK_00b30724 + 0xb306c4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x1b4);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_026423d0 + 0x2642350) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02642364 + _UNK_026423d4));
        return;
      }
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar4 = *(int *)(iVar1 + 8);
      if (iVar4 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  (iVar1,0,uVar3,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r11,unaff_lr);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026423d8 + 0x264239c);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026423dc + 0x26423ac);
        *(code **)(_UNK_026423e0 + 0x26423bc) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x026423cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar4,iVar2,uVar3);
      return;
    }
  }
  return;
}


