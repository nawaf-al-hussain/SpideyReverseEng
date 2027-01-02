// StoryProgress::.cctor
// ELF VA: 0xc752a4  (Ghidra address 0xc852a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (StoryProgress) ----
//   StoryProgress+0x0  StoryProgress_Titles
//   StoryProgress+0x4  KEY
//   StoryProgress+0x10  _storyParent
//   StoryProgress+0x14  _sideParent
//   StoryProgress+0x8  Instance
//   StoryProgress+0x18  currentProgress
//   StoryProgress+0x1c  autoLoad
//   StoryProgress+0x1d  startups
//   StoryProgress+0x1e  active
//   StoryProgress+0x1f  freeMode
//   StoryProgress+0x20  _objectives
//   StoryProgress+0x24  _currentChallenge
//   StoryProgress+0x28  _pizzaDeliveryChallenge
//   StoryProgress+0x2c  _mapTowerUnlock
//   StoryProgress+0x30  _traversalChallenges
//   StoryProgress+0x34  _pizzaDelivery
//   StoryProgress+0x38  _afterMapTower
//   StoryProgress+0x3c  _towerDialogues
//   StoryProgress+0x40  _unlockedTowers
//   StoryProgress+0x44  _IStinkDialogue
//   StoryProgress+0x48  _thisSuitIsAwesome
//   StoryProgress+0x4c  _improveSwingingSkills
//   StoryProgress+0x50  _letSwingLive
//   StoryProgress+0x54  CityChaosSmoke
//   StoryProgress+0x58  ReptileDreamLighting
//   StoryProgress+0x5c  Flood
//   StoryProgress+0x60  ShipyardProps
//   StoryProgress+0x64  ReptileDialogues
//   StoryProgress+0x68  _traversalChallenges_internal
//   StoryProgress+0x6c  _skill
//   StoryProgress+0x70  _currentCrime
//   StoryProgress+0x74  _globalCooldown
//   StoryProgress+0x78  _skipLoadLastSave
//   StoryProgress+0x7c  _tempData
//   StoryProgress+0x80  SkipStartupsIn
//   StoryProgress+0x84  _traversalDeleted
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

