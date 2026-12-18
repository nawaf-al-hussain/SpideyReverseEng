// GameManager::Pause
// ELF VA: 0xc47ef0  (Ghidra address 0xc57ef0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__Pause(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = 0x3f800000;
  if (param_2 != 0) {
    uVar1 = _UNK_00c57f44;
  }
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  il2cpp_UnityEngine_AudioListener__set_pause(param_2,0);
  fVar3 = *(float *)(param_1 + 0x138);
  fVar4 = *(float *)(param_1 + 0x13c);
  fVar5 = *(float *)(param_1 + 0x140);
  fVar2 = *(float *)(param_1 + 0x40);
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0267e0f4 + 0x267e0c8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0267e0f8 + 0x267e0d8);
    *(code **)(_UNK_0267e0fc + 0x267e0e8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0267e0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(fVar3 * fVar4 * fVar5 * fVar2);
  return;
}


