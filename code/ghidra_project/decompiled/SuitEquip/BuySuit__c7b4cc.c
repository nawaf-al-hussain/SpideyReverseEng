// SuitEquip::BuySuit
// ELF VA: 0xc7b4cc  (Ghidra address 0xc8b4cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_SuitEquip__BuySuit(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)(_UNK_00c8b584 + 0xc8b4e0);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b588 + 0xc8b4f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b58c + 0xc8b500));
    *pcVar2 = '\x01';
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_MetaManager__HasEnoughMoney(*(undefined4 *)(param_1 + 0x1c),0);
  if (iVar1 != 0) {
    il2cpp_MetaManager__ReduceMoney
              (*(undefined4 *)(param_1 + 0x1c),**(undefined4 **)(_UNK_00c8b590 + 0xc8b53c),
               *(undefined4 *)(param_1 + 0x40),0);
    iVar3 = **(int **)(**(int **)(_UNK_00c8b594 + 0xc8b554) + 0x5c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_GameManager__UpdateMoneyText(iVar3,0);
    il2cpp_SuitEquip__UnlockSuit(*(undefined4 *)(param_1 + 0x40));
  }
  return iVar1;
}


