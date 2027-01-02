// ReptileBoss::OnEnemyFriesDead
// ELF VA: 0xc08324  (Ghidra address 0xc18324, image base 0x10000)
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

void il2cpp_ReptileBoss__OnEnemyFriesDead(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar2;
  undefined4 unaff_r6;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00c18414 + 0xc1833c /* -> 0x02c1f07b */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18418 + 0xc18350 /* -> 0x02b1f6dc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Remove() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1841c + 0xc1835c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x90);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_ManageEnemies__RemoveEnemy(iVar4,param_2);
  iVar4 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 0x98) /* this->currentSpawn */ = *(int *)(param_1 + 0x98) /* this->currentSpawn */ + -1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___Remove
            (iVar4,param_2,**(undefined4 **)(_UNK_00c18420 + 0xc183bc /* -> 0x02b1f6dc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Remove() */));
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(param_2,0);
  uVar1 = extraout_r3;
  if (*(int *)(**(int **)(_UNK_00c18424 + 0xc183ec /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    uVar1 = extraout_r3_00;
  }
  if (*(char *)(_UNK_026784b8 + 0x2678410 /* -> 0x02c26797 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02678424 + _UNK_026784bc /* 0x004d08b4 */));
    return;
  }
  if (*(int *)(**(int **)(_UNK_026784c4 + 0x2678444 /* -> 0x02b38cd8: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.Marshal<Object>() */) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 8);
  }
  if (*(int *)(**(int **)(_UNK_026784c8 + 0x267846c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_026784c8 + 0x267846c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */),0,0,uVar1,unaff_r4,unaff_r5,unaff_r6,
                       unaff_lr);
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026784cc + 0x2678488 /* -> 0x02c267c4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026784d0 + 0x2678498 /* -> 0x004b5021 */);
    *(code **)(_UNK_026784d4 + 0x26784a8 /* -> 0x02c267c4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026784b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,0x40a00000);
  return;
}


