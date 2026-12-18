// EnemyNPC::Start
// ELF VA: 0xbfe748  (Ghidra address 0xc0e748, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  pcVar3 = (char *)(_UNK_00c0e978 + 0xc0e75c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e97c + 0xc0e770));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e980 + 0xc0e77c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e984 + 0xc0e788));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e988 + 0xc0e794));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e98c + 0xc0e7a0));
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00c0e990 + 0xc0e7b4);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c0e994 + 0xc0e7d0));
  piVar4 = (int *)(param_1 + 0x90);
  *piVar4 = iVar1;
  thunk_FUN_00a42ab8(piVar4,iVar1);
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_AI_NavMeshAgent__set_updateRotation(iVar1,0,0);
  iVar5 = *(int *)(param_1 + 0x7c);
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c0e998 + 0xc0e828));
    il2cpp_UniqueRandomPicker_object____ctor
              (uVar2,iVar5,**(undefined4 **)(_UNK_00c0e99c + 0xc0e840));
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    iVar1 = thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x80),uVar2);
  }
  iVar5 = *(int *)(param_1 + 0x84);
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c0e9a0 + 0xc0e878));
    il2cpp_UniqueRandomPicker_object____ctor
              (uVar2,iVar5,**(undefined4 **)(_UNK_00c0e9a4 + 0xc0e890));
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x88),uVar2);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Renderer__get_material(iVar1,0);
    piVar6 = (int *)(param_1 + 0x6c);
    *piVar6 = iVar1;
    thunk_FUN_00a42ab8(piVar6,iVar1);
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar1 = *piVar4;
      iVar5 = *piVar6;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x48);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UniqueRandomPicker_object___GetNext
                        (iVar1,**(undefined4 **)(_UNK_00c0e9a8 + 0xc0e948));
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Material__set_mainTexture(iVar5,uVar2,0);
    }
  }
  *(undefined1 *)(param_1 + 0x74) = 0;
  return;
}


