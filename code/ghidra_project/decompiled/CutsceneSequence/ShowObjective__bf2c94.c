// CutsceneSequence::ShowObjective
// ELF VA: 0xbf2c94  (Ghidra address 0xc02c94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ShowObjective(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  pcVar3 = (char *)(_UNK_00c02d00 + 0xc02ca4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02d04 + 0xc02cb8));
    *pcVar3 = '\x01';
  }
  iVar4 = **(int **)(**(int **)(_UNK_00c02d08 + 0xc02ccc) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c2d7ac + 0xc2d6ac) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c2d6c0 + _UNK_00c2d7b0));
    return;
  }
  iVar1 = il2cpp_VariablePass__get_Current(0,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = *(int *)(iVar4 + 0x94);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar1 + 0xc) < 2) {
      thunk_FUN_00a84e94();
      return;
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = il2cpp_UnityEngine_Behaviour__get_enabled(*(int *)(iVar1 + 0x14),0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar4 + 0x8c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(uint *)(iVar1 + 0xc) < 2) {
        thunk_FUN_00a84e94();
        return;
      }
      piVar5 = *(int **)(iVar1 + 0x14);
      if (piVar5 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      uVar2 = (**(code **)(*piVar5 + 0x2a8))(piVar5,*(undefined4 *)(*piVar5 + 0x2ac));
      iVar1 = il2cpp_System_String__op_Equality(uVar2,**(undefined4 **)(_UNK_00c2d7b4 + 0xc2d788),0)
      ;
      if (iVar1 == 0) {
        *(undefined1 *)(iVar4 + 0x98) = 1;
        *(undefined4 *)(iVar4 + 0x9c) = 0x40a00000;
        return;
      }
      return;
    }
  }
  return;
}


