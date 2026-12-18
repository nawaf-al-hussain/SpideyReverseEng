// StoryProgress::.ctor
// ELF VA: 0xc74f94  (Ghidra address 0xc84f94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_StoryProgress___ctor(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  pcVar4 = (char *)(_UNK_00c85288 + 0xc84fa8);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8528c + 0xc84fbc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85290 + 0xc84fc8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85294 + 0xc84fd4));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined4 **)(_UNK_00c85298 + 0xc84fec);
  *(undefined1 *)(param_1 + 0x1e) = 1;
  *(undefined2 *)(param_1 + 0x1c) = 0x101;
  iVar2 = thunk_FUN_00a7e24c(*puVar1);
  il2cpp_System_Collections_Generic_List_int____ctor
            (iVar2,**(undefined4 **)(_UNK_00c8529c + 0xc8500c));
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  piVar7 = *(int **)(_UNK_00c852a0 + 0xc85040);
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  iVar5 = *piVar7;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar6 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar6 + uVar3 * 4 + 0x10) = 0;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 1;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,1,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 2;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,2,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 0xe;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0xe,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 0xf;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0xf,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 0x12;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0x12,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  *(int *)(param_1 + 0x80) = iVar2;
  thunk_FUN_00a42ab8((int *)(param_1 + 0x80),iVar2);
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0);
    return iVar2;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar2 = thunk_FUN_00a98308();
    return iVar2;
  }
  return param_1;
}


