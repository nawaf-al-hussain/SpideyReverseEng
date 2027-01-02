// ReptileBoss::SpawnEnemy
// ELF VA: 0xc07d1c  (Ghidra address 0xc17d1c, image base 0x10000)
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

void il2cpp_ReptileBoss__SpawnEnemy(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  pcVar11 = (char *)(_UNK_00c182bc + 0xc17d38 /* -> 0x02c1f07a */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182c0 + 0xc17d4c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182c4 + 0xc17d58 /* -> 0x02b1f734: MethodInfo Method$UnityEngine.GameObject.GetComponent<Animation>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182c8 + 0xc17d64 /* -> 0x02b1f738: MethodInfo Method$UnityEngine.GameObject.TryGetComponent<NavMeshObstacle>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182cc + 0xc17d70 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182d0 + 0xc17d7c /* -> 0x02b1f7c4: MethodInfo Method$UnityEngine.Object.Instantiate<EnemyNPC>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182d4 + 0xc17d88 /* -> 0x02b1da14: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182d8 + 0xc17d94 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182dc + 0xc17da0 /* -> 0x02b1f7c8: MethodInfo Method$ReptileBoss.<>c__DisplayClass68_0.<SpawnEnemy>b__0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182e0 + 0xc17dac /* -> 0x02b1f7cc: ReptileBoss.<>c__DisplayClass68_0_TypeInfo (ReptileBoss___c__DisplayClass68_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182e4 + 0xc17db8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182e8 + 0xc17dc4 /* -> 0x02b1f740: string "Die" */));
    *pcVar11 = '\x01';
  }
  iStack_28 = 0;
  iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c182ec + 0xc17ddc /* -> 0x02b1f7cc: ReptileBoss.<>c__DisplayClass68_0_TypeInfo (ReptileBoss___c__DisplayClass68_0_c*) */));
  il2cpp_System_Object___ctor(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar8 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar8 + 8),param_1);
  piVar12 = *(int **)(_UNK_00c182f0 + 0xc17e18 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Inequality(param_2,0,0);
  if (iVar9 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 0x68) /* this->SmallFries */;
    *(int *)(param_1 + 0x98) /* this->currentSpawn */ = *(int *)(param_1 + 0x98) /* this->currentSpawn */ + 1;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar9,0);
    uVar5 = uStack_30;
    uVar3 = uStack_34;
    uVar1 = uStack_38;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_38,iVar9,0);
    uVar7 = uStack_2c;
    uVar6 = uStack_30;
    uVar4 = uStack_34;
    uVar2 = uStack_38;
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar10,uVar1,uVar3,uVar5,uVar2,uVar4,uVar6,uVar7,
                       **(undefined4 **)(_UNK_00c182f4 + 0xc17f08 /* -> 0x02b1f7c4: MethodInfo Method$UnityEngine.Object.Instantiate<EnemyNPC>() */));
    piVar12 = (int *)(iVar8 + 0xc);
    *piVar12 = iVar9;
    thunk_FUN_00a42ab8(piVar12,iVar9);
    iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *(int *)(iVar9 + 0x90);
    iVar9 = *piVar12;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_ManageEnemies__AddEnemy(iVar13,iVar9);
    iVar9 = *piVar12;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0x28);
    uVar10 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c182f8 + 0xc17f84 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar10,iVar8,**(undefined4 **)(_UNK_00c182fc + 0xc17fa4 /* -> 0x02b1f7c8: MethodInfo Method$ReptileBoss.<>c__DisplayClass68_0.<SpawnEnemy>b__0() */),0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar9,uVar10,0);
    iVar8 = *piVar12;
    iVar9 = *(int *)(param_1 + 200);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *(int *)(iVar9 + 8);
    uVar14 = *(uint *)(iVar9 + 0xc);
    piVar12 = *(int **)(_UNK_00c18300 + 0xc17ffc /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */);
    *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
    iVar15 = *piVar12;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar14 < *(uint *)(iVar13 + 0xc)) {
      *(uint *)(iVar9 + 0xc) = uVar14 + 1;
      piVar12 = (int *)(iVar13 + uVar14 * 4 + 0x10);
      *piVar12 = iVar8;
      thunk_FUN_00a42ab8(piVar12,iVar8);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar9,iVar8,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x10) + 0x60) + 0x38));
    }
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__TryGetComponent_object_
                      (param_2,&iStack_28,**(undefined4 **)(_UNK_00c18304 + 0xc18064 /* -> 0x02b1f738: MethodInfo Method$UnityEngine.GameObject.TryGetComponent<NavMeshObstacle>() */));
    iVar8 = iStack_28;
    if (iVar9 != 0) {
      if (iStack_28 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Behaviour__set_enabled(iVar8,0,0);
    }
    uVar10 = *(undefined4 *)(param_1 + 0x6c) /* this->EggEffect */;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar8,0);
    uVar5 = uStack_30;
    uVar3 = uStack_34;
    uVar1 = uStack_38;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_38,iVar8,0);
    uVar6 = uStack_30;
    uVar4 = uStack_34;
    uVar2 = uStack_38;
    if (*(int *)(**(int **)(_UNK_00c18308 + 0xc18128 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Instantiate_object_
              (uVar10,uVar1,uVar3,uVar5,uVar2,uVar4,uVar6,uStack_2c,
               **(undefined4 **)(_UNK_00c1830c + 0xc18154 /* -> 0x02b1da14: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                      (param_2,**(undefined4 **)(_UNK_00c18310 + 0xc1817c /* -> 0x02b1f734: MethodInfo Method$UnityEngine.GameObject.GetComponent<Animation>() */));
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animation__Play(iVar8,**(undefined4 **)(_UNK_00c18314 + 0xc181a4 /* -> 0x02b1f740: string "Die" */),0);
    il2cpp_UnityEngine_Object__Destroy(param_2,0x3e99999a,0);
    iVar8 = **(int **)(**(int **)(_UNK_00c18318 + 0xc181cc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0xf8);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x48);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar9,0);
    uVar3 = uStack_30;
    uVar1 = uStack_34;
    uVar10 = uStack_38;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserCombat__GetExploaded(iVar8,uVar10,uVar1,uVar3,0x3f000000,0);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar8,0);
    il2cpp_DamageProp__DoExplosion(uStack_38,uStack_34,uStack_30,0x41200000,0);
  }
  return;
}


