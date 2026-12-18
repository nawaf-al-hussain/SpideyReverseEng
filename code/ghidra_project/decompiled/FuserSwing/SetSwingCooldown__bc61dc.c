// FuserSwing::SetSwingCooldown
// ELF VA: 0xbc61dc  (Ghidra address 0xbd61dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_FuserSwing__SetSwingCooldown(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 200) = fVar1 + param_2;
  return;
}


