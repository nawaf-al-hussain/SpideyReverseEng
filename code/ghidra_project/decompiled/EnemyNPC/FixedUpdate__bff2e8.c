// EnemyNPC::FixedUpdate
// ELF VA: 0xbff2e8  (Ghidra address 0xc0f2e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_EnemyNPC__FixedUpdate(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0xa8);
  if (0.0 < fVar2) {
    fVar1 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
    *(float *)(param_1 + 0xa8) = fVar2 - fVar1;
  }
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(bool *)(param_1 + 0x48) = fVar2 < *(float *)(param_1 + 0xac);
  return;
}


