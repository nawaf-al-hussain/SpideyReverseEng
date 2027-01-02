// CamControl::UpdateCameraProperties
// ELF VA: 0xb16a14  (Ghidra address 0xb26a14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CamControl) ----
//   CamControl+0x10  mainCam
//   CamControl+0x14  yaw
//   CamControl+0x18  pitch
//   CamControl+0x1c  roll
//   CamControl+0x20  swingPitch
//   CamControl+0x24  originOffset
//   CamControl+0x30  _dontRotate
//   CamControl+0x31  _deadCam
//   CamControl+0x32  _cutscene
//   CamControl+0x33  _disableFOV
//   CamControl+0x34  ignoreColliders
//   CamControl+0x38  fuser
//   CamControl+0x3c  pitchClamp
//   CamControl+0x44  sensitive
//   CamControl+0x48  collision
//   CamControl+0x4c  DynamicFOV
//   CamControl+0x50  ParallelTarget
//   CamControl+0x54  currentProperties
//   CamControl+0x58  properties
//   CamControl+0x5c  SwingCurve
//   CamControl+0x60  _cameraAnimator
//   CamControl+0x64  camModType
//   CamControl+0x68  _finisherDrive
//   CamControl+0x70  camAnimation
//   CamControl+0x74  _optionSensitivity
//   CamControl+0x78  _optionFOV
//   CamControl+0x7c  _optionFOVLerp
//   CamControl+0x80  _cutsceneTransition
//   CamControl+0x8c  _cutsenceFOV
//   CamControl+0x90  _cutsceneLerp
//   CamControl+0x94  _smoothFOV
//   CamControl+0x98  _parallelFOV
//   CamControl+0x9c  _phoneOffset
//   CamControl+0xa0  _smoothCollider
//   CamControl+0xa4  pauseMenu
//   CamControl+0xa8  _velFOV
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CamControl__UpdateCameraProperties(int param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  pcVar8 = (char *)(_UNK_00b27a10 + 0xb26a34 /* -> 0x02c1ea59 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a14 + 0xb26a48 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a18 + 0xb26a54 /* -> 0x02b1d648: string "Swing" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a1c + 0xb26a60 /* -> 0x02b1d64c: string "Surf" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a20 + 0xb26a6c /* -> 0x02b1d650: string "Lean" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a24 + 0xb26a78 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a28 + 0xb26a84 /* -> 0x02b1d644: string "Hold" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a2c + 0xb26a90 /* -> 0x02b1d658: string "Glide" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a30 + 0xb26a9c /* -> 0x02b1d65c: string "Crawl_Top" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a34 + 0xb26aa8 /* -> 0x02b1d660: string "Glide_Start" */));
    *pcVar8 = '\x01';
  }
  iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
  uStack_70 = 0;
  uStack_68 = 0;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  uVar12 = *(undefined4 *)(iVar9 + 0x10);
  pcVar8 = (char *)(_UNK_00b27a38 + 0xb26aec /* -> 0x02c1eaca */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b27a3c + 0xb26b00 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar8 = '\x01';
  }
  iVar10 = *(int *)(param_1 + 0x70) /* this->camAnimation */;
  iVar9 = *(int *)(**(int **)(_UNK_00b27a40 + 0xb26b14 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  fVar14 = *(float *)(iVar9 + 8);
  fVar15 = *(float *)(iVar9 + 0xc);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar10 + 0x1c) = 0;
  iVar9 = il2cpp_Fuser__get_Current();
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar9 + 0x42) != '\0') {
    fVar16 = *(float *)(param_1 + 0x18) /* this->pitch */;
    fVar3 = (float)il2cpp_CamControl__AutoCenter(param_1,1,0x3e19999a,0x3ecccccd);
    *(float *)(param_1 + 0x18) /* this->pitch */ = fVar16 + fVar3;
  }
  iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_FuserController__isNamePlayingAbs
                    (iVar9,**(undefined4 **)(_UNK_00b27a44 + 0xb26ba8 /* -> 0x02b1d65c: string "Crawl_Top" */),1,0);
  if (iVar9 != 0) {
    fVar16 = *(float *)(param_1 + 0x18) /* this->pitch */;
    fVar3 = (float)il2cpp_CamControl__AutoCenter(param_1,1,0x3e4ccccd,0x3e99999a);
    *(float *)(param_1 + 0x18) /* this->pitch */ = fVar16 + fVar3;
  }
  iVar9 = il2cpp_Fuser__get_Current(0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar9 + 0x20) != '\0') {
    iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar9 + 0xc) < 10) {
      thunk_FUN_00a84e94();
    }
    iVar10 = *(int *)(param_1 + 0x38) /* this->fuser */;
    uVar12 = *(undefined4 *)(iVar9 + 0x34);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar10 + 0x10);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_Animator__GetBool
                      (iVar9,**(undefined4 **)(_UNK_00b27c24 + 0xb26c5c /* -> 0x02b1d64c: string "Surf" */),0);
    if (iVar9 != 0) {
      fVar16 = *(float *)(param_1 + 0x14) /* this->yaw */;
      fVar3 = (float)il2cpp_CamControl__AutoCenter(param_1,0,0x3dcccccd,0);
      *(float *)(param_1 + 0x14) /* this->yaw */ = fVar16 - fVar3;
    }
  }
  iVar9 = il2cpp_Fuser__get_Current(0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar3 = 5.0;
  if (*(char *)(iVar9 + 0x15) != '\0') {
    iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar9 + 0xc) < 0xe) {
      thunk_FUN_00a84e94();
    }
    uVar12 = *(undefined4 *)(iVar9 + 0x44);
  }
  fVar5 = FLOAT_00b27a48 /* 0g */;
  fVar16 = FLOAT_00b270e8 /* 0g */;
  fVar15 = fVar15 * 5.0;
  fVar14 = fVar14 * 5.0;
  if ((int)param_2 < 0x11) {
    if ((int)param_2 < 5) {
      if (param_2 == 2) {
        iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar9 + 0xc) < 3) {
          thunk_FUN_00a84e94();
        }
        uVar12 = *(undefined4 *)(iVar9 + 0x18);
        iVar9 = il2cpp_Fuser__get_Current(0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar5 = fVar16;
        uVar7 = 0;
        if (*(char *)(iVar9 + 0x45) != '\0') {
          iVar9 = il2cpp_Fuser__get_Current(0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar7 = 0;
          if ((*(char *)(iVar9 + 0x31) == '\0') &&
             (fVar3 = *(float *)(param_1 + 0x18) /* this->pitch */, fVar3 != 20.0 && fVar3 < 20.0 == NAN(fVar3))) {
            iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(uint *)(iVar9 + 0xc) < 5) {
              thunk_FUN_00a84e94();
            }
            uVar12 = *(undefined4 *)(iVar9 + 0x20);
            fVar5 = *(float *)(param_1 + 0x18) /* this->pitch */;
            fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
            *(float *)(param_1 + 0x18) /* this->pitch */ = fVar5 + fVar3 * FLOAT_00b27d3c /* 45g */;
            fVar5 = fVar16;
            uVar7 = 0;
          }
        }
      }
      else {
        fVar5 = fVar16;
        uVar7 = 0;
        if (param_2 == 4) {
          iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar9 + 0xc) < 4) {
            thunk_FUN_00a84e94();
          }
          iVar9 = *(int *)(iVar9 + 0x1c);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          fVar3 = FLOAT_00b275d0 /* 0.6g */;
          fVar14 = FLOAT_00b275cc /* -75g */;
          fVar5 = FLOAT_00b270e8 /* 0g */;
          fVar16 = *(float *)(param_1 + 0x18) /* this->pitch */ / FLOAT_00b275cc /* -75g */;
          iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
          fVar15 = fVar16;
          if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
            fVar15 = 1.0;
          }
          if (fVar16 < 0.0) {
            fVar15 = FLOAT_00b270e8 /* 0g */;
          }
          if (fVar15 < 0.0) {
            fVar15 = FLOAT_00b270e8 /* 0g */;
          }
          *(float *)(iVar9 + 0x10) = FLOAT_00b275d0 /* 0.6g */ + fVar15 * FLOAT_00b275d4 /* 1.1g */;
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar10 + 0xc) < 4) {
            thunk_FUN_00a84e94();
          }
          iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
          uVar12 = *(undefined4 *)(iVar10 + 0x1c);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar6 = *(undefined4 **)(_UNK_00b27ffc + 0xb27314 /* -> 0x02b1d654: string "Speed" */);
          fVar15 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar9,*puVar6,0);
          if (fVar15 != 0.75 && fVar15 < 0.75 == NAN(fVar15)) {
            iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar9 = *(int *)(iVar9 + 0x10);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            puVar11 = *(undefined4 **)(_UNK_00b2834c + 0xb27360 /* -> 0x02b1d650: string "Lean" */);
            fVar15 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar9,*puVar11,0);
            if (fVar15 != FLOAT_00b275d8 /* -0.3g */ &&
                fVar15 < FLOAT_00b275d8 /* -0.3g */ == (NAN(fVar15) || NAN(FLOAT_00b275d8 /* -0.3g */))) {
              iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
              if (iVar9 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar9 = *(int *)(iVar9 + 0x10);
              if (iVar9 == 0) {
                thunk_FUN_00a84e44();
              }
              fVar15 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar9,*puVar11,0);
              if (fVar15 < FLOAT_00b27224 /* 0.3g */) {
                fVar16 = *(float *)(param_1 + 0x18) /* this->pitch */;
                fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
                fVar16 = fVar16 + fVar15 * FLOAT_00b275dc /* -45g */;
                fVar15 = fVar16;
                if (fVar16 != FLOAT_00b277d4 /* 55g */ &&
                    fVar16 < FLOAT_00b277d4 /* 55g */ == (NAN(fVar16) || NAN(FLOAT_00b277d4 /* 55g */))) {
                  fVar15 = FLOAT_00b277d4 /* 55g */;
                }
                if (fVar16 < FLOAT_00b277d8 /* -60g */) {
                  fVar15 = FLOAT_00b277d8 /* -60g */;
                }
                *(float *)(param_1 + 0x18) /* this->pitch */ = fVar15;
              }
            }
          }
          iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = *(int *)(iVar9 + 0x40);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(iVar9 + 0x59) != '\0') {
            iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(uint *)(iVar9 + 0xc) < 4) {
              thunk_FUN_00a84e94();
            }
            iVar9 = *(int *)(iVar9 + 0x1c);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            fVar16 = *(float *)(param_1 + 0x18) /* this->pitch */;
            *(undefined4 *)(iVar9 + 0x10) = 0x3f99999a;
            fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
            fVar4 = *(float *)(param_1 + 0x14) /* this->yaw */;
            *(float *)(param_1 + 0x18) /* this->pitch */ = fVar16 + fVar15 * FLOAT_00b277d8 /* -60g */;
            fVar15 = (float)il2cpp_CamControl__AutoCenter(param_1,0,0x3f800000,0);
            iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
            *(float *)(param_1 + 0x14) /* this->yaw */ = fVar4 - fVar15;
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar9 = *(int *)(iVar9 + 0x50);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            fVar4 = *(float *)(param_1 + 0x18) /* this->pitch */;
            fVar16 = *(float *)(iVar9 + 0x1c) / 10.0;
            fVar15 = fVar16;
            if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
              fVar15 = 1.0;
            }
            if (fVar16 < 0.0) {
              fVar15 = fVar5;
            }
            if (fVar15 < 0.0) {
              fVar15 = fVar5;
            }
            fVar15 = fVar15 * fVar14 + 15.0;
            fVar14 = fVar4;
            if (fVar4 != FLOAT_00b277d4 /* 55g */ &&
                fVar4 < FLOAT_00b277d4 /* 55g */ == (NAN(fVar4) || NAN(FLOAT_00b277d4 /* 55g */))) {
              fVar14 = FLOAT_00b277d4 /* 55g */;
            }
            if (fVar4 < fVar15) {
              fVar14 = fVar15;
            }
            *(float *)(param_1 + 0x18) /* this->pitch */ = fVar14;
          }
          iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar7 = 0;
          fVar16 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar9,*puVar6,0);
          fVar14 = 3.0;
          fVar15 = fVar14;
          if (fVar16 < fVar3) {
            iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
            fVar3 = *(float *)(param_1 + 0x14) /* this->yaw */;
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar9 = *(int *)(iVar9 + 0x10);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar7 = 0;
            fVar16 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar9,*puVar6,0);
            fVar16 = (float)il2cpp_CamControl__AutoCenter(param_1,0,fVar16 * FLOAT_00b2793c /* 0.2g */,0);
            *(float *)(param_1 + 0x14) /* this->yaw */ = fVar3 - fVar16;
          }
        }
      }
    }
    else if (param_2 == 8) {
      iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
      fVar14 = 1.0 - *(float *)(param_1 + 0xa0) /* this->_smoothCollider */;
      fVar15 = fVar14;
      if (fVar14 != 1.0 && fVar14 < 1.0 == NAN(fVar14)) {
        fVar15 = 1.0;
      }
      if (fVar14 < 0.0) {
        fVar15 = FLOAT_00b27a48 /* 0g */;
      }
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar9 + 0xc) < 0xd) {
        thunk_FUN_00a84e94();
      }
      fVar14 = FLOAT_00b27a4c /* 0.05g */;
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      iVar9 = *(int *)(iVar9 + 0x40);
      if (fVar15 == FLOAT_00b27a4c /* 0.05g */ ||
          fVar15 < FLOAT_00b27a4c /* 0.05g */ != (NAN(fVar15) || NAN(FLOAT_00b27a4c /* 0.05g */))) {
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 0xd) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x40);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x10);
      }
      else {
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 0xd) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x40);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 2) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x14);
      }
      uVar12 = *puVar6;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      *(undefined4 *)(iVar9 + 0x18) = uVar12;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) < 0xd) {
        thunk_FUN_00a84e94();
      }
      uVar12 = *(undefined4 *)(iVar10 + 0x40);
      fVar3 = *(float *)(param_1 + 0x18) /* this->pitch */;
      if (fVar15 == fVar14 || fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14))) {
        fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
        fVar16 = *(float *)(param_1 + 0x14) /* this->yaw */;
        fVar15 = fVar15 * 6.0;
        fVar14 = fVar15;
        if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
          fVar14 = 1.0;
        }
        if (fVar15 < 0.0) {
          fVar14 = fVar5;
        }
        *(float *)(param_1 + 0x18) /* this->pitch */ = fVar3 + (3.0 - fVar3) * fVar14;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar7 = 0;
        iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_80,iVar9,0);
        fVar15 = FLOAT_00b27f04 /* 360g */;
        fVar19 = (fStack_7c + -5.0) - fVar16;
        fVar14 = (float)floorf(fVar19 / FLOAT_00b27f04 /* 360g */);
        fVar3 = FLOAT_00b27f08 /* -360g */;
        fVar19 = fVar19 + fVar14 * FLOAT_00b27f08 /* -360g */;
        fVar18 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        fVar18 = fVar18 * 6.0;
        fVar14 = 4.0;
        fVar4 = fVar19;
        if (fVar19 != fVar15 && fVar19 < fVar15 == (NAN(fVar19) || NAN(fVar15))) {
          fVar4 = fVar15;
        }
        if (fVar19 < 0.0) {
          fVar4 = fVar5;
        }
        fVar15 = fVar18;
        if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
          fVar15 = 1.0;
        }
        if (fVar18 < 0.0) {
          fVar15 = fVar5;
        }
        if (fVar4 != FLOAT_00b27f0c /* 180g */ && fVar4 < FLOAT_00b27f0c /* 180g */ == (NAN(fVar4) || NAN(FLOAT_00b27f0c /* 180g */))
           ) {
          fVar4 = fVar4 + fVar3;
        }
        *(float *)(param_1 + 0x14) /* this->yaw */ = fVar16 + fVar15 * fVar4;
        fVar15 = fVar14;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_80,iVar9,0);
        fVar14 = FLOAT_00b27f04 /* 360g */;
        fVar18 = (float)floorf((fStack_80 - fVar3) / FLOAT_00b27f04 /* 360g */);
        fVar4 = FLOAT_00b27f0c /* 180g */;
        fVar16 = FLOAT_00b27f08 /* -360g */;
        fVar5 = FLOAT_00b27a48 /* 0g */;
        fVar19 = (fStack_80 - fVar3) + fVar18 * FLOAT_00b27f08 /* -360g */;
        iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
        fVar18 = fVar19;
        if (fVar19 != fVar14 && fVar19 < fVar14 == (NAN(fVar19) || NAN(fVar14))) {
          fVar18 = fVar14;
        }
        if (fVar19 < 0.0) {
          fVar18 = FLOAT_00b27a48 /* 0g */;
        }
        if (fVar15 < 0.0) {
          fVar15 = FLOAT_00b27a48 /* 0g */;
        }
        if (fVar18 != FLOAT_00b27f0c /* 180g */ &&
            fVar18 < FLOAT_00b27f0c /* 180g */ == (NAN(fVar18) || NAN(FLOAT_00b27f0c /* 180g */))) {
          fVar18 = fVar18 + FLOAT_00b27f08 /* -360g */;
        }
        fVar19 = *(float *)(param_1 + 0x14) /* this->yaw */;
        *(float *)(param_1 + 0x18) /* this->pitch */ = fVar3 + fVar15 * fVar18;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar7 = 0;
        iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_80,iVar9,0);
        fVar18 = fStack_7c - fVar19;
        fVar3 = (float)floorf(fVar18 / fVar14);
        fVar18 = fVar18 + fVar3 * fVar16;
        fVar3 = fVar18;
        if (fVar18 != fVar14 && fVar18 < fVar14 == (NAN(fVar18) || NAN(fVar14))) {
          fVar3 = fVar14;
        }
        if (fVar18 < 0.0) {
          fVar3 = fVar5;
        }
        if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
          fVar3 = fVar3 + fVar16;
        }
        fVar14 = 4.0;
        *(float *)(param_1 + 0x14) /* this->yaw */ = fVar19 + fVar15 * fVar3;
        fVar15 = fVar14;
      }
    }
    else {
      fVar5 = fVar16;
      uVar7 = 0;
      if (param_2 == 0x10) {
        iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar9 + 0xc) < 6) {
          thunk_FUN_00a84e94();
        }
        fVar14 = 1.0;
        uVar12 = *(undefined4 *)(iVar9 + 0x24);
        fVar15 = fVar14;
        uVar7 = 0;
      }
    }
    goto LAB_00b282a0;
  }
  if (param_2 < 0x41) {
    if (param_2 == 0x20) {
      iVar9 = il2cpp_Fuser__get_Current(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      cVar2 = *(char *)(iVar9 + 0x51);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) < 9) {
        thunk_FUN_00a84e94();
      }
      iVar9 = *(int *)(iVar10 + 0x30);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      if (cVar2 == '\0') {
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 9) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x30);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x10);
      }
      else {
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 9) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x30);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 2) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x14);
      }
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      *(undefined4 *)(iVar9 + 0x14) = *puVar6;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) < 9) {
        thunk_FUN_00a84e94();
      }
      iVar9 = *(int *)(iVar10 + 0x30);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      if (cVar2 == '\0') {
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 9) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x30);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 5) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x20);
      }
      else {
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 9) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x30);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 6) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x24);
      }
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      *(undefined4 *)(iVar9 + 0x10) = *puVar6;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) < 9) {
        thunk_FUN_00a84e94();
      }
      iVar13 = *(int *)(param_1 + 0x58) /* this->properties */;
      iVar9 = *(int *)(iVar10 + 0x30);
      if (cVar2 == '\0') {
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar13 + 0xc) < 9) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar13 + 0x30);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 3) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x18);
      }
      else {
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar13 + 0xc) < 9) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar13 + 0x30);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 4) {
          thunk_FUN_00a84e94();
        }
        puVar6 = (undefined4 *)(iVar10 + 0x1c);
      }
      uVar12 = *puVar6;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
      *(undefined4 *)(iVar9 + 0x18) = uVar12;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) < 9) {
        thunk_FUN_00a84e94();
      }
      uVar12 = *(undefined4 *)(iVar10 + 0x30);
      if (cVar2 == '\0') {
        iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(iVar9 + 0x48);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar17 = *(undefined4 *)(iVar9 + 0x5c);
        if (*(int *)(**(int **)(_UNK_00b28540 + 0xb2802c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar9 = il2cpp_UnityEngine_Object__op_Inequality(uVar17,0,0);
        fVar14 = 4.0;
        fVar15 = fVar14;
        fVar5 = fVar16;
        uVar7 = 0;
        if (iVar9 != 0) {
          iVar9 = il2cpp_Fuser__get_Current(0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar7 = 0;
          if (*(char *)(iVar9 + 0x50) != '\0') {
            iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar9 = *(int *)(iVar9 + 0x48);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar9 = *(int *)(iVar9 + 0x5c);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_80,iVar9,0);
            fVar3 = fStack_78;
            fVar15 = fStack_7c;
            fVar14 = fStack_80;
            iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_80,iVar9,0);
            FUN_00b3b1fc(&fStack_80,fVar14 - fStack_80,fVar15 - fStack_7c,fVar3 - fStack_78,0);
            uStack_70 = CONCAT44(fStack_7c,fStack_80);
            FUN_00b3b29c(&fStack_8c,&uStack_70,0);
            fVar14 = FLOAT_00b28520 /* 360g */;
            fVar19 = *(float *)(param_1 + 0x14) /* this->yaw */;
            fVar20 = fStack_88 - fVar19;
            fVar16 = (float)floorf(fVar20 / FLOAT_00b28520 /* 360g */);
            fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
            fVar3 = FLOAT_00b28528 /* 180g */;
            fVar15 = FLOAT_00b28524 /* -360g */;
            fVar5 = fRam00b2851c;
            fVar18 = *(float *)(param_1 + 0x18) /* this->pitch */;
            fVar20 = fVar20 + fVar16 * FLOAT_00b28524 /* -360g */;
            fVar21 = (fStack_8c + 15.0) - fVar18;
            fVar4 = fVar4 * 3.0;
            fVar16 = fVar20;
            if (fVar20 != fVar14 && fVar20 < fVar14 == (NAN(fVar20) || NAN(fVar14))) {
              fVar16 = fVar14;
            }
            if (fVar20 < 0.0) {
              fVar16 = fRam00b2851c;
            }
            bVar1 = fVar4 < 0.0;
            if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
              fVar4 = 1.0;
            }
            if (bVar1) {
              fVar4 = fRam00b2851c;
            }
            if (fVar16 != FLOAT_00b28528 /* 180g */ &&
                fVar16 < FLOAT_00b28528 /* 180g */ == (NAN(fVar16) || NAN(FLOAT_00b28528 /* 180g */))) {
              fVar16 = fVar16 + FLOAT_00b28524 /* -360g */;
            }
            fVar20 = (float)floorf(fVar21 / fVar14);
            fVar21 = fVar21 + fVar20 * fVar15;
            *(float *)(param_1 + 0x14) /* this->yaw */ = fVar19 + fVar4 * fVar16;
            fVar16 = fVar21;
            if (fVar21 != fVar14 && fVar21 < fVar14 == (NAN(fVar21) || NAN(fVar14))) {
              fVar16 = fVar14;
            }
            fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
            fVar4 = fVar4 * 1.5;
            if (fVar21 < 0.0) {
              fVar16 = fVar5;
            }
            fVar14 = 4.0;
            fVar19 = fVar4;
            if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
              fVar19 = 1.0;
            }
            if (fVar16 != fVar3 && fVar16 < fVar3 == (NAN(fVar16) || NAN(fVar3))) {
              fVar16 = fVar16 + fVar15;
            }
            if (fVar4 < 0.0) {
              fVar19 = fVar5;
            }
            *(float *)(param_1 + 0x18) /* this->pitch */ = fVar18 + fVar19 * fVar16;
            fVar15 = fVar14;
            uVar7 = 0;
          }
        }
      }
      else {
        fVar15 = *(float *)(param_1 + 0x14) /* this->yaw */;
        fVar14 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        fVar3 = *(float *)(param_1 + 0x18) /* this->pitch */;
        *(float *)(param_1 + 0x14) /* this->yaw */ = fVar15 + fVar14 * *(float *)(param_1 + 0x68) /* this->_finisherDrive */;
        fVar14 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        fVar5 = FLOAT_00b28350 /* 0g */;
        fVar3 = fVar3 + fVar14 * *(float *)(param_1 + 0x6c);
        fVar15 = FLOAT_00b28350 /* 0g */;
        if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
          fVar15 = fVar3;
        }
        fVar14 = 4.0;
        *(float *)(param_1 + 0x18) /* this->pitch */ = fVar15;
        fVar15 = fVar14;
        uVar7 = 1;
      }
    }
    else {
      fVar5 = fVar16;
      uVar7 = 0;
      if (param_2 == 0x40) {
        iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(iVar9 + 0x10);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar12 = il2cpp_UnityEngine_Animator__GetFloat
                           (iVar9,**(undefined4 **)(_UNK_00b27ff8 + 0xb27134 /* -> 0x02b1d648: string "Swing" */),0);
        il2cpp_CamControl__UpdateSwingAngle(param_1,uVar12);
        iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar9 + 0xc) < 2) {
          thunk_FUN_00a84e94();
        }
        uVar12 = *(undefined4 *)(iVar9 + 0x14);
        fVar15 = *(float *)(param_1 + 0x14) /* this->yaw */;
        fVar14 = (float)il2cpp_CamControl__AutoCenter(param_1,0,0x3dcccccd,0);
        iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
        *(float *)(param_1 + 0x14) /* this->yaw */ = fVar15 - fVar14;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar7 = 0;
        iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_80,iVar9,0);
        fVar5 = (float)il2cpp_Utilities__ExactEulerAngles(fStack_78,1,0);
        fVar14 = 3.0;
        fVar15 = 6.0;
        fVar5 = fVar5 / 3.0;
        bVar1 = fVar5 < -20.0;
        if (fVar5 != 20.0 && fVar5 < 20.0 == NAN(fVar5)) {
          fVar5 = 20.0;
        }
        if (bVar1) {
          fVar5 = -20.0;
        }
      }
    }
    goto LAB_00b282a0;
  }
  if (param_2 != 0x80) {
    fVar5 = fVar16;
    uVar7 = 0;
    if (param_2 == 0x100) {
      iVar9 = il2cpp_Fuser__get_Current(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar9 + 0x43) != '\0') {
        iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(iVar9 + 0x10);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar12 = il2cpp_UnityEngine_Animator__GetFloat
                           (iVar9,**(undefined4 **)(_UNK_00b27d38 + 0xb26d64 /* -> 0x02b1d644: string "Hold" */),0);
        fVar15 = (float)il2cpp_Utilities__ReverseLerp(0x3f000000,0x3fc00000,uVar12,0);
        iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar9 + 0xc) < 7) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
        iVar9 = *(int *)(iVar9 + 0x28);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 7) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x28);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          thunk_FUN_00a84e94();
        }
        iVar13 = *(int *)(param_1 + 0x58) /* this->properties */;
        fVar14 = *(float *)(iVar10 + 0x10);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar13 + 0xc) < 7) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar13 + 0x28);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 2) {
          thunk_FUN_00a84e94();
        }
        fVar5 = FLOAT_00b270e8 /* 0g */;
        fVar16 = *(float *)(iVar10 + 0x14);
        fVar3 = fVar15;
        if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
          fVar3 = 1.0;
        }
        if (fVar15 < 0.0) {
          fVar3 = FLOAT_00b270e8 /* 0g */;
        }
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
        *(float *)(iVar9 + 0x18) = fVar14 + fVar3 * (fVar16 - fVar14);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 7) {
          thunk_FUN_00a84e94();
        }
        iVar9 = *(int *)(iVar10 + 0x28);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 7) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar10 + 0x28);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 3) {
          thunk_FUN_00a84e94();
        }
        iVar13 = *(int *)(param_1 + 0x58) /* this->properties */;
        fVar14 = *(float *)(iVar10 + 0x18);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar13 + 0xc) < 7) {
          thunk_FUN_00a84e94();
        }
        iVar10 = *(int *)(iVar13 + 0x28);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar10 + 0xc) < 4) {
          thunk_FUN_00a84e94();
        }
        iVar13 = *(int *)(param_1 + 0x58) /* this->properties */;
        *(float *)(iVar9 + 0x14) = fVar14 + fVar3 * (*(float *)(iVar10 + 0x1c) - fVar14);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar13 + 0xc) < 7) {
          thunk_FUN_00a84e94();
        }
        uVar12 = *(undefined4 *)(iVar13 + 0x28);
        fVar18 = *(float *)(param_1 + 0x14) /* this->yaw */;
        fVar16 = (float)il2cpp_CamControl__AutoCenter(param_1,0,0x3e4ccccd,0x41700000);
        fVar14 = FLOAT_00b27218 /* 360g */;
        fVar20 = *(float *)(param_1 + 0x18) /* this->pitch */;
        fVar19 = -5.0 - fVar20;
        fVar4 = (float)floorf(fVar19 / FLOAT_00b27218 /* 360g */);
        fVar3 = FLOAT_00b2721c /* -360g */;
        *(float *)(param_1 + 0x14) /* this->yaw */ = fVar18 - fVar16;
        fVar19 = fVar19 + fVar4 * fVar3;
        fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        iVar9 = *(int *)(param_1 + 0x70) /* this->camAnimation */;
        fVar4 = fVar4 * 1.5;
        fVar15 = fVar15 + -0.5;
        fVar16 = fVar19;
        if (fVar19 != fVar14 && fVar19 < fVar14 == (NAN(fVar19) || NAN(fVar14))) {
          fVar16 = fVar14;
        }
        if (fVar19 < 0.0) {
          fVar16 = fVar5;
        }
        fVar14 = fVar4;
        if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
          fVar14 = 1.0;
        }
        if (fVar4 < 0.0) {
          fVar14 = fVar5;
        }
        if (fVar16 != FLOAT_00b27220 /* 180g */ &&
            fVar16 < FLOAT_00b27220 /* 180g */ == (NAN(fVar16) || NAN(FLOAT_00b27220 /* 180g */))) {
          fVar16 = fVar16 + fVar3;
        }
        *(float *)(param_1 + 0x18) /* this->pitch */ = fVar20 + fVar14 * fVar16;
        fVar3 = fVar15;
        if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
          fVar3 = 1.0;
        }
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar14 = FLOAT_00b27224 /* 0.3g */;
        fVar3 = fVar3 + fVar3;
        if (fVar15 < 0.0) {
          fVar3 = fVar5;
        }
        *(float *)(iVar9 + 0x1c) = fVar3;
        fVar15 = 4.0;
        uVar7 = 0;
      }
    }
    goto LAB_00b282a0;
  }
  iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar9 + 0xc) < 0xc) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(param_1 + 0x58) /* this->properties */;
  iVar9 = *(int *)(iVar9 + 0x3c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar10 + 0xc) < 0xc) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x3c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar10 + 0x20);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar13 = *(int *)(param_1 + 0x58) /* this->properties */;
  fVar14 = *(float *)(iVar10 + 0x10);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar13 + 0xc) < 0xc) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar13 + 0x3c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar10 + 0x20);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar10 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar13 = *(int *)(param_1 + 0x38) /* this->fuser */;
  fVar15 = *(float *)(iVar10 + 0x14);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar13 + 0x38);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar5 = FLOAT_00b27a48 /* 0g */;
  fVar4 = *(float *)(iVar10 + 0x18);
  fVar16 = fVar4;
  if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
    fVar16 = 1.0;
  }
  if (fVar4 < 0.0) {
    fVar16 = FLOAT_00b27a48 /* 0g */;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(param_1 + 0x38) /* this->fuser */;
  *(float *)(iVar9 + 0x18) = fVar14 + (fVar15 - fVar14) * fVar16;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_FuserController__isTagPlaying
                    (iVar10,**(undefined4 **)(_UNK_00b28538 + 0xb2772c /* -> 0x02b1d660: string "Glide_Start" */),2,0);
  if (iVar9 == 0) {
LAB_00b27770:
    iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
    fVar14 = *(float *)(param_1 + 0x18) /* this->pitch */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_80,iVar9,0);
    fVar3 = 1.5;
    fVar4 = fStack_80 + 18.0;
    fVar16 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar15 = FLOAT_00b27a4c /* 0.05g */;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_FuserController__isNamePlayingAbs
                      (iVar9,**(undefined4 **)(_UNK_00b2853c + 0xb27760 /* -> 0x02b1d658: string "Glide" */),2,0);
    if (iVar9 != 0) goto LAB_00b27770;
    iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar9 + 0xc) < 0xc) {
      thunk_FUN_00a84e94();
    }
    iVar9 = *(int *)(iVar9 + 0x3c);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(param_1 + 0x38) /* this->fuser */;
    fVar14 = *(float *)(param_1 + 0x18) /* this->pitch */;
    *(float *)(iVar9 + 0x18) = *(float *)(iVar9 + 0x18) + 15.0;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar10,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_80,iVar9,0);
    fVar4 = fStack_80 + FLOAT_00b2852c /* 35g */;
    fVar16 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar15 = FLOAT_00b28530 /* 0.1g */;
  }
  fVar18 = FLOAT_00b28520 /* 360g */;
  fVar16 = fVar16 * fVar3;
  fVar3 = (float)floorf((fVar4 - fVar14) / FLOAT_00b28520 /* 360g */);
  fVar4 = (fVar4 - fVar14) + fVar3 * FLOAT_00b28524 /* -360g */;
  fVar3 = fVar4;
  if (fVar4 != fVar18 && fVar4 < fVar18 == (NAN(fVar4) || NAN(fVar18))) {
    fVar3 = fVar18;
  }
  if (fVar4 < 0.0) {
    fVar3 = fVar5;
  }
  fVar4 = fVar16;
  if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
    fVar4 = 1.0;
  }
  fVar18 = *(float *)(param_1 + 0x14) /* this->yaw */;
  if (fVar16 < 0.0) {
    fVar4 = fVar5;
  }
  if (fVar3 != FLOAT_00b28528 /* 180g */ && fVar3 < FLOAT_00b28528 /* 180g */ == (NAN(fVar3) || NAN(FLOAT_00b28528 /* 180g */))) {
    fVar3 = fVar3 + FLOAT_00b28524 /* -360g */;
  }
  *(float *)(param_1 + 0x18) /* this->pitch */ = fVar14 + fVar4 * fVar3;
  fVar14 = (float)il2cpp_CamControl__AutoCenter(param_1,0,fVar15,0);
  iVar9 = *(int *)(param_1 + 0x58) /* this->properties */;
  *(float *)(param_1 + 0x14) /* this->yaw */ = fVar18 - fVar14;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar9 + 0xc) < 0xc) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(param_1 + 0x70) /* this->camAnimation */;
  uVar12 = *(undefined4 *)(iVar9 + 0x3c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(param_1 + 0x38) /* this->fuser */;
  *(undefined4 *)(iVar10 + 0x1c) = 0x3f000000;
  iVar9 = iVar13;
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
    iVar9 = *(int *)(param_1 + 0x38) /* this->fuser */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar10 = *(int *)(iVar9 + 0x38);
  iVar9 = *(int *)(iVar13 + 0x7c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar17 = *(undefined4 *)(iVar10 + 0x18);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar9 + 0x18) = uVar17;
  fVar14 = FLOAT_00b28534 /* 0.4g */;
  fVar15 = 2.0;
  uVar7 = 0;
LAB_00b282a0:
  fVar19 = *(float *)(param_1 + 0x1c) /* this->roll */;
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar3 = fRam00b2851c;
  fVar18 = fVar4 * 7.0;
  fVar16 = fVar18;
  if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
    fVar16 = 1.0;
  }
  if (fVar18 < 0.0) {
    fVar16 = fRam00b2851c;
  }
  *(float *)(param_1 + 0x1c) /* this->roll */ = fVar19 + (fVar5 - fVar19) * fVar16;
  il2cpp_CamControl__LerpProperties(fVar4,*(undefined4 *)(param_1 + 0x54) /* this->currentProperties */,uVar12,fVar14,fVar15);
  *(undefined1 *)(param_1 + 0x30) /* this->_dontRotate */ = uVar7;
  if (param_2 != 0x40) {
    fVar16 = *(float *)(param_1 + 0x20) /* this->swingPitch */;
    fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar15 = fVar15 * 1.5;
    fVar14 = fVar15;
    if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
      fVar14 = 1.0;
    }
    if (fVar15 < 0.0) {
      fVar14 = fVar3;
    }
    *(float *)(param_1 + 0x20) /* this->swingPitch */ = fVar16 + (fVar3 - fVar16) * fVar14;
  }
  return;
}


