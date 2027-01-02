// FuserGlide::UpdateInputLogics
// ELF VA: 0xbbf7f0  (Ghidra address 0xbcf7f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserGlide) ----
//   FuserGlide+0x8  fuser
//   FuserGlide+0xc  transform
//   FuserGlide+0x10  glider
//   FuserGlide+0x14  momentum
//   FuserGlide+0x18  momentumNormalized
//   FuserGlide+0x1c  downFall
//   FuserGlide+0x20  pitchErrorFix
//   FuserGlide+0x24  minimumGlideHeight
//   FuserGlide+0x28  _pitch
//   FuserGlide+0x2c  _breakAir
//   FuserGlide+0x2d  breakDown
//   FuserGlide+0x30  _forceUp
//   FuserGlide+0x34  velocity
//   FuserGlide+0x40  _message
//   Fuser+0x0  _current
//   Fuser+0x10  State
//   Fuser+0x14  cutsceneMode
//   Fuser+0x15  interiorMode
//   Fuser+0x16  forceNoCustomLighting
//   Fuser+0x17  missionMode
//   Fuser+0x18  isDead
//   Fuser+0x19  dontMove
//   Fuser+0x1c  health
//   Fuser+0x20  isInWater
//   Fuser+0x21  isGrounded
//   Fuser+0x22  isJumpHold
//   Fuser+0x23  isJumping
//   Fuser+0x24  isJumpingAnim
//   Fuser+0x25  isCornerDive
//   Fuser+0x26  isAir
//   Fuser+0x27  isRolling
//   Fuser+0x28  forceRoll
//   Fuser+0x2c  swingAssist
//   Fuser+0x30  isSwinging
//   Fuser+0x31  isSwingEnd
//   Fuser+0x32  isQuickZip
//   Fuser+0x34  TraversalSpeed
//   Fuser+0x38  TraversalSpeedNormalized
//   Fuser+0x3c  TraversalSpeedLimit
//   Fuser+0x40  isCrawlOff
//   Fuser+0x41  isWallZap
//   Fuser+0x42  isZapTop
//   Fuser+0x43  isSlingHold
//   Fuser+0x44  isVaulting
//   Fuser+0x45  isFalling
//   Fuser+0x46  isFallingBack
//   Fuser+0x48  fallTimer
//   Fuser+0x4c  isDiving
//   Fuser+0x4d  isWallCrash
//   Fuser+0x4e  isPointLaunch
//   Fuser+0x4f  isZipSpin
//   Fuser+0x50  isFighting
//   Fuser+0x51  isPerfomingFinisher
//   Fuser+0x52  isDodging
//   Fuser+0x54  lastDodged
//   Fuser+0x58  isHurting
//   Fuser+0x59  insideCombatZone
//   Fuser+0x5a  markCombatZone
//   Fuser+0x5c  comboCooldown
//   Fuser+0x60  currentCombo
//   Fuser+0x64  showInterationIcon
//   Fuser+0x68  onPlayerDeath
//   Fuser+0x6c  _deadOnce
//   Fuser+0x70  _healthBuffer
//   FuserController+0x10  anim
//   FuserController+0x14  characterController
//   FuserController+0x18  webLine
//   FuserController+0x1c  cam
//   FuserController+0x20  camControl
//   FuserController+0x24  minimap
//   FuserController+0x28  suit
//   FuserController+0x2c  root
//   FuserController+0x30  movement
//   FuserController+0x34  inverseKinematics
//   FuserController+0x38  glide
//   FuserController+0x3c  interations
//   FuserController+0x40  wallCrawl
//   FuserController+0x44  zipToPoint
//   FuserController+0x48  combat
//   FuserController+0x4c  groundCheckHeight
//   FuserController+0x50  ground
//   FuserController+0x54  grappleSearch
//   FuserController+0x58  swing
//   FuserController+0x5c  _rootUpdate
//   FuserController+0x60  _rootRotation
//   FuserController+0x70  _rootOffset
//   FuserController+0x74  _rootOffsetLerp
//   FuserController+0x78  _overallCooldown
//   FuserController+0x7c  _speedLines
//   FuserController+0x80  sfx
//   FuserController+0x84  _hips
//   FuserController+0x88  _rightHand
//   FuserController+0x8c  _leftHand
//   FuserController+0x90  _skills
//   FuserController+0x94  _blink
//   FuserController+0x98  _hitCapsule
//   FuserController+0x9c  _waterManager
//   FuserController+0xa0  _lastPlatformPos
//   FuserController+0xac  previousSwingingState
//   FuserController+0xad  groundOnce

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
  
  pcVar9 = (char *)(_UNK_00bd01b8 + 0xbcf810 /* -> 0x02c1eee0 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01bc + 0xbcf824 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01c0 + 0xbcf830 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01c4 + 0xbcf83c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01c8 + 0xbcf848 /* -> 0x02b1eff8: MethodInfo Method$FuserGlide.<>c.<UpdateInputLogics>b__18_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01cc + 0xbcf854 /* -> 0x02b1effc: FuserGlide.<>c_TypeInfo (FuserGlide___c_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01d0 + 0xbcf860 /* -> 0x02b1d644: string "Hold" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01d4 + 0xbcf86c /* -> 0x02b1f000: string "Glide_End" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01d8 + 0xbcf878 /* -> 0x02b1d658: string "Glide" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01dc + 0xbcf884 /* -> 0x02b1f004: string "Roll_Land" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01e0 + 0xbcf890 /* -> 0x02b1d878: string "Null" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd01e4 + 0xbcf89c /* -> 0x02b1f008: string "Pull_Charge" */));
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
                    (iVar3,**(undefined4 **)(_UNK_00bd01e8 + 0xbcf9f8 /* -> 0x02b1f004: string "Roll_Land" */),0x3dcccccd,0);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                    (iVar3,**(undefined4 **)(_UNK_00bd01ec + 0xbcfa38 /* -> 0x02b1d878: string "Null" */),0x3dcccccd,2,0);
          iVar3 = **(int **)(**(int **)(_UNK_00bd01f0 + 0xbcfa54 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = *(int *)(param_1 + 0xc) /* this->transform */;
          iVar3 = *(int *)(iVar3 + 0xc4);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&uStack_80,iVar10,0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_RandomAudioClip__Play(iVar3,(undefined4)uStack_80,uStack_80._4_4_,uStack_78,1,0,0);
          iVar3 = *(int *)(param_1 + 0x10) /* this->glider */;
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
                          (iVar3,**(undefined4 **)(_UNK_00bd01f4 + 0xbcfb58 /* -> 0x02b1d658: string "Glide" */),2,0);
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
                    (iVar3,**(undefined4 **)(_UNK_00bd01f8 + 0xbcfbc0 /* -> 0x02b1f000: string "Glide_End" */),0x3dcccccd,2,0x3f333333,0);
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
          uStack_80 = *(undefined8 *)(param_1 + 0x34) /* this->velocity */;
          uStack_78 = *(undefined4 *)(param_1 + 0x3c);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar3 + 0x40) = uStack_78;
          *(undefined8 *)(iVar3 + 0x38) = uStack_80;
          iVar3 = *(int *)(param_1 + 0x10) /* this->glider */;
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
                      (iVar3,**(undefined4 **)(_UNK_00bd01fc + 0xbcfd34 /* -> 0x02b1d878: string "Null" */),2,0);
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
        piVar11 = *(int **)(_UNK_00bd0200 + 0xbd004c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
        iVar3 = **(int **)(*piVar11 + 0x5c);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar3 + 0x4c) == 0) {
          piVar14 = (int *)(param_1 + 0x40) /* this->_message */;
          iVar3 = *piVar14;
          if (*(int *)(**(int **)(_UNK_00bd0204 + 0xbd0088 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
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
            piVar11 = *(int **)(_UNK_00bd0208 + 0xbd0104 /* -> 0x02b1effc: FuserGlide.<>c_TypeInfo (FuserGlide___c_c*) */);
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
              iVar12 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bd020c + 0xbd0150 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
              il2cpp_System_Action___ctor
                        (iVar12,uVar5,**(undefined4 **)(_UNK_00bd0210 + 0xbd0170 /* -> 0x02b1eff8: MethodInfo Method$FuserGlide.<>c.<UpdateInputLogics>b__18_1() */),0);
              piVar11 = (int *)(*(int *)(*piVar11 + 0x5c) + 8);
              *piVar11 = iVar12;
              thunk_FUN_00a42ab8(piVar11,iVar12);
            }
            if (iVar10 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
              FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),iVar12,0);
              return;
            }
            piVar11 = (int *)(iVar10 + 0x30);
            piVar14 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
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
            *(float *)(param_1 + 0x24) /* this->minimumGlideHeight */ < *(float *)(iVar3 + 0x1c)) {
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(param_1 + 0x2d) /* this->breakDown */ = 0;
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
          *(float *)(param_1 + 0x14) /* this->momentum */ = fVar4;
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          fVar4 = *(float *)(iVar3 + 0x38);
          iVar3 = *(int *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x30) /* this->_forceUp */ = 0;
          bVar15 = fVar4 < 0.0;
          if (1.0 < fVar4) {
            fVar4 = 1.0;
          }
          fVar4 = fVar4 * -4.0 + -2.0;
          if (bVar15) {
            fVar4 = -2.0;
          }
          *(float *)(param_1 + 0x1c) /* this->downFall */ = fVar4;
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
                            (&uStack_58,**(undefined4 **)(_UNK_00bd0214 + 0xbcffcc /* -> 0x02b1f008: string "Pull_Charge" */),0);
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
                              (iVar3,**(undefined4 **)(_UNK_00bd0218 + 0xbd000c /* -> 0x02b1d644: string "Hold" */),0);
            fVar4 = (float)il2cpp_Utilities__ReverseLerp(0x3f000000,0x3fc00000,uVar5,0);
            *(float *)(param_1 + 0x14) /* this->momentum */ = fVar4 * 4.0 + 10.0;
          }
        }
      }
    }
  }
  return;
}


