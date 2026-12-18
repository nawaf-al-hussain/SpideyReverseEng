// SuitEquip::RefreshFree
// ELF VA: 0xc7a1b0  (Ghidra address 0xc8a1b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_SuitEquip__RefreshFree(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    return;
  }
  iVar2 = 4;
  while( true ) {
    iVar1 = il2cpp_SuitEquip__get_SuitHolder();
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = iVar2 - 4;
    if (*(int *)(iVar1 + 0xc) <= (int)uVar3) break;
    iVar1 = il2cpp_SuitEquip__get_SuitHolder();
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar1 + 0xc) <= uVar3) {
      thunk_FUN_00a84e94();
    }
    iVar1 = *(int *)(iVar1 + iVar2 * 4);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar1 + 0x18) == 3) {
      iVar1 = il2cpp_SuitEquip__get_SuitHolder();
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        thunk_FUN_00a84e94();
      }
      iVar1 = *(int *)(iVar1 + iVar2 * 4);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__UnlockSuit(*(undefined4 *)(iVar1 + 0x40));
    }
    iVar2 = iVar2 + 1;
  }
  return;
}


