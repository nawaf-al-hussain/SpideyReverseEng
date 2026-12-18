// GameManager::SaveWaypointsAndUnMark
// ELF VA: 0xc45554  (Ghidra address 0xc55554, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__SaveWaypointsAndUnMark(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  pcVar3 = (char *)(_UNK_00c55718 + 0xc55568);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5571c + 0xc5557c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c55720 + 0xc55588));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c55724 + 0xc55594));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c55728 + 0xc555a8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__FindObjectsByType_object_
                    (0,0,**(undefined4 **)(_UNK_00c5572c + 0xc555cc));
  piVar4 = (int *)(param_1 + 0x130);
  *piVar4 = iVar2;
  thunk_FUN_00a42ab8(piVar4,iVar2);
  piVar7 = (int *)(param_1 + 0x134);
  *piVar7 = 0;
  thunk_FUN_00a42ab8(piVar7,0);
  iVar2 = *piVar4;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
    iVar2 = *piVar4;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c55730 + 0xc55630),
                               *(undefined4 *)(iVar2 + 0xc));
    *piVar7 = iVar2;
    thunk_FUN_00a42ab8(piVar7,iVar2);
    uVar6 = 0;
    while( true ) {
      iVar2 = *piVar4;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0xc) <= (int)uVar6) break;
      iVar2 = *piVar4;
      iVar5 = *piVar7;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar2 = *(int *)(iVar2 + uVar6 * 4 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = *(undefined1 *)(iVar2 + 0x65);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar2 = *piVar4;
      *(undefined1 *)(iVar5 + uVar6 + 0x10) = uVar1;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar2 = *(int *)(iVar2 + uVar6 * 4 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WaypointInstance__SetFullMarker(iVar2,0,0);
      uVar6 = uVar6 + 1;
    }
  }
  return;
}


