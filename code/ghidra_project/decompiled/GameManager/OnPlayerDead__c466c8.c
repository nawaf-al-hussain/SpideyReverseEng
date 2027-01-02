// GameManager::OnPlayerDead
// ELF VA: 0xc466c8  (Ghidra address 0xc566c8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GameManager) ----
//   GameManager+0x0  Instance
//   GameManager+0x10  Minimap
//   GameManager+0x14  PauseMenu
//   GameManager+0x18  OptionMenu
//   GameManager+0x1c  ChallengeMenu
//   GameManager+0x20  NPC
//   GameManager+0x24  Birds
//   GameManager+0x28  TrafficRenderer
//   GameManager+0x2c  BGM
//   GameManager+0x30  CityLighting
//   GameManager+0x34  TimeOfDayMenu
//   GameManager+0x38  FinRoom
//   GameManager+0x3c  _rewardedAd
//   GameManager+0x40  TimeScale
//   GameManager+0x44  _overallCanvas
//   GameManager+0x48  _gameplayCanvas
//   GameManager+0x4c  _pauseCanvas
//   GameManager+0x50  _fader
//   GameManager+0x54  _babySwingText
//   GameManager+0x58  _moddedSuitText
//   GameManager+0x5c  speedLines
//   GameManager+0x60  _waypointPrefab
//   GameManager+0x64  _messageBox
//   GameManager+0x68  _glideBox
//   GameManager+0x6c  _adRewardBox
//   GameManager+0x70  _celebBox
//   GameManager+0x74  _tutorial
//   GameManager+0x78  wallHitParticle
//   GameManager+0x7c  hitParticle
//   GameManager+0x80  explosion
//   GameManager+0x84  greenExplosion
//   GameManager+0x88  groundImpact
//   GameManager+0x8c  playerHurtAudio
//   GameManager+0x90  bulletTrail
//   GameManager+0x94  _granade
//   GameManager+0x98  _lizardGranade
//   GameManager+0x9c  SkillDataInOrder
//   GameManager+0xa0  lensflare
//   GameManager+0xa4  _sfx_master
//   GameManager+0xa8  _muffle
//   GameManager+0xac  _bgm_master
//   GameManager+0xb0  _genericWoosh
//   GameManager+0xb4  _combatWoosh
//   GameManager+0xb8  _honk
//   GameManager+0xbc  _carImpact
//   GameManager+0xc0  _slomoEffect
//   GameManager+0xc4  _foleyEffect
//   GameManager+0xc8  _miscsEffect
//   GameManager+0xcc  GenericWoosh
//   GameManager+0xd0  CombatWoosh
//   GameManager+0xd4  Honk
//   GameManager+0xd8  _uiSFX
//   GameManager+0xdc  _uiSource
//   GameManager+0xe0  _outOfBounds
//   GameManager+0xe4  _crimeSpotted
//   GameManager+0xe8  _crimeCompleted
//   GameManager+0xec  _wallHit
//   GameManager+0xf0  _startUp
//   GameManager+0xf4  _camera
//   GameManager+0xf8  fuser
//   GameManager+0xfc  fuserSuit
//   GameManager+0x100  CameraControl
//   GameManager+0x104  BlockManager
//   GameManager+0x108  State
//   GameManager+0x10c  BulletTrail
//   GameManager+0x110  _slomo
//   GameManager+0x114  _sfxParent
//   GameManager+0x118  _subtitle
//   GameManager+0x11c  _specialNPCs
//   GameManager+0x120  _subSpecialNPCs
//   GameManager+0x124  _difficulties
//   GameManager+0x128  CurrentPopulationDensity
//   GameManager+0x12c  CurrentPopulationVariation
//   GameManager+0x130  waypoint_instances
//   GameManager+0x134  waypoint_marked
//   GameManager+0x138  _timeScale
//   GameManager+0x13c  _tutorialTimeScale
//   GameManager+0x140  _manualSlowMo
//   GameManager+0x144  _returnButtonPressed
//   GameManager+0x145  _quitting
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__OnPlayerDead(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  pcVar2 = (char *)(_UNK_00c569b8 + 0xc566dc /* -> 0x02c1f1e5 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569bc + 0xc566f0 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569c0 + 0xc566fc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569c4 + 0xc56708 /* -> 0x02b20178: string "YOU DIED!" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c569c8 + 0xc56714 /* -> 0x02b2017c: string "Player Dead!" */));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c569cc + 0xc56728 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Debug__Log(**(undefined4 **)(_UNK_00c569d0 + 0xc56748 /* -> 0x02b2017c: string "Player Dead!" */),0);
  iVar3 = *(int *)(param_1 + 0x10) /* this->Minimap */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = *(undefined4 **)(_UNK_00c569d4 + 0xc567b8 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */);
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar5);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  puVar6 = *(undefined4 **)(_UNK_00c569d8 + 0xc567dc /* -> 0x02b20178: string "YOU DIED!" */);
  (**(code **)(*piVar1 + 0x2b0))(piVar1,*puVar6,*(undefined4 *)(*piVar1 + 0x2b4));
  iVar3 = *(int *)(param_1 + 0x10) /* this->Minimap */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar5);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,*puVar6,*(undefined4 *)(*piVar1 + 0x2b4));
  iVar3 = *(int *)(param_1 + 0x10) /* this->Minimap */;
  *(undefined1 *)(param_1 + 0x144) /* this->_returnButtonPressed */ = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    uRam0000001c = 1;
    iVar3 = *(int *)(param_1 + 0x10) /* this->Minimap */;
    uRam00000010 = 1;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(undefined1 *)(iVar3 + 0x1c) = 1;
  }
  iVar4 = *(int *)(iVar3 + 0x6c);
  *(undefined1 *)(iVar3 + 0x74) = 0;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Stop(iVar4,0);
  il2cpp_GameManager__PlayUISound(param_1,0x11);
  iVar3 = *(int *)(param_1 + 0xf8) /* this->fuser */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserController__SetCutsceneMode(iVar3,1,0);
  iVar3 = *(int *)(param_1 + 0xf8) /* this->fuser */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x20);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x2c) /* this->BGM */;
  *(undefined1 *)(iVar3 + 0x31) = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar4 + 0x10) = 0;
  iVar3 = il2cpp_FuserTracker__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserTracker__IncreaseTrackerValue(iVar3,0xb,0);
  iVar3 = il2cpp_VariablePass__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar3 + 0x12) = 1;
  iVar3 = il2cpp_GameManager___OnPlayerDead_g___fade_80_0(param_1);
  if (iVar3 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0);
    return;
  }
  iVar4 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar4 == 0) {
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
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
    *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,iVar3);
  return;
}


