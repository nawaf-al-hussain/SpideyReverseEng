// FuserController::SetNavMeshObstucle
// ELF VA: 0xbdf9bc  (Ghidra address 0xbef9bc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__SetNavMeshObstucle(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  char *pcVar4;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00befa28 + 0xbef9d4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00befa2c + 0xbef9e8));
    *pcVar4 = '\x01';
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00befa30 + 0xbef9fc));
  uVar2 = extraout_r3;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar2 = extraout_r3_00;
  }
  if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar1,0,0,uVar2,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
    *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,param_2);
  return;
}


