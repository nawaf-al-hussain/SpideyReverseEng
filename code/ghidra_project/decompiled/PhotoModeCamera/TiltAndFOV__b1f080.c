// PhotoModeCamera::TiltAndFOV
// ELF VA: 0xb1f080  (Ghidra address 0xb2f080, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__TiltAndFOV(int param_1,float param_2)

{
  int iVar1;
  char *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_30 [4];
  float fStack_2c;
  
  pcVar2 = (char *)(_UNK_00b2f21c + 0xb2f0a0);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f220 + 0xb2f0b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f224 + 0xb2f0c0));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_UnityEngine_Input__GetKey(0x7a,0);
  fVar5 = _UNK_00b2f214;
  fVar6 = _UNK_00b2f214;
  if (iVar1 != 0) {
    fVar6 = 1.0;
  }
  iVar1 = il2cpp_UnityEngine_Input__GetKey(99,0);
  if (iVar1 != 0) {
    fVar5 = 1.0;
  }
  fVar6 = fVar6 - fVar5;
  if (fVar6 != 0.0) {
    fVar3 = *(float *)(param_1 + 0x34);
    fVar4 = *(float *)(param_1 + 0x138) + fVar6 * *(float *)(param_1 + 0x38) * param_2;
    fVar5 = fVar4;
    if (fVar3 < fVar4) {
      fVar5 = fVar3;
    }
    if (fVar4 < -fVar3) {
      fVar5 = -fVar3;
    }
    *(float *)(param_1 + 0x138) = fVar5;
  }
  if (*(int *)(**(int **)(_UNK_00b2f228 + 0xb2f150) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Application__get_isMobilePlatform(0);
  if ((iVar1 == 0) &&
     (il2cpp_UnityEngine_Input__get_mouseScrollDelta(auStack_30,0), fStack_2c != 0.0)) {
    if (*(int *)(**(int **)(_UNK_00b2f22c + 0xb2f198) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_PhotoModeCamera__IsOverUI(0xffffffff);
    if (iVar1 == 0) {
      fVar6 = *(float *)(param_1 + 0x13c) + fStack_2c * *(float *)(param_1 + 0x44) * _UNK_00b2f218;
      fVar5 = fVar6;
      if (*(float *)(param_1 + 0x40) < fVar6) {
        fVar5 = *(float *)(param_1 + 0x40);
      }
      if (fVar6 < *(float *)(param_1 + 0x3c)) {
        fVar5 = *(float *)(param_1 + 0x3c);
      }
      *(float *)(param_1 + 0x13c) = fVar5;
      goto LAB_00b2f1c4;
    }
  }
  if (fVar6 == 0.0) {
    return;
  }
LAB_00b2f1c4:
  il2cpp_PhotoModeCamera__SyncSliders(param_1);
  return;
}


