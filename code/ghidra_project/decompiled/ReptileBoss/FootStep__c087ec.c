// ReptileBoss::FootStep
// ELF VA: 0xc087ec  (Ghidra address 0xc187ec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_ReptileBoss__FootStep(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__PlayHelper(iVar1,0,0,0);
  return;
}


