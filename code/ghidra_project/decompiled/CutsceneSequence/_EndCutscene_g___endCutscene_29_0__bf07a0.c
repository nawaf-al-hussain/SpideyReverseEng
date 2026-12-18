// CutsceneSequence::<EndCutscene>g___endCutscene|29_0
// ELF VA: 0xbf07a0  (Ghidra address 0xc007a0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CutsceneSequence___EndCutscene_g___endCutscene_29_0(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c0080c + 0xc007b4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00810 + 0xc007c8));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c00814 + 0xc007dc));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_1);
  return iVar1;
}


