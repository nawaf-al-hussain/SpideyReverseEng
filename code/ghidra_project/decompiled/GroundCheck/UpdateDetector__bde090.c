// GroundCheck::UpdateDetector
// ELF VA: 0xbde090  (Ghidra address 0xbee090, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GroundCheck) ----
//   GroundCheck+0x8  transform
//   GroundCheck+0xc  offset
//   GroundCheck+0x10  radius
//   GroundCheck+0x14  distance
//   GroundCheck+0x18  layers
//   GroundCheck+0x1c  height
//   GroundCheck+0x20  _hitPoint
//   GroundCheck+0x2c  _hitNormal
//   GroundCheck+0x38  _groundAngle
//   GroundCheck+0x3c  _hitTransform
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

uint il2cpp_GroundCheck__UpdateDetector(int param_1,float param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  
  pcVar6 = (char *)(_UNK_00bee4ec + 0xbee0b4 /* -> 0x02c1ef58 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee4f0 + 0xbee0c8 /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee4f4 + 0xbee0d4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee4f8 + 0xbee0e0 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar6 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x1c) /* this->height */ = *(undefined4 *)(param_1 + 0x14) /* this->distance */;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  il2cpp_GroundCheck__centerPos(&fStack_a8,param_1);
  fVar18 = fStack_a0;
  fVar17 = fStack_a4;
  fVar16 = fStack_a8;
  pcVar6 = (char *)(_UNK_00bee4fc + 0xbee124 /* -> 0x02c1eacb */);
  uVar14 = *(undefined4 *)(param_1 + 0x10) /* this->radius */;
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee500 + 0xbee148 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  uVar15 = *(undefined4 *)(param_1 + 0x14) /* this->distance */;
  iVar4 = *(int *)(**(int **)(_UNK_00bee504 + 0xbee160 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar9 = *(undefined4 *)(iVar4 + 0x24);
  uVar10 = *(undefined4 *)(iVar4 + 0x28);
  uVar11 = *(undefined4 *)(iVar4 + 0x2c);
  uVar3 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x18) /* this->layers */,0);
  if (*(int *)(**(int **)(_UNK_00bee508 + 0xbee18c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Physics__SphereCast
                    (fVar16,fVar17,fVar18,uVar14,uVar9,uVar10,uVar11,&uStack_98,uVar15,uVar3,0);
  if (iVar4 == 0) {
    il2cpp_GroundCheck__centerPos(&fStack_a8,param_1);
    pcVar6 = (char *)(_UNK_00bee52c + 0xbee31c /* -> 0x02c1eacb */);
    piVar7 = *(int **)(_UNK_00bee530 + 0xbee32c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bee534 + 0xbee338 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    iVar4 = *piVar7;
    fVar16 = *(float *)(param_1 + 0x14) /* this->distance */;
    iVar5 = *(int *)(iVar4 + 0x5c);
    fVar17 = *(float *)(iVar5 + 0x28);
    fVar18 = *(float *)(iVar5 + 0x2c);
    pcVar6 = (char *)(_UNK_00bee538 + 0xbee370 /* -> 0x02c1ea43 */);
    cVar2 = *pcVar6;
    *(float *)(param_1 + 0x20) /* this->_hitPoint */ = fStack_a8 + *(float *)(iVar5 + 0x24) * fVar16;
    *(float *)(param_1 + 0x24) = fStack_a4 + fVar17 * fVar16;
    *(float *)(param_1 + 0x28) = fStack_a0 + fVar18 * fVar16;
    if (cVar2 == '\0') {
      FUN_00a4122c(piVar7);
      iVar4 = *piVar7;
      fVar16 = *(float *)(param_1 + 0x14) /* this->distance */;
      *pcVar6 = '\x01';
    }
    uVar8 = 0;
    uVar22 = *(undefined8 *)(*(int *)(iVar4 + 0x5c) + 0x18);
    uVar14 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x20);
    *(undefined4 *)(param_1 + 0x3c) /* this->_hitTransform */ = 0;
    *(float *)(param_1 + 0x1c) /* this->height */ = fVar16;
    *(undefined4 *)(param_1 + 0x34) = uVar14;
    *(undefined4 *)(param_1 + 0x38) /* this->_groundAngle */ = 0;
    *(undefined8 *)(param_1 + 0x2c) /* this->_hitNormal */ = uVar22;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x3c) /* this->_hitTransform */,0);
  }
  else {
    uVar14 = il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
    *(undefined4 *)(param_1 + 0x1c) /* this->height */ = uVar14;
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_a8,&uStack_98,0);
    *(float *)(param_1 + 0x28) = fStack_a0;
    *(ulonglong *)(param_1 + 0x20) /* this->_hitPoint */ = CONCAT44(fStack_a4,fStack_a8);
    il2cpp_UnityEngine_RaycastHit__get_normal(&uStack_b8,&uStack_98,0);
    pcVar6 = (char *)(_UNK_00bee50c + 0xbee224 /* -> 0x02c1ea43 */);
    *(undefined4 *)(param_1 + 0x34) = uStack_b0;
    *(undefined8 *)(param_1 + 0x2c) /* this->_hitNormal */ = uStack_b8;
    fVar16 = *(float *)(param_1 + 0x34);
    fVar17 = *(float *)(param_1 + 0x2c) /* this->_hitNormal */;
    fVar18 = *(float *)(param_1 + 0x30);
    piVar7 = *(int **)(_UNK_00bee510 + 0xbee24c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bee514 + 0xbee258 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    iVar4 = *(int *)(*piVar7 + 0x5c);
    pcVar6 = (char *)(_UNK_00bee518 + 0xbee274 /* -> 0x02c1ea4c */);
    fVar19 = *(float *)(iVar4 + 0x18);
    fVar21 = *(float *)(iVar4 + 0x1c);
    fVar20 = *(float *)(iVar4 + 0x20);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bee51c + 0xbee294 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar6 = '\x01';
    }
    piVar7 = *(int **)(_UNK_00bee520 + 0xbee2b0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar12 = SQRT((fVar18 * fVar18 + fVar17 * fVar17 + fVar16 * fVar16) *
                  (fVar21 * fVar21 + fVar19 * fVar19 + fVar20 * fVar20));
    fVar13 = FLOAT_00bee4e0 /* 0g */;
    if (FLOAT_00bee4e4 /* 1e-15g */ <= fVar12) {
      fVar12 = (fVar18 * fVar21 + fVar17 * fVar19 + fVar16 * fVar20) / fVar12;
      bVar1 = fVar12 < -1.0;
      if (fVar12 != 1.0 && fVar12 < 1.0 == NAN(fVar12)) {
        fVar12 = 1.0;
      }
      if (bVar1) {
        fVar12 = -1.0;
      }
      if (*(int *)(*piVar7 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      dVar23 = (double)acos(SUB84((double)fVar12,0),(int)((ulonglong)(double)fVar12 >> 0x20));
      fVar13 = (float)dVar23 * FLOAT_00bee4e8 /* 57.2958g */;
    }
    *(float *)(param_1 + 0x38) /* this->_groundAngle */ = fVar13;
    uVar14 = il2cpp_UnityEngine_RaycastHit__get_transform(&uStack_98,0);
    *(undefined4 *)(param_1 + 0x3c) /* this->_hitTransform */ = uVar14;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x3c) /* this->_hitTransform */,uVar14);
    uVar8 = (uint)(*(float *)(param_1 + 0x1c) /* this->height */ < param_2);
    iVar4 = il2cpp_UnityEngine_RaycastHit__get_transform(&uStack_98,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar14 = il2cpp_UnityEngine_Component__GetComponent_object_
                       (iVar4,**(undefined4 **)(_UNK_00bee524 + 0xbee48c /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
    if (*(int *)(**(int **)(_UNK_00bee528 + 0xbee4a4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(uVar14,0,0);
    if (iVar4 != 0) {
      uVar8 = 0xffffffff;
    }
  }
  return uVar8;
}


