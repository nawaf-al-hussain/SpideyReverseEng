// FuserZipToPoint::UpdateMechanism
// ELF VA: 0xbd81b0  (Ghidra address 0xbe81b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipToPoint) ----
//   FuserZipToPoint+0x8  Radius
//   FuserZipToPoint+0xc  MaxDistance
//   FuserZipToPoint+0x10  CurrentActivePoint
//   FuserZipToPoint+0x14  CurrentActiveMovePath
//   FuserZipToPoint+0x18  _camera
//   FuserZipToPoint+0x1c  layerMask
//   FuserZipToPoint+0x20  _pointJumpForce
//   FuserZipToPoint+0x24  _CornerIdleCooldown
//   FuserZipToPoint+0x28  _debug
//   FuserZipToPoint+0x2c  _lastSavedPosition
//   FuserZipToPoint+0x38  _lastSavedPoint
//   FuserZipToPoint+0x44  _lastSavedPointB
//   FuserZipToPoint+0x50  _lastGrapplePoint
//   FuserZipToPoint+0x5c  _lastSavedRotation
//   FuserZipToPoint+0x6c  _mover
//   FuserZipToPoint+0x70  _moverSpeed
//   FuserZipToPoint+0x74  _zipMove
//   FuserZipToPoint+0x75  _pointLaunch
//   FuserZipToPoint+0x78  _CornerIdleTimer
//   FuserZipToPoint+0x7c  fuser
//   FuserZipToPoint+0x80  transform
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

