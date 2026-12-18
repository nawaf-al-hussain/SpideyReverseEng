// FuserController::PlayMiscSFX
// ELF VA: 0xbdfe5c  (Ghidra address 0xbefe5c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__PlayMiscSFX(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar1 = (char *)(_UNK_00beff38 + 0xbefe7c);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00beff3c + 0xbefe90));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00beff40 + 0xbefea4) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 200);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__SetVolume(iVar2,param_3,0);
  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_2c,iVar3,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar2,uStack_2c,uStack_28,uStack_24,param_2,0,0);
  return;
}


