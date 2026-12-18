// PhotoModeCamera::OnDrawGizmosSelected
// ELF VA: 0xb20fb0  (Ghidra address 0xb30fb0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_PhotoModeCamera__OnDrawGizmosSelected(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x18d) != '\0') {
    il2cpp_UnityEngine_Gizmos__set_color(0x3f800000,0,0,0x3f800000,0);
    iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_1c,iVar1,0);
    il2cpp_UnityEngine_Gizmos__DrawWireSphere
              (uStack_1c,uStack_18,uStack_14,*(undefined4 *)(param_1 + 0x18),0);
    il2cpp_UnityEngine_Gizmos__set_color(0,0,0x3f800000,0x3f800000,0);
    il2cpp_UnityEngine_Gizmos__DrawWireSphere
              (*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
               *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x1c),0);
  }
  return;
}


