// GameManager::ReloadDifficulty
// ELF VA: 0xc46340  (Ghidra address 0xc56340, image base 0x10000)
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

void il2cpp_GameManager__ReloadDifficulty(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pcVar5 = (char *)(_UNK_00c56400 + 0xc56354 /* -> 0x02c1f1ec */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56404 + 0xc56368 /* -> 0x02b1d9f8: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ManageEnemies>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56408 + 0xc56374 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c5640c + 0xc56388 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56410 + 0xc563a4 /* -> 0x02b1d9f8: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ManageEnemies>() */));
  iVar7 = *(int *)(param_1 + 0x124) /* this->_difficulties */;
  uVar3 = il2cpp_GameOptions__GetDifficulty(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar3) {
    thunk_FUN_00a84e94();
  }
  iVar7 = *(int *)(iVar7 + uVar3 * 4 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar5 = (char *)(_UNK_00c1110c + 0xc11080 /* -> 0x02c1f04f */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11110 + 0xc11094 /* -> 0x02b1f764: ManageEnemies_TypeInfo (ManageEnemies_c*) */),iVar7,0);
    *pcVar5 = '\x01';
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar6 = *(int **)(_UNK_00c11114 + 0xc110bc /* -> 0x02b1f764: ManageEnemies_TypeInfo (ManageEnemies_c*) */);
  uVar8 = *(undefined4 *)(iVar7 + 0x10);
  uVar9 = *(undefined4 *)(iVar7 + 0x14);
  iVar2 = *piVar6;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar6;
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x5c);
  *puVar1 = uVar8;
  puVar1[1] = uVar9;
  iVar2 = *piVar6;
  uVar8 = *(undefined4 *)(iVar7 + 0x1c);
  iVar4 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar7 + 0x18);
  *(undefined4 *)(iVar4 + 0xc) = uVar8;
  iVar2 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar7 + 0x24);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar7 + 0x20);
  return;
}


