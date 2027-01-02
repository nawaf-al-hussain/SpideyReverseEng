// FuserWallCrawl::CheckBeforeCrawling
// ELF VA: 0xbd242c  (Ghidra address 0xbe242c, image base 0x10000)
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

uint il2cpp_FuserWallCrawl__CheckBeforeCrawling
               (int param_1,float param_2,float param_3,undefined4 param_4,int param_5,uint param_6,
               int param_7,undefined4 *param_8,undefined4 *param_9,undefined8 *param_10,
               undefined4 *param_11,undefined4 *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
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
  
  pcVar13 = (char *)(_UNK_00be2e74 + 0xbe2458 /* -> 0x02c1ef18 */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2e78 + 0xbe246c /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2e7c + 0xbe2478 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2e80 + 0xbe2484 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2e84 + 0xbe2490 /* -> 0x02b1f120: string "Crawl Helper" */));
    *pcVar13 = '\x01';
  }
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_6c = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_9c = 0;
  uStack_e8 = 0;
  uStack_d8 = 0;
  uStack_cc = 0;
  uStack_118 = 0;
  uStack_108 = 0;
  uStack_fc = 0;
  uStack_148 = 0;
  uStack_138 = 0;
  uStack_12c = 0;
  uStack_178 = 0;
  uStack_168 = 0;
  uStack_15c = 0;
  uStack_1a8 = 0;
  uStack_198 = 0;
  piVar14 = (int *)(param_1 + 0x38) /* this->_crawlHelper */;
  iVar16 = *piVar14;
  uStack_18c = 0;
  uStack_194 = uStack_1a4;
  uStack_190 = uStack_1a0;
  uStack_188 = uStack_1a4;
  uStack_184 = uStack_1a0;
  uStack_180 = uStack_19c;
  uStack_174 = uStack_1a4;
  uStack_170 = uStack_1a0;
  uStack_16c = uStack_19c;
  uStack_164 = uStack_1a4;
  uStack_160 = uStack_1a0;
  uStack_158 = uStack_1a4;
  uStack_154 = uStack_1a0;
  uStack_150 = uStack_19c;
  uStack_144 = uStack_1a4;
  uStack_140 = uStack_1a0;
  uStack_13c = uStack_19c;
  uStack_134 = uStack_1a4;
  uStack_130 = uStack_1a0;
  uStack_128 = uStack_1a4;
  uStack_124 = uStack_1a0;
  uStack_120 = uStack_19c;
  uStack_114 = uStack_1a4;
  uStack_110 = uStack_1a0;
  uStack_10c = uStack_19c;
  uStack_104 = uStack_1a4;
  uStack_100 = uStack_1a0;
  uStack_f8 = uStack_1a4;
  uStack_f4 = uStack_1a0;
  uStack_f0 = uStack_19c;
  uStack_e4 = uStack_1a4;
  uStack_e0 = uStack_1a0;
  uStack_dc = uStack_19c;
  uStack_d4 = uStack_1a4;
  uStack_d0 = uStack_1a0;
  uStack_c8 = uStack_1a4;
  uStack_c4 = uStack_1a0;
  uStack_c0 = uStack_19c;
  uStack_b4 = uStack_1a4;
  uStack_b0 = uStack_1a0;
  uStack_ac = uStack_19c;
  uStack_a4 = uStack_1a4;
  uStack_a0 = uStack_1a0;
  uStack_98 = uStack_1a4;
  uStack_94 = uStack_1a0;
  uStack_90 = uStack_19c;
  uStack_84 = uStack_1a4;
  uStack_80 = uStack_1a0;
  uStack_7c = uStack_19c;
  uStack_74 = uStack_1a4;
  uStack_70 = uStack_1a0;
  uStack_68 = uStack_1a4;
  uStack_64 = uStack_1a0;
  uStack_60 = uStack_19c;
  if (*(int *)(**(int **)(_UNK_00be2e88 + 0xbe251c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar16 = il2cpp_UnityEngine_Object__op_Equality(iVar16,0,0);
  if (iVar16 != 0) {
    iVar16 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00be2e8c + 0xbe2558 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    il2cpp_UnityEngine_GameObject___ctor(iVar16,**(undefined4 **)(_UNK_00be2e90 + 0xbe2570 /* -> 0x02b1f120: string "Crawl Helper" */),0);
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar16 = il2cpp_UnityEngine_GameObject__get_transform(iVar16,0);
    *piVar14 = iVar16;
    thunk_FUN_00a42ab8(piVar14,iVar16);
  }
  iVar17 = *(int *)(param_1 + 0xc) /* this->transform */;
  iVar16 = *(int *)(param_1 + 0x38) /* this->_crawlHelper */;
  if (iVar17 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_1b8,iVar17,0);
  fVar21 = fStack_1b4;
  if (iVar16 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles(iVar16,0,fVar21,0,0);
  pcVar13 = (char *)(_UNK_00be2e94 + 0xbe2618 /* -> 0x02c1ea45 */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2e98 + 0xbe262c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar13 = '\x01';
  }
  piVar18 = *(int **)(_UNK_00be2e9c + 0xbe264c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  puVar7 = *(undefined4 **)(*piVar18 + 0x5c);
  uVar11 = *puVar7;
  uVar12 = puVar7[1];
  *(undefined4 *)(param_10 + 1) = puVar7[2];
  *(undefined4 *)param_10 = uVar11;
  *(undefined4 *)((int)param_10 + 4) = uVar12;
  *param_8 = uVar11;
  param_8[1] = uVar12;
  *param_11 = uVar11;
  param_11[1] = uVar12;
  param_11[2] = 0;
  *param_9 = uVar11;
  param_9[1] = uVar12;
  param_9[2] = 0;
  *param_12 = 0;
  if (param_6 == 0) {
    uVar11 = *(undefined4 *)(param_1 + 0x28) /* this->checkLength */;
  }
  else {
    uVar11 = 0x40000000;
  }
  pcVar13 = (char *)(_UNK_00be2ea0 + 0xbe26ac /* -> 0x02c1ea4e */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2ea4 + 0xbe26c4 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar13 = '\x01';
  }
  pfVar8 = *(float **)(**(int **)(_UNK_00be2ea8 + 0xbe26d8 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  if (((param_3 - pfVar8[1]) * (param_3 - pfVar8[1]) + (param_2 - *pfVar8) * (param_2 - *pfVar8) <
       _UNK_00be289c /* 0x2edbe6fe */) && (pfVar8 = (float *)0x0, param_6 == 0)) {
    return 0;
  }
  iVar16 = *(int *)(param_1 + 0xc) /* this->transform */;
  if (iVar16 == 0) {
    thunk_FUN_00a84e44(pfVar8);
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_1b8,iVar16,0);
  fVar24 = fStack_1b0;
  fVar23 = fStack_1b4;
  fVar21 = fStack_1b8;
  pcVar13 = (char *)(_UNK_00be2eac + 0xbe2740 /* -> 0x02c1ea43 */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2eb0 + 0xbe275c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar13 = '\x01';
  }
  iVar17 = *(int *)(param_1 + 0xc) /* this->transform */;
  iVar16 = *(int *)(*piVar18 + 0x5c);
  fVar21 = fVar21 + *(float *)(iVar16 + 0x18);
  fVar23 = fVar23 + *(float *)(iVar16 + 0x1c);
  fVar24 = fVar24 + *(float *)(iVar16 + 0x20);
  if (iVar17 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_up(&fStack_1b8,iVar17,0);
  fVar5 = fStack_1b0;
  fVar3 = fStack_1b4;
  fVar1 = fStack_1b8;
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_d8 = 0;
  uStack_cc = 0;
  uStack_118 = 0;
  iVar16 = *piVar14;
  uStack_108 = 0;
  uStack_fc = 0;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_f8 = uStack_114;
  uStack_f4 = uStack_110;
  uStack_f0 = uStack_10c;
  uStack_e4 = uStack_114;
  uStack_e0 = uStack_110;
  uStack_dc = uStack_10c;
  uStack_d4 = uStack_114;
  uStack_d0 = uStack_110;
  uStack_c8 = uStack_114;
  uStack_c4 = uStack_110;
  uStack_c0 = uStack_10c;
  if (param_5 == 0) {
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_1b8,iVar16,0);
    fVar6 = fStack_1b0;
    fVar4 = fStack_1b4;
    fVar2 = fStack_1b8;
    uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be2eb8 + 0xbe28e8 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar9 = il2cpp_UnityEngine_Physics__SphereCast
                      (fVar21,fVar23,fVar24,0x3e19999a,fVar2,fVar4,fVar6,&uStack_88,uVar11,uVar12,0)
    ;
  }
  else {
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_1b8,iVar16,0);
    fVar6 = fStack_1b0;
    fVar4 = fStack_1b4;
    fVar2 = fStack_1b8;
    uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be2eb4 + 0xbe2854 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar9 = il2cpp_UnityEngine_Physics__Raycast
                      (fVar21,fVar23,fVar24,fVar2,fVar4,fVar6,&uStack_88,uVar11,uVar12,0);
  }
  uVar15 = 0;
  if (param_7 == 0) {
    iVar16 = *piVar14;
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_1b8,iVar16,0);
    fVar6 = fStack_1b0;
    fVar4 = fStack_1b4;
    fVar2 = fStack_1b8;
    uVar22 = *(undefined4 *)(param_1 + 0x28) /* this->checkLength */;
    uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be2ebc + 0xbe29a0 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar15 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar21,fVar23,fVar24,-fVar2,-fVar4,-fVar6,&uStack_e8,uVar22,uVar12,0);
    iVar16 = *piVar14;
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_1b8,iVar16,0);
    fVar6 = fStack_1b0;
    fVar4 = fStack_1b4;
    fVar2 = fStack_1b8;
    uVar22 = *(undefined4 *)(param_1 + 0x28) /* this->checkLength */;
    uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be2ec0 + 0xbe2a2c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Physics__Raycast
              (fVar21,fVar23,fVar24,fVar2,fVar4,fVar6,&uStack_118,uVar22,uVar12,0);
  }
  uVar22 = 0;
  uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
  if (*(int *)(**(int **)(_UNK_00be2ec4 + 0xbe2a9c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar10 = il2cpp_UnityEngine_Physics__Raycast
                     (fVar21,fVar23,fVar24,fVar1,fVar3,fVar5,&uStack_b8,uVar11,uVar12,0);
  uVar19 = uVar15 | uVar9 | uVar10;
  if (uVar19 != 1) goto LAB_00be2c90;
  pcVar13 = (char *)(_UNK_00be2ec8 + 0xbe2b08 /* -> 0x02c1ea45 */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2ecc + 0xbe2b1c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar13 = '\x01';
  }
  if (uVar10 == 0) {
    if (uVar15 != 0) {
      puVar7 = &uStack_e8;
      goto LAB_00be2b68;
    }
    if (uVar9 != 0) {
      puVar7 = &uStack_88;
      goto LAB_00be2b68;
    }
  }
  else {
    puVar7 = &uStack_b8;
LAB_00be2b68:
    il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_1b8,puVar7,0);
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_1b8,puVar7,0);
  }
  if (param_5 != 0 && param_6 != 0) {
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_1b8,&uStack_88,0);
    fVar5 = fStack_1b0;
    fVar3 = fStack_1b4;
    fVar1 = fStack_1b8;
    il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_1b8,&uStack_88,0);
    fVar21 = fStack_1b8 * _UNK_00be2e6c /* 0.2f */;
    fVar23 = fStack_1b4 * _UNK_00be2e6c /* 0.2f */;
    fVar24 = fStack_1b0 * _UNK_00be2e6c /* 0.2f */;
    iVar16 = *piVar14;
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_1b8,iVar16,0);
    fVar6 = fStack_1b0;
    fVar4 = fStack_1b4;
    fVar2 = fStack_1b8;
    uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be2ed0 + 0xbe2c40 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar22 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar1 + fVar21,fVar3 + fVar23,fVar5 + fVar24,fVar2,fVar4,fVar6,&uStack_148,
                        uVar11,uVar12,0);
  }
