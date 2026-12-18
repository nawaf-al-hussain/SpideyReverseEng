// GameManager::NotEnoughMoney
// ELF VA: 0xc46f10  (Ghidra address 0xc56f10, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__NotEnoughMoney(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c56fcc + 0xc56f28);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd0 + 0xc56f3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd4 + 0xc56f48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd8 + 0xc56f54));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56fdc + 0xc56f60));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_GameManager__CreateMessageBox(param_1);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar1,**(undefined4 **)(_UNK_00c56fe8 + 0xc56fa8),
             **(undefined4 **)(_UNK_00c56fe4 + 0xc56f9c),**(undefined4 **)(_UNK_00c56fe0 + 0xc56f90)
             ,**(undefined4 **)(_UNK_00c56fec + 0xc56fb4),0,0);
  return;
}


