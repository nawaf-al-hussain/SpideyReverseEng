// GameManager::UndoWaypointMark
// ELF VA: 0xc45734  (Ghidra address 0xc55734, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__UndoWaypointMark(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  
  pcVar4 = (char *)(_UNK_00c55894 + 0xc55748);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c55898 + 0xc5575c));
    *pcVar4 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x134);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 == 0 || iVar3 == 0) {
    return;
  }
  uVar6 = 0;
  piVar7 = *(int **)(_UNK_00c5589c + 0xc5578c);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x130);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0xc) <= (int)uVar6) break;
    iVar3 = *(int *)(param_1 + 0x130);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar6) {
      thunk_FUN_00a84e94();
    }
    uVar5 = *(undefined4 *)(iVar3 + uVar6 * 4 + 0x10);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x130);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar2 = *(int *)(param_1 + 0x134);
      iVar3 = *(int *)(iVar3 + uVar6 * 4 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      cVar1 = *(char *)(iVar2 + uVar6 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WaypointInstance__SetFullMarker(iVar3,cVar1 != '\0',0);
    }
    uVar6 = uVar6 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c2d7ac + 0xc2d6ac) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c2d6c0 + _UNK_00c2d7b0));
    return;
  }
  iVar2 = il2cpp_VariablePass__get_Current(0,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(iVar2 + 0x10) == '\0') {
    iVar2 = *(int *)(iVar3 + 0x94);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar2 + 0xc) < 2) {
      thunk_FUN_00a84e94();
      return;
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar2 = il2cpp_UnityEngine_Behaviour__get_enabled(*(int *)(iVar2 + 0x14),0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar3 + 0x8c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(uint *)(iVar2 + 0xc) < 2) {
        thunk_FUN_00a84e94();
        return;
      }
      piVar7 = *(int **)(iVar2 + 0x14);
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      uVar5 = (**(code **)(*piVar7 + 0x2a8))(piVar7,*(undefined4 *)(*piVar7 + 0x2ac));
      iVar2 = il2cpp_System_String__op_Equality(uVar5,**(undefined4 **)(_UNK_00c2d7b4 + 0xc2d788),0)
      ;
      if (iVar2 == 0) {
        *(undefined1 *)(iVar3 + 0x98) = 1;
        *(undefined4 *)(iVar3 + 0x9c) = 0x40a00000;
        return;
      }
      return;
    }
  }
  return;
}


