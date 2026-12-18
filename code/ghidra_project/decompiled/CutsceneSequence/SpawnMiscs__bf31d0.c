// CutsceneSequence::SpawnMiscs
// ELF VA: 0xbf31d0  (Ghidra address 0xc031d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CutsceneSequence__SpawnMiscs
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  pcVar3 = (char *)(_UNK_00c03234 + 0xc031e4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03238 + 0xc031f8));
    *pcVar3 = '\x01';
    param_4 = extraout_r3;
  }
  iVar4 = **(int **)(**(int **)(_UNK_00c0323c + 0xc0320c) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_00;
  }
  if (*(char *)(_UNK_00bfe704 + 0xbfe618) == '\0') {
    iVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_00bfe62c + _UNK_00bfe708));
    return iVar4;
  }
  iVar4 = *(int *)(iVar4 + 0x30);
  if (iVar4 == 0) {
    iVar4 = thunk_FUN_00a84e44();
    return iVar4;
  }
  uVar1 = il2cpp_CutsceneList__FindMiscByName(iVar4,param_2,0,param_4,unaff_r4,unaff_r5);
  piVar5 = *(int **)(_UNK_00bfe710 + 0xbfe66c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    iVar4 = thunk_FUN_00a98308();
    return iVar4;
  }
  iVar2 = 0;
  iVar4 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar4 != 0) {
    if (*(int *)(*piVar5 + 0x74) == 0) {
      iVar4 = thunk_FUN_00a98308();
      return iVar4;
    }
    iVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar1,**(undefined4 **)(_UNK_00bfe714 + 0xbfe6b8));
    if (iVar2 == 0) {
      iVar4 = thunk_FUN_00a84e44();
      return iVar4;
    }
    iVar4 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar2,0);
    if (iVar4 == 0) {
      iVar4 = thunk_FUN_00a84e44();
      return iVar4;
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar4,1,0);
  }
  return iVar2;
}


