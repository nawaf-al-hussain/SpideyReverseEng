// ChallengeCheckpoint::.cctor
// ELF VA: 0xb22800  (Ghidra address 0xb32800, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ChallengeCheckpoint___cctor(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  
  pcVar3 = (char *)(_UNK_00b32894 + 0xb32810);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b32898 + 0xb32824));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3289c + 0xb32830));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b328a0 + 0xb3283c));
    *pcVar3 = '\x01';
  }
  uVar1 = il2cpp_UnityEngine_Shader__PropertyToID(**(undefined4 **)(_UNK_00b328a4 + 0xb32854),0);
  piVar4 = *(int **)(_UNK_00b328a8 + 0xb32864);
  puVar2 = *(undefined4 **)(_UNK_00b328ac + 0xb32874);
  **(undefined4 **)(*piVar4 + 0x5c) = uVar1;
  uVar1 = il2cpp_UnityEngine_Shader__PropertyToID(*puVar2,0);
  *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + 4) = uVar1;
  return;
}


