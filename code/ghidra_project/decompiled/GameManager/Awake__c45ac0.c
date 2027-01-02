// GameManager::Awake
// ELF VA: 0xc45ac0  (Ghidra address 0xc55ac0, image base 0x10000)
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

void il2cpp_GameManager__Awake(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  bool bVar16;
  
  pcVar5 = (char *)(_UNK_00c5625c + 0xc55ad8 /* -> 0x02c1f1e4 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56260 + 0xc55aec /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56264 + 0xc55af8 /* -> 0x02b1f1ec: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<SuitEquip>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56268 + 0xc55b04 /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5626c + 0xc55b10 /* -> 0x02b20130: MethodInfo Method$GameManager.OnPlayerDead() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56270 + 0xc55b1c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56274 + 0xc55b28 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56278 + 0xc55b34 /* -> 0x02b20134: MethodInfo Method$ObjectPool<RandomAudioClip>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5627c + 0xc55b40 /* -> 0x02b20138: MethodInfo Method$ObjectPool<BulletTrail>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56280 + 0xc55b4c /* -> 0x02b2013c: ObjectPool<BulletTrail>_TypeInfo (ObjectPool_BulletTrail__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56284 + 0xc55b58 /* -> 0x02b20140: ObjectPool<RandomAudioClip>_TypeInfo (ObjectPool_RandomAudioClip__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56288 + 0xc55b64 /* -> 0x02b20144: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<BackgroundMusic>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5628c + 0xc55b70 /* -> 0x02b20148: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<BirdsRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56290 + 0xc55b7c /* -> 0x02b1da38: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<BlockManager>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56294 + 0xc55b88 /* -> 0x02b1f1fc: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CamControl>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56298 + 0xc55b94 /* -> 0x02b2014c: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ChallengeMenu>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5629c + 0xc55ba0 /* -> 0x02b1f608: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CityLighting>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562a0 + 0xc55bac /* -> 0x02b20150: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<FinRoomManager>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562a4 + 0xc55bb8 /* -> 0x02b1d51c: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<FuserController>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562a8 + 0xc55bc4 /* -> 0x02b1fae0: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<Minimap>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562ac + 0xc55bd0 /* -> 0x02b1e294: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<NPCRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562b0 + 0xc55bdc /* -> 0x02b1fae4: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<OptionMenu>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562b4 + 0xc55be8 /* -> 0x02b20154: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<PauseMenu>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562b8 + 0xc55bf4 /* -> 0x02b1f584: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<SubtitlePlayer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562bc + 0xc55c00 /* -> 0x02b1f604: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<TimeOfDayMenu>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562c0 + 0xc55c0c /* -> 0x02b20158: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<TrafficRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562c4 + 0xc55c18 /* -> 0x02b2015c: MethodInfo Method$UnityEngine.Object.Instantiate<RandomAudioClip>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562c8 + 0xc55c24 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562cc + 0xc55c30 /* -> 0x02b20160: string "SFX-Instances" */));
    *pcVar5 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c562d0 + 0xc55c48 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
  piVar12 = *(int **)(_UNK_00c562d4 + 0xc55c54 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  puVar4 = *(undefined4 **)(*piVar9 + 0x5c);
  *(undefined4 *)(param_1 + 0x138) /* this->_timeScale */ = 0x3f800000;
  iVar2 = *piVar12;
  uVar6 = *puVar4;
  *(undefined4 *)(param_1 + 0x13c) /* this->_tutorialTimeScale */ = 0x3f800000;
  iVar2 = *(int *)(iVar2 + 0x74);
  *(undefined4 *)(param_1 + 0x140) /* this->_manualSlowMo */ = 0x3f800000;
  if (iVar2 == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar2 != 0) {
    uVar6 = **(undefined4 **)(*piVar9 + 0x5c);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar6,0);
  }
  **(int **)(*piVar9 + 0x5c) = param_1;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar9 + 0x5c),param_1);
  il2cpp_UnityEngine_Resources__UnloadUnusedAssets(0);
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c562d8 + 0xc55cec /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
  il2cpp_UnityEngine_GameObject___ctor(iVar2,**(undefined4 **)(_UNK_00c562dc + 0xc55d04 /* -> 0x02b20160: string "SFX-Instances" */),0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_UnityEngine_GameObject__get_transform(iVar2,0);
  puVar4 = (undefined4 *)(param_1 + 0x114) /* this->_sfxParent */;
  *puVar4 = uVar6;
  thunk_FUN_00a42ab8(puVar4,uVar6);
  uVar11 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xb0) /* this->_genericWoosh */;
  puVar14 = *(undefined4 **)(_UNK_00c562e0 + 0xc55d4c /* -> 0x02b20140: ObjectPool<RandomAudioClip>_TypeInfo (ObjectPool_RandomAudioClip__c*) */);
  uVar6 = thunk_FUN_00a7e24c(*puVar14);
  puVar15 = *(undefined4 **)(_UNK_00c562e4 + 0xc55d6c /* -> 0x02b20134: MethodInfo Method$ObjectPool<RandomAudioClip>..ctor() */);
  il2cpp_ObjectPool_object____ctor(uVar6,uVar10,5,uVar11,*puVar15);
  *(undefined4 *)(param_1 + 0xcc) /* this->GenericWoosh */ = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xcc) /* this->GenericWoosh */,uVar6);
  uVar11 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xb4) /* this->_combatWoosh */;
  uVar6 = thunk_FUN_00a7e24c(*puVar14);
  il2cpp_ObjectPool_object____ctor(uVar6,uVar10,5,uVar11,*puVar15);
  *(undefined4 *)(param_1 + 0xd0) /* this->CombatWoosh */ = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd0) /* this->CombatWoosh */,uVar6);
  uVar11 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xb8) /* this->_honk */;
  uVar6 = thunk_FUN_00a7e24c(*puVar14);
  il2cpp_ObjectPool_object____ctor(uVar6,uVar10,3,uVar11,*puVar15);
  *(undefined4 *)(param_1 + 0xd4) /* this->Honk */ = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd4) /* this->Honk */,uVar6);
  uVar6 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xc0) /* this->_slomoEffect */;
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  puVar14 = *(undefined4 **)(_UNK_00c562e8 + 0xc55e3c /* -> 0x02b2015c: MethodInfo Method$UnityEngine.Object.Instantiate<RandomAudioClip>() */);
  uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_(uVar10,uVar6,*puVar14);
  *(undefined4 *)(param_1 + 0xc0) /* this->_slomoEffect */ = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xc0) /* this->_slomoEffect */,uVar6);
  puVar4 = (undefined4 *)(param_1 + 0xc4) /* this->_foleyEffect */;
  uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (*puVar4,*(undefined4 *)(param_1 + 0x114) /* this->_sfxParent */,*puVar14);
  *puVar4 = uVar6;
  thunk_FUN_00a42ab8(puVar4,uVar6);
  iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c562ec + 0xc55e80 /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
  piVar9 = (int *)(param_1 + 0xdc) /* this->_uiSource */;
  *piVar9 = iVar2;
  thunk_FUN_00a42ab8(piVar9,iVar2);
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_ignoreListenerPause(iVar2,1,0);
  iVar2 = il2cpp_Fuser__get_Current(0);
  piVar9 = (int *)(param_1 + 0x108) /* this->State */;
  *piVar9 = iVar2;
  thunk_FUN_00a42ab8(piVar9,iVar2);
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar13 = *(int **)(_UNK_00c562f0 + 0xc55ef4 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
  piVar7 = (int *)(iVar2 + 0x68);
  iVar2 = *piVar7;
  uVar6 = thunk_FUN_00a7e24c(*piVar13);
  piVar9 = (int *)0x0;
  il2cpp_System_Action___ctor(uVar6,param_1,**(undefined4 **)(_UNK_00c562f4 + 0xc55f18 /* -> 0x02b20130: MethodInfo Method$GameManager.OnPlayerDead() */),0);
  piVar12 = (int *)il2cpp_System_Delegate__Combine(iVar2,uVar6,0);
  if (piVar12 == (int *)0x0) {
    *piVar7 = 0;
  }
  else {
    iVar2 = *piVar13;
    if (*piVar12 == iVar2) {
      piVar9 = piVar12;
    }
    else {
      FUN_00a41868(piVar12);
      iVar2 = *piVar13;
      piVar9 = (int *)0x0;
    }
    *piVar7 = (int)piVar9;
    if (*piVar12 == iVar2) {
      piVar9 = piVar12;
    }
    else {
      FUN_00a41868(piVar12);
      piVar9 = (int *)0x0;
    }
  }
  thunk_FUN_00a42ab8(piVar7,piVar9);
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c562f8 + 0xc55fa8 /* -> 0x02b1fae0: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<Minimap>() */));
  *(undefined4 *)(param_1 + 0x10) /* this->Minimap */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c562fc + 0xc55fc8 /* -> 0x02b20154: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<PauseMenu>() */));
  *(undefined4 *)(param_1 + 0x14) /* this->PauseMenu */ = uVar6;
  thunk_FUN_00a42ab8();
  iVar2 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56300 + 0xc55fe8 /* -> 0x02b1d51c: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<FuserController>() */));
  piVar9 = (int *)(param_1 + 0xf8) /* this->fuser */;
  *piVar9 = iVar2;
  thunk_FUN_00a42ab8(piVar9,iVar2);
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (iVar2,**(undefined4 **)(_UNK_00c56304 + 0xc5601c /* -> 0x02b1f1ec: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<SuitEquip>() */));
  *(undefined4 *)(param_1 + 0xfc) /* this->fuserSuit */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56308 + 0xc56040 /* -> 0x02b1f1fc: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CamControl>() */));
  *(undefined4 *)(param_1 + 0x100) /* this->CameraControl */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5630c + 0xc56060 /* -> 0x02b1da38: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<BlockManager>() */));
  *(undefined4 *)(param_1 + 0x104) /* this->BlockManager */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56310 + 0xc56080 /* -> 0x02b2014c: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ChallengeMenu>() */));
  *(undefined4 *)(param_1 + 0x1c) /* this->ChallengeMenu */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56314 + 0xc560a0 /* -> 0x02b1fae4: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<OptionMenu>() */));
  *(undefined4 *)(param_1 + 0x18) /* this->OptionMenu */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56318 + 0xc560c0 /* -> 0x02b1e294: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<NPCRenderer>() */));
  *(undefined4 *)(param_1 + 0x20) /* this->NPC */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5631c + 0xc560e0 /* -> 0x02b20148: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<BirdsRenderer>() */));
  *(undefined4 *)(param_1 + 0x24) /* this->Birds */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56320 + 0xc56100 /* -> 0x02b20144: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<BackgroundMusic>() */));
  *(undefined4 *)(param_1 + 0x2c) /* this->BGM */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56324 + 0xc56120 /* -> 0x02b20158: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<TrafficRenderer>() */));
  *(undefined4 *)(param_1 + 0x28) /* this->TrafficRenderer */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56328 + 0xc56140 /* -> 0x02b1f608: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CityLighting>() */));
  *(undefined4 *)(param_1 + 0x30) /* this->CityLighting */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5632c + 0xc56160 /* -> 0x02b1f604: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<TimeOfDayMenu>() */));
  *(undefined4 *)(param_1 + 0x34) /* this->TimeOfDayMenu */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (1,**(undefined4 **)(_UNK_00c56330 + 0xc56180 /* -> 0x02b20150: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<FinRoomManager>() */));
  *(undefined4 *)(param_1 + 0x38) /* this->FinRoom */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Camera__get_main(0);
  *(undefined4 *)(param_1 + 0xf4) /* this->_camera */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar11 = *(undefined4 *)(param_1 + 0x90) /* this->bulletTrail */;
  uVar6 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  uVar10 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c56334 + 0xc561d0 /* -> 0x02b2013c: ObjectPool<BulletTrail>_TypeInfo (ObjectPool_BulletTrail__c*) */));
  il2cpp_ObjectPool_object____ctor
            (uVar10,uVar11,7,uVar6,**(undefined4 **)(_UNK_00c56338 + 0xc561f0 /* -> 0x02b20138: MethodInfo Method$ObjectPool<BulletTrail>..ctor() */));
  *(undefined4 *)(param_1 + 0x10c) /* this->BulletTrail */ = uVar10;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x10c) /* this->BulletTrail */,uVar10);
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5633c + 0xc56218 /* -> 0x02b1f584: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<SubtitlePlayer>() */));
  *(undefined4 *)(param_1 + 0x118) /* this->_subtitle */ = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_GameOptions__GetPopulationDensity(0);
  *(undefined4 *)(param_1 + 0x128) /* this->CurrentPopulationDensity */ = uVar6;
  uVar6 = il2cpp_GameOptions__GetPopulationVariation(0);
  *(undefined4 *)(param_1 + 300) = uVar6;
  il2cpp_GameManager__ReloadDifficulty(param_1);
  pcVar5 = (char *)(_UNK_00c56674 + 0xc5642c /* -> 0x02c1f1e7 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56678 + 0xc56440 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5667c + 0xc5644c /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56680 + 0xc56458 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56684 + 0xc56464 /* -> 0x02b20164: MethodInfo Method$GameManager.<>c.<Unload>b__82_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56688 + 0xc56470 /* -> 0x02b20168: GameManager.<>c_TypeInfo (GameManager___c_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5668c + 0xc5647c /* -> 0x02b1f4c4: Unloaded_TypeInfo (Unloaded_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56690 + 0xc56488 /* -> 0x02b2016c: string "Restart" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56694 + 0xc56494 /* -> 0x02b20170: string "The game data was not loaded properly or may be corrupted. \nIf this issue continues, please contact the developer at: <color=#ffc600>contact@rusergames.com" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56698 + 0xc564a0 /* -> 0x02b20174: string "Game Data Error" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5669c + 0xc564ac /* -> 0x02b1d30c: string "" */));
    *pcVar5 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c566a0 + 0xc564c0 /* -> 0x02b1f4c4: Unloaded_TypeInfo (Unloaded_c*) */);
  uVar6 = **(undefined4 **)(*piVar9 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c566a4 + 0xc564cc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar2 != 0) {
    iVar2 = il2cpp_GameManager__CreateMessageBox(param_1);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar2,**(undefined4 **)(_UNK_00c566b0 + 0xc5653c /* -> 0x02b20174: string "Game Data Error" */),
               **(undefined4 **)(_UNK_00c566ac + 0xc56530 /* -> 0x02b20170: string "The game data was not loaded properly or may be corrupted. \nIf this issue continues, please contact the developer at: <color=#ffc600>contact@rusergames.com" */),
               **(undefined4 **)(_UNK_00c566a8 + 0xc56524 /* -> 0x02b2016c: string "Restart" */),
               **(undefined4 **)(_UNK_00c566b4 + 0xc56548 /* -> 0x02b1d30c: string "" */),0,0);
    piVar9 = *(int **)(_UNK_00c566b8 + 0xc56564 /* -> 0x02b20168: GameManager.<>c_TypeInfo (GameManager___c_c*) */);
    iVar3 = *piVar9;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar3 = *piVar9;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x5c);
    iVar8 = puVar4[1];
    if (iVar8 == 0) {
      if (*(int *)(iVar3 + 0x74) == 0) {
        thunk_FUN_00a98308();
        puVar4 = *(undefined4 **)(*piVar9 + 0x5c);
      }
      uVar6 = *puVar4;
      iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c566bc + 0xc565ac /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
      il2cpp_System_Action___ctor(iVar8,uVar6,**(undefined4 **)(_UNK_00c566c0 + 0xc565cc /* -> 0x02b20164: MethodInfo Method$GameManager.<>c.<Unload>b__82_0() */),0);
      piVar9 = (int *)(*(int *)(*piVar9 + 0x5c) + 4);
      *piVar9 = iVar8;
      thunk_FUN_00a42ab8(piVar9,iVar8);
    }
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),iVar8,0);
      return;
    }
    piVar9 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
    iVar3 = *(int *)(iVar2 + 0x30);
    do {
      piVar7 = (int *)il2cpp_System_Delegate__Combine(iVar3,iVar8,0);
      piVar12 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != *piVar9) {
          FUN_00a41868();
          return;
        }
        piVar12 = piVar7;
      }
      iVar1 = FUN_00a7a6f4((int *)(iVar2 + 0x30),piVar12,iVar3);
      bVar16 = iVar1 != iVar3;
      iVar3 = iVar1;
    } while (bVar16);
    return;
  }
  iVar2 = *(int *)(param_1 + 0xf8) /* this->fuser */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar2,**(undefined4 **)(_UNK_00c566c4 + 0xc56628 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
  iVar3 = **(int **)(*piVar9 + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x1c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_0260a25c + 0x260a1ac /* -> 0x02c25643 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0260a1c0 + _UNK_0260a260 /* 0x0053e9a0 */));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar8 = *(int *)(iVar2 + 8);
  if (iVar8 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0,0);
  }
  if (*(int *)(**(int **)(_UNK_0260a268 + 0x260a204 /* -> 0x02b38b8c: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.Marshal<RuntimeAnimatorController>() */) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(iVar3 + 8);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0260a26c + 0x260a22c /* -> 0x02c256a4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0260a270 + 0x260a23c /* -> 0x004a950c */);
    *(code **)(_UNK_0260a274 + 0x260a24c /* -> 0x02c256a4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0260a258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar8,uVar6);
  return;
}


