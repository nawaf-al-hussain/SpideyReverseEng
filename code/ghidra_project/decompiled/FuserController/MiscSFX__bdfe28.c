// FuserController::MiscSFX
// ELF VA: 0xbdfe28  (Ghidra address 0xbefe28, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_FuserController__MiscSFX(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x34);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__PlayHelper(iVar1,0,0,0);
  return;
}


