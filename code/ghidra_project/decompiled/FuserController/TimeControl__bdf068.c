// FuserController::TimeControl
// ELF VA: 0xbdf068  (Ghidra address 0xbef068, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__TimeControl
               (undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar1;
  int iVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  
  pcVar1 = (char *)(_UNK_00bef100 + 0xbef084);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef104 + 0xbef098));
    *pcVar1 = '\x01';
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (param_2 < 0.5) {
    iVar2 = **(int **)(**(int **)(_UNK_00bef108 + 0xbef0bc) + 0x5c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0xc0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_RandomAudioClip__Play(iVar2,0);
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  pcVar1 = (char *)(_UNK_00c58000 + 0xc57fb4);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58004 + 0xc57fc8),0,param_3,param_4,unaff_d8,unaff_r4,
                 unaff_r5,unaff_r11,unaff_lr);
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c58008 + 0xc57fe0) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar2 + 0x138) = param_2;
  return;
}


