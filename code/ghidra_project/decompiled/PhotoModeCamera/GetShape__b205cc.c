// PhotoModeCamera::GetShape
// ELF VA: 0xb205cc  (Ghidra address 0xb305cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_PhotoModeCamera__GetShape(int param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 unaff_r6;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00b3066c + 0xb305e4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30670 + 0xb305f8));
    *pcVar3 = '\x01';
  }
  if (-1 < param_2) {
    uVar4 = *(undefined4 *)(param_1 + 0x1b4);
    if (*(int *)(**(int **)(_UNK_00b30674 + 0xb30614) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x1b4);
      uVar4 = extraout_r3;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        uVar4 = extraout_r3_00;
      }
      if (*(char *)(_UNK_026422cc + 0x2642250) == '\0') {
        uVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_02642264 + _UNK_026422d0));
        return uVar4;
      }
      if (iVar1 == 0) {
        uVar4 = thunk_FUN_00a84e44();
        return uVar4;
      }
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  (iVar1,0,0,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026422d4 + 0x264229c);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026422d8 + 0x26422ac);
        *(code **)(_UNK_026422dc + 0x26422bc) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x026422c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE)(iVar2,param_2);
      return uVar4;
    }
  }
  return 0;
}


