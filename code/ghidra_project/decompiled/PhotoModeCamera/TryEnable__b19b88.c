// PhotoModeCamera::TryEnable
// ELF VA: 0xb19b88  (Ghidra address 0xb29b88, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

bool il2cpp_PhotoModeCamera__TryEnable(int param_1)

{
  int iVar1;
  
  iVar1 = il2cpp_PhotoModeCamera__CanEnable();
  if (iVar1 == 0) {
    return false;
  }
  il2cpp_UnityEngine_Behaviour__set_enabled(param_1,1,0);
  return *(char *)(param_1 + 0x18d) != '\0';
}


