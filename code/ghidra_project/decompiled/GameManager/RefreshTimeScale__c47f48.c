// GameManager::RefreshTimeScale
// ELF VA: 0xc47f48  (Ghidra address 0xc57f48, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__RefreshTimeScale(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 0x138);
  fVar3 = *(float *)(param_1 + 0x13c);
  fVar4 = *(float *)(param_1 + 0x140);
  fVar1 = *(float *)(param_1 + 0x40);
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0267e0f4 + 0x267e0c8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0267e0f8 + 0x267e0d8);
    *(code **)(_UNK_0267e0fc + 0x267e0e8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0267e0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(fVar2 * fVar3 * fVar4 * fVar1);
  return;
}


