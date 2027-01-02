// FuserSwing::UpdateAirZip
// ELF VA: 0xbcf588  (Ghidra address 0xbdf588, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSwing) ----
//   FuserSwing+0x8  tether
//   FuserSwing+0xc  sub_tether
//   FuserSwing+0x10  fuser
//   FuserSwing+0x14  transform
//   FuserSwing+0x18  tetherLength
//   FuserSwing+0x1c  swingPathCurve
//   FuserSwing+0x20  swingAnimationCurve
//   FuserSwing+0x24  maxSwingAngle
//   FuserSwing+0x28  swingSpeed
//   FuserSwing+0x2c  swingTime
//   FuserSwing+0x30  swingSpeedCurve
//   FuserSwing+0x34  swingAssist
//   FuserSwing+0x38  swingGroundSafe
//   FuserSwing+0x3c  groundSafeCastHeight
//   FuserSwing+0x40  groundSafeMask
//   FuserSwing+0x44  _currentSwingStyles
//   FuserSwing+0x48  _swingStyles
//   FuserSwing+0x4c  _backSwingStyles
//   FuserSwing+0x50  _styles
//   FuserSwing+0x54  _backStyles
//   FuserSwing+0x58  _lastSwingEnd
//   FuserSwing+0x5c  airZipForce
//   FuserSwing+0x60  airZipHeight
//   FuserSwing+0x64  airZipJumpForce
//   FuserSwing+0x68  zipTries
//   FuserSwing+0x6c  _SwingPath_Debug
//   FuserSwing+0x70  swingVelocity
//   FuserSwing+0x74  swingDirection
//   FuserSwing+0x80  _rawSwingTime
//   FuserSwing+0x84  _webTime
//   FuserSwing+0x88  _tetherLerp
//   FuserSwing+0x8c  _smoothGroundSafe
//   FuserSwing+0x90  webAttachPoint
//   FuserSwing+0x9c  previousFrame
//   FuserSwing+0xa8  rotationClamp
//   FuserSwing+0xb0  tetherLengthNormalized
//   FuserSwing+0xb4  swingAnimMultiplier
//   FuserSwing+0xb8  swingIKLerp
//   FuserSwing+0xbc  swingSpeedMultiplier
//   FuserSwing+0xc0  swingLerp
//   FuserSwing+0xc4  swingStartNormal
//   FuserSwing+0xc8  swingCooldown
//   FuserSwing+0xcc  swingOnce
//   FuserSwing+0xcd  swingFullEnd
//   FuserSwing+0xd0  speedLines
//   FuserSwing+0xd4  inSafeGroundMode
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
  
  pcVar9 = (char *)(_UNK_00bdf9b4 + 0xbdf5a4 /* -> 0x02c1ef0a */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf9b8 + 0xbdf5b8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf9bc + 0xbdf5c4 /* -> 0x02b1f02c: string "SwingMirror" */));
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
  iVar7 = *(int *)(param_1 + 0x10) /* this->fuser */;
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
      iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar6 + 0x50);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(float *)(param_1 + 0x60) /* this->airZipHeight */ < *(float *)(iVar6 + 0x1c)) {
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar6 + 0x32) == '\0') {
          iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x54);
          uVar10 = *(undefined4 *)(param_1 + 0x14) /* this->transform */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserGrapplePoint__WebAttachPoint(&fStack_34,iVar6,uVar10,0x3eb33333,1);
          fVar4 = fStack_2c;
          fVar3 = fStack_30;
          fVar2 = fStack_34;
          pcVar9 = (char *)(_UNK_00bdf9c0 + 0xbdf754 /* -> 0x02c1ea45 */);
          if (*pcVar9 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bdf9c4 + 0xbdf76c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar9 = '\x01';
          }
          pfVar8 = *(float **)(**(int **)(_UNK_00bdf9c8 + 0xbdf780 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          if (_UNK_00bdf9b0 /* 0x2edbe6fe */ <=
              (fVar3 - pfVar8[1]) * (fVar3 - pfVar8[1]) + (fVar2 - *pfVar8) * (fVar2 - *pfVar8) +
              (fVar4 - pfVar8[2]) * (fVar4 - pfVar8[2])) {
            iVar6 = *(int *)(param_1 + 8);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__set_position(iVar6,fVar2,fVar3,fVar4,0);
            iVar6 = *(int *)(param_1 + 0x14) /* this->transform */;
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__InverseTransformPoint
                      (&fStack_34,iVar6,fVar2,fVar3,fVar4,0);
            fVar2 = fStack_34;
            iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar6 = *(int *)(iVar6 + 0x10);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__SetBool
                      (iVar6,**(undefined4 **)(_UNK_00bdf9cc + 0xbdf854 /* -> 0x02b1f02c: string "SwingMirror" */),0.0 < fVar2,0);
            iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar6 = *(int *)(iVar6 + 0x38);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserGlide__SuddentStopGlide(iVar6);
            iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar6 = *(int *)(iVar6 + 0x10);
            uVar10 = il2cpp_Fuser__get_AirZipAnimation(0);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar6,uVar10,0x3e4ccccd,0);
            iVar6 = **(int **)(**(int **)(_UNK_00bdf9d0 + 0xbdf8d8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar7 = *(int *)(param_1 + 0x14) /* this->transform */;
            iVar6 = *(int *)(iVar6 + 0xc4);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_34,iVar7,0);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_RandomAudioClip__Play(iVar6,fStack_34,fStack_30,fStack_2c,0,0,0);
            iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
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


