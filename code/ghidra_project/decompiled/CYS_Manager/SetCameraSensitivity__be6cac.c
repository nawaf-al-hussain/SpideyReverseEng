// CYS_Manager::SetCameraSensitivity
// ELF VA: 0xbe6cac  (Ghidra address 0xbf6cac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__SetCameraSensitivity(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  pcVar3 = (char *)(_UNK_00bf6de8 + 0xbf6ccc);
  uStack_1c = param_2;
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6dec + 0xbf6ce0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6df0 + 0xbf6cec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6df4 + 0xbf6cf8));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar4,**(undefined4 **)(_UNK_00bf6df8 + 0xbf6d58));
  uVar2 = il2cpp_System_Single__ToString(&uStack_1c,**(undefined4 **)(_UNK_00bf6dfc + 0xbf6d74),0);
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf6e00 + 0xbf6d90),uVar2,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,uVar2,*(undefined4 *)(*piVar1 + 0x2b4));
  uVar2 = uStack_1c;
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_CYS_Camera__SetOverallSensitivity(iVar4,uVar2);
  return;
}


