// EnemyNPC::Attack
// ELF VA: 0xbfe0d4  (Ghidra address 0xc0e0d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (EnemyNPC) ----
//   EnemyNPC+0x0  _Outline
//   EnemyNPC+0x4  OnEnemyDead
//   EnemyNPC+0x24  type
//   EnemyNPC+0x28  onDead
//   EnemyNPC+0x2c  onHitPlayer
//   EnemyNPC+0x30  TempColliderTrigger
//   EnemyNPC+0x34  enemyType
//   EnemyNPC+0x38  state
//   EnemyNPC+0x3c  isDead
//   EnemyNPC+0x3d  combatBehaviour
//   EnemyNPC+0x3e  receivingAttack
//   EnemyNPC+0x40  attackPower
//   EnemyNPC+0x48  isHurting
//   EnemyNPC+0x4c  HurtLayer
//   EnemyNPC+0x50  HitBoxIndex
//   EnemyNPC+0x54  canAttack
//   EnemyNPC+0x55  canWebZip
//   EnemyNPC+0x58  attackRadius
//   EnemyNPC+0x5c  agent
//   EnemyNPC+0x60  _idleRange
//   EnemyNPC+0x68  _skin
//   EnemyNPC+0x6c  _mat
//   EnemyNPC+0x70  VariationID
//   EnemyNPC+0x74  isOutlineEnabled
//   EnemyNPC+0x78  _granadePoint
//   EnemyNPC+0x7c  _hurtSFX
//   EnemyNPC+0x80  _hurtSFXRandom
//   EnemyNPC+0x84  _effortSFX
//   EnemyNPC+0x88  _effortSFXRandom
//   EnemyNPC+0x8c  _collider
//   EnemyNPC+0x90  _manager
//   EnemyNPC+0x94  _intendedPosition
//   EnemyNPC+0xa0  _moveToPlayer
//   EnemyNPC+0xa4  _anim
//   EnemyNPC+0xa8  _cooldown
//   EnemyNPC+0xac  _lastHurt
//   EnemyNPC+0xb0  _granadeInHand
//   EnemyNPC+0xb4  _granadeTarget
//   EnemyNPC+0xc0  _audioSource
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

void il2cpp_EnemyNPC__Attack(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar4;
  int *piVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c0e1ec + 0xc0e0e8 /* -> 0x02c1f034 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e1f0 + 0xc0e0fc /* -> 0x02b1f6ec: MethodInfo Method$UnityEngine.Component.GetComponent<MeleeThug>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e1f4 + 0xc0e108 /* -> 0x02b1f6f0: MethodInfo Method$UnityEngine.Component.GetComponent<ShooterThug>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e1f8 + 0xc0e114 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  if (*(char *)(param_1 + 0x3c) /* this->isDead */ != '\0') {
    return;
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0e1fc + 0xc0e138 /* -> 0x02b1f6ec: MethodInfo Method$UnityEngine.Component.GetComponent<MeleeThug>() */));
  piVar5 = *(int **)(_UNK_00c0e200 + 0xc0e150 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MeleeThug__Attack(iVar1);
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0e204 + 0xc0e198 /* -> 0x02b1f6f0: MethodInfo Method$UnityEngine.Component.GetComponent<ShooterThug>() */));
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar2 == 0) {
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(*(int *)(iVar1 + 0x10) + 0x3d) != '\0') {
    if (*(int *)(iVar1 + 0x10) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(char *)(*(int *)(iVar1 + 0x10) + 0x3c) != '\0') {
      return;
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0x38) == 0) {
      iVar2 = il2cpp_ShooterThug___Shoot_g__AttackAction_10_0(iVar1,0);
      if (iVar2 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0,extraout_r3,unaff_r4,
                           unaff_r5,unaff_r11,unaff_lr);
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
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar3 = *(int *)(iVar1 + 8);
      if (iVar3 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar1,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
        *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar3,iVar2);
      return;
    }
  }
  return;
}


