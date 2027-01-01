// FuserMovement::Jump
// ELF VA: 0xbc84e8  (Ghidra address 0xbd84e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserMovement) ----
//   FuserMovement+0x8  fuser
//   FuserMovement+0xc  transform
//   FuserMovement+0x10  JogSpeed
//   FuserMovement+0x14  SprintSpeed
//   FuserMovement+0x18  CrouchSpeed
//   FuserMovement+0x1c  SwimSpeed
//   FuserMovement+0x20  JumpHeight
//   FuserMovement+0x28  PointLaunchHeight
//   FuserMovement+0x2c  PointLaunchForce
//   FuserMovement+0x30  JumpHoldTime
//   FuserMovement+0x34  JumpHoldStart
//   FuserMovement+0x38  force
//   FuserMovement+0x44  GravitySpeedFallOff
//   FuserMovement+0x48  moveDir
//   FuserMovement+0x54  _jumpCooldown
//   FuserMovement+0x58  _gravity
//   FuserMovement+0x5c  landTrigger
//   FuserMovement+0x5d  rollLand
//   FuserMovement+0x5e  surf
//   FuserMovement+0x5f  _waterOnce
//   FuserMovement+0x60  _waterSurfForce
//   FuserMovement+0x64  _heroLandTimer
//   FuserMovement+0x68  _jumpHoldOnce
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

void il2cpp_FuserMovement__Jump(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  
  pcVar7 = (char *)(_UNK_00bd8e4c + 0xbd850c /* -> 0x02c1eef8 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8e50 + 0xbd8520 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8e54 + 0xbd852c /* -> 0x02b1f09c: string "Point Launch" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8e58 + 0xbd8538 /* -> 0x02b1f0a0: string "Jump_Front" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8e5c + 0xbd8544 /* -> 0x02b1f0a4: string "PointLaunch" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8e60 + 0xbd8550 /* -> 0x02b1d644: string "Hold" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8e64 + 0xbd855c /* -> 0x02b1f0a8: string "Jump_Hold" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8e68 + 0xbd8568 /* -> 0x02b1f0ac: string "Jump_Charge" */));
    *pcVar7 = '\x01';
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  iVar2 = il2cpp_Fuser__get_Current(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(iVar2 + 0x19);
  iVar2 = il2cpp_Fuser__get_Current(0);
  if (cVar1 != '\0') {
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(param_1 + 0x68) /* this->_jumpHoldOnce */ /* this->_jumpHoldOnce */ = 0;
    *(undefined1 *)(iVar2 + 0x22) = 0;
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x22) != '\0') {
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar2 + 0x21) != '\0') {
      iVar2 = il2cpp_Fuser__get_Current(0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0x10) == 1) {
        iVar2 = il2cpp_Fuser__get_Current(0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar2 + 0x58) == '\0') goto LAB_00bd8678;
      }
    }
    il2cpp_FuserMovement__JumpReset(param_1,0,1);
  }
