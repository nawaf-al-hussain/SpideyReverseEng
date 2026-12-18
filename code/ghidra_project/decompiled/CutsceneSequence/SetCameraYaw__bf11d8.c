// CutsceneSequence::SetCameraYaw
// ELF VA: 0xbf11d8  (Ghidra address 0xc011d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetCameraYaw(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  
  pcVar2 = (char *)(_UNK_00c01284 + 0xc011ec);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01288 + 0xc01200));
    *pcVar2 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00c0128c + 0xc01214);
  iVar3 = **(int **)(*piVar4 + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_CamControl__ResetYaw(iVar3,param_2,0,0);
  iVar3 = **(int **)(*piVar4 + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  fStack_2c = *(float *)(iVar3 + 0x14) * _UNK_00b2968c;
  fStack_30 = *(float *)(iVar3 + 0x18) * _UNK_00b2968c;
  uStack_28 = 0;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_40,&fStack_30,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar1,uStack_40,uStack_3c,uStack_38,uStack_34,0);
  *(undefined4 *)(iVar3 + 0x90) = 0x40000000;
  return;
}


