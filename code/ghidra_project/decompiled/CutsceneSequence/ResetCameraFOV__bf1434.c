// CutsceneSequence::ResetCameraFOV
// ELF VA: 0xbf1434  (Ghidra address 0xc01434, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ResetCameraFOV(void)

{
  float fVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r5;
  float fVar6;
  
  pcVar4 = (char *)(_UNK_00c014a0 + 0xc01444);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c014a4 + 0xc01458));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c014a8 + 0xc0146c) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x14);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar1 = (float)il2cpp_CamControl__UpdateFOV(iVar5,0);
  iVar3 = *(int *)(iVar5 + 0x10);
  fVar6 = *(float *)(iVar5 + 0x78);
  *(float *)(iVar5 + 0x94) = fVar1;
  uVar2 = extraout_r3;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    uVar2 = extraout_r3_00;
  }
  if (*(char *)(_UNK_026206c0 + 0x2620644) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02620658 + _UNK_026206c4));
    return;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar5 = *(int *)(iVar3 + 8);
  if (iVar5 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar3,0,0,uVar2,unaff_r4,unaff_r5);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026206c8 + 0x2620690);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026206cc + 0x26206a0);
    *(code **)(_UNK_026206d0 + 0x26206b0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026206bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,fVar1 + fVar6);
  return;
}


