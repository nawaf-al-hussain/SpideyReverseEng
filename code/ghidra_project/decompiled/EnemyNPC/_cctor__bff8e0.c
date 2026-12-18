// EnemyNPC::.cctor
// ELF VA: 0xbff8e0  (Ghidra address 0xc0f8e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC___cctor(void)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c0f944 + 0xc0f8f0);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f948 + 0xc0f904));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f94c + 0xc0f910));
    *pcVar2 = '\x01';
  }
  uVar1 = il2cpp_UnityEngine_Shader__PropertyToID(**(undefined4 **)(_UNK_00c0f950 + 0xc0f928),0);
  **(undefined4 **)(**(int **)(_UNK_00c0f954 + 0xc0f938) + 0x5c) = uVar1;
  return;
}


