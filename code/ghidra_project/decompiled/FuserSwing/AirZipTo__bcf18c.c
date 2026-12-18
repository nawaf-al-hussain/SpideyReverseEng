// FuserSwing::AirZipTo
// ELF VA: 0xbcf18c  (Ghidra address 0xbdf18c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__AirZipTo
               (int param_1,float param_2,float param_3,float param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  pcVar6 = (char *)(_UNK_00bdf4d8 + 0xbdf1b4);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf4dc + 0xbdf1cc));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar7,param_5,param_6,param_7,0);
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar7,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_58,param_2 - fStack_58,param_3 - fStack_54,param_4 - fStack_50,0,0);
  pcVar6 = (char *)(_UNK_00bdf4e0 + 0xbdf288);
  fStack_3c = fStack_58;
  fStack_38 = fStack_54;
  fStack_34 = fStack_50;
  uStack_48 = 0;
  uStack_40 = 0;
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf4e4 + 0xbdf2ac));
    *pcVar6 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00bdf4e8 + 0xbdf2d0) + 0x5c);
  uStack_48 = *(undefined8 *)(iVar4 + 0x18);
  uStack_40 = *(undefined4 *)(iVar4 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_58,&fStack_3c,&uStack_48,0);
  fVar3 = fStack_50;
  fVar2 = fStack_54;
  fVar1 = fStack_58;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar7,fVar1,fVar2,fVar3,uStack_4c,0);
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar7 + 0x58) = *(float *)(iVar7 + 0x20) * 3.0;
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar7 + 0x23) = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar4,0);
  fVar1 = fStack_58;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformPoint(&fStack_58,iVar8,fVar1,fStack_54,fStack_50,0);
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetBool
            (iVar7,**(undefined4 **)(_UNK_00bdf4ec + 0xbdf404),0.0 < fStack_58,0);
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x38);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserGlide__SuddentStopGlide(iVar7);
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  uVar5 = il2cpp_Fuser__get_AirZipAnimation(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar7,uVar5,0x3e4ccccd,1,0);
  iVar7 = *(int *)(param_1 + 0x10);
  uVar5 = il2cpp_FuserSwing__ZipForce(param_1,0x40000000,0.0 < fStack_58,1);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar7,uVar5,0);
  return;
}


