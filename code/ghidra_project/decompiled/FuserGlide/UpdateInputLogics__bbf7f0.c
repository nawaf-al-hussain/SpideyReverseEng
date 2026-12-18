// FuserGlide::UpdateInputLogics
// ELF VA: 0xbbf7f0  (Ghidra address 0xbcf7f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserGlide__UpdateInputLogics(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  byte bVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  float fVar16;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  pcVar9 = (char *)(_UNK_00bd01b8 + 0xbcf810);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01bc + 0xbcf824));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01c0 + 0xbcf830));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01c4 + 0xbcf83c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01c8 + 0xbcf848));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01cc + 0xbcf854));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01d0 + 0xbcf860));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01d4 + 0xbcf86c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01d8 + 0xbcf878));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01dc + 0xbcf884));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01e0 + 0xbcf890));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01e4 + 0xbcf89c));
    *pcVar9 = '\x01';
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar3 + 0x10);
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0x80) {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x21) != '\0') {
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Animator__IsInTransition(iVar3,1,0);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_UnityEngine_Animator__IsInTransition(iVar3,1,0);
        if (iVar3 == 0) {
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar3 + 0x10) = 1;
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar10 + 0x30);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = *(int *)(param_1 + 8);
          *(undefined1 *)(iVar3 + 0x5d) = 1;
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar10 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                    (iVar3,**(undefined4 **)(_UNK_00bd01e8 + 0xbcf9f8),0x3dcccccd,0);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                    (iVar3,**(undefined4 **)(_UNK_00bd01ec + 0xbcfa38),0x3dcccccd,2,0);
          iVar3 = **(int **)(**(int **)(_UNK_00bd01f0 + 0xbcfa54) + 0x5c);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = *(int *)(param_1 + 0xc);
          iVar3 = *(int *)(iVar3 + 0xc4);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&uStack_80,iVar10,0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_RandomAudioClip__Play(iVar3,(undefined4)uStack_80,uStack_80._4_4_,uStack_78,1,0,0);
          iVar3 = *(int *)(param_1 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserWings__DissolveWings(iVar3,1,0);
        }
      }
    }
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_InputManager__Glide(iVar3,0);
    if (iVar3 != 0) {
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x21) == '\0') {
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_FuserController__isNamePlaying
                          (iVar3,**(undefined4 **)(_UNK_00bd01f4 + 0xbcfb58),2,0);
        if (iVar3 != 0) {
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar3 + 0x10) = 2;
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar10 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                    (iVar3,**(undefined4 **)(_UNK_00bd01f8 + 0xbcfbc0),0x3dcccccd,2,0x3f333333,0);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x30);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserMovement__ForceNoFall(iVar3);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x30);
          uStack_80 = *(undefined8 *)(param_1 + 0x34);
          uStack_78 = *(undefined4 *)(param_1 + 0x3c);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar3 + 0x40) = uStack_78;
          *(undefined8 *)(iVar3 + 0x38) = uStack_80;
          iVar3 = *(int *)(param_1 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserWings__DissolveWings(iVar3,1,0);
        }
      }
    }
  }
  else {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar3 + 0x10);
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar1 = *(char *)(iVar3 + 0x31);
    fVar4 = (float)il2cpp_UnityEngine_Time__get_time(0);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar16 = *(float *)(iVar3 + 0x78);
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar8 = 0;
    if (*(char *)(iVar3 + 0x4d) == '\0') {
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      bVar8 = *(byte *)(iVar3 + 0x32) ^ 1;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar2 = il2cpp_FuserController__isNamePlaying
                      (iVar3,**(undefined4 **)(_UNK_00bd01fc + 0xbcfd34),2,0);
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_InputManager__Glide(iVar3,0);
    if (iVar3 != 0) {
      iVar3 = il2cpp_VariablePass__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x15) == '\0') {
        piVar11 = *(int **)(_UNK_00bd0200 + 0xbd004c);
        iVar3 = **(int **)(*piVar11 + 0x5c);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar3 + 0x4c) == 0) {
          piVar14 = (int *)(param_1 + 0x40);
          iVar3 = *piVar14;
          if (*(int *)(**(int **)(_UNK_00bd0204 + 0xbd0088) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar3 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
          if (iVar3 == 0) {
            iVar3 = **(int **)(*piVar11 + 0x5c);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar3 = il2cpp_GameManager__CreateGlideBox(iVar3,0);
            *piVar14 = iVar3;
            thunk_FUN_00a42ab8(piVar14,iVar3);
            piVar11 = *(int **)(_UNK_00bd0208 + 0xbd0104);
            iVar10 = *piVar14;
            iVar3 = *piVar11;
            if (*(int *)(iVar3 + 0x74) == 0) {
              thunk_FUN_00a98308();
              iVar3 = *piVar11;
            }
            puVar7 = *(undefined4 **)(iVar3 + 0x5c);
            iVar12 = puVar7[2];
            if (iVar12 == 0) {
              if (*(int *)(iVar3 + 0x74) == 0) {
                thunk_FUN_00a98308();
                puVar7 = *(undefined4 **)(*piVar11 + 0x5c);
              }
              uVar5 = *puVar7;
              iVar12 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bd020c + 0xbd0150));
              il2cpp_System_Action___ctor
                        (iVar12,uVar5,**(undefined4 **)(_UNK_00bd0210 + 0xbd0170),0);
              piVar11 = (int *)(*(int *)(*piVar11 + 0x5c) + 8);
              *piVar11 = iVar12;
              thunk_FUN_00a42ab8(piVar11,iVar12);
            }
            if (iVar10 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
              FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),iVar12,0);
              return;
            }
            piVar11 = (int *)(iVar10 + 0x30);
            piVar14 = *(int **)(_UNK_00c28570 + 0xc28518);
            iVar3 = *piVar11;
            do {
              piVar6 = (int *)il2cpp_System_Delegate__Combine(iVar3,iVar12,0);
              piVar13 = (int *)0x0;
              if (piVar6 != (int *)0x0) {
                if (*piVar6 != *piVar14) {
                  FUN_00a41868();
                  return;
                }
                piVar13 = piVar6;
              }
              iVar10 = FUN_00a7a6f4(piVar11,piVar13,iVar3);
              bVar15 = iVar10 != iVar3;
              iVar3 = iVar10;
            } while (bVar15);
            return;
          }
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (((((iVar10 == 2 && cVar1 == '\0') && fVar16 < fVar4) && bVar8 != 0) & bVar2) == 1 &&
            *(float *)(param_1 + 0x24) < *(float *)(iVar3 + 0x1c)) {
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(param_1 + 0x2d) = 0;
          iVar10 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar3 + 0x10) = 0x80;
          uVar5 = il2cpp_FuserGlide___UpdateInputLogics_g__WingMesh_18_0(param_1);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar10,uVar5,0);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          uVar5 = il2cpp_Fuser__get_GlideStartAnimation(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar3,uVar5,0x3e4ccccd,0);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserController__SetCooldown(iVar3,0x3f000000,0);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x30);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserMovement__JumpReset(iVar3,1,0);
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          fVar4 = *(float *)(iVar3 + 0x38);
          bVar15 = fVar4 < 0.0;
          if (1.0 < fVar4) {
            fVar4 = 1.0;
          }
          fVar4 = fVar4 * 6.0 + 6.0;
          if (bVar15) {
            fVar4 = 6.0;
          }
          *(float *)(param_1 + 0x14) = fVar4;
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          fVar4 = *(float *)(iVar3 + 0x38);
          iVar3 = *(int *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x30) = 0;
          bVar15 = fVar4 < 0.0;
          if (1.0 < fVar4) {
            fVar4 = 1.0;
          }
          fVar4 = fVar4 * -4.0 + -2.0;
          if (bVar15) {
            fVar4 = -2.0;
          }
          *(float *)(param_1 + 0x1c) = fVar4;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__GetCurrentAnimatorStateInfo(&uStack_80,iVar3,1,0);
          uStack_58 = (undefined4)uStack_80;
          uStack_54 = uStack_80._4_4_;
          uStack_50 = uStack_78;
          uStack_4c = uStack_74;
          uStack_48 = uStack_70;
          uStack_44 = uStack_6c;
          uStack_40 = uStack_68;
          uStack_3c = uStack_64;
          uStack_38 = uStack_60;
          iVar3 = il2cpp_UnityEngine_AnimatorStateInfo__IsName
                            (&uStack_58,**(undefined4 **)(_UNK_00bd0214 + 0xbcffcc),0);
          if (iVar3 != 0) {
            iVar3 = *(int *)(param_1 + 8);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar3 = *(int *)(iVar3 + 0x10);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar5 = il2cpp_UnityEngine_Animator__GetFloat
                              (iVar3,**(undefined4 **)(_UNK_00bd0218 + 0xbd000c),0);
            fVar4 = (float)il2cpp_Utilities__ReverseLerp(0x3f000000,0x3fc00000,uVar5,0);
            *(float *)(param_1 + 0x14) = fVar4 * 4.0 + 10.0;
          }
        }
      }
    }
  }
  return;
}


