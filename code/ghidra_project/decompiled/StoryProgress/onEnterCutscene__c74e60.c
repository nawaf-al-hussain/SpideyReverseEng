// StoryProgress::onEnterCutscene
// ELF VA: 0xc74e60  (Ghidra address 0xc84e60, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__onEnterCutscene(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int *piVar3;
  undefined4 unaff_r5;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c84f08 + 0xc84e74);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84f0c + 0xc84e88));
    *pcVar4 = '\x01';
  }
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  if (*(int *)(**(int **)(_UNK_00c84f10 + 0xc84e9c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TraversalChallengeLevels__ExitTraversal(iVar2,0,0);
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00b33050 + 0xb32f04) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00b32f18 + _UNK_00b33054));
    return;
  }
  if (*(char *)(iVar2 + 0x25) != '\0') {
    il2cpp_PizzaChallenge__PizzaCompleted(iVar2,0);
    if (*(int *)(iVar2 + 0x58) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_PauseMenu__EnableTimer(*(int *)(iVar2 + 0x58),0,0);
    piVar3 = (int *)(iVar2 + 0x38);
    if (*(int *)(**(int **)(_UNK_00b3305c + 0xb32f70) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(*piVar3,0,0);
    if (iVar1 != 0) {
      if (*piVar3 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = il2cpp_UnityEngine_Component__get_gameObject(*piVar3,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                        (iVar1,**(undefined4 **)(_UNK_00b33060 + 0xb32fd4));
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_AutoDestroy__SetNotLooking(iVar1,1,0x42480000,0);
      if (*(int *)(iVar2 + 0x44) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_WaypointInstance__DestoryWaypoint(*(int *)(iVar2 + 0x44),0);
      *piVar3 = 0;
      thunk_FUN_00a42ab8(piVar3,0);
    }
    if (*(char *)(iVar2 + 0x68) != '\0') {
      if (*(char *)(_UNK_00b32df8 + 0xb32cb4) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00b32cc8 + _UNK_00b32dfc));
        return;
      }
      *(undefined1 *)(iVar2 + 0x5c) = 1;
      if (*(int *)(iVar2 + 0x2c) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = *(int *)(iVar2 + 0x48);
      *(undefined1 *)(*(int *)(iVar2 + 0x2c) + 0x19) = 0;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_WaypointInstance__SetVisible(iVar1,0,0,0,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
      iVar1 = **(int **)(**(int **)(_UNK_00b32e0c + 0xb32d44) + 0x5c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = *(int *)(iVar1 + 0x30);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = il2cpp_CutsceneList__CreateWaypoint
                        (iVar1,**(undefined4 **)(_UNK_00b32e10 + 0xb32d78),0);
      piVar3 = (int *)(iVar2 + 0x4c);
      *piVar3 = iVar1;
      thunk_FUN_00a42ab8(piVar3,iVar1);
      if (*piVar3 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b32e14 + 0xb32db0));
      return;
    }
  }
  return;
}