LAB_00bd8678:
  iVar2 = il2cpp_Fuser__get_Current(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x21) != '\0') {
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar2 + 0x23) == '\0') {
      iVar2 = il2cpp_Fuser__get_Current(0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar2 + 0x58) == '\0') {
        iVar2 = il2cpp_Fuser__get_Current(0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar2 + 0x10) == 1) {
          iVar2 = il2cpp_Fuser__get_Current(0);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(iVar2 + 0x15) == '\0') {
            iVar2 = il2cpp_Fuser__get_Current(0);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            if ((param_2 == 1) && (*(char *)(iVar2 + 0x27) != '\0')) {
              iVar2 = *(int *)(param_1 + 8);
              if (iVar2 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar2 = *(int *)(iVar2 + 0x90);
              if (iVar2 == 0) {
                thunk_FUN_00a84e44();
              }
              if (1 < *(int *)(iVar2 + 0x24)) {
                iVar2 = *(int *)(param_1 + 8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                iVar2 = *(int *)(iVar2 + 0x10);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_UnityEngine_Animator__GetCurrentAnimatorStateInfo(&fStack_98,iVar2,0,0);
                uStack_70 = CONCAT44(fStack_94,fStack_98);
                uStack_68 = CONCAT44(uStack_8c,fStack_90);
                uStack_60 = CONCAT44(uStack_84,uStack_88);
                uStack_58 = CONCAT44(uStack_7c,uStack_80);
                uStack_50 = uStack_78;
                fVar3 = (float)il2cpp_UnityEngine_AnimatorStateInfo__get_normalizedTime
                                         (&uStack_70,0);
                if (fVar3 < 0.5) {
                  iVar2 = *(int *)(param_1 + 8);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar2 + 0x10);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_UnityEngine_Animator__Play
                            (iVar2,**(undefined4 **)(_UNK_00bd8e6c + 0xbd8820 /* -> 0x02b1f0a4: string "PointLaunch" */),0);
                  *(undefined4 *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */ = *(undefined4 *)(param_1 + 0x28) /* this->PointLaunchHeight */ /* this->PointLaunchHeight */;
                  il2cpp_FuserMovement__ForceLandRoll(param_1);
                  iVar2 = *(int *)(param_1 + 8);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar2 + 0x20);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar2 + 0x4c);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_ValuePulseModifier__AddInOutEvent
                            (iVar2,0x41a00000,0x3f99999a,**(undefined4 **)(_UNK_00bd8e70 + 0xbd8880 /* -> 0x02b1f09c: string "Point Launch" */)
                             ,0x3e19999a,0);
                  iVar2 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_UnityEngine_Transform__get_forward(&fStack_98,iVar2,0);
                  fVar3 = *(float *)(param_1 + 0x2c) /* this->PointLaunchForce */ /* this->PointLaunchForce */;
                  iVar2 = *(int *)(param_1 + 8);
                  *(float *)(param_1 + 0x38) /* this->force */ /* this->force */ = fStack_98 * fVar3;
                  *(float *)(param_1 + 0x3c) = fStack_94 * fVar3;
                  *(float *)(param_1 + 0x40) = fStack_90 * fVar3;
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar2 + 0x7c);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar8 = **(int **)(**(int **)(_UNK_00bd8e74 + 0xbd8914 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
                  *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
                  if (iVar8 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar6 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
                  iVar2 = *(int *)(iVar8 + 0xc4);
                  if (iVar6 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_UnityEngine_Transform__get_position(&fStack_98,iVar6,0);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_RandomAudioClip__Play(iVar2,fStack_98,fStack_94,fStack_90,0,0,0);
                  iVar2 = il2cpp_FuserTracker__get_Current(0);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_FuserTracker__IncreaseTrackerValue(iVar2,6,0);
                  return;
                }
              }
            }
            iVar2 = il2cpp_Fuser__get_Current(0);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(char *)(iVar2 + 0x4e) == '\0') {
              if (param_2 == 1) {
                iVar2 = *(int *)(param_1 + 8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                iVar2 = *(int *)(iVar2 + 0x10);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                iVar2 = il2cpp_UnityEngine_Animator__IsInTransition(iVar2,1,0);
                if (iVar2 == 0) {
                  *(undefined4 *)(param_1 + 0x54) /* this->_jumpCooldown */ /* this->_jumpCooldown */ = 0;
                  iVar2 = il2cpp_Fuser__get_Current(0);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  *(undefined1 *)(param_1 + 0x68) /* this->_jumpHoldOnce */ /* this->_jumpHoldOnce */ = 1;
                  *(undefined1 *)(iVar2 + 0x22) = 1;
                  return;
                }
              }
              iVar2 = il2cpp_Fuser__get_Current(0);
              if (iVar2 == 0) {
                thunk_FUN_00a84e44();
              }
              if (*(char *)(iVar2 + 0x22) != '\0') {
                iVar2 = *(int *)(param_1 + 8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                iVar2 = *(int *)(iVar2 + 0x90);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                fVar4 = (float)il2cpp_FuserSkills__JumpMultipler(iVar2,0);
                fVar3 = FLOAT_00bd8e40 /* 0g */ /* 0g */;
                fVar12 = (*(float *)(param_1 + 0x54) /* this->_jumpCooldown */ /* this->_jumpCooldown */ - *(float *)(param_1 + 0x34) /* this->JumpHoldStart */ /* this->JumpHoldStart */) /
                         *(float *)(param_1 + 0x30) /* this->JumpHoldTime */ /* this->JumpHoldTime */;
                fVar11 = fVar12;
                if (fVar12 != 1.0 && fVar12 < 1.0 == NAN(fVar12)) {
                  fVar11 = 1.0;
                }
                if (fVar12 < 0.0) {
                  fVar11 = FLOAT_00bd8e40 /* 0g */ /* 0g */;
                }
                if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
                  iVar2 = **(int **)(**(int **)(_UNK_00bd8e78 + 0xbd8abc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar2 + 0x10);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_Minimap__SetSideBar(iVar2,fVar11,1,0);
                }
                fVar4 = fVar4 * fVar11;
                iVar2 = *(int *)(param_1 + 8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                iVar2 = *(int *)(iVar2 + 0x10);
                fVar11 = fVar4;
                if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
                  fVar11 = 1.0;
                }
                if (fVar4 < 0.0) {
                  fVar11 = fVar3;
                }
                fVar3 = FLOAT_00bd8e48 /* 0.2g */ /* 0.2g */ + fVar11 * FLOAT_00bd8e44 /* 1.3g */ /* 1.3g */;
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_UnityEngine_Animator__SetFloat
                          (iVar2,**(undefined4 **)(_UNK_00bd8e7c + 0xbd8b54 /* -> 0x02b1d644: string "Hold" */),fVar3,0);
                if (param_2 == 2) {
                  iVar2 = *(int *)(param_1 + 8);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar2 + 0x90);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  if (0 < *(int *)(iVar2 + 0x20)) {
                    iVar2 = il2cpp_Fuser__get_Current(0);
                    if (iVar2 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    if (*(char *)(iVar2 + 0x20) == '\0') {
                      fVar11 = *(float *)(param_1 + 0x54) /* this->_jumpCooldown */ /* this->_jumpCooldown */;
                      fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
                      *(float *)(param_1 + 0x54) /* this->_jumpCooldown */ /* this->_jumpCooldown */ = fVar11 + fVar3;
                    }
                  }
                  if (*(char *)(param_1 + 0x68) /* this->_jumpHoldOnce */ /* this->_jumpHoldOnce */ != '\0') {
                    fVar3 = *(float *)(param_1 + 0x34) /* this->JumpHoldStart */ /* this->JumpHoldStart */;
                    fVar11 = *(float *)(param_1 + 0x54) /* this->_jumpCooldown */ /* this->_jumpCooldown */;
                    if (fVar11 != fVar3 && fVar11 < fVar3 == (NAN(fVar11) || NAN(fVar3))) {
                      iVar2 = *(int *)(param_1 + 8);
                      *(undefined1 *)(param_1 + 0x68) /* this->_jumpHoldOnce */ /* this->_jumpHoldOnce */ = 0;
                      if (iVar2 == 0) {
                        thunk_FUN_00a84e44();
                      }
                      iVar2 = *(int *)(iVar2 + 0x10);
                      if (iVar2 == 0) {
                        thunk_FUN_00a84e44();
                      }
                      il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                                (iVar2,**(undefined4 **)(_UNK_00bd8e80 + 0xbd8c2c /* -> 0x02b1f0a8: string "Jump_Hold" */),0x3dcccccd,0);
                    }
                  }
                }
                else {
                  iVar2 = *(int *)(param_1 + 8);
                  fVar3 = *(float *)(param_1 + 0x20) /* this->JumpHeight */ /* this->JumpHeight */ * 1.5;
                  *(float *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */ = fVar3 + fVar11 * (*(float *)(param_1 + 0x24) - fVar3)
                  ;
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar2 + 0x10);
                  puVar5 = *(undefined4 **)(_UNK_00bd8e88 + 0xbd8cac /* -> 0x02b1f0a0: string "Jump_Front" */);
                  if (fVar4 < 1.0 == NAN(fVar4)) {
                    puVar5 = *(undefined4 **)(_UNK_00bd8e84 + 0xbd8ca4 /* -> 0x02b1f0ac: string "Jump_Charge" */);
                  }
                  uVar9 = *puVar5;
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_UnityEngine_Animator__Play(iVar2,uVar9,0);
                  iVar2 = il2cpp_FuserTracker__get_Current(0);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_FuserTracker__IncreaseTrackerValue(iVar2,2,0);
                  if (fVar4 < 1.0 == NAN(fVar4)) {
                    iVar2 = il2cpp_FuserTracker__get_Current(0);
                    if (iVar2 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    il2cpp_FuserTracker__IncreaseTrackerValue(iVar2,3,0);
                  }
                  piVar10 = *(int **)(_UNK_00bd8e8c + 0xbd8d38 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
                  iVar2 = **(int **)(*piVar10 + 0x5c);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar8 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
                  iVar2 = *(int *)(iVar2 + 0xc4);
                  if (iVar8 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_UnityEngine_Transform__get_position(&fStack_98,iVar8,0);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_RandomAudioClip__Play
                            (iVar2,fStack_98,fStack_94,fStack_90,
                             (uint)(fVar4 < 1.0 == NAN(fVar4)) << 2,0,0);
                  iVar2 = il2cpp_Fuser__get_Current(0);
                  *(undefined1 *)(param_1 + 0x68) /* this->_jumpHoldOnce */ /* this->_jumpHoldOnce */ = 0;
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  *(undefined1 *)(iVar2 + 0x22) = 0;
                  iVar2 = il2cpp_Fuser__get_Current();
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar8 = **(int **)(*piVar10 + 0x5c);
                  *(undefined1 *)(iVar2 + 0x23) = 1;
                  if (iVar8 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  iVar2 = *(int *)(iVar8 + 0x10);
                  if (iVar2 == 0) {
                    thunk_FUN_00a84e44();
                  }
                  il2cpp_Minimap__SetSideBar(iVar2,0xbf800000,0,0);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


