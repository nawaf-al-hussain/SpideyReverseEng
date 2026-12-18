// AuthManager::ShowAuthError
// ELF VA: 0xc35458  (Ghidra address 0xc45458, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__ShowAuthError(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c45520 + 0xc45474);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45524 + 0xc45488));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45528 + 0xc45494));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4552c + 0xc454a0));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c45530 + 0xc454b4) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_MainMenuManager__CreateMessageBox(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar2,param_2,param_3,**(undefined4 **)(_UNK_00c45534 + 0xc454fc),
             **(undefined4 **)(_UNK_00c45538 + 0xc45508),0,0);
  return;
}


