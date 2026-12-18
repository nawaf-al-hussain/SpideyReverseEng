// FuserSwing::UpdateAirZip
// ELF VA: 0xbcf588  (Ghidra address 0xbdf588, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__UpdateAirZip(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  undefined4 uVar10;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  pcVar9 = (char *)(_UNK_00bdf9b4 + 0xbdf5a4);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf9b8 + 0xbdf5b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf9bc + 0xbdf5c4));
    *pcVar9 = '\x01';
  }
  iVar6 = il2cpp_InputManager__get_Input(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar5 = il2cpp_InputManager__Zip(iVar6,0);
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x10);
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(iVar7 + 0x4e);
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x90);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((0 < *(int *)(iVar7 + 0x3c) & bVar5 & iVar6 == 2 & cVar1 == '\0') == 1) {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar6 + 0x10) == 2) {
      iVar6 = *(int *)(param_1 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar6 + 0x50);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(float *)(param_1 + 0x60) < *(float *)(iVar6 + 0x1c)) {
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar6 + 0x32) == '\0') {
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x54);
          uVar10 = *(undefined4 *)(param_1 + 0x14);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserGrapplePoint__WebAttachPoint(&fStack_34,iVar6,uVar10,0x3eb33333,1);
          fVar4 = fStack_2c;
          fVar3 = fStack_30;
          fVar2 = fStack_34;
          pcVar9 = (char *)(_UNK_00bdf9c0 + 0xbdf754);
          if (*pcVar9 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bdf9c4 + 0xbdf76c));
            *pcVar9 = '\x01';
          }
          pfVar8 = *(float **)(**(int **)(_UNK_00bdf9c8 + 0xbdf780) + 0x5c);
          if (_UNK_00bdf9b0 <=
              (fVar3 - pfVar8[1]) * (fVar3 - pfVar8[1]) + (fVar2 - *pfVar8) * (fVar2 - *pfVar8) +
              (fVar4 - pfVar8[2]) * (fVar4 - pfVar8[2])) {
            iVar6 = *(int *)(param_1 + 8);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__set_position(iVar6,fVar2,fVar3,fVar4,0);
            iVar6 = *(int *)(param_1 + 0x14);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__InverseTransformPoint
                      (&fStack_34,iVar6,fVar2,fVar3,fVar4,0);
            fVar2 = fStack_34;
            iVar6 = *(int *)(param_1 + 0x10);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar6 = *(int *)(iVar6 + 0x10);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__SetBool
                      (iVar6,**(undefined4 **)(_UNK_00bdf9cc + 0xbdf854),0.0 < fVar2,0);
            iVar6 = *(int *)(param_1 + 0x10);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar6 = *(int *)(iVar6 + 0x38);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserGlide__SuddentStopGlide(iVar6);
            iVar6 = *(int *)(param_1 + 0x10);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar6 = *(int *)(iVar6 + 0x10);
            uVar10 = il2cpp_Fuser__get_AirZipAnimation(0);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar6,uVar10,0x3e4ccccd,0);
            iVar6 = **(int **)(**(int **)(_UNK_00bdf9d0 + 0xbdf8d8) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar7 = *(int *)(param_1 + 0x14);
            iVar6 = *(int *)(iVar6 + 0xc4);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_34,iVar7,0);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_RandomAudioClip__Play(iVar6,fStack_34,fStack_30,fStack_2c,0,0,0);
            iVar6 = *(int *)(param_1 + 0x10);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar10 = il2cpp_FuserController__ZipVelocity(iVar6,0);
            uVar10 = il2cpp_FuserSwing__ZipForce(param_1,uVar10,0.0 < fVar2,0);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar6,uVar10,0);
          }
        }
      }
    }
  }
  return;
}


