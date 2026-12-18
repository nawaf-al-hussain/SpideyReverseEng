// StoryProgress::<ReceiveSignal>g___swingSkillDialogue|53_5
// ELF VA: 0xc74670  (Ghidra address 0xc84670, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_StoryProgress___ReceiveSignal_g___swingSkillDialogue_53_5(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c846dc + 0xc84684);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c846e0 + 0xc84698));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c846e4 + 0xc846ac));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_1);
  return iVar1;
}


