// FuserController::UpdateMovingPlatform
// ELF VA: 0xbdda08  (Ghidra address 0xbeda08, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__UpdateMovingPlatform(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  pcVar6 = (char *)(_UNK_00bedc5c + 0xbeda20);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bedc60 + 0xbeda34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bedc64 + 0xbeda40));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x14);
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fStack_28 = 0.0;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Collider__get_enabled(iVar7,0);
  if (iVar7 != 0) {
    iVar7 = il2cpp_Fuser__get_Current();
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar7 + 0x14) == '\0') {
      iVar7 = il2cpp_Fuser__get_Current();
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar7 + 0x10) == 1) {
        iVar7 = *(int *)(param_1 + 0x14);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_CharacterController__get_velocity(&fStack_40,iVar7,0);
        if (fStack_3c <= 1.0) {
          iVar7 = *(int *)(param_1 + 0x50);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar7 + 0x3c);
          if (*(int *)(**(int **)(_UNK_00bedc68 + 0xbedb0c) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar7,0,0);
          if (iVar4 != 0) {
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              iVar4 = il2cpp_UnityEngine_Component__CompareTag
                                (0,**(undefined4 **)(_UNK_00bedc6c + 0xbedb78),0);
              if (iVar4 == 0) {
                return;
              }
              thunk_FUN_00a84e44();
            }
            else {
              iVar4 = il2cpp_UnityEngine_Component__CompareTag
                                (iVar7,**(undefined4 **)(_UNK_00bedc70 + 0xbedb50),0);
              if (iVar4 == 0) {
                return;
              }
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_40,iVar7,0);
            fStack_30 = fStack_40 - *(float *)(param_1 + 0xa0);
            fStack_2c = fStack_3c - *(float *)(param_1 + 0xa4);
            fStack_28 = fStack_38 - *(float *)(param_1 + 0xa8);
            fVar5 = (float)FUN_00be559c(&fStack_30,0);
            fVar3 = fStack_28;
            fVar2 = fStack_2c;
            fVar1 = fStack_30;
            if (fVar5 < 2.0) {
              iVar4 = *(int *)(param_1 + 0x14);
              if (iVar4 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_UnityEngine_CharacterController__Move(iVar4,fVar1,fVar2,fVar3,0);
            }
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_40,iVar7,0);
            *(float *)(param_1 + 0xa8) = fStack_38;
            *(ulonglong *)(param_1 + 0xa0) = CONCAT44(fStack_3c,fStack_40);
          }
        }
      }
    }
  }
  return;
}


