// PhotoModeCamera::IsAvailable
// ELF VA: 0xb20728  (Ghidra address 0xb30728, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

bool il2cpp_PhotoModeCamera__IsAvailable(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_2 == 0) {
    return true;
  }
  if (param_2 != 4) {
    if (param_2 == 3) {
      puVar1 = (uint *)(param_1 + 0x1bc);
      goto LAB_00b3076c;
    }
    if (*(uint *)(param_1 + 0x1b8) < 0x80000000) {
      return true;
    }
    if (*(int *)(param_1 + 0x1bc) < 0) {
      return false;
    }
  }
  puVar1 = (uint *)(param_1 + 0x1c0);
LAB_00b3076c:
  return *puVar1 < 0x80000000;
}


