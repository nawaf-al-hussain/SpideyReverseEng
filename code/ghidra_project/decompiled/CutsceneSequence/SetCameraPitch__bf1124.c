// CutsceneSequence::SetCameraPitch
// ELF VA: 0xbf1124  (Ghidra address 0xc01124, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetCameraPitch(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  
  pcVar2 = (char *)(_UNK_00c011cc + 0xc0113c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c011d0 + 0xc01150));
    *pcVar2 = '\x01';
  }
  piVar3 = *(int **)(_UNK_00c011d4 + 0xc01164);
  iVar4 = **(int **)(*piVar3 + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *piVar3;
  *(undefined4 *)(iVar4 + 0x18) = param_2;
  iVar4 = **(int **)(iVar1 + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  fStack_2c = *(float *)(iVar4 + 0x14) * _UNK_00b2968c;
  fStack_30 = *(float *)(iVar4 + 0x18) * _UNK_00b2968c;
  uStack_28 = 0;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_40,&fStack_30,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar1,uStack_40,uStack_3c,uStack_38,uStack_34,0);
  *(undefined4 *)(iVar4 + 0x90) = 0x40000000;
  return;
}


