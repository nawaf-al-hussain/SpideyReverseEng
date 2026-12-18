// EnemyNPC::DestroyThis
// ELF VA: 0xbff6a4  (Ghidra address 0xc0f6a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__DestroyThis(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 unaff_r6;
  char *pcVar4;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c0f718 + 0xc0f6bc);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f71c + 0xc0f6d0));
    *pcVar4 = '\x01';
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
  uVar2 = extraout_r3;
  if (*(int *)(**(int **)(_UNK_00c0f720 + 0xc0f6f4) + 0x74) == 0) {
    thunk_FUN_00a98308();
    uVar2 = extraout_r3_00;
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
    thunk_FUN_00a98308(**(int **)(_UNK_026784c8 + 0x267846c),0,0,uVar2,unaff_r4,unaff_r5,unaff_r6,
                       unaff_lr);
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026784cc + 0x2678488);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026784d0 + 0x2678498);
    *(code **)(_UNK_026784d4 + 0x26784a8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026784b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar3,param_2);
  return;
}


