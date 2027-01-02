// GameManager::OpenURL
// ELF VA: 0xc48544  (Ghidra address 0xc58544, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__OpenURL(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  char *pcVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar3 = (char *)(_UNK_00c585a0 + 0xc58558 /* -> 0x02c1f1fe */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c585a4 + 0xc5856c /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c585a8 + 0xc58580 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(char *)(_UNK_0261e668 + 0x261e4a8 /* -> 0x02c25a7a */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0261e4bc + _UNK_0261e66c /* 0x0050f0e8 */),0);
    return;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  if (param_2 == 0) {
    uStack_24 = 0;
    uStack_28 = 0;
  }
  else if (*(int *)(param_2 + 8) == 0) {
    uVar1 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar1 = il2cpp_System_UIntPtr__op_Explicit(uVar1,0);
    uStack_14 = 0;
    uStack_18 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_18,uVar1,0,0);
    uStack_28 = uStack_18;
    uStack_24 = uStack_14;
  }
  else {
    if (*(char *)(_UNK_0261e678 + 0x261e510 /* -> 0x02c21338 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_0261e524 + _UNK_0261e67c /* 0x0051387c */),0);
      return;
    }
    uStack_20 = il2cpp_System_String__GetRawStringData(param_2,0);
    uStack_1c = *(undefined4 *)(param_2 + 8);
    uVar1 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_20,**(undefined4 **)(_UNK_0261e680 + 0x261e544 /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar1,uStack_1c,0);
  }
  if (*(int *)(**(int **)(_UNK_0261e684 + 0x261e5cc /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  pcVar2 = *(code **)(_UNK_0261e688 + 0x261e5e8 /* -> 0x02c25adc */);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)FUN_00a411e8(_UNK_0261e68c + 0x261e5f8 /* -> 0x004cdb24 */);
    *(code **)(_UNK_0261e690 + 0x261e608 /* -> 0x02c25adc */) = pcVar2;
  }
  (*pcVar2)(&uStack_28);
  return;
}


