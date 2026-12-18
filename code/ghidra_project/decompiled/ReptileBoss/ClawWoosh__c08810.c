// ReptileBoss::ClawWoosh
// ELF VA: 0xc08810  (Ghidra address 0xc18810, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_ReptileBoss__ClawWoosh(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__PlayHelper(iVar1,0,0,0);
  return;
}


