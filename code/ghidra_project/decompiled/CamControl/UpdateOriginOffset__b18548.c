// CamControl::UpdateOriginOffset
// ELF VA: 0xb18548  (Ghidra address 0xb28548, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CamControl__UpdateOriginOffset(int param_1,int param_2)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_68;
  float fStack_60;
  
  pcVar6 = (char *)(_UNK_00b2886c + 0xb28568 /* -> 0x02c1ea43 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b28870 + 0xb2857c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  fVar8 = FLOAT_00b28860 /* 1.8g */;
  dVar2 = DOUBLE_00b28850;
  piVar7 = *(int **)(_UNK_00b28874 + 0xb28598 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  uVar9 = *(undefined8 *)(*(int *)(*piVar7 + 0x5c) + 0x18);
  fVar10 = *(float *)(*(int *)(*piVar7 + 0x5c) + 0x20);
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar10 = fVar10 * fVar8;
  uVar9 = FloatVectorMult(uVar9,dVar2,2,0x20);
  if (*(char *)(iVar3 + 0x20) != '\0') {
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b28878 + 0xb285ec /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    uVar9 = FloatVectorMultiplyAccumulate
                      (*(undefined8 *)(*(int *)(*piVar7 + 0x5c) + 0x18),dVar2,2,8);
    fVar10 = fVar10 + *(float *)(*(int *)(*piVar7 + 0x5c) + 0x20) * fVar8;
  }
  fVar8 = 2.0;
  if (param_2 == 2) {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x45) != '\0') {
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x31) == '\0') {
        if (*pcVar6 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b28880 + 0xb28710 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar6 = '\x01';
        }
        FloatVectorMult(*(undefined8 *)(*(int *)(*piVar7 + 0x5c) + 0x18),DOUBLE_00b28858,2,0x20);
        fVar10 = *(float *)(*(int *)(*piVar7 + 0x5c) + 0x20) * FLOAT_00b28864 /* 2.3g */;
        iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_forward(&uStack_68,iVar3,0);
        uVar9 = SIMDExpandImmediate(0,0xf,0x78);
        fVar8 = 3.0;
        uVar9 = FloatVectorMultiplyAccumulate(uStack_68,uVar9,2,8);
        fVar10 = fVar10 + fStack_60 * 1.5;
      }
    }
  }
  else if (param_2 == 4) {
    iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&uStack_68,iVar3,0);
    uVar9 = SIMDExpandImmediate(0,6,0xc0);
    uVar9 = FloatVectorMult(uStack_68,uVar9,2,0x20);
    fVar10 = fStack_60 * -2.0;
  }
  else if (param_2 == 0x80) {
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2887c + 0xb28644 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    uVar9 = *(undefined8 *)(*(int *)(*piVar7 + 0x5c) + 0x18);
    fVar10 = *(float *)(*(int *)(*piVar7 + 0x5c) + 0x20);
  }
  pcVar6 = (char *)(_UNK_00b28884 + 0xb28794 /* -> 0x02c1eacb */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b28888 + 0xb287a8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x38) /* this->fuser */;
  iVar3 = *(int *)(*piVar7 + 0x5c);
  fVar13 = *(float *)(iVar3 + 0x24);
  fVar14 = *(float *)(iVar3 + 0x28);
  fVar15 = *(float *)(iVar3 + 0x2c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar16 = *(float *)(param_1 + 0x24) /* this->originOffset */;
  fVar17 = *(float *)(param_1 + 0x28);
  fVar11 = *(float *)(param_1 + 0x2c);
  fVar12 = *(float *)(iVar5 + 0x74);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar8 = fVar8 * fVar4;
  bVar1 = fVar8 < 0.0;
  if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
    fVar8 = 1.0;
  }
  if (bVar1) {
    fVar8 = FLOAT_00b28868 /* 0g */;
  }
  *(float *)(param_1 + 0x2c) = fVar11 + ((fVar10 + fVar15 * fVar12) - fVar11) * fVar8;
  *(float *)(param_1 + 0x28) =
       fVar17 + (((float)((ulonglong)uVar9 >> 0x20) + fVar14 * fVar12) - fVar17) * fVar8;
  *(float *)(param_1 + 0x24) /* this->originOffset */ = fVar16 + (((float)uVar9 + fVar13 * fVar12) - fVar16) * fVar8;
  return;
}


