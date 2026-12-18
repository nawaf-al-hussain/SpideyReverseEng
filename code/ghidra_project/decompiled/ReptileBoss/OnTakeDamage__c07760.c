// ReptileBoss::OnTakeDamage
// ELF VA: 0xc07760  (Ghidra address 0xc17760, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__OnTakeDamage(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  
  pcVar2 = (char *)(_UNK_00c178b0 + 0xc17778);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c178b4 + 0xc1778c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c178b8 + 0xc17798));
    *pcVar2 = '\x01';
  }
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  iVar1 = *(int *)(**(int **)(_UNK_00c178bc + 0xc177b4) + 0x74);
  *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa4) + -1.0;
  if (iVar1 == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar5 = *(int **)(_UNK_00c178c0 + 0xc17804);
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = *piVar5;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar5;
    }
    piVar5 = *(int **)(param_1 + 0x74);
    fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(**(undefined4 **)(iVar1 + 0x5c),(byte)(in_fpscr >> 0x16) & 3)
    ;
    *(float *)(param_1 + 0xa8) = fVar7 / fVar6;
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x178))
              (piVar5,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar5 + 0x17c));
  }
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Play(iVar1,0);
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_026e03c0 + 0x26e0344) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_026e0358 + _UNK_026e03c4));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar1 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026e03c8 + 0x26e0390);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026e03cc + 0x26e03a0);
    *(code **)(_UNK_026e03d0 + 0x26e03b0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026e03bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,1);
  return;
}