LAB_00be2c90:
  pcVar13 = (char *)(_UNK_00be2ed4 + 0xbe2c9c /* -> 0x02c1eace */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be2ed8 + 0xbe2cb0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar13 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00be2edc + 0xbe2cc4 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if ((uVar19 & param_6) == 1) {
    puVar7 = &uStack_b8;
    if (uVar9 != 0) {
      puVar7 = &uStack_88;
    }
    uStack_1a8 = *puVar7;
    uStack_1a4 = puVar7[1];
    uStack_1a0 = puVar7[2];
    uStack_19c = puVar7[3];
    uStack_198 = puVar7[4];
    uStack_194 = puVar7[5];
    uStack_190 = puVar7[6];
    uStack_18c = puVar7[7];
    uStack_188 = puVar7[8];
    uStack_184 = puVar7[9];
    uStack_180 = puVar7[10];
    uStack_178 = uStack_1a8;
    uStack_174 = uStack_1a4;
    uStack_170 = uStack_1a0;
    uStack_16c = uStack_19c;
    uStack_168 = uStack_198;
    uStack_164 = uStack_194;
    uStack_160 = uStack_190;
    uStack_15c = uStack_18c;
    uStack_158 = uStack_188;
    uStack_154 = uStack_184;
    uStack_150 = uStack_180;
    if (uVar15 != 0) {
      iVar16 = *(int *)(param_1 + 0x38) /* this->_crawlHelper */;
      uVar11 = *(undefined4 *)(param_1 + 0x40) /* this->motion */;
      uVar12 = *(undefined4 *)(param_1 + 0x44);
      uVar20 = *(undefined4 *)(param_1 + 0x48);
      if (iVar16 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__InverseTransformPoint(&fStack_1b8,iVar16,uVar11,uVar12,uVar20,0)
      ;
      if (fStack_1b8 < 0.0) {
        uStack_178 = uStack_e8;
        uStack_174 = uStack_e4;
        uStack_170 = uStack_e0;
        uStack_16c = uStack_dc;
        uStack_168 = uStack_d8;
        uStack_164 = uStack_d4;
        uStack_160 = uStack_d0;
        uStack_15c = uStack_cc;
        uStack_158 = uStack_c8;
        uStack_154 = uStack_c4;
        uStack_150 = uStack_c0;
      }
    }
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_1b8,&uStack_178,0);
    *(float *)(param_10 + 1) = fStack_1b0;
    *param_10 = CONCAT44(fStack_1b4,fStack_1b8);
    il2cpp_FuserWallCrawl__UpdateCrawling
              (param_1,param_2,param_3,param_4,param_5,uVar22,uStack_178,uStack_174,uStack_170,
               uStack_16c,uStack_168,uStack_164,uStack_160,uStack_15c,uStack_158,uStack_154,
               uStack_150,param_8,param_9,param_11,param_12);
    uVar19 = 1;
  }
  else {
    uVar19 = (_UNK_00be2e70 /* 0.3f */ < SQRT(param_3 * param_3 + param_2 * param_2) | param_6) & uVar19;
  }
  return uVar19;
}


