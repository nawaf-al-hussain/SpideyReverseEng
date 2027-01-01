// FuserBlink::Update
// ELF VA: 0xb27db4  (Ghidra address 0xb37db4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserBlink) ----
//   FuserBlink+0x10  skinnedMesh
//   FuserBlink+0x14  blinkBlendshapeIndex
//   FuserBlink+0x18  blinkDuration
//   FuserBlink+0x1c  minBlinkDelay
//   FuserBlink+0x20  maxBlinkDelay
//   FuserBlink+0x24  nextBlinkTime
//   FuserBlink+0x28  isBlinking
//   FuserBlink+0x2c  blinkTimer
//   FuserBlink+0x30  isClosed
//   FuserBlink+0x34  closedTimer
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

void il2cpp_FuserBlink__Update(int param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 unaff_r6;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pcVar4 = (char *)(_UNK_00b3803c + 0xb37dcc /* -> 0x02c1eabb */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b38040 + 0xb37de0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  if (*(char *)(param_1 + 0x28) /* this->isBlinking */ /* this->isBlinking */ == '\0') {
    fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
    if (fVar2 < *(float *)(param_1 + 0x24) /* this->nextBlinkTime */ /* this->nextBlinkTime */ == (NAN(fVar2) || NAN(*(float *)(param_1 + 0x24) /* this->nextBlinkTime */ /* this->nextBlinkTime */))) {
      *(undefined4 *)(param_1 + 0x2c) /* this->blinkTimer */ /* this->blinkTimer */ = 0;
      *(undefined1 *)(param_1 + 0x28) /* this->isBlinking */ /* this->isBlinking */ = 1;
    }
    else if (*(char *)(param_1 + 0x28) /* this->isBlinking */ /* this->isBlinking */ == '\0') goto LAB_00b37f68;
  }
  fVar8 = *(float *)(param_1 + 0x2c) /* this->blinkTimer */ /* this->blinkTimer */;
  fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar7 = *(float *)(param_1 + 0x18) /* this->blinkDuration */ /* this->blinkDuration */;
  fVar8 = fVar8 + fVar2;
  *(float *)(param_1 + 0x2c) /* this->blinkTimer */ /* this->blinkTimer */ = fVar8;
  if (fVar8 <= fVar7) {
    fVar8 = fVar8 / fVar7;
    bVar1 = fVar8 < 0.0;
    if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
      fVar8 = 1.0;
    }
    fVar2 = FLOAT_00b38038 /* 0g */ /* 0g */ + fVar8 * FLOAT_00b38034 /* 100g */ /* 100g */;
    if (bVar1) {
      fVar2 = FLOAT_00b38038 /* 0g */ /* 0g */;
    }
  }
  else if (fVar8 <= fVar7 + fVar7) {
    fVar7 = (fVar8 - fVar7) / fVar7;
    bVar1 = fVar7 < 0.0;
    if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
      fVar7 = 1.0;
    }
    fVar2 = FLOAT_00b38034 /* 100g */ /* 100g */ - fVar7 * FLOAT_00b38034 /* 100g */ /* 100g */;
    if (bVar1) {
      fVar2 = FLOAT_00b38034 /* 100g */ /* 100g */;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x28) /* this->isBlinking */ /* this->isBlinking */ = 0;
    fVar8 = (float)il2cpp_UnityEngine_Time__get_time();
    fVar7 = (float)il2cpp_UnityEngine_Random__Range
                             (*(undefined4 *)(param_1 + 0x1c) /* this->minBlinkDelay */ /* this->minBlinkDelay */,*(undefined4 *)(param_1 + 0x20) /* this->maxBlinkDelay */ /* this->maxBlinkDelay */,0);
    fVar2 = FLOAT_00b38038 /* 0g */ /* 0g */;
    *(float *)(param_1 + 0x24) /* this->nextBlinkTime */ /* this->nextBlinkTime */ = fVar8 + fVar7;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x10) /* this->skinnedMesh */ /* this->skinnedMesh */;
  if (*(int *)(**(int **)(_UNK_00b38044 + 0xb37f14 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x10) /* this->skinnedMesh */ /* this->skinnedMesh */;
    uVar5 = *(undefined4 *)(param_1 + 0x14) /* this->blinkBlendshapeIndex */ /* this->blinkBlendshapeIndex */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight(iVar3,uVar5,fVar2,0);
  }
LAB_00b37f68:
  if (*(char *)(param_1 + 0x30) /* this->isClosed */ /* this->isClosed */ != '\0') {
    fVar9 = *(float *)(param_1 + 0x34) /* this->closedTimer */ /* this->closedTimer */;
    fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar9 = fVar9 - fVar2;
    fVar7 = *(float *)(param_1 + 0x18) /* this->blinkDuration */ /* this->blinkDuration */;
    *(float *)(param_1 + 0x34) /* this->closedTimer */ /* this->closedTimer */ = fVar9;
    fVar2 = FLOAT_00b38038 /* 0g */ /* 0g */;
    fVar8 = fVar7;
    if (fVar9 < fVar7) {
      fVar8 = fVar9;
    }
    if (0.0 <= fVar9) {
      fVar2 = fVar8 / fVar7;
    }
    else {
      *(undefined1 *)(param_1 + 0x30) /* this->isClosed */ /* this->isClosed */ = 0;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x10) /* this->skinnedMesh */ /* this->skinnedMesh */;
    if (*(int *)(**(int **)(_UNK_00b38048 + 0xb37fcc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x10) /* this->skinnedMesh */ /* this->skinnedMesh */;
      uVar5 = *(undefined4 *)(param_1 + 0x14) /* this->blinkBlendshapeIndex */ /* this->blinkBlendshapeIndex */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar2 = fVar2 * FLOAT_00b38034 /* 100g */ /* 100g */;
      pcVar4 = (char *)(_UNK_026423d0 + 0x2642350 /* -> 0x02c260f9 */);
      if (*pcVar4 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_026423d4 + 0x2642364 /* -> 0x02b390bc: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<SkinnedMeshRenderer>() */),uVar5,fVar2,0,unaff_r4,unaff_r5,
                     unaff_r6);
        *pcVar4 = '\x01';
      }
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar3 + 8);
      if (iVar6 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026423d8 + 0x264239c /* -> 0x02c26120 */);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026423dc + 0x26423ac /* -> 0x004cc59a */);
        *(code **)(_UNK_026423e0 + 0x26423bc /* -> 0x02c26120 */) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x026423cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar6,uVar5,fVar2);
      return;
    }
  }
  return;
}


