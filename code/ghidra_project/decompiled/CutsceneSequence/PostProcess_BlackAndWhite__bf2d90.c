// CutsceneSequence::PostProcess_BlackAndWhite
// ELF VA: 0xbf2d90  (Ghidra address 0xc02d90, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__PostProcess_BlackAndWhite(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  
  pcVar4 = (char *)(_UNK_00c02df4 + 0xc02da4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02df8 + 0xc02db8));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c02dfc + 0xc02dcc) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = *(uint *)(iVar5 + 0x1c);
  if (uVar3 == 0) {
    thunk_FUN_00a84e44(iVar5,param_2,0);
  }
  *(char *)(uVar3 + 0x19) = (char)param_2;
  uVar2 = 0x3f800000;
  cVar1 = *(char *)(uVar3 + 0x18);
  iVar5 = *(int *)(uVar3 + 0x10);
  if (cVar1 == '\0') {
    uVar3 = (uint)*(byte *)(uVar3 + 0x19);
  }
  if (cVar1 == '\0' && uVar3 == 0) {
    uVar2 = il2cpp_GameOptions__GetSaturation(0,cVar1,0);
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar5 + 0x4c) = uVar2;
  return;
}


