// CYS_Manager::<Start>b__63_2
// ELF VA: 0xbe931c  (Ghidra address 0xbf931c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___Start_b__63_2(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_1c;
  
  pcVar5 = (char *)(_UNK_00bf9454 + 0xbf9340);
  uStack_1c = param_2;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9458 + 0xbf9354));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf945c + 0xbf9360));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9460 + 0xbf936c));
    *pcVar5 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 200);
  *(undefined4 *)(iVar4 + 0x7c) = param_2;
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
                            (iVar4,**(undefined4 **)(_UNK_00bf9464 + 0xbf93e4));
  uVar2 = il2cpp_System_Single__ToString(&uStack_1c,**(undefined4 **)(_UNK_00bf9468 + 0xbf9400),0);
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf946c + 0xbf941c),uVar2,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,uVar2,*(undefined4 *)(*piVar1 + 0x2b4));
  return;
}


