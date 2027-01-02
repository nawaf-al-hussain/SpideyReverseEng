// StoryProgress::LoadLastSave
// ELF VA: 0xc715b8  (Ghidra address 0xc815b8, image base 0x10000)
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

void il2cpp_StoryProgress__LoadLastSave(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar8 = (char *)(_UNK_00c81e20 + 0xc815cc /* -> 0x02c1f2fa */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e24 + 0xc815e0 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e28 + 0xc815ec /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e2c + 0xc815f8 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e30 + 0xc81604 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e34 + 0xc81610 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e38 + 0xc8161c /* -> 0x02b20a58: string "_VERSION" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e3c + 0xc81628 /* -> 0x02b20a5c: string "Drug-Ready" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e40 + 0xc81634 /* -> 0x02b20a60: string "Live-4" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e44 + 0xc81640 /* -> 0x02b20a64: string "Train-Completed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e48 + 0xc8164c /* -> 0x02b20a68: string "Live-3" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e4c + 0xc81658 /* -> 0x02b20a6c: string "The-Last-Hunt" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e50 + 0xc81664 /* -> 0x02b20a70: string "Bad-Dream-Completed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e54 + 0xc81670 /* -> 0x02b20a74: string "Swing-Upgrade-Dialogue" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e58 + 0xc8167c /* -> 0x02b20a78: string "SuitUp" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e5c + 0xc81688 /* -> 0x02b20a7c: string "1.5" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e60 + 0xc81694 /* -> 0x02b20a80: string "SyringeIn_Seq" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e64 + 0xc816a0 /* -> 0x02b20a84: string "Fuser-Returns" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e68 + 0xc816ac /* -> 0x02b20a88: string "ReptileFight_Start" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e6c + 0xc816b8 /* -> 0x02b20a8c: string "_REPTLILE_SAMPLE" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e70 + 0xc816c4 /* -> 0x02b20a90: string "1.51" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e74 + 0xc816d0 /* -> 0x02b20a94: string "Live-2" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e78 + 0xc816dc /* -> 0x02b20a98: string "SuitUp-Load" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e7c + 0xc816e8 /* -> 0x02b20a9c: string "Cutscene_2_C" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e80 + 0xc816f4 /* -> 0x02b20aa0: string "MapTower-Load" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e84 + 0xc81700 /* -> 0x02b20aa4: string "Cutscene_2" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e88 + 0xc8170c /* -> 0x02b20aa8: string "Swing-Upgraded-Load" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e8c + 0xc81718 /* -> 0x02b20aac: string "Cutscene_1" */));
    *pcVar8 = '\x01';
  }
  if (*(char *)(param_1 + 0x78) /* this->_skipLoadLastSave */ != '\0') {
    *(undefined1 *)(param_1 + 0x78) /* this->_skipLoadLastSave */ = 0;
    return;
  }
  if (*(char *)(param_1 + 0x1e) /* this->active */ == '\0') {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x18) /* this->currentProgress */;
  if ((int)uVar2 < 0) {
    return;
  }
  if (*(char *)(param_1 + 0x1f) /* this->freeMode */ != '\0') {
    il2cpp_StoryProgress__LoadMapTower(param_1,1,1);
    piVar9 = *(int **)(_UNK_00c81e90 + 0xc81778 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Minimap__FreeModeContext(iVar7,0);
    iVar7 = **(int **)(**(int **)(_UNK_00c81e94 + 0xc817b4 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *piVar9;
    *(undefined1 *)(iVar7 + 0x10) = 1;
    iVar7 = **(int **)(iVar3 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x38);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar6 = true;
    goto il2cpp_FinRoomManager__SetActive;
  }
  if (*(char *)(param_1 + 0x1c) /* this->autoLoad */ != '\0') {
    piVar9 = *(int **)(_UNK_00c81e98 + 0xc8181c /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
    iVar7 = *piVar9;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar9;
    }
    uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar7 + 0x5c) + 4),0,0);
    if (0x12 < (int)uVar2) {
      uVar2 = 0x13;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    *(uint *)(param_1 + 0x18) /* this->currentProgress */ = uVar2;
  }
  if (uVar2 < 0x10) {
    piVar9 = *(int **)(_UNK_00c81e9c + 0xc81868 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
    iVar7 = *piVar9;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar9;
    }
    uVar4 = il2cpp_System_String__Concat
                      (*(undefined4 *)(*(int *)(iVar7 + 0x5c) + 4),
                       **(undefined4 **)(_UNK_00c81ea0 + 0xc81890 /* -> 0x02b20a8c: string "_REPTLILE_SAMPLE" */),0);
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(uVar4,0);
  }
  puVar1 = *(undefined4 **)(_UNK_00c81ea4 + 0xc818b0 /* -> 0x02b20a58: string "_VERSION" */);
  iVar7 = il2cpp_UnityEngine_PlayerPrefs__HasKey(*puVar1,0);
  if (iVar7 == 0) {
    if (*(int *)(**(int **)(_UNK_00c81ea8 + 0xc818c8 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar1,uVar4,0);
  }
  piVar9 = *(int **)(_UNK_00c81eac + 0xc818fc /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_UnityEngine_Application__get_version(0);
  uVar4 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar1,uVar4,0);
  uVar5 = il2cpp_UnityEngine_Application__get_version(0);
  iVar7 = il2cpp_System_String__op_Inequality(uVar4,uVar5,0);
  if (iVar7 == 0) {
LAB_00c819ec:
    iVar7 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
  }
  else {
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar1,uVar4,0);
    uVar4 = il2cpp_UnityEngine_Application__get_version(0);
    iVar7 = il2cpp_System_String__op_Equality(uVar4,**(undefined4 **)(_UNK_00c81eb0 + 0xc8198c /* -> 0x02b20a7c: string "1.5" */),0);
    if (iVar7 == 0) {
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar4 = il2cpp_UnityEngine_Application__get_version(0);
      iVar7 = il2cpp_System_String__op_Equality(uVar4,**(undefined4 **)(_UNK_00c81eb4 + 0xc819c4 /* -> 0x02b20a90: string "1.51" */),0)
      ;
      if (iVar7 == 0) goto LAB_00c819ec;
    }
    iVar7 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
    if (10 < iVar7) {
      *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 10;
      il2cpp_StoryProgress__SaveProgress(param_1);
      goto LAB_00c819ec;
    }
  }
  switch(iVar7) {
  case 0:
    piVar9 = *(int **)(&UNK_00c81a60 + _UNK_00c81eb8 /* 0x01eabe5c */);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_13 + _UNK_00c81ebc /* 0x01eaeff4 */);
    goto code_r0x00c81d2c;
  case 1:
    piVar9 = *(int **)(&UNK_00c81b10 + _UNK_00c81ec0 /* 0x01eabdac */);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_6 + _UNK_00c81ec4 /* 0x01eaef3c */);
    goto code_r0x00c81d2c;
  case 2:
    piVar9 = *(int **)(&UNK_00c81b98 + _UNK_00c81ec8 /* 0x01eabd24 */);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_7 + _UNK_00c81ecc /* 0x01eaeeac */);
    goto code_r0x00c81d2c;
  case 3:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_2 + _UNK_00c81ed0 /* 0x01eaef14 */);
    break;
  default:
    goto switchD_00c81a00_caseD_4;
  case 5:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_d + _UNK_00c81ed4 /* 0x01eaef80 */);
    break;
  case 6:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_c + _UNK_00c81ed8 /* 0x01eaef24 */);
    break;
  case 7:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_8 + _UNK_00c81edc /* 0x01eaee98 */);
    break;
  case 8:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_f + _UNK_00c81ee0 /* 0x01eaee60 */);
    break;
  case 9:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_12 + _UNK_00c81ee4 /* 0x01eaed94 */);
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x74) /* this->_globalCooldown */ = 0x40a00000;
    goto switchD_00c81a00_caseD_4;
  case 0xb:
    uVar4 = **(undefined4 **)(&UNK_00c81adc + _UNK_00c81ee8 /* 0x01eaef98 */);
    *(undefined4 *)(param_1 + 0x74) /* this->_globalCooldown */ = 0x40a00000;
    goto code_r0x00c81d5c;
  case 0xc:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_3 + _UNK_00c81eec /* 0x01eaef28 */);
    break;
  case 0xd:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_1 + _UNK_00c81ef0 /* 0x01eaef60 */);
    break;
  case 0xe:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_b + _UNK_00c81ef4 /* 0x01eaefa0 */);
    break;
  case 0xf:
    piVar9 = *(int **)(&UNK_00c81c14 + _UNK_00c81ef8 /* 0x01eabca8 */);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_10 + _UNK_00c81efc /* 0x01eaee1c */);
    goto code_r0x00c81d2c;
  case 0x10:
    iVar7 = il2cpp_StoryProgress__ReptileSampleCollected();
    if (iVar7 == 0) {
      puVar1 = *(undefined4 **)(&UNK_00c81d5c + _UNK_00c81f00 /* 0x01eaed28 */);
      break;
    }
    iVar7 = **(int **)(**(int **)(&UNK_00c81c84 + _UNK_00c81f04 /* 0x01eabc64 */) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar7 + 0x10) = 1;
    il2cpp_StoryProgress__OnReptileSampleCollected(param_1,1);
    goto switchD_00c81a00_caseD_4;
  case 0x11:
    puVar1 = *(undefined4 **)(&UNK_00c81d50 + _UNK_00c81f08 /* 0x01eaed0c */);
    break;
  case 0x12:
    piVar9 = *(int **)(&UNK_00c81cd8 + _UNK_00c81f0c /* 0x01eabbe4 */);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&UNK_00c81d30 + _UNK_00c81f10 /* 0x01eaed50 */);
