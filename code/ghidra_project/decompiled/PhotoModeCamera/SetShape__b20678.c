// PhotoModeCamera::SetShape
// ELF VA: 0xb20678  (Ghidra address 0xb30678, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__SetShape(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar2;
  undefined4 unaff_r7;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00b3071c + 0xb30694);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30720 + 0xb306a8));
    *pcVar3 = '\x01';
  }
  if (-1 < param_2) {
    uVar4 = *(undefined4 *)(param_1 + 0x1b4);
    if (*(int *)(**(int **)(_UNK_00b30724 + 0xb306c4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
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
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  (iVar1,0,param_3,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r11,unaff_lr);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026423d8 + 0x264239c);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026423dc + 0x26423ac);
        *(code **)(_UNK_026423e0 + 0x26423bc) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x026423cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar2,param_2,param_3);
      return;
    }
  }
  return;
}


