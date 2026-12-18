// SubtitleData::.ctor
// ELF VA: 0xb302e0  (Ghidra address 0xb402e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SubtitleData___ctor(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar2 = (char *)(_UNK_00b403b4 + 0xb402f4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403b8 + 0xb40308));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403bc + 0xb40314));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403c0 + 0xb40320));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403c4 + 0xb4032c));
    *pcVar2 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b403c8 + 0xb40340));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00b403cc + 0xb40354));
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x10),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b403d0 + 0xb40378));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00b403d4 + 0xb4038c));
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x14),uVar1);
  if (*(char *)(_UNK_026745b8 + 0x267453c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02674550 + _UNK_026745bc),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_026745c0 + 0x2674564) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  il2cpp_System_Object___ctor
            (param_1,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026745c4 + 0x267458c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026745c8 + 0x267459c);
    *(code **)(_UNK_026745cc + 0x26745ac) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026745b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}


