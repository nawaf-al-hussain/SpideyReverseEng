// FuserController::LateUpdate
// ELF VA: 0xbde7dc  (Ghidra address 0xbee7dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

void il2cpp_FuserController__LateUpdate(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float extraout_r0;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  iVar10 = *(int *)(param_1 + 0x34) /* this->inverseKinematics */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserIK__ManualHeadIK(iVar10,0);
  if (0.0 < *(float *)(param_1 + 0x5c) /* this->_rootUpdate */) {
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar10,0);
    fVar7 = fStack_68;
    fVar15 = fStack_64;
    fVar16 = fStack_60;
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_68,iVar10,0);
    fVar17 = fStack_68;
    fVar3 = fStack_64;
    fVar4 = fStack_60;
    iVar12 = *(int *)(param_1 + 0x2c) /* this->root */;
    pcVar11 = (char *)(_UNK_00beec3c + 0xbee89c /* -> 0x02c1ea43 */);
    iVar10 = iVar12;
    if (*pcVar11 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beec40 + 0xbee8b4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      iVar10 = *(int *)(param_1 + 0x2c) /* this->root */;
      *pcVar11 = '\x01';
    }
    iVar5 = *(int *)(**(int **)(_UNK_00beec44 + 0xbee8dc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uVar8 = *(undefined4 *)(iVar5 + 0x18);
    uVar9 = *(undefined4 *)(iVar5 + 0x1c);
    uVar6 = *(undefined4 *)(iVar5 + 0x20);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_68,iVar10,0);
    fVar14 = ABS(fStack_64 * *(float *)(param_1 + 100) + fStack_68 * *(float *)(param_1 + 0x60) /* this->_rootRotation */ +
                 fStack_60 * *(float *)(param_1 + 0x68) + fStack_5c * *(float *)(param_1 + 0x6c));
    fVar13 = 1.0;
    if (fVar14 < 1.0) {
      fVar13 = fVar14;
    }
    if (_UNK_00beec30 /* 0.999999f */ < fVar13) {
      fVar13 = _UNK_00beec2c /* 0x00000000 */;
    }
    else {
      acosf(fVar13);
      fVar13 = (extraout_r0 + extraout_r0) * _UNK_00beec34 /* 57.2958f */;
    }
    fVar14 = *(float *)(param_1 + 0x5c) /* this->_rootUpdate */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__RotateAround
              (iVar12,fVar7 + fVar17 + fVar17,fVar15 + fVar3 + fVar3,fVar16 + fVar4 + fVar4,uVar8,
               uVar9,uVar6,fVar13 * fVar14,0);
    iVar10 = *(int *)(param_1 + 0x2c) /* this->root */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_68,iVar10,0);
    uStack_78 = *(undefined8 *)(param_1 + 0x60) /* this->_rootRotation */;
    uStack_70 = *(undefined8 *)(param_1 + 0x68);
    il2cpp_UnityEngine_Quaternion__Internal_Lerp
              (&uStack_88,&fStack_68,&uStack_78,*(undefined4 *)(param_1 + 0x5c) /* this->_rootUpdate */,0);
    uVar2 = uStack_7c;
    uVar9 = uStack_80;
    uVar8 = uStack_84;
    uVar6 = uStack_88;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar10,uVar6,uVar8,uVar9,uVar2,0);
    fVar15 = *(float *)(param_1 + 0x5c) /* this->_rootUpdate */;
    fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    iVar10 = *(int *)(param_1 + 0x2c) /* this->root */;
    *(float *)(param_1 + 0x5c) /* this->_rootUpdate */ = fVar15 - (fVar7 + fVar7);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_68,iVar10,0);
    uStack_78 = *(undefined8 *)(param_1 + 0x60) /* this->_rootRotation */;
    uStack_70 = *(undefined8 *)(param_1 + 0x68);
    il2cpp_UnityEngine_Quaternion__Internal_Lerp
              (&uStack_88,&fStack_68,&uStack_78,*(undefined4 *)(param_1 + 0x5c) /* this->_rootUpdate */,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar10,uStack_88,uStack_84,uStack_80,uStack_7c,0);
  }
  fVar16 = *(float *)(param_1 + 0x70) /* this->_rootOffset */;
  fVar17 = *(float *)(param_1 + 0x74) /* this->_rootOffsetLerp */;
  fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar7 = _UNK_00beec38 /* 0.01f */;
  fVar15 = fVar15 + fVar15;
  bVar1 = fVar15 < 0.0;
  if (1.0 < fVar15) {
    fVar15 = 1.0;
  }
  if (bVar1) {
    fVar15 = _UNK_00beec2c /* 0x00000000 */;
  }
  fVar17 = fVar17 + (fVar16 - fVar17) * fVar15;
  *(float *)(param_1 + 0x74) /* this->_rootOffsetLerp */ = fVar17;
  if (fVar7 < fVar17) {
    iVar10 = *(int *)(param_1 + 0x2c) /* this->root */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localPosition(&fStack_68,iVar10,0);
    fVar16 = fStack_60;
    fVar7 = fStack_68;
    fVar15 = fStack_64;
    iVar12 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_68,iVar12,0);
    fVar17 = *(float *)(param_1 + 0x74) /* this->_rootOffsetLerp */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition
              (iVar10,fVar7 - fStack_68 * fVar17,fVar15 - fStack_64 * fVar17,
               fVar16 - fStack_60 * fVar17,0);
  }
  *(undefined4 *)(param_1 + 0x70) /* this->_rootOffset */ = 0;
  return;
}


