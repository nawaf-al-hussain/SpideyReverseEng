// CutsceneSequence::StopBGM
// ELF VA: 0xbf2778  (Ghidra address 0xc02778, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__StopBGM(void)

{
  int *piVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 in_r3;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 unaff_r4;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  pcVar2 = (char *)(_UNK_00c027e4 + 0xc02788);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c027e8 + 0xc0279c));
    *pcVar2 = '\x01';
    in_r3 = extraout_r3_03;
  }
  iVar3 = **(int **)(**(int **)(_UNK_00c027ec + 0xc027b0) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    in_r3 = extraout_r3_04;
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    in_r3 = extraout_r3_05;
  }
  pcVar2 = (char *)(_UNK_00b3c244 + 0xb3c138);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3c248 + 0xb3c14c),0);
    *pcVar2 = '\x01';
    in_r3 = extraout_r3;
  }
  iVar5 = *(int *)(iVar3 + 0x14);
  iVar6 = *(int *)(iVar3 + 0x18);
  *(undefined1 *)(iVar3 + 0x31) = 0;
  *(undefined1 *)(iVar3 + 0x41) = 0;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
    in_r3 = extraout_r3_00;
  }
  il2cpp_UnityEngine_AudioSource__set_volume(iVar6,0,0,in_r3,unaff_r4);
  uVar4 = extraout_r3_01;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    uVar4 = extraout_r3_02;
  }
  il2cpp_UnityEngine_AudioSource__set_volume(iVar5,0,0,uVar4,unaff_r4);
  iVar5 = *(int *)(iVar3 + 0x14);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Stop(iVar5,0);
  iVar5 = *(int *)(iVar3 + 0x18);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Stop(iVar5,0);
  piVar1 = *(int **)(_UNK_00b3c24c + 0xb3c1e4);
  uVar4 = *(undefined4 *)(iVar3 + 0x44);
  *(undefined1 *)(iVar3 + 0x40) = 0;
  iVar5 = *piVar1;
  *(undefined1 *)(iVar3 + 0x1c) = 0;
  *(undefined1 *)(iVar3 + 0x30) = 0;
  if (*(int *)(iVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar3 + 0x44);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__Stop(iVar5,0);
  }
  *(undefined1 *)(iVar3 + 0x50) = 0;
  return;
}


