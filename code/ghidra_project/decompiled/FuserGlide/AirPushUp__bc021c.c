// FuserGlide::AirPushUp
// ELF VA: 0xbc021c  (Ghidra address 0xbd021c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserGlide__AirPushUp(int param_1,float param_2)

{
  int iVar1;
  char *pcVar2;
  float fVar3;
  
  pcVar2 = (char *)(_UNK_00bd02fc + 0xbd0238);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd0300 + 0xbd024c));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar1 + 0x10) == 0x80) {
    fVar3 = param_2 * _UNK_00bd02f8;
    iVar1 = *(int *)(param_1 + 8);
    *(float *)(param_1 + 0x30) = param_2;
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + fVar3;
    fVar3 = -2.0;
    if (*(float *)(param_1 + 0x1c) < -2.0) {
      fVar3 = *(float *)(param_1 + 0x1c);
    }
    *(float *)(param_1 + 0x1c) = fVar3;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
              (iVar1,**(undefined4 **)(_UNK_00bd0304 + 0xbd02e0),0x3dcccccd,2,0);
  }
  return;
}


