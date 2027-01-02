// FuserWallCrawl::UpdateCrawling
// ELF VA: 0xbd42c8  (Ghidra address 0xbe42c8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserWallCrawl) ----
//   FuserWallCrawl+0x8  fuser
//   FuserWallCrawl+0xc  transform
//   FuserWallCrawl+0x10  layerMask
//   FuserWallCrawl+0x14  CrawlSpeed
//   FuserWallCrawl+0x18  RunSpeed
//   FuserWallCrawl+0x1c  rotationSmoothness
//   FuserWallCrawl+0x20  topCheckHeight
//   FuserWallCrawl+0x24  bottomCheckHeight
//   FuserWallCrawl+0x28  checkLength
//   FuserWallCrawl+0x2c  wallZapCurve
//   FuserWallCrawl+0x30  slideSmoke
//   FuserWallCrawl+0x34  debug
//   FuserWallCrawl+0x38  _crawlHelper
//   FuserWallCrawl+0x3c  lastZ
//   FuserWallCrawl+0x40  motion
//   FuserWallCrawl+0x4c  preNormal
//   FuserWallCrawl+0x58  crawlOnce
//   FuserWallCrawl+0x59  slideDown
//   FuserWallCrawl+0x5a  forceCrawl
//   FuserWallCrawl+0x5b  slideOnce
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

void il2cpp_FuserWallCrawl__UpdateCrawling
               (int param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
               undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
               undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
               undefined4 param_15,undefined4 param_16,undefined4 param_17,float *param_18,
               float *param_19,undefined8 *param_20,float *param_21)

