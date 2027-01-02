// ReptileBoss::ValidEggSpawnPoint
// ELF VA: 0xc079d4  (Ghidra address 0xc179d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ReptileBoss) ----
//   ReptileBoss+0x0  MaxHealth
//   ReptileBoss+0x10  _manager
//   ReptileBoss+0x14  agent
//   ReptileBoss+0x18  _fuser
//   ReptileBoss+0x1c  SpitSFX
//   ReptileBoss+0x20  SpitPoint
//   ReptileBoss+0x24  tongueLoop
//   ReptileBoss+0x28  tongueBones
//   ReptileBoss+0x2c  tongueFactor
//   ReptileBoss+0x30  Siliva
//   ReptileBoss+0x34  RunSpeed
//   ReptileBoss+0x38  AttackRange
//   ReptileBoss+0x3c  AttackTime
//   ReptileBoss+0x44  anim
//   ReptileBoss+0x48  GranadePrefab
//   ReptileBoss+0x4c  GranadePoint
//   ReptileBoss+0x50  DashSpeed
//   ReptileBoss+0x54  DashArrow
//   ReptileBoss+0x58  DashArrowMaterial
//   ReptileBoss+0x5c  combatBounds
//   ReptileBoss+0x60  excludeBounds
//   ReptileBoss+0x64  Egg
//   ReptileBoss+0x68  SmallFries
//   ReptileBoss+0x6c  EggEffect
//   ReptileBoss+0x70  HealthBar
//   ReptileBoss+0x74  HealthBarValue
//   ReptileBoss+0x78  Hurt
//   ReptileBoss+0x7c  Claw
//   ReptileBoss+0x80  ClawSwipe
//   ReptileBoss+0x84  Footstep
//   ReptileBoss+0x88  _tongueAttack
//   ReptileBoss+0x89  _dashAttack
//   ReptileBoss+0x8a  _dashAttackMove
//   ReptileBoss+0x8b  _isSpitting
//   ReptileBoss+0x8c  _dashDir
//   ReptileBoss+0x98  currentSpawn
//   ReptileBoss+0x9c  attackSpeed
//   ReptileBoss+0xa0  _tick1
//   ReptileBoss+0xa4  _attackTimer
//   ReptileBoss+0xa8  _healthLerp
//   ReptileBoss+0xac  EggCount
//   ReptileBoss+0xb4  BurstCount
//   ReptileBoss+0xbc  BombCounter
//   ReptileBoss+0xc0  DashCounter
//   ReptileBoss+0xc4  Run
//   ReptileBoss+0xc5  attackAnim
//   ReptileBoss+0xc8  enemyNPCs
//   ReptileBoss+0xcc  _dashHitCooldown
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

void il2cpp_ReptileBoss__ValidEggSpawnPoint(undefined8 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char *pcVar14;
  float *pfVar15;
  int *piVar16;
  undefined8 uVar17;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  pcVar14 = (char *)(_UNK_00c17cf4 + 0xc179f4 /* -> 0x02c1f079 */);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17cf8 + 0xc17a08 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar14 = '\x01';
  }
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_80 = 0.0;
  uStack_70 = 0;
  uStack_60 = 0;
  fStack_6c = fStack_7c;
  fStack_68 = fStack_78;
  uStack_64 = uStack_74;
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_2);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_8c,iVar10,0);
  fVar8 = fStack_84;
  fVar6 = fStack_88;
  fVar4 = fStack_8c;
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_8c,iVar10,0);
  fVar3 = fStack_84;
  fVar2 = fStack_88;
  fVar1 = fStack_8c;
  fVar11 = (float)il2cpp_UnityEngine_Random__Range(0x41200000,0x42480000,0);
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_8c,iVar10,0);
  fVar9 = fStack_84;
  fVar7 = fStack_88;
  fVar5 = fStack_8c;
  fVar12 = (float)il2cpp_UnityEngine_Random__Range(0xc1f00000,0x41f00000,0);
  il2cpp_UnityEngine_Random__get_onUnitSphere(&fStack_8c,0);
  il2cpp_Vector3Extensions__SetY(&fStack_8c,fStack_8c,fStack_88,fStack_84,0,0);
  fVar13 = (float)il2cpp_UnityEngine_Random__Range(0x40000000,0x40a00000,0);
  pcVar14 = (char *)(_UNK_00c17cfc + 0xc17b80 /* -> 0x02c1eacb */);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17d00 + 0xc17b9c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar14 = '\x01';
  }
  piVar16 = *(int **)(_UNK_00c17d04 + 0xc17bbc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar10 = *(int *)(*piVar16 + 0x5c);
  pfVar15 = &fStack_80;
  iVar10 = il2cpp_UnityEngine_AI_NavMesh__SamplePosition
                     (fVar4 + fVar1 * fVar11 + fVar5 * fVar12 + fStack_8c * fVar13 +
                      *(float *)(iVar10 + 0x24) * 5.0,
                      fVar6 + fVar2 * fVar11 + fVar7 * fVar12 + fStack_88 * fVar13 +
                      *(float *)(iVar10 + 0x28) * 5.0,
                      fVar8 + fVar3 * fVar11 + fVar9 * fVar12 + fStack_84 * fVar13 +
                      *(float *)(iVar10 + 0x2c) * 5.0,pfVar15,0x41200000,0xffffffff,0);
  fVar8 = fStack_78;
  fVar6 = fStack_7c;
  fVar4 = fStack_80;
  if (iVar10 != 0) {
    pcVar14 = (char *)(_UNK_00c17d08 + 0xc17c10 /* -> 0x02c1ea43 */);
    if (*pcVar14 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c17d0c + 0xc17c2c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar14 = '\x01';
    }
    iVar10 = *(int *)(*piVar16 + 0x5c);
    fVar1 = *(float *)(iVar10 + 0x18) * _UNK_00c17cf0 /* 0.6f */;
    fVar2 = *(float *)(iVar10 + 0x1c) * _UNK_00c17cf0 /* 0.6f */;
    fVar3 = *(float *)(iVar10 + 0x20) * _UNK_00c17cf0 /* 0.6f */;
    if (*(int *)(**(int **)(_UNK_00c17d10 + 0xc17c64 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar10 = il2cpp_UnityEngine_Physics__CheckSphere
                       (fVar4 + fVar1,fVar6 + fVar2,fVar8 + fVar3,0x3f000000,0);
    if (iVar10 == 0) goto LAB_00c17cd4;
  }
  pcVar14 = (char *)(_UNK_00c17d14 + 0xc17cb0 /* -> 0x02c1ea45 */);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17d18 + 0xc17cc4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar14 = '\x01';
  }
  pfVar15 = *(float **)(*piVar16 + 0x5c);
LAB_00c17cd4:
  uVar17 = *(undefined8 *)pfVar15;
  *(float *)(param_1 + 1) = pfVar15[2];
  *param_1 = uVar17;
  return;
}


