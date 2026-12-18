// GalleryViewer::ShowToast
// ELF VA: 0xc17b58  (Ghidra address 0xc27b58, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GalleryViewer__ShowToast(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x8c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,param_2,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,1,0);
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_TMPro_TMP_Text__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar1,0);
  *(undefined4 *)(param_1 + 0xbc) = 0x3fe66666;
  return;
}


