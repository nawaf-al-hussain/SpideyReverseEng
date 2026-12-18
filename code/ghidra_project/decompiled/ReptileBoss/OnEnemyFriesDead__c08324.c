// ReptileBoss::OnEnemyFriesDead
// ELF VA: 0xc08324  (Ghidra address 0xc18324, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__OnEnemyFriesDead(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar2;
  undefined4 unaff_r6;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00c18414 + 0xc1833c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18418 + 0xc18350));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1841c + 0xc1835c));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x90);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_ManageEnemies__RemoveEnemy(iVar4,param_2);
  iVar4 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___Remove
            (iVar4,param_2,**(undefined4 **)(_UNK_00c18420 + 0xc183bc));
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(param_2,0);
  uVar1 = extraout_r3;
  if (*(int *)(**(int **)(_UNK_00c18424 + 0xc183ec) + 0x74) == 0) {
    thunk_FUN_00a98308();
    uVar1 = extraout_r3_00;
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
    thunk_FUN_00a98308(**(int **)(_UNK_026784c8 + 0x267846c),0,0,uVar1,unaff_r4,unaff_r5,unaff_r6,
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
  (*UNRECOVERED_JUMPTABLE)(uVar2,0x40a00000);
  return;
}


