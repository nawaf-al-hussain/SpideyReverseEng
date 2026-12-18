// SuitEquip::BuyAbility
// ELF VA: 0xc7b598  (Ghidra address 0xc8b598, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_SuitEquip__BuyAbility(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = (char *)(_UNK_00c8b698 + 0xc8b5ac);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b69c + 0xc8b5c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b6a0 + 0xc8b5cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b6a4 + 0xc8b5d8));
    *pcVar3 = '\x01';
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    iVar1 = il2cpp_MetaManager__HasEnoughMoney(*(undefined4 *)(param_1 + 0x38),0);
    if (iVar1 != 0) {
      il2cpp_MetaManager__ReduceMoney
                (*(undefined4 *)(param_1 + 0x38),**(undefined4 **)(_UNK_00c8b6a8 + 0xc8b620),
                 *(undefined4 *)(param_1 + 0x2c),0);
      iVar1 = **(int **)(**(int **)(_UNK_00c8b6ac + 0xc8b638) + 0x5c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameManager__UpdateMoneyText(iVar1,0);
      uVar2 = il2cpp_System_String__Concat
                        (**(undefined4 **)(_UNK_00c8b6b0 + 0xc8b668),*(undefined4 *)(param_1 + 0x2c)
                         ,0);
      uVar4 = 1;
      il2cpp_UnityEngine_PlayerPrefs__SetInt(uVar2,1,0);
      il2cpp_UnityEngine_PlayerPrefs__Save(0);
    }
  }
  return uVar4;
}


