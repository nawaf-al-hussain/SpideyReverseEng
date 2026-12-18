// FuserController::SetCooldown
// ELF VA: 0xbd5e9c  (Ghidra address 0xbe5e9c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_FuserController__SetCooldown(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 0x78) = fVar1 + param_2;
  return;
}


