// ReptileBoss::Start
// ELF VA: 0xc05f18  (Ghidra address 0xc15f18, image base 0x10000)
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

void il2cpp_ReptileBoss__Start(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  pcVar5 = (char *)(_UNK_00c162ec + 0xc15f2c /* -> 0x02c1f070 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162f0 + 0xc15f40 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162f4 + 0xc15f4c /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162f8 + 0xc15f58 /* -> 0x02b1e408: MethodInfo Method$UnityEngine.Component.GetComponent<Renderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162fc + 0xc15f64 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16300 + 0xc15f70 /* -> 0x02b1d9f8: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ManageEnemies>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16304 + 0xc15f7c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16308 + 0xc15f88 /* -> 0x02b1f7a0: MethodInfo Method$ReptileBoss.OnTakeDamage() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1630c + 0xc15f94 /* -> 0x02b1f7a4: MethodInfo Method$ReptileBoss.<Start>b__46_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16310 + 0xc15fa0 /* -> 0x02b1f79c: ReptileBoss_TypeInfo (ReptileBoss_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16314 + 0xc15fac /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    *pcVar5 = '\x01';
  }
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c16318 + 0xc15fc0 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
  *(undefined4 *)(param_1 + 0x44) /* this->anim */ = uVar3;
  thunk_FUN_00a42ab8();
  piVar10 = *(int **)(_UNK_00c1631c + 0xc15fe4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
  iVar6 = **(int **)(*piVar10 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x2c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(param_1 + 0x54) /* this->DashArrow */;
  *(undefined1 *)(iVar6 + 0x40) = 1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetParent(iVar7,0,0);
  iVar6 = *(int *)(param_1 + 0x54) /* this->DashArrow */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
  iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c16320 + 0xc16078 /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
  piVar8 = (int *)(param_1 + 0x10) /* this->_manager */;
  *piVar8 = iVar6;
  thunk_FUN_00a42ab8(piVar8,iVar6);
  piVar9 = *(int **)(_UNK_00c16324 + 0xc160a0 /* -> 0x02b1f79c: ReptileBoss_TypeInfo (ReptileBoss_c*) */);
  iVar7 = *piVar8;
  iVar6 = *piVar9;
  if (*(int *)(iVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar6 = *piVar9;
  }
  uVar3 = **(undefined4 **)(iVar6 + 0x5c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar9 = *(int **)(_UNK_00c16328 + 0xc160d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  *(undefined4 *)(iVar7 + 0x10) = uVar3;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c1632c + 0xc160f8 /* -> 0x02b1d9f8: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ManageEnemies>() */));
  iVar7 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_ManageEnemies__AddEnemy(iVar6,iVar7);
  iVar6 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00c16330 + 0xc16138 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
  iVar6 = *(int *)(iVar6 + 0x18);
  uVar3 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c16334 + 0xc16158 /* -> 0x02b1f7a0: MethodInfo Method$ReptileBoss.OnTakeDamage() */),0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar3,0);
  iVar6 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x2c);
  uVar3 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c16338 + 0xc161b0 /* -> 0x02b1f7a4: MethodInfo Method$ReptileBoss.<Start>b__46_0() */),0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar3,0);
  iVar6 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(param_1 + 0x14) /* this->agent */ = *(undefined4 *)(iVar6 + 0x5c);
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x14) /* this->agent */);
  iVar6 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(param_1 + 0x70) /* this->HealthBar */,0,0);
  if (iVar6 != 0) {
    uVar3 = il2cpp_ReptileBoss__InitiateHealthBar(param_1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar3,0);
  }
  iVar6 = *(int *)(param_1 + 0x54) /* this->DashArrow */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar6,**(undefined4 **)(_UNK_00c1633c + 0xc16244 /* -> 0x02b1e408: MethodInfo Method$UnityEngine.Component.GetComponent<Renderer>() */));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Renderer__get_material(iVar6,0);
  *(undefined4 *)(param_1 + 0x58) /* this->DashArrowMaterial */ = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x58) /* this->DashArrowMaterial */,uVar3);
  fVar4 = (float)il2cpp_UnityEngine_Random__Range
                           (*(undefined4 *)(param_1 + 0x3c) /* this->AttackTime */,*(undefined4 *)(param_1 + 0x40),0);
  iVar6 = **(int **)(*piVar10 + 0x5c);
  *(undefined4 *)(param_1 + 0xa8) /* this->_healthLerp */ = 0x3f800000;
  *(float *)(param_1 + 0xa4) /* this->_attackTimer */ = fVar4 + 5.0;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x100);
  uVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = (undefined4 *)(iVar6 + 0x50);
  *puVar11 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar11 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar11 & 0x1ffff) >> 0xc);
  return;
}


