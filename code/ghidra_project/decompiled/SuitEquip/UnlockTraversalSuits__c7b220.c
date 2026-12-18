// SuitEquip::UnlockTraversalSuits
// ELF VA: 0xc7b220  (Ghidra address 0xc8b220, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined4 il2cpp_SuitEquip__UnlockTraversalSuits(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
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
    uVar4 = iVar2 - 4;
    if (*(int *)(iVar1 + 0xc) <= (int)uVar4) break;
    iVar1 = il2cpp_SuitEquip__get_SuitHolder();
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      thunk_FUN_00a84e94();
    }
    iVar1 = *(int *)(iVar1 + iVar2 * 4);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar1 + 0x18) == 5) {
      iVar1 = il2cpp_SuitEquip__get_SuitHolder();
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        thunk_FUN_00a84e94();
      }
      iVar1 = *(int *)(iVar1 + iVar2 * 4);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_SuitEquip__isSuitUnlocked(*(undefined4 *)(iVar1 + 0x40));
      if (iVar1 == 0) {
        iVar1 = il2cpp_SuitEquip__get_SuitHolder();
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar4) {
          thunk_FUN_00a84e94();
        }
        iVar1 = *(int *)(iVar1 + iVar2 * 4);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_SuitEquip__UnlockSuit(*(undefined4 *)(iVar1 + 0x40));
        uVar3 = 1;
      }
    }
    iVar2 = iVar2 + 1;
  }
  return uVar3;
}


