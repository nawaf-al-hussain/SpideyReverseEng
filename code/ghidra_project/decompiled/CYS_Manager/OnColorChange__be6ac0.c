// CYS_Manager::OnColorChange
// ELF VA: 0xbe6ac0  (Ghidra address 0xbf6ac0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_CYS_Manager__OnColorChange
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x58) = param_2;
  *(undefined4 *)(iVar1 + 0x5c) = param_3;
  *(undefined4 *)(iVar1 + 0x60) = param_4;
  *(undefined4 *)(iVar1 + 100) = param_5;
  return;
}


