// CutsceneSequence::PlayAnotherCutsceneSudden
// ELF VA: 0xbf2294  (Ghidra address 0xc02294, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__PlayAnotherCutsceneSudden(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  char *pcVar8;
  int iVar9;
  
  pcVar8 = (char *)(_UNK_00c022fc + 0xc022a8);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02300 + 0xc022bc));
    *pcVar8 = '\x01';
  }
  iVar9 = **(int **)(**(int **)(_UNK_00c02304 + 0xc022d0) + 0x5c);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00bfe8a4 + 0xbfe734) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00bfe748 + _UNK_00bfe8a8));
    return;
  }
  if (*(int *)(iVar9 + 0x30) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar1 = il2cpp_CutsceneList__FindByName(*(int *)(iVar9 + 0x30),param_2,1,0,unaff_r4,unaff_r5);
  piVar7 = *(int **)(_UNK_00bfe8bc + 0xbfe7ac);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar1,0,0);
  if (iVar2 == 0) {
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar1,**(undefined4 **)(_UNK_00bfe8cc + 0xbfe84c));
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar9,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
    if (*(char *)(_UNK_00bfea0c + 0xbfe8ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bfe900 + _UNK_00bfea10));
      return;
    }
    thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfea14 + 0xbfe914),iVar9,1);
    return;
  }
  uVar1 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00bfe8c4 + 0xbfe7f4),param_2,
                     **(undefined4 **)(_UNK_00bfe8c0 + 0xbfe7e8),0);
  if (*(int *)(**(int **)(_UNK_00bfe8c8 + 0xbfe808) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627b78 + 0x2627a64) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627a78 + _UNK_02627b7c));
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627b84 + 0x2627a98) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627b88 + 0x2627ab4) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627ac8 + _UNK_02627b8c));
    return;
  }
  iVar2 = **(int **)(_UNK_02627b84 + 0x2627a98);
  iVar4 = *(int *)(iVar2 + 0x74);
  if (iVar4 == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x5c);
  piVar7 = *(int **)(iVar2 + 4);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44(iVar2,iVar4,0);
    return;
  }
  iVar2 = *piVar7;
  uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar6[-1] == **(int **)(_UNK_02627b90 + 0x2627b0c)) {
        puVar3 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xe0);
        goto LAB_02627b54;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined4 *)FUN_00a7b0a8(piVar7,**(int **)(_UNK_02627b90 + 0x2627b0c),4);
LAB_02627b54:
  (*(code *)*puVar3)(piVar7,0,uVar1,iVar9,puVar3[1]);
  return;
}


