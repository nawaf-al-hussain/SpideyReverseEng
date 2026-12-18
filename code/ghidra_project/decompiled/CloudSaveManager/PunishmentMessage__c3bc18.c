// CloudSaveManager::PunishmentMessage
// ELF VA: 0xc3bc18  (Ghidra address 0xc4bc18, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CloudSaveManager__PunishmentMessage(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c4bd00 + 0xc4bc2c);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bd04 + 0xc4bc40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bd08 + 0xc4bc4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bd0c + 0xc4bc58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bd10 + 0xc4bc64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bd14 + 0xc4bc70));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c4bd18 + 0xc4bc84) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_MainMenuManager__CreateMessageBox(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar2,**(undefined4 **)(_UNK_00c4bd24 + 0xc4bcdc),
             **(undefined4 **)(_UNK_00c4bd20 + 0xc4bcd0),**(undefined4 **)(_UNK_00c4bd1c + 0xc4bcc4)
             ,**(undefined4 **)(_UNK_00c4bd28 + 0xc4bce8),0,0);
  return;
}


