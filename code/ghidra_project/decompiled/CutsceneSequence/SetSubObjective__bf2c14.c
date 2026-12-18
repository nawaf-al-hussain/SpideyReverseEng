// CutsceneSequence::SetSubObjective
// ELF VA: 0xbf2c14  (Ghidra address 0xc02c14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetSubObjective(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  pcVar3 = (char *)(_UNK_00c02c88 + 0xc02c28);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02c8c + 0xc02c3c));
    *pcVar3 = '\x01';
  }
  iVar4 = **(int **)(**(int **)(_UNK_00c02c90 + 0xc02c50) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c2d67c + 0xc2d4d8) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c2d4ec + _UNK_00c2d680));
    return;
  }
  if (*(int *)(**(int **)(_UNK_00c2d68c + 0xc2d518) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00c2d68c + 0xc2d518),0,0);
    return;
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(*(undefined4 *)(iVar4 + 0x108),0,0);
  if ((-1 < (int)param_2) && (iVar1 == 0)) {
    if (*(int *)(iVar4 + 0x108) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *(int *)(*(int *)(iVar4 + 0x108) + 0x14);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if ((int)param_2 < *(int *)(iVar1 + 0xc)) {
      if (*(int *)(iVar4 + 0x108) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = *(int *)(*(int *)(iVar4 + 0x108) + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(uint *)(iVar1 + 0xc) <= param_2) {
        thunk_FUN_00a84e94();
        return;
      }
      iVar5 = *(int *)(iVar4 + 0x90);
      iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        thunk_FUN_00a84e94();
        return;
      }
      piVar6 = *(int **)(iVar5 + 0x10);
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      (**(code **)(*piVar6 + 0x2b0))(piVar6,iVar1,*(undefined4 *)(*piVar6 + 0x2b4));
      iVar4 = *(int *)(iVar4 + 0x90);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(uint *)(iVar4 + 0xc) < 2) {
        thunk_FUN_00a84e94();
        return;
      }
      piVar6 = *(int **)(iVar4 + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      uVar2 = il2cpp_System_String__Replace
                        (iVar1,**(undefined4 **)(_UNK_00c2d694 + 0xc2d644),
                         **(undefined4 **)(_UNK_00c2d690 + 0xc2d638),0);
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00c2d674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar6 + 0x2b0))(piVar6,uVar2,*(undefined4 *)(*piVar6 + 0x2b4));
      return;
    }
  }
  return;
}


