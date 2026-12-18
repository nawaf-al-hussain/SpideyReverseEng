// SuitEquip::FixAccessory
// ELF VA: 0xc7bfb4  (Ghidra address 0xc8bfb4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__FixAccessory(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 unaff_r6;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = (char *)(_UNK_00c8c0a0 + 0xc8bfcc);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c0a4 + 0xc8bfe0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c0a8 + 0xc8bfec));
    *pcVar3 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_System_String__ToLower(iVar2,0);
  iVar2 = il2cpp_System_String__op_Equality(uVar1,**(undefined4 **)(_UNK_00c8c0ac + 0xc8c02c),0);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  if (*(int *)(**(int **)(_UNK_00c8c0b0 + 0xc8c044) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar1,0,0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_026423d0 + 0x2642350) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02642364 + _UNK_026423d4));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar2 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar2,0,0x42c80000,0,unaff_r4,unaff_r5,unaff_r6);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026423d8 + 0x264239c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026423dc + 0x26423ac);
    *(code **)(_UNK_026423e0 + 0x26423bc) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026423cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,0,0x42c80000);
  return;
}


