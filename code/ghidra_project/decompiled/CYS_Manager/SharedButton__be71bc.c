// CYS_Manager::SharedButton
// ELF VA: 0xbe71bc  (Ghidra address 0xbf71bc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_CYS_Manager__SharedButton(int param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  if (param_2 == 1) {
    puVar1 = (undefined1 *)(param_1 + 0xb0);
  }
  else {
    if (param_2 != 0) {
      return;
    }
    puVar1 = (undefined1 *)(param_1 + 0xa4);
  }
  *puVar1 = param_3;
  return;
}


