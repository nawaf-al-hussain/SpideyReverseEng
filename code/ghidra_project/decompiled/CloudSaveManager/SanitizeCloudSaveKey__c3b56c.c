// CloudSaveManager::SanitizeCloudSaveKey
// ELF VA: 0xc3b56c  (Ghidra address 0xc4b56c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CloudSaveManager__SanitizeCloudSaveKey(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_90 [128];
  
  pcVar3 = (char *)(_UNK_00c4b63c + 0xc4b580);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4b640 + 0xc4b594));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4b644 + 0xc4b5a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4b648 + 0xc4b5ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4b64c + 0xc4b5b8));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c4b650 + 0xc4b5cc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  puVar4 = *(undefined4 **)(_UNK_00c4b654 + 0xc4b5ec);
  uVar1 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                    (param_1,**(undefined4 **)(_UNK_00c4b658 + 0xc4b5f8),*puVar4,0);
  iVar2 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                    (uVar1,**(undefined4 **)(_UNK_00c4b65c + 0xc4b610),*puVar4,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_String__TrimHelper(iVar2,auStack_90 + 0x86,1,0);
  return;
}


