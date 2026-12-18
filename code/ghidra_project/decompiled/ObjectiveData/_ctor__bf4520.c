// ObjectiveData::.ctor
// ELF VA: 0xbf4520  (Ghidra address 0xc04520, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ObjectiveData___ctor(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(_UNK_026745b8 + 0x267453c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02674550 + _UNK_026745bc),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_026745c0 + 0x2674564) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  il2cpp_System_Object___ctor(param_1,0);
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


