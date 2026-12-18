// CutsceneSequence::SetPlayerRotation
// ELF VA: 0xbf1054  (Ghidra address 0xc01054, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetPlayerRotation(undefined4 param_1,float param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  
  pcVar2 = (char *)(_UNK_00c01118 + 0xc01070);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0111c + 0xc01084));
    *pcVar2 = '\x01';
  }
  iVar1 = **(int **)(**(int **)(_UNK_00c01120 + 0xc0109c) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fStack_34 = param_2 * _UNK_00c01114;
  uStack_30 = 0;
  iVar1 = *(int *)(iVar1 + 0xf8);
  uStack_38 = 0;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_48,&uStack_38,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserController__SetRotationForced(iVar1,uStack_48,uStack_44,uStack_40,uStack_3c,0);
  return;
}


