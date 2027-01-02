// GameManager::Unload
// ELF VA: 0xc46414  (Ghidra address 0xc56414, image base 0x10000)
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

void il2cpp_GameManager__Unload(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  pcVar6 = (char *)(_UNK_00c56674 + 0xc5642c /* -> 0x02c1f1e7 */);
  if (*pcVar6 == '\0') {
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
    *pcVar6 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c566a0 + 0xc564c0 /* -> 0x02b1f4c4: Unloaded_TypeInfo (Unloaded_c*) */);
  uVar7 = **(undefined4 **)(*piVar9 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c566a4 + 0xc564cc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
  if (iVar3 != 0) {
    iVar3 = il2cpp_GameManager__CreateMessageBox(param_1);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar3,**(undefined4 **)(_UNK_00c566b0 + 0xc5653c /* -> 0x02b20174: string "Game Data Error" */),
               **(undefined4 **)(_UNK_00c566ac + 0xc56530 /* -> 0x02b20170: string "The game data was not loaded properly or may be corrupted. \nIf this issue continues, please contact the developer at: <color=#ffc600>contact@rusergames.com" */),
               **(undefined4 **)(_UNK_00c566a8 + 0xc56524 /* -> 0x02b2016c: string "Restart" */),
               **(undefined4 **)(_UNK_00c566b4 + 0xc56548 /* -> 0x02b1d30c: string "" */),0,0);
    piVar9 = *(int **)(_UNK_00c566b8 + 0xc56564 /* -> 0x02b20168: GameManager.<>c_TypeInfo (GameManager___c_c*) */);
    iVar4 = *piVar9;
    if (*(int *)(iVar4 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar4 = *piVar9;
    }
    puVar5 = *(undefined4 **)(iVar4 + 0x5c);
    iVar8 = puVar5[1];
    if (iVar8 == 0) {
      if (*(int *)(iVar4 + 0x74) == 0) {
        thunk_FUN_00a98308();
        puVar5 = *(undefined4 **)(*piVar9 + 0x5c);
      }
      uVar7 = *puVar5;
      iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c566bc + 0xc565ac /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
      il2cpp_System_Action___ctor(iVar8,uVar7,**(undefined4 **)(_UNK_00c566c0 + 0xc565cc /* -> 0x02b20164: MethodInfo Method$GameManager.<>c.<Unload>b__82_0() */),0);
      piVar9 = (int *)(*(int *)(*piVar9 + 0x5c) + 4);
      *piVar9 = iVar8;
      thunk_FUN_00a42ab8(piVar9,iVar8);
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),iVar8,0);
      return;
    }
    piVar9 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
    iVar4 = *(int *)(iVar3 + 0x30);
    do {
      piVar1 = (int *)il2cpp_System_Delegate__Combine(iVar4,iVar8,0);
      piVar10 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != *piVar9) {
          FUN_00a41868();
          return;
        }
        piVar10 = piVar1;
      }
      iVar2 = FUN_00a7a6f4((int *)(iVar3 + 0x30),piVar10,iVar4);
      bVar11 = iVar2 != iVar4;
      iVar4 = iVar2;
    } while (bVar11);
    return;
  }
  iVar3 = *(int *)(param_1 + 0xf8) /* this->fuser */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar3,**(undefined4 **)(_UNK_00c566c4 + 0xc56628 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
  iVar4 = **(int **)(*piVar9 + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_0260a25c + 0x260a1ac /* -> 0x02c25643 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0260a1c0 + _UNK_0260a260 /* 0x0053e9a0 */));
    return;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar8 = *(int *)(iVar3 + 8);
  if (iVar8 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
  }
  if (*(int *)(**(int **)(_UNK_0260a268 + 0x260a204 /* -> 0x02b38b8c: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.Marshal<RuntimeAnimatorController>() */) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iVar4 + 8);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0260a26c + 0x260a22c /* -> 0x02c256a4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0260a270 + 0x260a23c /* -> 0x004a950c */);
    *(code **)(_UNK_0260a274 + 0x260a24c /* -> 0x02c256a4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0260a258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar8,uVar7);
  return;
}


