// CYS_Manager::<Start>b__63_3
// ELF VA: 0xbe9470  (Ghidra address 0xbf9470, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___Start_b__63_3(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_1c;
  
  pcVar5 = (char *)(_UNK_00bf95a8 + 0xbf9494);
  uStack_1c = param_2;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf95ac + 0xbf94a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf95b0 + 0xbf94b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf95b4 + 0xbf94c0));
    *pcVar5 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0xcc);
  *(undefined4 *)(iVar4 + 0x6c) = param_2;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar4,**(undefined4 **)(_UNK_00bf95b8 + 0xbf9538));
  uVar2 = il2cpp_System_Single__ToString(&uStack_1c,**(undefined4 **)(_UNK_00bf95bc + 0xbf9554),0);
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf95c0 + 0xbf9570),uVar2,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,uVar2,*(undefined4 *)(*piVar1 + 0x2b4));
  return;
}


