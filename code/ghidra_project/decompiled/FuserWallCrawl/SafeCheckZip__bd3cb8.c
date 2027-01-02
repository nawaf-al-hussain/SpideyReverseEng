// FuserWallCrawl::SafeCheckZip
// ELF VA: 0xbd3cb8  (Ghidra address 0xbe3cb8, image base 0x10000)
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

void il2cpp_FuserWallCrawl__SafeCheckZip
               (int param_1,float param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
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
  
  pcVar10 = (char *)(_UNK_00be4298 + 0xbe3ce0 /* -> 0x02c1ef14 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be429c + 0xbe3cfc /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar10 = '\x01';
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
  uStack_90 = 0;
  uStack_80 = 0;
  uStack_74 = 0;
  uStack_c0 = 0;
  uStack_b0 = 0;
  uStack_a4 = 0;
  fStack_dc = param_4;
  fStack_e0 = param_3;
  fStack_e4 = param_2;
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  uStack_a0 = uStack_bc;
  uStack_9c = uStack_b8;
  uStack_98 = uStack_b4;
  uStack_8c = uStack_bc;
  uStack_88 = uStack_b8;
  uStack_84 = uStack_b4;
  uStack_7c = uStack_bc;
  uStack_78 = uStack_b8;
  uStack_70 = uStack_bc;
  uStack_6c = uStack_b8;
  uStack_68 = uStack_b4;
  if (param_5 == 0) {
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_cc,iVar11,0);
    fVar15 = fStack_c4 + param_4;
    iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
    fVar16 = fStack_c8 + param_3;
    fVar17 = fStack_cc + param_2;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_cc,iVar11,0);
    fVar4 = _UNK_00be4294 /* 0.1f */;
    fVar1 = fStack_cc * _UNK_00be4294 /* 0.1f */;
    fVar2 = fStack_c8 * _UNK_00be4294 /* 0.1f */;
    iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
    fVar3 = fStack_c4 * _UNK_00be4294 /* 0.1f */;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_cc,iVar11,0);
    fVar7 = fStack_c4;
    fVar6 = fStack_c8;
    fVar5 = fStack_cc;
    uVar8 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be42c0 + 0xbe4048 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar11 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar17 - fVar1,fVar16 - fVar2,fVar15 - fVar3,fVar5,fVar6,fVar7,&uStack_c0,
                        0x3f800000,uVar8,0);
    if (iVar11 != 0) {
      il2cpp_UnityEngine_RaycastHit__get_point(&fStack_cc,&uStack_c0,0);
      fStack_dc = fStack_c4;
      fStack_e0 = fStack_c8;
      fStack_e4 = fStack_cc;
    }
    iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_cc,iVar11,0);
    fVar17 = param_2 - fStack_cc;
    fVar15 = param_3 - fStack_c8;
    iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
    fVar16 = param_4 - fStack_c4;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_cc,iVar11,0);
    fVar1 = fStack_cc * fVar4;
    fVar2 = fStack_c8 * fVar4;
    iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
    fVar4 = fStack_c4 * fVar4;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_cc,iVar11,0);
    fVar6 = fStack_c4;
    fVar5 = fStack_c8;
    fVar3 = fStack_cc;
    uVar8 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be42c4 + 0xbe4188 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar11 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar17 - fVar1,fVar15 - fVar2,fVar16 - fVar4,fVar3,fVar5,fVar6,&uStack_c0,
                        0x3f800000,uVar8,0);
    if (iVar11 == 0) goto LAB_00be41fc;
    puVar9 = &uStack_c0;
  }
  else {
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_cc,iVar11,0);
    fVar15 = fStack_c4 + param_4;
    fVar16 = fStack_c8 + param_3;
    fVar17 = fStack_cc + param_2;
    pcVar10 = (char *)(_UNK_00be42a0 + 0xbe3d90 /* -> 0x02c1eacb */);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be42a4 + 0xbe3da4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar10 = '\x01';
    }
    iVar11 = *(int *)(**(int **)(_UNK_00be42a8 + 0xbe3dc4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uVar12 = *(undefined4 *)(iVar11 + 0x24);
    uVar13 = *(undefined4 *)(iVar11 + 0x28);
    uVar14 = *(undefined4 *)(iVar11 + 0x2c);
    uVar8 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be42ac + 0xbe3dec /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar11 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar17,fVar16,fVar15,uVar12,uVar13,uVar14,&uStack_90,0x3f800000,uVar8,0);
    if (iVar11 != 0) {
      il2cpp_UnityEngine_RaycastHit__get_point(&fStack_cc,&uStack_90,0);
      fStack_dc = fStack_c4;
      fStack_e0 = fStack_c8;
      fStack_e4 = fStack_cc;
    }
    iVar11 = *(int *)(param_1 + 0xc) /* this->transform */;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_cc,iVar11,0);
    fVar17 = param_2 - fStack_cc;
    fVar15 = param_3 - fStack_c8;
    fVar16 = param_4 - fStack_c4;
    pcVar10 = (char *)(_UNK_00be42b0 + 0xbe3eb0 /* -> 0x02c1eacb */);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be42b4 + 0xbe3ec4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar10 = '\x01';
    }
    iVar11 = *(int *)(**(int **)(_UNK_00be42b8 + 0xbe3ee4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uVar14 = *(undefined4 *)(iVar11 + 0x24);
    uVar13 = *(undefined4 *)(iVar11 + 0x28);
    uVar12 = *(undefined4 *)(iVar11 + 0x2c);
    uVar8 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
    if (*(int *)(**(int **)(_UNK_00be42bc + 0xbe3f10 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar11 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar17,fVar15,fVar16,uVar14,uVar13,uVar12,&uStack_90,0x3f800000,uVar8,0);
    if (iVar11 == 0) goto LAB_00be41fc;
    puVar9 = &uStack_90;
  }
  il2cpp_UnityEngine_RaycastHit__get_point(&fStack_cc,puVar9,0);
  param_4 = fStack_c4;
  param_3 = fStack_c8;
  param_2 = fStack_cc;
LAB_00be41fc:
  iVar11 = *(int *)(param_1 + 8);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0x18);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine__StartGrapple(iVar11,fStack_e4,fStack_e0,fStack_dc,1,1,0);
  iVar11 = *(int *)(param_1 + 8);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0x18);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine__StartGrapple(iVar11,param_2,param_3,param_4,0,0,0);
  return;
}


