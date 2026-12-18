// SuitEquip::UnlockStorySuits
// ELF VA: 0xc77704  (Ghidra address 0xc87704, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined4 il2cpp_SuitEquip__UnlockStorySuits(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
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
    if (*(int *)(iVar1 + 0x18) == 4) {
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
      if (*(int *)(iVar1 + 0x1c) <= param_2) {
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
          if (*(uint *)(iVar1 + 0xc) <= uVar3) {
            thunk_FUN_00a84e94();
          }
          iVar1 = *(int *)(iVar1 + iVar2 * 4);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_SuitEquip__UnlockSuit(*(undefined4 *)(iVar1 + 0x40));
          uVar4 = 1;
        }
      }
    }
    iVar2 = iVar2 + 1;
  }
  return uVar4;
}


