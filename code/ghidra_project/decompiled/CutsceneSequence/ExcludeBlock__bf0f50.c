// CutsceneSequence::ExcludeBlock
// ELF VA: 0xbf0f50  (Ghidra address 0xc00f50, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ExcludeBlock(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c00fd0 + 0xc00f64);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00fd4 + 0xc00f78));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00fd8 + 0xc00f84));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c00fdc + 0xc00f98) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c00fe0 + 0xc00fb4));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x24) = param_2;
  return;
}


