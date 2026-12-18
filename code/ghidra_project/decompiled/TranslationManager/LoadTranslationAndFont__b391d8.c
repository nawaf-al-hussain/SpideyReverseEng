// TranslationManager::LoadTranslationAndFont
// ELF VA: 0xb391d8  (Ghidra address 0xb491d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_TranslationManager__LoadTranslationAndFont
              (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b49260 + 0xb491f4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49264 + 0xb49208));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b49268 + 0xb4921c));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_1);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x14),param_2);
  *(undefined1 *)(iVar1 + 0x1c) = param_3;
  return iVar1;
}


