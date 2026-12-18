// PhotoModeCamera::RestoreGrading
// ELF VA: 0xb1d87c  (Ghidra address 0xb2d87c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RestoreGrading(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  char cVar2;
  undefined4 unaff_r5;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r6;
  int *piVar6;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(iRam00b2d9c0 + 0xb2d894);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d9c4 + 0xb2d8a8));
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b2d9c8 + 0xb2d8bc);
  uVar4 = *(undefined4 *)(param_1 + 0xfc);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0xfc);
    uVar4 = *(undefined4 *)(param_1 + 0x17c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(param_1 + 0xfc);
      uRam00000044 = uVar4;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x44) = uVar4;
    }
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0x180);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x184);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x100);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x100);
  uVar4 = *(undefined4 *)(param_1 + 0x188);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    iVar1 = *(int *)(param_1 + 0x100);
    cVar2 = *(char *)(param_1 + 0x18c);
    uRam00000010 = uVar4;
    uVar4 = extraout_r3_00;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = 0;
      uVar4 = extraout_r3_01;
    }
  }
  else {
    cVar2 = *(char *)(param_1 + 0x18c);
    *(undefined4 *)(iVar1 + 0x10) = uVar4;
    uVar4 = extraout_r3;
  }
  if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar5 = *(int *)(iVar1 + 8);
  if (iVar5 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar1,0,0,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
    *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,cVar2 != '\0');
  return;
}