void il2cpp_StoryProgress___cctor(void)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  
  pcVar5 = (char *)(_UNK_00c857fc + 0xc852b4 /* -> 0x02c1f304 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85800 + 0xc852c8 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85804 + 0xc852d4 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85808 + 0xc852e0 /* -> 0x02b209d4: string "The Fused Reptile" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8580c + 0xc852ec /* -> 0x02b20b5c: string "Live Stream 3-B (Parked in the Feed)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85810 + 0xc852f8 /* -> 0x02b209d8: string "Rise Again" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85814 + 0xc85304 /* -> 0x02b209dc: string "Face the Reptile" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85818 + 0xc85310 /* -> 0x02b20b60: string "Live Stream 4 (Live in Motion)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8581c + 0xc8531c /* -> 0x02b20b64: string "MapTower Unlocked Partially" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85820 + 0xc85328 /* -> 0x02b20b68: string "Defeat Street Thugs" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85824 + 0xc85334 /* -> 0x02b20b6c: string "Stop The Train (Master Tasker)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85828 + 0xc85340 /* -> 0x02b1ff6c: string "_STORYPROGRESS" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8582c + 0xc8534c /* -> 0x02b20b70: string "The Reptile Hunt" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85830 + 0xc85358 /* -> 0x02b209f0: string "Inner Resistance" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85834 + 0xc85364 /* -> 0x02b20b74: string "Movement/Swing Tutorial" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85838 + 0xc85370 /* -> 0x02b20b78: string "Origin Video" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8583c + 0xc8537c /* -> 0x02b20b7c: string "Live Stream 3-C (Split Signal)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85840 + 0xc85388 /* -> 0x02b20b80: string "New Suit Up" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85844 + 0xc85394 /* -> 0x02b20b84: string "Live Stream 3-A (Bloomstream)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85848 + 0xc853a0 /* -> 0x02b20b88: string "Live Stream 3-D (Dawn the Man)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8584c + 0xc853ac /* -> 0x02b20b8c: string "Drug Test" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85850 + 0xc853b8 /* -> 0x02b20b90: string "Upgrade Swing Skill (Required Lvl.3)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85854 + 0xc853c4 /* -> 0x02b20b94: string "MapTower Available" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85858 + 0xc853d0 /* -> 0x02b20a10: string "Combat Tutorial" */));
    *pcVar5 = '\x01';
  }
  iVar3 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c8585c + 0xc853e8 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */),0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = **(undefined4 **)(_UNK_00c85860 + 0xc85408 /* -> 0x02b20b78: string "Origin Video" */);
  if (*(int *)(iVar3 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x10) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x10),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85864 + 0xc85440 /* -> 0x02b20b74: string "Movement/Swing Tutorial" */);
  if (*(uint *)(iVar3 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x14) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x14),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85868 + 0xc85470 /* -> 0x02b20a10: string "Combat Tutorial" */);
  if (*(uint *)(iVar3 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x18) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x18),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c8586c + 0xc854a0 /* -> 0x02b20b94: string "MapTower Available" */);
  if (*(uint *)(iVar3 + 0xc) < 4) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x1c) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x1c),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85870 + 0xc854d0 /* -> 0x02b20b64: string "MapTower Unlocked Partially" */);
  if (*(uint *)(iVar3 + 0xc) < 5) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x20) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x20),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85874 + 0xc85500 /* -> 0x02b20b80: string "New Suit Up" */);
  if (*(uint *)(iVar3 + 0xc) < 6) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x24) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x24),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85878 + 0xc85530 /* -> 0x02b20b84: string "Live Stream 3-A (Bloomstream)" */);
  if (*(uint *)(iVar3 + 0xc) < 7) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x28) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x28),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c8587c + 0xc85560 /* -> 0x02b20b5c: string "Live Stream 3-B (Parked in the Feed)" */);
  if (*(uint *)(iVar3 + 0xc) < 8) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x2c) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x2c),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85880 + 0xc85590 /* -> 0x02b20b7c: string "Live Stream 3-C (Split Signal)" */);
  if (*(uint *)(iVar3 + 0xc) < 9) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x30) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x30),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85884 + 0xc855c0 /* -> 0x02b20b88: string "Live Stream 3-D (Dawn the Man)" */);
  if (*(uint *)(iVar3 + 0xc) < 10) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x34) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x34),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85888 + 0xc855f0 /* -> 0x02b20b68: string "Defeat Street Thugs" */);
  if (*(uint *)(iVar3 + 0xc) < 0xb) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x38) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x38),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c8588c + 0xc85620 /* -> 0x02b20b90: string "Upgrade Swing Skill (Required Lvl.3)" */);
  if (*(uint *)(iVar3 + 0xc) < 0xc) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x3c) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x3c),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85890 + 0xc85650 /* -> 0x02b20b6c: string "Stop The Train (Master Tasker)" */);
  if (*(uint *)(iVar3 + 0xc) < 0xd) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x40) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x40),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85894 + 0xc85680 /* -> 0x02b20b60: string "Live Stream 4 (Live in Motion)" */);
  if (*(uint *)(iVar3 + 0xc) < 0xe) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x44) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x44),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c85898 + 0xc856b0 /* -> 0x02b209d4: string "The Fused Reptile" */);
  if (*(uint *)(iVar3 + 0xc) < 0xf) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x48) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x48),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c8589c + 0xc856e0 /* -> 0x02b209dc: string "Face the Reptile" */);
  if (*(uint *)(iVar3 + 0xc) < 0x10) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x4c) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x4c),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c858a0 + 0xc85710 /* -> 0x02b209d8: string "Rise Again" */);
  if (*(uint *)(iVar3 + 0xc) < 0x11) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x50) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x50),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c858a4 + 0xc85740 /* -> 0x02b20b8c: string "Drug Test" */);
  if (*(uint *)(iVar3 + 0xc) < 0x12) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x54) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x54),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c858a8 + 0xc85770 /* -> 0x02b209f0: string "Inner Resistance" */);
  if (*(uint *)(iVar3 + 0xc) < 0x13) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x58) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x58),uVar6);
  uVar6 = **(undefined4 **)(_UNK_00c858ac + 0xc857a0 /* -> 0x02b20b70: string "The Reptile Hunt" */);
  if (*(uint *)(iVar3 + 0xc) < 0x14) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar3 + 0x5c) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0x5c),uVar6);
  piVar7 = *(int **)(_UNK_00c858b0 + 0xc857c8 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
  **(int **)(*piVar7 + 0x5c) = iVar3;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar7 + 0x5c),iVar3);
  puVar4 = (undefined4 *)(*(int *)(*piVar7 + 0x5c) + 4);
  *puVar4 = **(undefined4 **)(_UNK_00c858b4 + 0xc857f0 /* -> 0x02b1ff6c: string "_STORYPROGRESS" */);
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar4 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar4 & 0x1ffff) >> 0xc);
  return;
}