code_r0x00c81d2c:
    il2cpp_CutsceneManager__CreateAndFadeToCutscene(iVar7,*puVar1,0,0);
    goto switchD_00c81a00_caseD_4;
  case 0x13:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_e + _UNK_00c81f14 /* 0x01eaefa8 */);
  }
  uVar4 = *puVar1;
code_r0x00c81d5c:
  il2cpp_StoryProgress__ReceiveSignal(param_1,uVar4);
switchD_00c81a00_caseD_4:
  il2cpp_StoryProgress__SetObjective(param_1,0);
  iVar3 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
  iVar10 = **(int **)(**(int **)(_UNK_00c81f18 + 0xc81d84 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
  iVar7 = iVar3;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    iVar7 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
  }
  *(bool *)(iVar10 + 0x10) = 4 < iVar3;
  il2cpp_StoryProgress__LoadMapTower(param_1,3 < iVar7,4 < iVar3);
  iVar7 = **(int **)(**(int **)(_UNK_00c81f1c + 0xc81ddc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
  iVar7 = *(int *)(iVar7 + 0x38);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar6 = 5 < iVar3;
il2cpp_FinRoomManager__SetActive:
  if (*(char *)(_UNK_00c514ec + 0xc51354 /* -> 0x02c1f1d5 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c51368 + _UNK_00c514f0 /* 0x01edc3c4 */));
    return;
  }
  piVar9 = (int *)(iVar7 + 0x88);
  iVar3 = **(int **)(_UNK_00c514fc + 0xc51398 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  *(bool *)(iVar7 + 0x8e) = bVar6;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308(iVar3,0,0);
    return;
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(*piVar9,0,0);
  if (iVar3 != 0) {
    iVar3 = **(int **)(**(int **)(_UNK_00c51500 + 0xc513d4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (*(int *)(iVar7 + 0x14) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_30,*(int *)(iVar7 + 0x14),0);
    if (*(int *)(**(int **)(_UNK_00c51504 + 0xc51410 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    puVar1 = *(undefined4 **)(**(int **)(_UNK_00c51504 + 0xc51410 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */) + 0x5c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar3 = il2cpp_GameManager__CreateWaypoint
                      (iVar3,8,uStack_30,uStack_2c,uStack_28,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    *piVar9 = iVar3;
    thunk_FUN_00a42ab8(piVar9,iVar3);
  }
  if (*piVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_WaypointInstance__SetVisible(*piVar9,bVar6,0,0);
  if (*piVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_WaypointInstance__SetFullMarker(*piVar9,0,0);
  if (*(int *)(iVar7 + 0x28) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar7 + 0x28),bVar6,0);
  return;
}


