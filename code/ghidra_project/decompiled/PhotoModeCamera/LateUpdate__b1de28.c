// PhotoModeCamera::LateUpdate
// ELF VA: 0xb1de28  (Ghidra address 0xb2de28, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__LateUpdate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  float fVar15;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  pcVar7 = (char *)(_UNK_00b2e278 + 0xb2de48);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2e27c + 0xb2de5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2e280 + 0xb2de68));
    *pcVar7 = '\x01';
  }
  if (*(char *)(param_1 + 0x18d) == '\0') {
    return;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
    piVar8 = *(int **)(_UNK_00b2e284 + 0xb2ded8);
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar2,0,0);
    if (iVar1 == 0) {
      iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
      iVar1 = il2cpp_System_String__op_Inequality
                        (uVar2,**(undefined4 **)(_UNK_00b2e288 + 0xb2df54),0);
      if (iVar1 == 0) {
        fVar3 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
        il2cpp_PhotoModeCamera__UpdatePanel(param_1,0);
        il2cpp_PhotoModeCamera__UpdateSnapFeedback(param_1,fVar3);
        il2cpp_PhotoModeCamera__UpdatePose(param_1,fVar3);
        il2cpp_PhotoModeCamera__ApplyFace(param_1);
        piVar9 = (int *)(param_1 + 0x1ec);
        iVar1 = *piVar9;
        if (*(int *)(*piVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
        if (iVar1 == 0) {
          if (*(char *)(param_1 + 0x1e4) == '\0') {
            iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x1b,0);
            if (iVar1 != 0) {
              pcVar7 = (char *)(_UNK_00b29e78 + 0xb29be8);
              if (*pcVar7 == '\0') {
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e7c + 0xb29bfc));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e80 + 0xb29c08));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e84 + 0xb29c14));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e88 + 0xb29c20));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e8c + 0xb29c2c));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e90 + 0xb29c38));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e94 + 0xb29c44));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e98 + 0xb29c50));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e9c + 0xb29c5c));
                *pcVar7 = '\x01';
              }
              if ((*(char *)(param_1 + 0x18d) != '\0') && (*(char *)(param_1 + 0x1e4) == '\0')) {
                piVar9 = *(int **)(_UNK_00b29ea0 + 0xb29c8c);
                piVar8 = (int *)(param_1 + 0x1ec);
                iVar1 = *piVar8;
                if (*(int *)(*piVar9 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
                if (iVar1 == 0) {
                  piVar12 = *(int **)(_UNK_00b29ea4 + 0xb29ccc);
                  uVar2 = **(undefined4 **)(*piVar12 + 0x5c);
                  if (*(int *)(*piVar9 + 0x74) == 0) {
                    thunk_FUN_00a98308();
                  }
                  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar2,0,0);
                  if (iVar1 == 0) {
                    iVar1 = **(int **)(*piVar12 + 0x5c);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    iVar1 = il2cpp_GameManager__CreateMessageBox(iVar1,0);
                    *piVar8 = iVar1;
                    thunk_FUN_00a42ab8(piVar8,iVar1);
                    iVar1 = *piVar8;
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar1,0);
                    iVar1 = *piVar8;
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    il2cpp_MessageBox__SetContent
                              (iVar1,**(undefined4 **)(_UNK_00b29eb0 + 0xb29dbc),
                               **(undefined4 **)(_UNK_00b29eac + 0xb29db0),
                               **(undefined4 **)(_UNK_00b29ea8 + 0xb29da4));
                    iVar1 = *(int *)(param_1 + 0x1ec);
                    puVar10 = *(undefined4 **)(_UNK_00b29eb8 + 0xb29de8);
                    uVar2 = thunk_FUN_00a7e24c(*puVar10);
                    il2cpp_System_Action___ctor
                              (uVar2,param_1,**(undefined4 **)(_UNK_00b29ebc + 0xb29e04),0);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    il2cpp_MessageBox__add_OnOkay(iVar1,uVar2,0);
                    iVar1 = *(int *)(param_1 + 0x1ec);
                    uVar2 = thunk_FUN_00a7e24c(*puVar10);
                    il2cpp_System_Action___ctor
                              (uVar2,param_1,**(undefined4 **)(_UNK_00b29ec0 + 0xb29e4c),0);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    if (*(char *)(_UNK_00c2acc4 + 0xc2ac48) == '\0') {
                      FUN_00a4122c(*(undefined4 *)(&UNK_00c2ac5c + _UNK_00c2acc8),uVar2,0);
                      return;
                    }
                    piVar8 = (int *)(iVar1 + 0x2c);
                    piVar9 = *(int **)(_UNK_00c2accc + 0xc2ac74);
                    iVar1 = *piVar8;
                    do {
                      piVar6 = (int *)il2cpp_System_Delegate__Combine(iVar1,uVar2,0);
                      piVar12 = (int *)0x0;
                      if (piVar6 != (int *)0x0) {
                        if (*piVar6 != *piVar9) {
                          FUN_00a41868();
                          return;
                        }
                        piVar12 = piVar6;
                      }
                      iVar4 = FUN_00a7a6f4(piVar8,piVar12,iVar1);
                      bVar14 = iVar4 != iVar1;
                      iVar1 = iVar4;
                    } while (bVar14);
                    return;
                  }
                  goto il2cpp_UnityEngine_Behaviour__set_enabled;
                }
              }
              return;
            }
            iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x68,0);
            if (iVar1 != 0) {
              il2cpp_PhotoModeCamera__SetControlsVisible(param_1,*(undefined1 *)(param_1 + 0x18e));
            }
            iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x70,0);
            if (iVar1 != 0) {
              il2cpp_PhotoModeCamera__Snap(param_1);
            }
            il2cpp_PhotoModeCamera__Rotation(param_1);
            il2cpp_PhotoModeCamera__TiltAndFOV(param_1,fVar3);
            il2cpp_PhotoModeCamera__Movement(param_1,fVar3);
          }
        }
        else {
          iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x1b,0);
          if (iVar1 != 0) {
            iVar1 = *piVar9;
            if (iVar1 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_MessageBox__OnCloseClick(iVar1,0);
            *piVar9 = 0;
            thunk_FUN_00a42ab8(piVar9,0);
          }
        }
        iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        uVar2 = *(undefined4 *)(param_1 + 0x10c);
        uVar11 = *(undefined4 *)(param_1 + 0x110);
        uVar13 = *(undefined4 *)(param_1 + 0x114);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_position(iVar1,uVar2,uVar11,uVar13,0);
        iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        iVar4 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_rotation(&uStack_48,iVar4,0);
        uStack_58 = CONCAT44(*(float *)(param_1 + 0x130) * _UNK_00b2e270,
                             *(float *)(param_1 + 0x134) * _UNK_00b2e270);
        uStack_50 = CONCAT44(uStack_50._4_4_,*(float *)(param_1 + 0x138) * _UNK_00b2e270);
        il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_48,&uStack_58,0);
        uStack_58 = uStack_48;
        uStack_50 = uStack_40;
        il2cpp_UnityEngine_Quaternion__Internal_Slerp
                  (&uStack_68,&uStack_48,&uStack_58,fVar3 * *(float *)(param_1 + 0x30),0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_rotation(iVar1,uStack_68,uStack_64,uStack_60,uStack_5c,0);
        iVar1 = *(int *)(param_1 + 0xf4);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar5 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar1,0);
        fVar15 = *(float *)(param_1 + 0x13c);
        fVar3 = fVar3 * 10.0;
        bVar14 = fVar3 < 0.0;
        if (1.0 < fVar3) {
          fVar3 = 1.0;
        }
        if (bVar14) {
          fVar3 = _UNK_00b2e274;
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Camera__set_fieldOfView(iVar1,fVar5 + fVar3 * (fVar15 - fVar5),0);
        return;
      }
    }
  }
il2cpp_UnityEngine_Behaviour__set_enabled:
  if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
    *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


