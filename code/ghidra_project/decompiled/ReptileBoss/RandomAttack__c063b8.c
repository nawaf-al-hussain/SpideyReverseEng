// ReptileBoss::RandomAttack
// ELF VA: 0xc063b8  (Ghidra address 0xc163b8, image base 0x10000)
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

void il2cpp_ReptileBoss__RandomAttack(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  iVar1 = *(int *)(param_1 + 0xbc) /* this->BombCounter */ + 1;
  *(int *)(param_1 + 0xbc) /* this->BombCounter */ = iVar1;
  if (iVar1 == 4) {
    iVar1 = il2cpp_ReptileBoss___Spit(param_1,0);
    uVar2 = extraout_r3;
code_r0x026732b0:
    if (iVar1 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0,uVar2,unaff_r4,unaff_r5,
                         unaff_r11,unaff_lr);
      return;
    }
    iVar3 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
    if (iVar3 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c /* 0x004bdd98 */));
      return;
    }
    if (*(char *)(_UNK_02673408 + 0x267338c /* -> 0x02c2670f */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c /* 0x004d62ac */));
      return;
    }
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
      *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar3,iVar1);
    return;
  }
  if (6 < iVar1) {
    uVar2 = il2cpp_ReptileBoss___Spit(param_1,1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
    *(undefined4 *)(param_1 + 0xbc) /* this->BombCounter */ = 0;
    return;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x21) != '\0') {
    iVar1 = *(int *)(param_1 + 0xc0) /* this->DashCounter */ + 1;
    *(int *)(param_1 + 0xc0) /* this->DashCounter */ = iVar1;
    if (iVar1 < 2) {
      iVar1 = *(int *)(param_1 + 0x10) /* this->_manager */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar1 + 0x3d) != '\0') {
        iVar1 = *(int *)(param_1 + 0x10) /* this->_manager */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar1 + 0x3c) != '\0') {
          return;
        }
        iVar1 = *(int *)(param_1 + 0x10) /* this->_manager */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0x38) == 0) {
          iVar1 = il2cpp_ReptileBoss___Attack_g__AttackAction_61_0(param_1);
          uVar2 = extraout_r3_00;
          goto code_r0x026732b0;
        }
      }
      return;
    }
    uVar2 = il2cpp_ReptileBoss___Dash(param_1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
    *(undefined4 *)(param_1 + 0xc0) /* this->DashCounter */ = 0;
  }
  return;
}


