// CutsceneSequence::DestroyProp
// ELF VA: 0xbf0b7c  (Ghidra address 0xc00b7c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__DestroyProp(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uStack_1c;
  
  pcVar3 = (char *)(_UNK_00c00cd4 + 0xc00b98);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00cd8 + 0xc00bac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00cdc + 0xc00bb8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00ce0 + 0xc00bc4));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x58);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  piVar5 = *(int **)(_UNK_00c00ce4 + 0xc00bfc);
  iVar4 = *(int *)(iVar4 + param_2 * 4 + 0x10);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar4,0,0);
  if (iVar1 != 0) {
    uStack_1c = param_2;
    uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c00ce8 + 0xc00c38) + 0x24),&uStack_1c
                              );
    uVar2 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c00cec + 0xc00c54),uVar2,0);
    if (*(int *)(**(int **)(_UNK_00c00cf0 + 0xc00c68) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__LogError(uVar2,param_1,0);
    return;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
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
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 8);
  }
  if (*(int *)(**(int **)(_UNK_026784c8 + 0x267846c) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026784cc + 0x2678488);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026784d0 + 0x2678498);
    *(code **)(_UNK_026784d4 + 0x26784a8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026784b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,0);
  return;
}


