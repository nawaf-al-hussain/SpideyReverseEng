// FuserSwing::<ZipForce>b__59_0
// ELF VA: 0xbd0394  (Ghidra address 0xbe0394, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

uint il2cpp_FuserSwing___ZipForce_b__59_0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__IsInTransition(iVar2,1,0);
  return uVar1 ^ 1;
}