{
  char cVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 extraout_r0;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  float fVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double __x;
  undefined4 extraout_s1_02;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  uStack_8c = param_17;
  fStack_ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = param_8;
  fStack_c8 = 0.0;
  fStack_f0 = 0.0;
  uStack_e0 = 0;
  uStack_90 = param_16;
  uStack_94 = param_15;
  uStack_b4 = param_7;
  uStack_d0 = 0;
  uStack_98 = param_14;
  uStack_9c = param_13;
  uStack_a0 = param_12;
  uStack_a4 = param_11;
  uStack_a8 = param_10;
  uStack_ac = param_9;
  uStack_dc = fStack_ec;
  uStack_d8 = fStack_e8;
  uStack_d4 = uStack_e4;
  fStack_c4 = fStack_ec;
  fStack_c0 = fStack_e8;
  uStack_bc = uStack_e4;
  il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_118,&uStack_b4,0);
  fVar21 = fStack_110;
  fVar6 = fStack_118;
  iVar11 = *(int *)(param_1 + 0x38) /* this->_crawlHelper */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformDirection(&fStack_118,iVar11,param_2,0,param_3,0);
  fVar15 = fStack_110;
  fVar13 = fStack_114;
  fVar18 = fStack_118;
  pcVar12 = (char *)(_UNK_00be4ed4 + 0xbe43b8 /* -> 0x02c1ea49 */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4ed8 + 0xbe43d4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  pcVar7 = (char *)(_UNK_00be4edc + 0xbe43e8 /* -> 0x02c1ea4b */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4ee0 + 0xbe43fc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar7 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00be4ee4 + 0xbe4410 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar16 = _UNK_00be46d8 /* 1e-05f */;
  fVar13 = SQRT(fVar13 * fVar13 + fVar18 * fVar18 + fVar15 * fVar15);
  if (fVar13 <= _UNK_00be46d8 /* 1e-05f */) {
    fVar18 = **(float **)(**(int **)(_UNK_00be4ee8 + 0xbe4454 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  }
  else {
    fVar18 = fVar18 / fVar13;
  }
  iVar11 = *(int *)(param_1 + 0x38) /* this->_crawlHelper */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformDirection(&fStack_118,iVar11,param_2,0,param_3,0);
  fVar22 = fStack_110;
  fVar15 = fStack_114;
  fVar13 = fStack_118;
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4eec + 0xbe44ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4ef0 + 0xbe44d0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar7 = '\x01';
  }
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar13 = SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar22 * fVar22);
  if (fVar13 <= fVar16) {
    fVar22 = *(float *)(*(int *)(**(int **)(_UNK_00be4ef4 + 0xbe4520 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c) + 8);
  }
  else {
    fVar22 = fVar22 / fVar13;
  }
  *(undefined1 *)(param_1 + 0x59) /* this->slideDown */ = 0;
  if (param_5 == 0) {
    fVar13 = -10.0;
  }
  else {
    if (_UNK_00be46dc /* -0.3f */ <= param_4) {
      fVar22 = 1.0;
      bVar2 = false;
    }
    else {
      iVar11 = *(int *)(param_1 + 8);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(iVar11 + 0x90);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(iVar11 + 0x18);
      fVar22 = 1.0;
      bVar2 = 0 < iVar11;
      if (0 < iVar11) {
        fVar22 = -1.0;
      }
    }
    *(bool *)(param_1 + 0x59) /* this->slideDown */ = bVar2;
    fVar13 = fVar22;
  }
  iVar11 = *(int *)(param_1 + 8);
  fVar15 = fVar18;
  if (fVar18 < 0.0) {
    fVar15 = -fVar18;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0x1c);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(iVar11,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_118,iVar11,0);
  fVar24 = fStack_110;
  fVar19 = fStack_114;
  fVar23 = fStack_118;
  iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_118,iVar11,0);
  fVar17 = fStack_110;
  fVar20 = fStack_114;
  fVar14 = fStack_118;
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4ef8 + 0xbe4658 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4efc + 0xbe4678 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar7 = '\x01';
  }
  fVar19 = fVar19 - fVar20;
  fVar24 = fVar24 - fVar17;
  fVar23 = fVar23 - fVar14;
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar14 = SQRT(fVar19 * fVar19 + fVar23 * fVar23 + fVar24 * fVar24);
  if (fVar14 <= fVar16) {
    pfVar3 = *(float **)(**(int **)(_UNK_00be4f00 + 0xbe46ec /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar23 = *pfVar3;
    fVar19 = pfVar3[1];
    fVar24 = pfVar3[2];
  }
  else {
    fVar24 = fVar24 / fVar14;
    fVar19 = fVar19 / fVar14;
    fVar23 = fVar23 / fVar14;
  }
  iVar11 = *(int *)(param_1 + 0x38) /* this->_crawlHelper */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_up(&fStack_118,iVar11,0);
  fVar14 = _UNK_00be4b14 /* 0x00000000 */;
  iVar11 = *(int *)(param_1 + 0x38) /* this->_crawlHelper */;
  fVar19 = fVar19 * fStack_114 + fVar23 * fStack_118 + fVar24 * fStack_110;
  fVar23 = _UNK_00be4b14 /* 0x00000000 */;
  if (_UNK_00be4b10 /* 0.55f */ < fVar19) {
    fVar23 = -((fVar19 + _UNK_00be4b18 /* -0.55f */) * (1.0 - (1.0 - fVar15)));
  }
  fVar19 = _UNK_00be4b14 /* 0x00000000 */;
  if (*(char *)(param_1 + 0x59) /* this->slideDown */ == '\0') {
    fVar19 = fVar23;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_118,iVar11,0);
  fVar20 = fVar18 * fStack_118;
  fVar24 = fVar18 * fStack_114;
  fVar23 = fVar18 * fStack_110;
  if (*(char *)(_UNK_00be4f04 + 0xbe47c0 /* -> 0x02c1ea43 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4f08 + 0xbe47d4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *(undefined1 *)(_UNK_00be4f0c + 0xbe47e4 /* -> 0x02c1ea43 */) = 1;
  }
  fVar19 = (1.0 - fVar15) + fVar19;
  iVar11 = **(int **)(_UNK_00be4f10 + 0xbe47f8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar5 = *(int *)(iVar11 + 0x5c);
  fVar17 = *(float *)(iVar5 + 0x20);
  fVar15 = *(float *)(iVar5 + 0x18);
  *(float *)(param_1 + 0x44) = fVar24 + fVar22 * fVar19 * *(float *)(iVar5 + 0x1c);
  *(float *)(param_1 + 0x48) = fVar23 + fVar22 * fVar19 * fVar17;
  *(float *)(param_1 + 0x40) /* this->motion */ = fVar20 + fVar22 * fVar19 * fVar15;
  if (*(char *)(param_1 + 0x59) /* this->slideDown */ != '\0') {
    pcVar12 = (char *)(_UNK_00be4f14 + 0xbe4844 /* -> 0x02c1eacb */);
    if (*pcVar12 == '\0') {
      piVar9 = *(int **)(_UNK_00be4f18 + 0xbe4858 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
      FUN_00a4122c(piVar9);
      iVar11 = *piVar9;
      *pcVar12 = '\x01';
    }
    uVar25 = *(undefined8 *)(*(int *)(iVar11 + 0x5c) + 0x24);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(iVar11 + 0x5c) + 0x2c);
    *(undefined8 *)(param_1 + 0x40) /* this->motion */ = uVar25;
  }
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4f1c + 0xbe4894 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar7 = '\x01';
  }
  fVar23 = *(float *)(param_1 + 0x40) /* this->motion */;
  fVar15 = *(float *)(param_1 + 0x44);
  fVar19 = *(float *)(param_1 + 0x48);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar19 = SQRT(fVar15 * fVar15 + fVar23 * fVar23 + fVar19 * fVar19);
  fVar15 = fVar14;
  fVar23 = fVar14;
  if (fVar16 < fVar19) {
    fVar23 = *(float *)(param_1 + 0x48) / fVar19;
    fVar14 = *(float *)(param_1 + 0x44) / fVar19;
    fVar15 = *(float *)(param_1 + 0x40) /* this->motion */ / fVar19;
  }
  iVar11 = 0x14;
  if (param_5 != 0) {
    iVar11 = 0x18;
  }
  fVar16 = *(float *)(param_1 + iVar11);
  pcVar12 = (char *)(_UNK_00be4f20 + 0xbe4934 /* -> 0x02c1ea4e */);
  cVar1 = *pcVar12;
  *(float *)(param_1 + 0x44) = fVar14 * fVar16;
  *(float *)(param_1 + 0x48) = fVar23 * fVar16;
  *(float *)(param_1 + 0x40) /* this->motion */ = fVar15 * fVar16;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4f24 + 0xbe4958 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar12 = '\x01';
  }
  fVar15 = _UNK_00be4cec /* 0x2edbe6fe */;
  fVar16 = -10.0;
  if (param_5 != 0) {
    fVar16 = fVar18;
  }
  pfVar3 = *(float **)(**(int **)(_UNK_00be4f28 + 0xbe497c /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  fVar23 = fVar18;
  if ((param_3 - pfVar3[1]) * (param_3 - pfVar3[1]) + (param_2 - *pfVar3) * (param_2 - *pfVar3) <
      _UNK_00be4cec /* 0x2edbe6fe */) {
    fVar23 = fVar16;
  }
  *param_18 = fVar23;
  iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
  if ((param_3 - pfVar3[1]) * (param_3 - pfVar3[1]) + (param_2 - *pfVar3) * (param_2 - *pfVar3) <
      fVar15) {
    fVar22 = fVar13;
  }
  param_18[1] = fVar22;
  pcVar12 = (char *)(_UNK_00be4f2c + 0xbe49ec /* -> 0x02c1ea43 */);
  if ((param_5 != 0) ||
     ((param_3 - pfVar3[1]) * (param_3 - pfVar3[1]) + (param_2 - *pfVar3) * (param_2 - *pfVar3) <
      fVar15)) {
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_118,iVar11,0);
    uVar4 = il2cpp_Utilities__ExactEulerAngles(fStack_110,1,0);
    *(undefined4 *)(param_1 + 0x3c) /* this->lastZ */ = uVar4;
    goto LAB_00be4ac0;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_118,iVar11,0);
  fVar13 = (float)il2cpp_Utilities__ExactEulerAngles(fStack_110,1,0);
  fVar15 = *(float *)(param_1 + 0x3c) /* this->lastZ */ - fVar13;
  if (fVar15 <= _UNK_00be4cf0 /* 300f */) {
    if (fVar15 < _UNK_00be4cf8 /* -300f */) {
      fVar16 = _UNK_00be4cfc /* 360f */;
      goto LAB_00be4aa8;
    }
  }
  else {
    fVar16 = _UNK_00be4cf4 /* -360f */;
LAB_00be4aa8:
    fVar15 = fVar15 + fVar16;
  }
  *(float *)(param_1 + 0x3c) /* this->lastZ */ = fVar13;
  *param_18 = fVar15 / 3.0;
LAB_00be4ac0:
  uVar25 = *(undefined8 *)(param_1 + 0x40) /* this->motion */;
  param_19[2] = *(float *)(param_1 + 0x48);
  *(undefined8 *)param_19 = uVar25;
  if (param_6 == 0) {
    if (param_5 == 0) {
      fVar13 = 2.0;
    }
    else {
      fVar13 = *(float *)(param_1 + 0x18) /* this->RunSpeed */;
    }
    fVar15 = fVar13 * _UNK_00be4ec8 /* 0x80000000 */;
    fVar16 = param_19[2] - fVar13 * fVar21;
    fVar13 = *param_19 - fVar13 * fVar6;
  }
  else {
    fVar13 = *(float *)(param_1 + 0x18) /* this->RunSpeed */;
    fVar15 = fVar13 * _UNK_00be4ec4 /* 0x00000000 */;
    fVar16 = param_19[2] + fVar13 * fVar21;
    fVar13 = *param_19 + fVar13 * fVar6;
  }
  fStack_70 = -fVar21;
  cVar1 = *pcVar12;
  fStack_78 = -fVar6;
  *param_19 = fVar13;
  param_19[1] = param_19[1] + fVar15;
  param_19[2] = fVar16;
  fStack_74 = -0.0;
  uStack_88 = 0;
  fStack_80 = 0.0;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4f30 + 0xbe4b9c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  iVar11 = *(int *)(**(int **)(_UNK_00be4f34 + 0xbe4bbc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_88 = *(undefined8 *)(iVar11 + 0x18);
  fStack_80 = *(float *)(iVar11 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_118,&fStack_78,&uStack_88,0);
  fStack_c8 = fStack_118;
  fStack_c4 = fStack_114;
  fStack_c0 = fStack_110;
  uStack_bc = uStack_10c;
  il2cpp_UnityEngine_Quaternion__Internal_ToEulerRad(&fStack_78,&fStack_c8,0);
  fVar6 = _UNK_00be4ecc /* 57.2958f */;
  il2cpp_UnityEngine_Quaternion__Internal_MakePositive
            (&fStack_78,fStack_78 * _UNK_00be4ecc /* 57.2958f */,fStack_74 * _UNK_00be4ecc /* 57.2958f */,
             fStack_70 * _UNK_00be4ecc /* 57.2958f */,0);
  *(float *)(param_20 + 1) = fStack_70;
  *param_20 = CONCAT44(fStack_74,fStack_78);
  iVar11 = *(int *)(param_1 + 0x38) /* this->_crawlHelper */;
  fVar21 = *(float *)(param_1 + 0x40) /* this->motion */;
  fVar15 = *(float *)(param_1 + 0x44);
  fVar13 = *(float *)(param_1 + 0x48);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_up(&uStack_88,iVar11,0);
  fVar23 = fStack_80;
  fVar16 = (float)uStack_88;
  pcVar7 = (char *)(_UNK_00be4f38 + 0xbe4c70 /* -> 0x02c1ea4c */);
  fVar22 = uStack_88._4_4_;
  uVar4 = extraout_s1;
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be4f3c + 0xbe4c8c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar7 = '\x01';
    uVar4 = extraout_s1_00;
  }
  piVar8 = *(int **)(_UNK_00be4f40 + 0xbe4ca8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
    uVar4 = extraout_s1_01;
  }
  if (_UNK_00be4ed0 /* 0x26901d7d */ <=
      SQRT((fVar15 * fVar15 + fVar21 * fVar21 + fVar13 * fVar13) *
           (fVar22 * fVar22 + fVar16 * fVar16 + fVar23 * fVar23))) {
    __x = (double)CONCAT44(uVar4,0xbf800000);
    if (*(int *)(*piVar8 + 0x74) == 0) {
      uVar4 = thunk_FUN_00a98308();
      __x = (double)CONCAT44(extraout_s1_02,uVar4);
    }
    acos(__x);
    fVar6 = (float)(double)CONCAT44(extraout_r1,extraout_r0) * fVar6;
  }
  else {
    fVar6 = _UNK_00be4ec4 /* 0x00000000 */;
  }
  *param_21 = fVar6;
  if (0.0 < fVar18) {
    fVar6 = -fVar6;
  }
  *param_21 = fVar6;
  iVar11 = il2cpp_Fuser__get_Current(0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar11 + 0x41) != '\0') {
    pcVar7 = (char *)(_UNK_00be4f44 + 0xbe4da0 /* -> 0x02c1ece7 */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be4f48 + 0xbe4db4 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
      *pcVar7 = '\x01';
    }
    cVar1 = *pcVar12;
    iVar11 = *(int *)(**(int **)(_UNK_00be4f4c + 0xbe4dcc /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
    fVar6 = *(float *)(iVar11 + 0x14);
    *param_18 = *(float *)(iVar11 + 0x10);
    param_18[1] = fVar6;
    if (cVar1 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be4f50 + 0xbe4df4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar12 = '\x01';
    }
    iVar10 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0x2c) /* this->wallZapCurve */;
    iVar11 = *(int *)(**(int **)(_UNK_00be4f54 + 0xbe4e08 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar6 = *(float *)(iVar11 + 0x18);
    fVar21 = *(float *)(iVar11 + 0x1c);
    fVar18 = *(float *)(iVar11 + 0x20);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = *(int *)(iVar10 + 0x10);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetCurrentAnimatorStateInfo(&fStack_118,iVar11,5,0);
    fStack_f0 = fStack_118;
    fStack_ec = fStack_114;
    fStack_e8 = fStack_110;
    uStack_e4 = uStack_10c;
    uStack_e0 = uStack_108;
    uStack_dc = uStack_104;
    uStack_d8 = uStack_100;
    uStack_d4 = uStack_fc;
    uStack_d0 = uStack_f8;
    uVar4 = il2cpp_UnityEngine_AnimatorStateInfo__get_normalizedTime(&fStack_f0,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar13 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar5,uVar4,0);
    param_19[2] = fVar18 * fVar13;
    param_19[1] = fVar21 * fVar13;
    *param_19 = fVar6 * fVar13;
    *param_21 = 0.0;
  }
  return;
}


