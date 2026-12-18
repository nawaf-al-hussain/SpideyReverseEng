// FuserController::Velocity
// ELF VA: 0xbdee94  (Ghidra address 0xbeee94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float il2cpp_FuserController__Velocity(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  char *pcVar4;
  float fVar5;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  pcVar4 = (char *)(_UNK_00beeff8 + 0xbeeeb0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00beeffc + 0xbeeec4));
    *pcVar4 = '\x01';
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar2 + 0x10) == 0x40) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar3 = (float)il2cpp_UnityEngine_Animator__GetFloat
                             (iVar2,**(undefined4 **)(_UNK_00bef000 + 0xbeef0c),0);
    bVar1 = fVar3 < 0.0;
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    fVar3 = fVar3 * 7.0 + 3.0;
    if (bVar1) {
      fVar3 = 3.0;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__get_velocity(&fStack_34,iVar2,0);
    pcVar4 = (char *)(_UNK_00bef004 + 0xbeef78);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bef008 + 0xbeef94));
      *pcVar4 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00bef00c + 0xbeefa8) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = *(int *)(param_1 + 0x30);
    fVar3 = SQRT(fStack_30 * fStack_30 + fStack_34 * fStack_34 + fStack_2c * fStack_2c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar5 = *(float *)(iVar2 + 0x14);
    if (fVar5 < fVar3) {
      fVar3 = fVar5;
    }
  }
  return fVar3;
}


