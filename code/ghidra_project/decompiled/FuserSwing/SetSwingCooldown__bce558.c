// FuserSwing::SetSwingCooldown
// ELF VA: 0xbce558  (Ghidra address 0xbde558, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__SetSwingCooldown(int param_1)

{
  float fVar1;
  
  fVar1 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 200) = fVar1 + _UNK_00bde57c;
  return;
}