void il2cpp_FuserZipToPoint__UpdateMechanism
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5,
               int param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  longlong lVar24;
  undefined8 uVar25;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  
  pcVar9 = (char *)(iRam00be9098 + 0xbe81d8);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(iRam00be909c + 0xbe81f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90a0 + 0xbe81fc /* -> 0x02b1f09c: string "Point Launch" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90a4 + 0xbe8208 /* -> 0x02b1d648: string "Swing" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90a8 + 0xbe8214 /* -> 0x02b1f18c: string "Crouch" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90ac + 0xbe8220 /* -> 0x02b1f190: string "Point_Jump" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90b0 + 0xbe822c /* -> 0x02b1f194: string "ZipSpin" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90b4 + 0xbe8238 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90b8 + 0xbe8244 /* -> 0x02b1f198: string "Zip To Crouch" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90bc + 0xbe8250 /* -> 0x02b1f19c: string "CornerSitLoop" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90c0 + 0xbe825c /* -> 0x02b1f1a0: string "CornerSit" */));
    *pcVar9 = '\x01';
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  iVar3 = il2cpp_Fuser__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar3 + 0x10) != 0x10) {
    if (*(int *)(iVar3 + 0x10) != 8) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_d8,iVar3,0);
    lVar24 = *(longlong *)(param_1 + 0x5c) /* this->_lastSavedRotation */ /* this->_lastSavedRotation */;
    uVar25 = *(undefined8 *)(param_1 + 100);
    fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    lStack_78 = lVar24;
    uStack_70 = uVar25;
    il2cpp_UnityEngine_Quaternion__Internal_Lerp(&uStack_88,&fStack_d8,&lStack_78,fVar4 * 15.0,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar3,uStack_88,uStack_84,uStack_80,uStack_7c,0);
    if (*(char *)(param_1 + 0x74) /* this->_zipMove */ /* this->_zipMove */ == '\0') {
      return;
    }
    fVar4 = *(float *)(param_1 + 0x6c) /* this->_mover */ /* this->_mover */;
    fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar4 = fVar4 + (fVar5 / *(float *)(param_1 + 0x70) /* this->_moverSpeed */ /* this->_moverSpeed */) * 1.5;
    *(float *)(param_1 + 0x6c) /* this->_mover */ /* this->_mover */ = fVar4;
    if (fVar4 <= 1.0) {
      fVar5 = *(float *)(param_1 + 0x2c) /* this->_lastSavedPosition */ /* this->_lastSavedPosition */;
      bVar1 = fVar4 < 0.0;
      fVar21 = *(float *)(param_1 + 0x38) /* this->_lastSavedPoint */ /* this->_lastSavedPoint */;
      fVar20 = *(float *)(param_1 + 0x30);
      fVar18 = *(float *)(param_1 + 0x34);
      fVar23 = *(float *)(param_1 + 0x40);
      fVar22 = *(float *)(param_1 + 0x3c);
      iVar3 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
      if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
        fVar4 = 1.0;
      }
      if (bVar1) {
        fVar4 = FLOAT_00be87a8 /* 0g */ /* 0g */;
      }
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_position
                (iVar3,fVar5 + fVar4 * (fVar21 - fVar5),fVar20 + fVar4 * (fVar22 - fVar20),
                 fVar18 + fVar4 * (fVar23 - fVar18),0);
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      uVar6 = *(undefined4 *)(param_1 + 0x6c) /* this->_mover */ /* this->_mover */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetFloat
                (iVar3,**(undefined4 **)(_UNK_00be90c4 + 0xbe8740 /* -> 0x02b1d648: string "Swing" */),uVar6,0);
      fVar4 = *(float *)(param_1 + 0x6c) /* this->_mover */ /* this->_mover */;
      if (fVar4 == 0.5 || fVar4 < 0.5 != NAN(fVar4)) {
        return;
      }
      if (param_6 == 0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x90);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(bool *)(param_1 + 0x75) /* this->_pointLaunch */ /* this->_pointLaunch */ = 0 < *(int *)(iVar3 + 0x24);
      return;
    }
    if (*(int *)(param_1 + 0x14) /* this->CurrentActiveMovePath */ /* this->CurrentActiveMovePath */ != 0) {
      iVar3 = il2cpp_Fuser__get_Current();
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x4f) != '\0') {
        return;
      }
      iVar3 = il2cpp_Fuser__get_Current();
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      *(undefined1 *)(iVar3 + 0x4f) = 1;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar10 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                (iVar3,**(undefined4 **)(_UNK_00be90c8 + 0xbe8408 /* -> 0x02b1f194: string "ZipSpin" */),0x3dcccccd,0);
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      uVar6 = il2cpp_FuserZipToPoint__ZipSpin(param_1);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar3,uVar6,0);
      return;
    }
    cVar2 = *(char *)(param_1 + 0x75) /* this->_pointLaunch */ /* this->_pointLaunch */;
    iVar3 = il2cpp_Fuser__get_Current();
    if (cVar2 == '\0') {
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0x10) == 0x10) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      uVar6 = *(undefined4 *)(param_1 + 0x38) /* this->_lastSavedPoint */ /* this->_lastSavedPoint */;
      uVar13 = *(undefined4 *)(param_1 + 0x3c);
      uVar16 = *(undefined4 *)(param_1 + 0x40);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_FuserController__SetPositionForced(iVar3,uVar6,uVar13,uVar16);
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                (iVar3,**(undefined4 **)(_UNK_00be90d8 + 0xbe8fc4 /* -> 0x02b1f1a0: string "CornerSit" */),0x3dcccccd,0);
      *(undefined4 *)(param_1 + 0x78) /* this->_CornerIdleTimer */ /* this->_CornerIdleTimer */ = 0;
      iVar3 = il2cpp_Fuser__get_Current();
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      *(undefined4 *)(iVar3 + 0x10) = 0x10;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar10 + 0x20);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x4c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_ValuePulseModifier__ClearAll(iVar3,0);
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x4c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_ValuePulseModifier__AddInOutEvent
                (iVar3,0xc1000000,0x3fc00000,**(undefined4 **)(_UNK_00be90dc + 0xbe906c /* -> 0x02b1f198: string "Zip To Crouch" */),0x3e99999a,
                 0);
      return;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    *(undefined4 *)(iVar3 + 0x10) = 2;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar10 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar3,**(undefined4 **)(_UNK_00be90cc + 0xbe8d3c /* -> 0x02b1f190: string "Point_Jump" */),0);
    iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    iVar3 = iVar10;
    if (iVar10 != 0) {
LAB_00be8d64:
      iVar12 = *(int *)(iVar3 + 0x30);
      iVar3 = *(int *)(iVar10 + 0x30);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = *(undefined4 *)(iVar12 + 0x28);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      *(undefined4 *)(iVar3 + 0x58) = uVar6;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
      iVar10 = *(int *)(iVar10 + 0x30);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_forward(&fStack_d8,iVar3,0);
      fVar20 = fStack_d0;
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      fVar4 = fStack_d8;
      fVar5 = fStack_d4;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar18 = *(float *)(iVar3 + 0x2c);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      *(float *)(iVar10 + 0x38) = fVar4 * fVar18;
      *(float *)(iVar10 + 0x3c) = fVar5 * fVar18;
      *(float *)(iVar10 + 0x40) = fVar20 * fVar18;
      iVar3 = il2cpp_FuserTracker__get_Current();
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_FuserTracker__IncreaseTrackerValue(iVar3,5);
      iVar3 = **(int **)(**(int **)(_UNK_00be90d0 + 0xbe8e40 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
      iVar3 = *(int *)(iVar3 + 0xc4);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_d8,iVar10,0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_RandomAudioClip__Play(iVar3,fStack_d8,fStack_d4,fStack_d0,0,0,0);
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x4c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_ValuePulseModifier__AddInOutEvent
                (iVar3,0x41a00000,0x3f99999a,**(undefined4 **)(_UNK_00be90d4 + 0xbe8ef8 /* -> 0x02b1f09c: string "Point Launch" */),0x3e19999a,
                 0);
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x7c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
      return;
    }
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    if (iVar3 != 0) goto LAB_00be8d64;
    goto LAB_00be9094;
  }
  il2cpp_FuserZipToPoint__CrouchMovePosition(&fStack_d8,param_1,param_2,param_3,param_4);
  fVar4 = fStack_d8;
  pcVar9 = (char *)(_UNK_00be90e0 + 0xbe8470 /* -> 0x02c1eacb */);
  fVar5 = fStack_d4;
  fVar20 = fStack_d0;
  if (param_5 != 1.0 && param_5 < 1.0 == NAN(param_5)) {
    param_5 = 1.0;
  }
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90e4 + 0xbe8498 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar9 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00be90e8 + 0xbe84ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
  iVar3 = *(int *)(*piVar11 + 0x5c);
  fVar21 = *(float *)(iVar3 + 0x24);
  fVar22 = *(float *)(iVar3 + 0x28);
  fVar18 = *(float *)(iVar3 + 0x2c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_FuserController__isNamePlayingAbs
                    (iVar10,**(undefined4 **)(_UNK_00be90ec + 0xbe84dc /* -> 0x02b1f18c: string "Crouch" */),1);
  iVar10 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_d8,iVar10,0);
  fVar23 = fStack_d8;
  pcVar9 = (char *)(_UNK_00be90f0 + 0xbe851c /* -> 0x02c1ea46 */);
  fVar17 = fStack_d4;
  fVar19 = fStack_d0;
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be90f4 + 0xbe8538 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar9 = '\x01';
  }
  piVar14 = *(int **)(_UNK_00be90f8 + 0xbe854c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar14 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if ((param_5 == FLOAT_00be879c /* 0.1g */ /* 0.1g */ ||
       param_5 < FLOAT_00be879c /* 0.1g */ /* 0.1g */ != (NAN(param_5) || NAN(FLOAT_00be879c /* 0.1g */ /* 0.1g */))) ||
     (fVar17 = fVar5 - fVar17, fVar23 = fVar4 - fVar23, fVar19 = fVar20 - fVar19,
     fVar23 = SQRT(fVar17 * fVar17 + fVar23 * fVar23 + fVar19 * fVar19),
     fVar23 == FLOAT_00be87a0 /* 0.2g */ /* 0.2g */ || fVar23 < FLOAT_00be87a0 /* 0.2g */ /* 0.2g */ != (NAN(fVar23) || NAN(FLOAT_00be87a0 /* 0.2g */ /* 0.2g */)))) {
    param_5 = FLOAT_00be87a8 /* 0g */ /* 0g */;
    if (iVar3 != 0) {
      fVar18 = fVar18 * 10.0;
      fVar22 = fVar22 * 10.0;
      fVar21 = fVar21 * 10.0;
      goto LAB_00be892c;
    }
  }
  else {
    iVar10 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_d8,iVar10,0);
    fVar18 = fStack_d8;
    fVar21 = fStack_d4;
    fVar22 = fStack_d0;
    pcVar9 = (char *)(_UNK_00be90fc + 0xbe85d4 /* -> 0x02c1ea49 */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be9100 + 0xbe85e8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar9 = '\x01';
    }
    pcVar9 = (char *)(_UNK_00be9104 + 0xbe85fc /* -> 0x02c1ea4b */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be9108 + 0xbe8610 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar9 = '\x01';
    }
    fVar20 = fVar20 - fVar22;
    fVar5 = fVar5 - fVar21;
    fVar4 = fVar4 - fVar18;
    if (*(int *)(*piVar14 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar18 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar20 * fVar20);
    if (fVar18 == FLOAT_00be87a4 /* 1e-05g */ /* 1e-05g */ || fVar18 < FLOAT_00be87a4 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar18) || NAN(FLOAT_00be87a4 /* 1e-05g */ /* 1e-05g */)))
    {
      pfVar7 = *(float **)(*piVar11 + 0x5c);
      fVar4 = *pfVar7;
      fVar5 = pfVar7[1];
      fVar20 = pfVar7[2];
    }
    else {
      fVar20 = fVar20 / fVar18;
      fVar5 = fVar5 / fVar18;
      fVar4 = fVar4 / fVar18;
    }
    iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar10 + 0x30);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar23 = *(float *)(iVar10 + 0x18);
    fVar22 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
      fVar18 = param_5 * fVar20 * fVar23;
      fVar21 = param_5 * fVar4 * fVar23;
      fVar22 = fVar22 * -10.0 + param_5 * fVar5 * fVar23;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_rotation(&fStack_d8,iVar3,0);
      fVar4 = fStack_d8;
      fVar20 = fStack_d4;
      fVar17 = fStack_d0;
      uVar6 = uStack_cc;
      il2cpp_Vector3Extensions__SetY(&fStack_d8,fVar21,fVar22,fVar18,0,0);
      FUN_00b3b1fc(&fStack_d8,fStack_d8,fStack_d4,fStack_d0,0);
      fVar5 = fStack_d8;
      fVar23 = fStack_d4;
      fVar19 = fStack_d0;
      uVar13 = uStack_cc;
      fVar8 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      FUN_00be5338(&fStack_d8,fVar4,fVar20,fVar17,uVar6,fVar5,fVar23,fVar19,uVar13,fVar8 * 8.0,0);
      fVar4 = fStack_d8;
      fVar5 = fStack_d4;
      fVar20 = fStack_d0;
      uVar6 = uStack_cc;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_rotation(iVar3,fVar4,fVar5,fVar20,uVar6,0);
