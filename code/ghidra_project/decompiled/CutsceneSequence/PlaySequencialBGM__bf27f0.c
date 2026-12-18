// CutsceneSequence::PlaySequencialBGM
// ELF VA: 0xbf27f0  (Ghidra address 0xc027f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__PlaySequencialBGM
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = (char *)(_UNK_00c02864 + 0xc02804);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02868 + 0xc02818));
    *pcVar1 = '\x01';
    param_4 = extraout_r3;
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c0286c + 0xc0282c) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_00;
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_01;
  }
  iVar3 = *(int *)(iVar2 + 0x4c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44(iVar2,param_2,0);
    return;
  }
  if (*(uint *)(iVar3 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
    return;
  }
  iVar3 = iVar3 + param_2 * 4;
  if (*(int *)(iVar2 + 0x44) == 0) {
    thunk_FUN_00a84e44(iVar3,param_2,0);
    return;
  }
  il2cpp_UnityEngine_AudioSource__set_clip
            (*(int *)(iVar2 + 0x44),*(undefined4 *)(iVar3 + 0x10),0,param_4,unaff_r4,unaff_r5);
  *(undefined1 *)(iVar2 + 0x50) = 1;
  return;
}


