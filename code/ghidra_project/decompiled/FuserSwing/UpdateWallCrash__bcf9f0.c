// FuserSwing::UpdateWallCrash
// ELF VA: 0xbcf9f0  (Ghidra address 0xbdf9f0, image base 0x10000)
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

void il2cpp_FuserSwing__UpdateWallCrash(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int iVar10;
  char *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  pcVar11 = (char *)(_UNK_00be0070 + 0xbdfa14 /* -> 0x02c1ef0c */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0074 + 0xbdfa28 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0078 + 0xbdfa34 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be007c + 0xbdfa40 /* -> 0x02b1f0fc: string "WallCrash" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0080 + 0xbdfa4c /* -> 0x02b1f100: string "Wall Crash" */));
    *pcVar11 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_6c = 0;
  uStack_74 = uStack_84;
  uStack_70 = uStack_80;
  uStack_68 = uStack_84;
  uStack_64 = uStack_80;
  uStack_60 = uStack_7c;
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x32) == '\0') {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((*(char *)(iVar6 + 0x31) == '\0') || (param_2 != 0)) {
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar6 + 0x4e) == '\0') {
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar6 + 0x10) != 0x80) {
          return;
        }
      }
    }
  }
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x4d) == '\0') {
    iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Animator__IsInTransition(iVar6,1,0);
    if (iVar6 == 0) {
      fVar7 = (float)il2cpp_UnityEngine_Time__get_time(0);
      iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(float *)(iVar6 + 0x78) < fVar7) {
        iVar6 = *(int *)(param_1 + 0x14) /* this->transform */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_98,iVar6,0);
        fVar4 = fStack_90;
        fVar2 = fStack_94;
        fVar7 = fStack_98;
        pcVar11 = (char *)(_UNK_00be0084 + 0xbdfbc0 /* -> 0x02c1ea43 */);
        if (*pcVar11 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00be0088 + 0xbdfbdc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar11 = '\x01';
        }
        iVar10 = *(int *)(param_1 + 0x14) /* this->transform */;
        iVar6 = *(int *)(**(int **)(_UNK_00be008c + 0xbdfbf0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
        fVar12 = *(float *)(iVar6 + 0x18);
        fVar13 = *(float *)(iVar6 + 0x1c);
        fVar14 = *(float *)(iVar6 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_forward(&fStack_98,iVar10,0);
        fVar5 = fStack_90;
        fVar3 = fStack_94;
        fVar1 = fStack_98;
        iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar6 + 0x40);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar8 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(iVar6 + 0x10),0);
        if (*(int *)(**(int **)(_UNK_00be0090 + 0xbdfc84 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar6 = il2cpp_UnityEngine_Physics__Raycast
                          (fVar7 + fVar12,fVar2 + fVar13,fVar4 + fVar14,fVar1,fVar3,fVar5,&uStack_88
                           ,0x3f800000,uVar8,0);
        if (iVar6 != 0) {
          iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__Play(iVar6,**(undefined4 **)(_UNK_00be0094 + 0xbdfd04 /* -> 0x02b1f0fc: string "WallCrash" */),0);
          iVar6 = *(int *)(param_1 + 0x14) /* this->transform */;
          il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_98,&uStack_88,0);
          FUN_00b3b1fc(&fStack_98,-fStack_98,-fStack_94,-fStack_90,0);
          uVar8 = uStack_8c;
          fVar4 = fStack_90;
          fVar2 = fStack_94;
          fVar7 = fStack_98;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__set_rotation(iVar6,fVar7,fVar2,fVar4,uVar8,0);
          iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          pcVar11 = (char *)(_UNK_00be0098 + 0xbdfd98 /* -> 0x02c1ea45 */);
          if (*pcVar11 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00be009c + 0xbdfdac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar11 = '\x01';
          }
          puVar9 = *(undefined8 **)(**(int **)(_UNK_00be00a0 + 0xbdfdc4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          uVar15 = *puVar9;
          uVar8 = *(undefined4 *)(puVar9 + 1);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar6 + 0x40) = uVar8;
          *(undefined8 *)(iVar6 + 0x38) = uVar15;
          iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = *(int *)(param_1 + 0x10) /* this->fuser */;
          *(undefined4 *)(iVar6 + 0x58) = 0;
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar10 + 0x38);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserGlide__SuddentStopGlide(iVar6);
          iVar6 = *(int *)(param_1 + 0xd0) /* this->speedLines */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar6 + 0x18) = 0;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar6 + 0x34) = 0;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x4d) = 1;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = **(int **)(**(int **)(_UNK_00be00a4 + 0xbdfec4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          *(undefined1 *)(iVar6 + 0x46) = 0;
          il2cpp_UnityEngine_RaycastHit__get_point(&fStack_98,&uStack_88,0);
          fVar4 = fStack_90;
          fVar2 = fStack_94;
          fVar7 = fStack_98;
          iVar6 = *(int *)(param_1 + 0x14) /* this->transform */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_rotation(&fStack_98,iVar6,0);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_GameManager__PlayWallHitParticle
                    (iVar10,fVar7,fVar2,fVar4,fStack_98,fStack_94,fStack_90,uStack_8c,0);
          iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserController__SetCooldown(iVar6,0x3f800000,0);
          iVar6 = **(int **)(**(int **)(_UNK_00be00a8 + 0xbdff70 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_GameManager__PlayVoice(iVar6,4,0,0);
          iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x20);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x4c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_ValuePulseModifier__ClearAll(iVar6,0);
          iVar6 = *(int *)(param_1 + 0x10) /* this->fuser */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x20);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x4c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_ValuePulseModifier__AddInOutEvent
                    (iVar6,0xc1200000,0x3f99999a,**(undefined4 **)(_UNK_00be00ac + 0xbe001c /* -> 0x02b1f100: string "Wall Crash" */),
                     0x3dcccccd,0);
          iVar6 = il2cpp_FuserTracker__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserTracker__IncreaseTrackerValue(iVar6,7,0);
        }
      }
    }
  }
  return;
}