LAB_00be892c:
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x14);
      fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_CharacterController__Move
                (iVar3,fVar21 * fVar4,fVar22 * fVar4,fVar18 * fVar4,0);
    }
  }
  iVar10 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
  iVar3 = iVar10;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    if (iVar3 == 0) {
LAB_00be9094:
      thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar15 = *(undefined4 **)(_UNK_00be910c + 0xbe89d8 /* -> 0x02b1d654: string "Speed" */);
  fVar5 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar3,*puVar15,0);
  fVar20 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar18 = param_5 - fVar5;
  fVar4 = fVar20 * 4.0;
  if (fVar18 < 0.0 != NAN(fVar18)) {
    fVar4 = -(fVar20 * 4.0);
  }
  fVar21 = param_5;
  if (fVar20 * 4.0 < ABS(fVar18)) {
    fVar21 = fVar5 + fVar4;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar10,*puVar15,fVar21,0);
  if (param_6 == 0) {
    iVar3 = il2cpp_Fuser__get_Current();
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x58) == '\0') goto LAB_00be8a74;
  }
  il2cpp_FuserZipToPoint__CancleCrouch(param_1);
LAB_00be8a74:
  fVar4 = FLOAT_00be87a8 /* 0g */ /* 0g */;
  if (param_5 == 0.0 || param_5 < 0.0 != NAN(param_5)) {
    fVar4 = *(float *)(param_1 + 0x78) /* this->_CornerIdleTimer */ /* this->_CornerIdleTimer */;
  }
  else {
    *(undefined4 *)(param_1 + 0x78) /* this->_CornerIdleTimer */ /* this->_CornerIdleTimer */ = 0;
  }
  fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar20 = *(float *)(param_1 + 0x24) /* this->_CornerIdleCooldown */ /* this->_CornerIdleCooldown */;
  fVar4 = fVar4 + fVar5;
  *(float *)(param_1 + 0x78) /* this->_CornerIdleTimer */ /* this->_CornerIdleTimer */ = fVar4;
  if (fVar4 != fVar20 && fVar4 < fVar20 == (NAN(fVar4) || NAN(fVar20))) {
    iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Animator__IsInTransition(iVar3,1,0);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar15 = *(undefined4 **)(_UNK_00be9110 + 0xbe8b14 /* -> 0x02b1f19c: string "CornerSitLoop" */);
      iVar3 = il2cpp_FuserController__isNamePlayingAbs(iVar3,*puVar15,1);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar3,*puVar15,0x3ecccccd,0);
      }
    }
  }
  fVar4 = *(float *)(param_1 + 0x24) /* this->_CornerIdleCooldown */ /* this->_CornerIdleCooldown */;
  fVar5 = *(float *)(param_1 + 0x78) /* this->_CornerIdleTimer */ /* this->_CornerIdleTimer */;
  if (fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    iVar3 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&fStack_d8,iVar3,1,0);
    uStack_90 = uStack_b8;
    iVar3 = il2cpp_UnityEngine_AnimatorStateInfo__IsName
                      (&uStack_b0,**(undefined4 **)(_UNK_00be9114 + 0xbe8bc4 /* -> 0x02b1f19c: string "CornerSitLoop" */),0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_rotation(&fStack_d8,iVar3,0);
      iVar10 = *(int *)(param_1 + 0x18) /* this->_camera */ /* this->_camera */;
      fVar5 = fStack_d4;
      uVar6 = uStack_cc;
      fVar4 = fStack_d8;
      fVar20 = fStack_d0;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar10,0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_d8,iVar10,0);
      uStack_70 = (ulonglong)uStack_70._4_4_ << 0x20;
      lStack_78 = (ulonglong)(uint)(fStack_d4 * FLOAT_00be8f40 /* 0.0174533g */ /* 0.0174533g */) << 0x20;
      il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_d8,&lStack_78,0);
      fVar18 = fStack_d8;
      fVar21 = fStack_d4;
      fVar22 = fStack_d0;
      uVar13 = uStack_cc;
      fVar23 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      FUN_00bffc58(&fStack_d8,fVar4,fVar5,fVar20,uVar6,fVar18,fVar21,fVar22,uVar13,fVar23 * 10.0,0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_rotation(iVar3,fStack_d8,fStack_d4,fStack_d0,uStack_cc,0);
    }
  }
  return;
}


