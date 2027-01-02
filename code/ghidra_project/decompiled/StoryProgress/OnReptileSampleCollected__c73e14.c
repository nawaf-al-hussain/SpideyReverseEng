// StoryProgress::OnReptileSampleCollected
// ELF VA: 0xc73e14  (Ghidra address 0xc83e14, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x00c2d050) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__OnReptileSampleCollected(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar11;
  float unaff_r4;
  float fVar12;
  undefined4 unaff_r5;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  undefined8 in_stack_ffffffd0;
  undefined4 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
code_r0x00c83e14:
  pcVar13 = (char *)(_UNK_00c83f44 + 0xc83e2c /* -> 0x02c1f301 */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f48 + 0xc83e40 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f4c + 0xc83e4c /* -> 0x02b20b14: StoryProgress.<>c__DisplayClass58_0_TypeInfo (StoryProgress___c__DisplayClass58_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f50 + 0xc83e58 /* -> 0x02b20a5c: string "Drug-Ready" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f54 + 0xc83e64 /* -> 0x02b20a8c: string "_REPTLILE_SAMPLE" */));
    *pcVar13 = '\x01';
  }
  iVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c83f58 + 0xc83e78 /* -> 0x02b20b14: StoryProgress.<>c__DisplayClass58_0_TypeInfo (StoryProgress___c__DisplayClass58_0_c*) */));
  il2cpp_System_Object___ctor(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar6 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar6 + 8),param_1);
  *(char *)(iVar6 + 0xc) = (char)param_2;
  if (param_2 != 0) {
LAB_00c83f10:
    iVar6 = il2cpp_StoryProgress___c__DisplayClass58_0___OnReptileSampleCollected_g___lizardSampleDefeated_0
                      (iVar6);
    goto code_r0x026732b0;
  }
  iVar7 = il2cpp_StoryProgress__ReptileSampleCollected();
  piVar15 = *(int **)(_UNK_00c83f5c + 0xc83ecc /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
  iVar8 = *piVar15;
  if (*(int *)(iVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar8 = *piVar15;
  }
  uVar9 = il2cpp_System_String__Concat
                    (*(undefined4 *)(*(int *)(iVar8 + 0x5c) + 4),
                     **(undefined4 **)(_UNK_00c83f60 + 0xc83ef4 /* -> 0x02b20a8c: string "_REPTLILE_SAMPLE" */),0);
  il2cpp_UnityEngine_PlayerPrefs__SetInt(uVar9,iVar7 + 1,0);
  if (iVar7 + 1 < 10) goto LAB_00c83f10;
  uVar9 = **(undefined4 **)(_UNK_00c83f64 + 0xc83f38 /* -> 0x02b20a5c: string "Drug-Ready" */);
  pcVar13 = (char *)(_UNK_00c831d4 + 0xc82240 /* -> 0x02c1f2fd */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8324c + 0xc82254 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83250 + 0xc82260 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83254 + 0xc8226c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83258 + 0xc82278 /* -> 0x02b1f608: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CityLighting>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83278 + 0xc82284 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8327c + 0xc82290 /* -> 0x02b20ab8: string "Reptile-Flood" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83280 + 0xc8229c /* -> 0x02b20abc: string "Cutscene_6" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83284 + 0xc822a8 /* -> 0x02b20ac0: string "Live-4-Ended" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83288 + 0xc822b4 /* -> 0x02b20ac4: string "Reptile-Hallucination" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8328c + 0xc822c0 /* -> 0x02b20ac8: string "SyringeOut_Seq" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83290 + 0xc822cc /* -> 0x02b20a5c: string "Drug-Ready" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832d0 + 0xc822d8 /* -> 0x02b20acc: string "ReptileChase" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832d4 + 0xc822e4 /* -> 0x02b20ad0: string "<color=green><size=120%>chase</size>\n<color=white><size=60%>THE REPTILE" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832d8 + 0xc822f0 /* -> 0x02b1f840: string "Hallucination-End" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832dc + 0xc822fc /* -> 0x02b20ad4: string "First-Swing" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832e0 + 0xc82308 /* -> 0x02b20ad8: string "Reptile-Fight-1" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832e4 + 0xc82314 /* -> 0x02b20a60: string "Live-4" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832e8 + 0xc82320 /* -> 0x02b20a64: string "Train-Completed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832ec + 0xc8232c /* -> 0x02b20ab4: string "Swing-Upgraded" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832f0 + 0xc82338 /* -> 0x02b20adc: string "ReptileField" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832f4 + 0xc82344 /* -> 0x02b20a68: string "Live-3" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832f8 + 0xc82350 /* -> 0x02b20ae0: string "CombatTutorial-Completed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832fc + 0xc8235c /* -> 0x02b20a6c: string "The-Last-Hunt" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83300 + 0xc82368 /* -> 0x02b20ae4: string "Reptile-Chase" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83304 + 0xc82374 /* -> 0x02b20a70: string "Bad-Dream-Completed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83308 + 0xc82380 /* -> 0x02b20ae8: string "Seq3_D" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8330c + 0xc8238c /* -> 0x02b20aec: string "Reptile-Defeated-1" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83310 + 0xc82398 /* -> 0x02b20af0: string "Seq3_B" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83314 + 0xc823a4 /* -> 0x02b20a74: string "Swing-Upgrade-Dialogue" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83318 + 0xc823b0 /* -> 0x02b20af4: string "Active" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8331c + 0xc823bc /* -> 0x02b20a78: string "SuitUp" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83320 + 0xc823c8 /* -> 0x02b20af8: string "SuitUp_Waypoint" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83324 + 0xc823d4 /* -> 0x02b20afc: string "SuitUp-Completed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83328 + 0xc823e0 /* -> 0x02b20a84: string "Fuser-Returns" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8332c + 0xc823ec /* -> 0x02b20b00: string "ReptileFightEnd" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83330 + 0xc823f8 /* -> 0x02b20a94: string "Live-2" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83334 + 0xc82404 /* -> 0x02b20a98: string "SuitUp-Load" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83338 + 0xc82410 /* -> 0x02b20aa0: string "MapTower-Load" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8333c + 0xc8241c /* -> 0x02b20b04: string "NewspaperSQ" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83340 + 0xc82428 /* -> 0x02b20b08: string "Seq3_C" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83344 + 0xc82434 /* -> 0x02b20aa8: string "Swing-Upgraded-Load" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83348 + 0xc82440 /* -> 0x02b1d30c: string "" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8334c + 0xc8244c /* -> 0x02b20b0c: string "Thugs-Defeated-1" */));
    *pcVar13 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0x54) /* this->CityChaosSmoke */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
  iVar6 = *(int *)(param_1 + 0x5c) /* this->Flood */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
  uVar5 = il2cpp__PrivateImplementationDetails___ComputeStringHash(uVar9,0);
  if (uVar5 < 0xb400a0c0) {
    if (uVar5 < 0x506e36b6) {
      if (uVar5 < 0x257a4741) {
        if (uVar5 == 0xdb34828) goto LAB_00c82dc0;
        if (uVar5 != 0x1f89134f) {
          if (uVar5 != 0x257a4740) {
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c83350 + 0xc82508 /* -> 0x02b20ac4: string "Reptile-Hallucination" */),0);
          if (iVar6 == 0) {
            return;
          }
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(param_1 + 0x54) /* this->CityChaosSmoke */;
          *(undefined1 *)(iVar6 + 0x16) = 1;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
          iVar6 = *(int *)(param_1 + 0x5c) /* this->Flood */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
          uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___hallucinationWorld_53_2(param_1);
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
          iVar6 = **(int **)(**(int **)(_UNK_00c83354 + 0xc8259c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x2c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar6 + 0x4c);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44(iVar6,0,0);
            return;
          }
          if (*(int *)(iVar7 + 0xc) == 0) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar6 + 0x44) == 0) {
            thunk_FUN_00a84e44(iVar7,0,0);
            return;
          }
          il2cpp_UnityEngine_AudioSource__set_clip
                    (*(int *)(iVar6 + 0x44),*(undefined4 *)(iVar7 + 0x10),0);
          *(undefined1 *)(iVar6 + 0x50) = 1;
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83424 + 0xc82ba4 /* -> 0x02b20af4: string "Active" */),0);
        if (iVar6 == 0) {
          return;
        }
        piVar15 = *(int **)(_UNK_00c833b4 + 0xc82bc4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
        *(undefined1 *)(param_1 + 0x1e) /* this->active */ = 1;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_GameManager__PlayVoice(iVar6,5,0,0);
        pcVar13 = (char *)(_UNK_00c81e20 + 0xc815cc /* -> 0x02c1f2fa */);
        if (*pcVar13 == '\0') {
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
          *pcVar13 = '\x01';
        }
        if (*(char *)(param_1 + 0x78) /* this->_skipLoadLastSave */ != '\0') {
          *(undefined1 *)(param_1 + 0x78) /* this->_skipLoadLastSave */ = 0;
          return;
        }
        if (*(char *)(param_1 + 0x1e) /* this->active */ == '\0') {
          return;
        }
        uVar5 = *(uint *)(param_1 + 0x18) /* this->currentProgress */;
        if ((int)uVar5 < 0) {
          return;
        }
        if (*(char *)(param_1 + 0x1f) /* this->freeMode */ != '\0') {
          il2cpp_StoryProgress__LoadMapTower(param_1,1,1);
          piVar15 = *(int **)(_UNK_00c81e90 + 0xc81778 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Minimap__FreeModeContext(iVar6,0);
          iVar6 = **(int **)(**(int **)(_UNK_00c81e94 + 0xc817b4 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *piVar15;
          *(undefined1 *)(iVar6 + 0x10) = 1;
          iVar6 = **(int **)(iVar7 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x38);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          bVar10 = true;
          goto il2cpp_FinRoomManager__SetActive;
        }
        if (*(char *)(param_1 + 0x1c) /* this->autoLoad */ != '\0') {
          piVar15 = *(int **)(_UNK_00c81e98 + 0xc8181c /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
          iVar6 = *piVar15;
          if (*(int *)(iVar6 + 0x74) == 0) {
            thunk_FUN_00a98308();
            iVar6 = *piVar15;
          }
          uVar5 = il2cpp_UnityEngine_PlayerPrefs__GetInt
                            (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),0,0);
          if (0x12 < (int)uVar5) {
            uVar5 = 0x13;
          }
          uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
          *(uint *)(param_1 + 0x18) /* this->currentProgress */ = uVar5;
        }
        if (uVar5 < 0x10) {
          piVar15 = *(int **)(_UNK_00c81e9c + 0xc81868 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
          iVar6 = *piVar15;
          if (*(int *)(iVar6 + 0x74) == 0) {
            thunk_FUN_00a98308();
            iVar6 = *piVar15;
          }
          uVar9 = il2cpp_System_String__Concat
                            (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),
                             **(undefined4 **)(_UNK_00c81ea0 + 0xc81890 /* -> 0x02b20a8c: string "_REPTLILE_SAMPLE" */),0);
          il2cpp_UnityEngine_PlayerPrefs__DeleteKey(uVar9,0);
        }
        puVar2 = *(undefined4 **)(_UNK_00c81ea4 + 0xc818b0 /* -> 0x02b20a58: string "_VERSION" */);
        iVar6 = il2cpp_UnityEngine_PlayerPrefs__HasKey(*puVar2,0);
        if (iVar6 == 0) {
          if (*(int *)(**(int **)(_UNK_00c81ea8 + 0xc818c8 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar9 = il2cpp_UnityEngine_Application__get_version(0);
          il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar2,uVar9,0);
        }
        piVar15 = *(int **)(_UNK_00c81eac + 0xc818fc /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */);
        if (*(int *)(*piVar15 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar9 = il2cpp_UnityEngine_Application__get_version(0);
        uVar9 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar2,uVar9,0);
        uVar4 = il2cpp_UnityEngine_Application__get_version(0);
        iVar6 = il2cpp_System_String__op_Inequality(uVar9,uVar4,0);
        if (iVar6 == 0) {
LAB_00c819ec:
          iVar6 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
        }
        else {
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar9 = il2cpp_UnityEngine_Application__get_version(0);
          il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar2,uVar9,0);
          uVar9 = il2cpp_UnityEngine_Application__get_version(0);
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c81eb0 + 0xc8198c /* -> 0x02b20a7c: string "1.5" */),0);
          if (iVar6 == 0) {
            if (*(int *)(*piVar15 + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            uVar9 = il2cpp_UnityEngine_Application__get_version(0);
            iVar6 = il2cpp_System_String__op_Equality
                              (uVar9,**(undefined4 **)(_UNK_00c81eb4 + 0xc819c4 /* -> 0x02b20a90: string "1.51" */),0);
            if (iVar6 == 0) goto LAB_00c819ec;
          }
          iVar6 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
          if (10 < iVar6) {
            *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 10;
            il2cpp_StoryProgress__SaveProgress(param_1);
            goto LAB_00c819ec;
          }
        }
        switch(iVar6) {
        case 0:
          piVar15 = *(int **)(&UNK_00c81a60 + _UNK_00c81eb8 /* 0x01eabe5c */);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_13 + _UNK_00c81ebc /* 0x01eaeff4 */);
          goto code_r0x00c81d2c;
        case 1:
          piVar15 = *(int **)(&UNK_00c81b10 + _UNK_00c81ec0 /* 0x01eabdac */);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_6 + _UNK_00c81ec4 /* 0x01eaef3c */);
          goto code_r0x00c81d2c;
        case 2:
          piVar15 = *(int **)(&UNK_00c81b98 + _UNK_00c81ec8 /* 0x01eabd24 */);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_7 + _UNK_00c81ecc /* 0x01eaeeac */);
          goto code_r0x00c81d2c;
        case 3:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_2 + _UNK_00c81ed0 /* 0x01eaef14 */);
          break;
        default:
          goto switchD_00c81a00_caseD_4;
        case 5:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_d + _UNK_00c81ed4 /* 0x01eaef80 */);
          break;
        case 6:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_c + _UNK_00c81ed8 /* 0x01eaef24 */);
          break;
        case 7:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_8 + _UNK_00c81edc /* 0x01eaee98 */);
          break;
        case 8:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_f + _UNK_00c81ee0 /* 0x01eaee60 */);
          break;
        case 9:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_12 + _UNK_00c81ee4 /* 0x01eaed94 */);
          break;
        case 10:
          *(undefined4 *)(param_1 + 0x74) /* this->_globalCooldown */ = 0x40a00000;
          goto switchD_00c81a00_caseD_4;
        case 0xb:
          uVar9 = **(undefined4 **)(&UNK_00c81adc + _UNK_00c81ee8 /* 0x01eaef98 */);
          *(undefined4 *)(param_1 + 0x74) /* this->_globalCooldown */ = 0x40a00000;
          goto code_r0x00c81d5c;
        case 0xc:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_3 + _UNK_00c81eec /* 0x01eaef28 */);
          break;
        case 0xd:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_1 + _UNK_00c81ef0 /* 0x01eaef60 */);
          break;
        case 0xe:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_b + _UNK_00c81ef4 /* 0x01eaefa0 */);
          break;
        case 0xf:
          piVar15 = *(int **)(&UNK_00c81c14 + _UNK_00c81ef8 /* 0x01eabca8 */);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_10 + _UNK_00c81efc /* 0x01eaee1c */);
          goto code_r0x00c81d2c;
        case 0x10:
          iVar6 = il2cpp_StoryProgress__ReptileSampleCollected();
          if (iVar6 == 0) {
            puVar2 = *(undefined4 **)(&UNK_00c81d5c + _UNK_00c81f00 /* 0x01eaed28 */);
            break;
          }
          iVar6 = **(int **)(**(int **)(&UNK_00c81c84 + _UNK_00c81f04 /* 0x01eabc64 */) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x10) = 1;
          il2cpp_StoryProgress__OnReptileSampleCollected(param_1,1);
          goto switchD_00c81a00_caseD_4;
        case 0x11:
          puVar2 = *(undefined4 **)(&UNK_00c81d50 + _UNK_00c81f08 /* 0x01eaed0c */);
          break;
        case 0x12:
          piVar15 = *(int **)(&UNK_00c81cd8 + _UNK_00c81f0c /* 0x01eabbe4 */);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&UNK_00c81d30 + _UNK_00c81f10 /* 0x01eaed50 */);
code_r0x00c81d2c:
          il2cpp_CutsceneManager__CreateAndFadeToCutscene(iVar6,*puVar2,0,0);
          goto switchD_00c81a00_caseD_4;
        case 0x13:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_e + _UNK_00c81f14 /* 0x01eaefa8 */);
        }
        uVar9 = *puVar2;
code_r0x00c81d5c:
        il2cpp_StoryProgress__ReceiveSignal(param_1,uVar9);
switchD_00c81a00_caseD_4:
        il2cpp_StoryProgress__SetObjective(param_1,0);
        iVar7 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
        iVar8 = **(int **)(**(int **)(_UNK_00c81f18 + 0xc81d84 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
        iVar6 = iVar7;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
          iVar6 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
        }
        *(bool *)(iVar8 + 0x10) = 4 < iVar7;
        il2cpp_StoryProgress__LoadMapTower(param_1,3 < iVar6,4 < iVar7);
        iVar6 = **(int **)(**(int **)(_UNK_00c81f1c + 0xc81ddc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
        iVar6 = *(int *)(iVar6 + 0x38);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        bVar10 = 5 < iVar7;
il2cpp_FinRoomManager__SetActive:
        if (*(char *)(_UNK_00c514ec + 0xc51354 /* -> 0x02c1f1d5 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c51368 + _UNK_00c514f0 /* 0x01edc3c4 */));
          return;
        }
        piVar15 = (int *)(iVar6 + 0x88);
        iVar7 = **(int **)(_UNK_00c514fc + 0xc51398 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
        *(bool *)(iVar6 + 0x8e) = bVar10;
        if (*(int *)(iVar7 + 0x74) == 0) {
          thunk_FUN_00a98308(iVar7,0,0);
          return;
        }
        iVar7 = il2cpp_UnityEngine_Object__op_Equality(*piVar15,0,0);
        if (iVar7 != 0) {
          iVar7 = **(int **)(**(int **)(_UNK_00c51500 + 0xc513d4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          if (*(int *)(iVar6 + 0x14) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Transform__get_position
                    ((int)register0x00000054 + -0x30,*(int *)(iVar6 + 0x14),0);
          if (*(int *)(**(int **)(_UNK_00c51504 + 0xc51410 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          puVar2 = *(undefined4 **)(**(int **)(_UNK_00c51504 + 0xc51410 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */) + 0x5c);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar7 = il2cpp_GameManager__CreateWaypoint
                            (iVar7,8,(int)in_stack_ffffffd0,
                             (int)((ulonglong)in_stack_ffffffd0 >> 0x20),uStack_28,*puVar2,puVar2[1]
                             ,puVar2[2],puVar2[3]);
          *piVar15 = iVar7;
          thunk_FUN_00a42ab8(piVar15,iVar7);
        }
        if (*piVar15 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_WaypointInstance__SetVisible(*piVar15,bVar10,0,0);
        if (*piVar15 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_WaypointInstance__SetFullMarker(*piVar15,0,0);
        if (*(int *)(iVar6 + 0x28) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar6 + 0x28),bVar10,0);
        return;
      }
      if (uVar5 == 0x32fdcf7f) {
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c833e8 + 0xc82efc /* -> 0x02b20aec: string "Reptile-Defeated-1" */),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar15 = *(int **)(_UNK_00c833ec + 0xc82f34 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */);
        *(undefined1 *)(iVar6 + 0x17) = 0;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar15 = *(int **)(_UNK_00c833f0 + 0xc82f5c /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
        *(undefined1 *)(iVar6 + 0x10) = 0;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar5 = 0;
        il2cpp_CutsceneManager__CreateAndFadeToCutscene
                  (iVar6,**(undefined4 **)(_UNK_00c833f4 + 0xc82f8c /* -> 0x02b20b00: string "ReptileFightEnd" */),1,0);
        iVar6 = *(int *)(param_1 + 0x54) /* this->CityChaosSmoke */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
        *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 0x10;
        il2cpp_StoryProgress__SaveProgress(param_1);
        iVar6 = *(int *)(param_1 + 0x60) /* this->ShipyardProps */;
        while( true ) {
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) break;
          if (*(uint *)(iVar6 + 0xc) <= uVar5) {
            thunk_FUN_00a84e94();
          }
          iVar7 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
          uVar5 = uVar5 + 1;
        }
        iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___reptileDefeated1_53_4(param_1);
      }
      else {
        if (uVar5 == 0x386a6fc7) {
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c833d8 + 0xc82d4c /* -> 0x02b20ac0: string "Live-4-Ended" */),0);
          if (iVar6 == 0) {
            return;
          }
          uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                            (param_1,**(undefined4 **)(_UNK_00c833dc + 0xc82d68 /* -> 0x02b1d30c: string "" */));
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
          *(undefined4 *)(param_1 + 0x74) /* this->_globalCooldown */ = 0x41200000;
          uVar9 = 10;
          goto LAB_00c82edc;
        }
        if (uVar5 != 0x506e36b5) {
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83358 + 0xc82880 /* -> 0x02b20a74: string "Swing-Upgrade-Dialogue" */),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___swingSkillDialogue_53_5(param_1);
      }
    }
    else {
      if (0x83f7b67c < uVar5) {
        if (0x9cb565a5 < uVar5) {
          if (uVar5 != 0xa5718df1) {
            if (uVar5 != 0xb400a0bf) {
              return;
            }
            iVar6 = il2cpp_System_String__op_Equality
                              (uVar9,**(undefined4 **)(_UNK_00c8336c + 0xc82a08 /* -> 0x02b20ae4: string "Reptile-Chase" */),0);
            if (iVar6 == 0) {
              return;
            }
            iVar6 = **(int **)(**(int **)(_UNK_00c83370 + 0xc82a24 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            *(undefined1 *)(iVar6 + 0x10) = 0;
            iVar6 = il2cpp_Fuser__get_Current();
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            piVar15 = *(int **)(_UNK_00c83374 + 0xc82a64 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
            *(undefined1 *)(iVar6 + 0x17) = 1;
            iVar6 = **(int **)(*piVar15 + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_CutsceneManager__CreateMiscs(iVar6,**(undefined4 **)(_UNK_00c83378 + 0xc82a8c /* -> 0x02b20acc: string "ReptileChase" */),0)
            ;
            il2cpp_StoryProgress__SaveProgress(param_1);
            il2cpp_StoryProgress__SetObjective(param_1,1);
            iVar6 = *(int *)(param_1 + 0x54) /* this->CityChaosSmoke */;
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
            iVar6 = **(int **)(**(int **)(_UNK_00c8337c + 0xc82ad4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar9 = **(undefined4 **)(_UNK_00c83380 + 0xc82af8 /* -> 0x02b20ad0: string "<color=green><size=120%>chase</size>\n<color=white><size=60%>THE REPTILE" */);
            pcVar13 = (char *)(_UNK_00c57160 + 0xc570b8 /* -> 0x02c1f1ef */);
            if (*pcVar13 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00c57164 + 0xc570cc /* -> 0x02b20198: MethodInfo Method$UnityEngine.Object.Instantiate<CelebrationBox>() */));
              FUN_00a4122c(*(undefined4 *)(_UNK_00c57168 + 0xc570d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
              *pcVar13 = '\x01';
            }
            iVar7 = *(int *)(iVar6 + 0x44);
            uVar4 = *(undefined4 *)(iVar6 + 0x70);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
            if (*(int *)(**(int **)(_UNK_00c5716c + 0xc57110 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                              (uVar4,uVar3,**(undefined4 **)(_UNK_00c57170 + 0xc57130 /* -> 0x02b20198: MethodInfo Method$UnityEngine.Object.Instantiate<CelebrationBox>() */));
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(char *)(_UNK_00c22838 + 0xc22664 /* -> 0x02c1f0b0 */) == '\0') {
              FUN_00a4122c(*(undefined4 *)(&UNK_00c22678 + _UNK_00c2283c /* 0x01f0ad68 */));
              return;
            }
            piVar15 = *(int **)(iVar6 + 0x10);
            if (piVar15 == (int *)0x0) {
              thunk_FUN_00a84e44(*(char *)(_UNK_00c22838 + 0xc22664 /* -> 0x02c1f0b0 */),uVar9,0,0);
              return;
            }
            (**(code **)(*piVar15 + 0x2b0))(piVar15,uVar9,*(undefined4 *)(*piVar15 + 0x2b4));
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(int *)(iVar7 + 0xc) == 0) {
              thunk_FUN_00a84e94();
              return;
            }
            if (*(int *)(iVar7 + 0x10) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar7 + 0x10),1,0);
            il2cpp_UnityEngine_Canvas__ForceUpdateCanvases(0);
            iVar7 = *(int *)(iVar6 + 0x14);
            if (*(int *)(iVar6 + 0x10) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar8 = il2cpp_TMPro_TMP_Text__get_rectTransform(*(int *)(iVar6 + 0x10),0);
            if (iVar8 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar8,0);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__set_sizeDelta
                      (iVar7,fStack_20 + 30.0,fStack_1c + 15.0,0);
            if (*(int *)(iVar6 + 0x14) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,*(int *)(iVar6 + 0x14),0);
            iVar7 = *(int *)(iVar6 + 0x14);
            *(float *)(iVar6 + 0x1c) = fStack_1c;
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar7,0);
            il2cpp_UnityEngine_RectTransform__set_sizeDelta(iVar7,fStack_20,0,0);
            uVar9 = il2cpp_CelebrationBox___AnimateIn(iVar6);
            il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar6,uVar9,0);
            iVar6 = **(int **)(**(int **)(_UNK_00c22840 + 0xc2280c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_GameManager__PlayUISound(iVar6,0xe,0);
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c8340c + 0xc830b8 /* -> 0x02b20ab8: string "Reptile-Flood" */),0);
          if (iVar6 == 0) {
            return;
          }
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x17) = 1;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x16) = 1;
          il2cpp_StoryProgress__SetTraversalChallenge(param_1,0);
          iVar6 = *(int *)(param_1 + 0x54) /* this->CityChaosSmoke */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
          iVar6 = *(int *)(param_1 + 0x5c) /* this->Flood */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
          if (*(int *)(**(int **)(_UNK_00c83410 + 0xc8315c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                            (**(undefined4 **)(_UNK_00c83414 + 0xc83178 /* -> 0x02b1f608: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CityLighting>() */));
          iVar7 = *(int *)(param_1 + 0x58) /* this->ReptileDreamLighting */;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(_UNK_00c6c110 + 0xc6bce0 /* -> 0x02c1f26c */) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_00c6bcf4 + _UNK_00c6c114 /* 0x01ec14b4 */));
            return;
          }
          piVar15 = *(int **)(_UNK_00c6c118 + 0xc6bd08 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308(*piVar15,0,0);
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Equality(iVar7,0,0);
          if (iVar8 != 0) {
            return;
          }
          il2cpp_UnityEngine_RenderSettings__set_ambientMode(3,0);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_RenderSettings__set_skybox(*(undefined4 *)(iVar7 + 0xc),0);
          il2cpp_UnityEngine_RenderSettings__set_ambientSkyColor
                    (*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                     *(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c),0);
          if (*(int *)(iVar6 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Light__set_color
                    (*(int *)(iVar6 + 0x1c),*(undefined4 *)(iVar7 + 0x20),
                     *(undefined4 *)(iVar7 + 0x24),*(undefined4 *)(iVar7 + 0x28),
                     *(undefined4 *)(iVar7 + 0x2c),0);
          if (*(int *)(iVar6 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar6 + 0x1c),0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Transform__set_eulerAngles
                    (iVar8,*(undefined4 *)(iVar7 + 0x30),*(undefined4 *)(iVar7 + 0x34),
                     *(undefined4 *)(iVar7 + 0x38),0);
          if (*(int *)(iVar6 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Light__set_intensity
                    (*(int *)(iVar6 + 0x1c),*(undefined4 *)(iVar7 + 0x3c),0);
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Equality(*(undefined4 *)(iVar7 + 0x40),0,0);
          iVar14 = *(int *)(iVar6 + 0x20);
          if (iVar8 == 0) {
            if (iVar14 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled(iVar14,1,0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_flare
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 0x40),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar8 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar6 + 0x20),0);
            if (iVar8 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Transform__set_localEulerAngles
                      (iVar8,*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),
                       *(undefined4 *)(iVar7 + 0x4c),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_color
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 0x50),
                       *(undefined4 *)(iVar7 + 0x54),*(undefined4 *)(iVar7 + 0x58),
                       *(undefined4 *)(iVar7 + 0x5c),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_brightness
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 0x60),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_fadeSpeed
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 100),0);
          }
          else {
            if (iVar14 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled(iVar14,0,0);
          }
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(iVar6 + 0x24),0,0);
          if (iVar8 != 0) {
            if (*(int *)(iVar6 + 0x24) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_RUSER_FOG__LoadFromLighting(*(int *)(iVar6 + 0x24),iVar7,0);
          }
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar7 + 0xb0);
          il2cpp_CityLighting__UpdateNightEmission(iVar6);
          il2cpp_CityLighting__UpdatePuddle
                    (iVar6,*(undefined4 *)(iVar7 + 0xb8),*(undefined4 *)(iVar7 + 0xbc));
          uVar9 = 0x3f800000;
          if (*(char *)(iVar7 + 0xc0) == '\0') {
            uVar9 = _UNK_00c6c10c /* 0x00000000 */;
          }
          il2cpp_CityLighting__UpdateSnow(iVar6,uVar9);
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar6 + 0x48),0);
          if (iVar8 != 0) {
            if (*(int *)(iVar6 + 0x48) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled
                      (*(int *)(iVar6 + 0x48),*(char *)(iVar7 + 0xc0) != '\0',0);
          }
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar6 + 0x4c),0);
          if (iVar8 != 0) {
            if (*(int *)(iVar6 + 0x4c) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            *(undefined1 *)(*(int *)(iVar6 + 0x4c) + 0x10) = *(undefined1 *)(iVar7 + 0xc1);
          }
          il2cpp_CityLighting__UpdateTreeColor(iVar6,iVar7);
          *(byte *)(iVar6 + 0x34) = *(byte *)(iVar7 + 0xc2) ^ 1;
          il2cpp_CityLighting__ToggleLights(iVar6,0);
          piVar15 = (int *)(iVar6 + 0x14);
          *piVar15 = iVar7;
          if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
            return;
          }
          puVar1 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar15 >> 0x11) * 4 + 0xad1d04);
          do {
            bVar10 = (bool)hasExclusiveAccess(puVar1);
          } while (!bVar10);
          *puVar1 = *puVar1 | 1 << (((uint)piVar15 & 0x1ffff) >> 0xc);
          return;
        }
        if (uVar5 != 0x9555ad6c) {
          if (uVar5 != 0x9cb565a5) {
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c83368 + 0xc82948 /* -> 0x02b20a64: string "Train-Completed" */),0);
          if (iVar6 == 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 0xd;
          il2cpp_StoryProgress__SaveProgress(param_1);
          uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___trainCompleted_53_7(param_1);
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
          *(undefined1 *)(param_1 + 0x78) /* this->_skipLoadLastSave */ = 1;
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c833e4 + 0xc83054 /* -> 0x02b20ab4: string "Swing-Upgraded" */),0);
        if (iVar6 == 0) {
          return;
        }
        *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 0xc;
        il2cpp_StoryProgress__SaveProgress(param_1);
        goto LAB_00c831c4;
      }
      if (uVar5 != 0x83f7b67c) {
        if (uVar5 == 0x51ce984a) {
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c833b8 + 0xc82cc8 /* -> 0x02b20ad4: string "First-Swing" */),0);
          if (iVar6 == 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 1;
        }
        else {
          if (uVar5 != 0x683f1a0d) {
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c8335c + 0xc82768 /* -> 0x02b20a78: string "SuitUp" */),0);
          if (iVar6 == 0) {
            return;
          }
          iVar6 = **(int **)(**(int **)(_UNK_00c83360 + 0xc82784 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_CutsceneList__CreateWaypoint(iVar6,**(undefined4 **)(_UNK_00c83364 + 0xc827b8 /* -> 0x02b20af8: string "SuitUp_Waypoint" */),0);
        }
        pcVar13 = (char *)(_UNK_00c813a0 + 0xc8126c /* -> 0x02c1f2f7 */);
        if (*pcVar13 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a4 + 0xc81280 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a8 + 0xc8128c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
          *pcVar13 = '\x01';
        }
        iVar6 = *(int *)(param_1 + 0x20) /* this->_objectives */;
        uVar5 = *(uint *)(param_1 + 0x18) /* this->currentProgress */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        uVar9 = *(undefined4 *)(iVar6 + uVar5 * 4 + 0x10);
        if (*(int *)(**(int **)(_UNK_00c813ac + 0xc812c8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar6 = il2cpp_UnityEngine_Object__op_Equality(uVar9,0,0);
        iVar7 = **(int **)(**(int **)(_UNK_00c813b0 + 0xc812fc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
        if (iVar6 == 0) {
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(param_1 + 0x20) /* this->_objectives */;
          uVar5 = *(uint *)(param_1 + 0x18) /* this->currentProgress */;
          fVar12 = *(float *)(iVar7 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar5) {
            thunk_FUN_00a84e94();
          }
          uVar9 = *(undefined4 *)(iVar6 + uVar5 * 4 + 0x10);
          if (fVar12 == 0.0) {
            thunk_FUN_00a84e44();
          }
          fStack_1c = 0.0;
          fStack_20 = fVar12;
          thunk_FUN_00a42ab8(&fStack_20,fVar12,0xffffffff,0);
          fStack_1c = (float)uVar9;
          thunk_FUN_00a42ab8((uint)&fStack_20 | 4,uVar9);
          *(undefined1 *)((int)fVar12 + 0x98) = 1;
          *(undefined4 *)((int)fVar12 + 0x9c) = 0x40a00000;
          il2cpp_Minimap___SetObjective_g__SetData_70_0(fVar12,0,&fStack_20);
          il2cpp_Minimap___SetObjective_g__SetData_70_0(fVar12,1,&fStack_20);
          iVar6 = *(int *)((int)fVar12 + 0x94);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          if (*(uint *)(iVar6 + 0xc) < 2) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar6 + 0x14) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Behaviour__set_enabled(*(int *)(iVar6 + 0x14),1,0);
          *(undefined4 *)((int)fVar12 + 0x108) = fStack_1c;
          thunk_FUN_00a42ab8((undefined4 *)((int)fVar12 + 0x108));
          return;
        }
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar7 + 0x10);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_00c2cfe0 + 0xc2cedc /* -> 0x02c1f0fe */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c2cef0 + _UNK_00c2cfe4 /* 0x01f0041c */));
          return;
        }
        iVar7 = *(int *)(iVar6 + 0x8c);
        *(undefined1 *)(iVar6 + 0x98) = 0;
        *(undefined4 *)(iVar6 + 0x9c) = 0;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44(0,0);
          return;
        }
        if (*(uint *)(iVar7 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar15 = *(int **)(iVar7 + 0x14);
        if (piVar15 == (int *)0x0) {
          thunk_FUN_00a84e44(*(uint *)(iVar7 + 0xc),0);
          return;
        }
        puVar2 = *(undefined4 **)(_UNK_00c2cfe8 + 0xc2cf44 /* -> 0x02b1d30c: string "" */);
        (**(code **)(*piVar15 + 0x2b0))(piVar15,*puVar2,*(undefined4 *)(*piVar15 + 0x2b4));
        iVar7 = *(int *)(iVar6 + 0x90);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar7 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar15 = *(int **)(iVar7 + 0x14);
        if (piVar15 == (int *)0x0) {
          thunk_FUN_00a84e44();
          return;
        }
        (**(code **)(*piVar15 + 0x2b0))(piVar15,*puVar2,*(undefined4 *)(*piVar15 + 0x2b4));
        iVar6 = *(int *)(iVar6 + 0x94);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar6 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar6 = *(int *)(iVar6 + 0x14);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(char *)(_UNK_0266bcec + 0x266bc70 /* -> 0x02c26649 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0 /* 0x004dd8b0 */));
          return;
        }
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar7 = *(int *)(iVar6 + 8);
        if (iVar7 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar6,0,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc /* -> 0x02c26650 */);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc /* -> 0x004c2640 */);
          *(code **)(_UNK_0266bcfc + 0x266bcdc /* -> 0x02c26650 */) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar7,0);
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833c4 + 0xc82e74 /* -> 0x02b20a98: string "SuitUp-Load" */),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 0;
LAB_00c82e8c:
      iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___suitUpCompleted_53_10(param_1,uVar9);
    }
    goto code_r0x026732b0;
  }
  if (uVar5 < 0xdb02f0f7) {
    if (uVar5 < 0xb9e444ea) {
      if (uVar5 == 0xb7d0b725) {
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83408 + 0xc82e48 /* -> 0x02b20a5c: string "Drug-Ready" */),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___drugTest_53_1(param_1);
        goto code_r0x026732b0;
      }
      if (uVar5 != 0xb9bacc96) {
        if (uVar5 != 0xb9e444e9) {
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83384 + 0xc8262c /* -> 0x02b20ad8: string "Reptile-Fight-1" */),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = **(int **)(**(int **)(_UNK_00c83388 + 0xc82648 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(iVar6 + 0x10) = 0;
        iVar6 = il2cpp_Fuser__get_Current();
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar15 = *(int **)(_UNK_00c8338c + 0xc82688 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
        *(undefined1 *)(iVar6 + 0x17) = 1;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar5 = 0;
        uVar9 = il2cpp_CutsceneManager__CreateMiscs
                          (iVar6,**(undefined4 **)(_UNK_00c83390 + 0xc826b4 /* -> 0x02b20adc: string "ReptileField" */),0);
        *(undefined4 *)(param_1 + 0x7c) /* this->_tempData */ = uVar9;
        thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x7c) /* this->_tempData */,uVar9);
        iVar6 = *(int *)(param_1 + 0x60) /* this->ShipyardProps */;
        while( true ) {
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) break;
          if (*(uint *)(iVar6 + 0xc) <= uVar5) {
            thunk_FUN_00a84e94();
          }
          iVar7 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
          uVar5 = uVar5 + 1;
        }
        uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___reptileFight1_53_3(param_1);
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
        iVar6 = *(int *)(param_1 + 0x54) /* this->CityChaosSmoke */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_02670bb0 + 0x2670b34 /* -> 0x02c26698 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4 /* 0x004d8a10 */));
          return;
        }
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar7 = *(int *)(iVar6 + 8);
        if (iVar7 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar6,0,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
          *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar7,1);
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c83418 + 0xc82c0c /* -> 0x02b1f840: string "Hallucination-End" */),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar6 + 0x16) = 0;
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar6 + 0x17) = 0;
      il2cpp_StoryProgress__SetTraversalChallenge(param_1,1);
      iVar6 = **(int **)(**(int **)(_UNK_00c8341c + 0xc82c74 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_CutsceneManager__CreateAndFadeToCutscene
                (iVar6,**(undefined4 **)(_UNK_00c83420 + 0xc82c9c /* -> 0x02b20ac8: string "SyringeOut_Seq" */),1,0);
      *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 0x13;
      il2cpp_StoryProgress__SaveProgress(param_1);
    }
    else {
      if (uVar5 == 0xc4dac8fd) {
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c833c0 + 0xc83028 /* -> 0x02b20aa0: string "MapTower-Load" */),0);
        if (iVar6 == 0) {
          return;
        }
        uVar9 = 0;
        goto LAB_00c830a0;
      }
      if (uVar5 != 0xc84934e3) {
        if ((uVar5 != 0xdb02f0f6) ||
           (iVar6 = il2cpp_System_String__op_Equality
                              (uVar9,**(undefined4 **)(_UNK_00c83394 + 0xc828d4 /* -> 0x02b20a60: string "Live-4" */),0), iVar6 == 0)) {
          return;
        }
        uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                          (param_1,**(undefined4 **)(_UNK_00c83398 + 0xc828f0 /* -> 0x02b20ae8: string "Seq3_D" */));
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
        uVar9 = 9;
        goto LAB_00c82edc;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833b0 + 0xc82da4 /* -> 0x02b20a6c: string "The-Last-Hunt" */),0)
      ;
      if (iVar6 == 0) {
        return;
      }
    }
    iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___halluscinationEnd_53_0(param_1);
code_r0x026732b0:
    if (iVar6 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0);
      return;
    }
    iVar7 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
    if (iVar7 == 0) {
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
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
      *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar7,iVar6);
    return;
  }
  if (uVar5 < 0xe92d3812) {
    if (uVar5 == 0xdd02f41c) {
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833c8 + 0xc82ea4 /* -> 0x02b20a94: string "Live-2" */),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                        (param_1,**(undefined4 **)(_UNK_00c833cc + 0xc82ec0 /* -> 0x02b20af0: string "Seq3_B" */));
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
      uVar9 = 7;
    }
    else if (uVar5 == 0xde02f5af) {
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833d0 + 0xc82d00 /* -> 0x02b20a68: string "Live-3" */),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                        (param_1,**(undefined4 **)(_UNK_00c833d4 + 0xc82d1c /* -> 0x02b20b08: string "Seq3_C" */));
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
      uVar9 = 8;
    }
    else {
      if (uVar5 != 0xe92d3811) {
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c8339c + 0xc8280c /* -> 0x02b20b0c: string "Thugs-Defeated-1" */),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___thugsDefeated_53_6(param_1);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
      *(undefined4 *)(param_1 + 0x74) /* this->_globalCooldown */ = 0x41200000;
      uVar9 = 0xb;
    }
LAB_00c82edc:
    *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = uVar9;
    pcVar13 = (char *)(_UNK_00c83de8 + 0xc83c14 /* -> 0x02c1f2ff */);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83dec + 0xc83c28 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83df0 + 0xc83c34 /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83df4 + 0xc83c40 /* -> 0x02b1d3f0: InternetChecker_TypeInfo (InternetChecker_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83df8 + 0xc83c4c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83dfc + 0xc83c58 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
      *pcVar13 = '\x01';
    }
    piVar15 = *(int **)(_UNK_00c83e00 + 0xc83c6c /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
    iVar7 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
    iVar6 = *piVar15;
    if (*(int *)(iVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar6 = *piVar15;
    }
    iVar6 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),0);
    if (iVar7 != iVar6) {
      iVar6 = *piVar15;
      if (*(int *)(iVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar6 = *piVar15;
      }
      il2cpp_UnityEngine_PlayerPrefs__SetInt
                (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),*(undefined4 *)(param_1 + 0x18) /* this->currentProgress */,0);
      if (*(int *)(**(int **)(_UNK_00c83e04 + 0xc83cd4 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar6 = il2cpp_UnityEngine_Application__get_isEditor(0);
      if (iVar6 == 0) {
        uVar9 = *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */;
        iVar6 = *piVar15;
        iVar7 = **(int **)(**(int **)(_UNK_00c83e08 + 0xc83d00 /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */) + 0x5c);
        if (*(int *)(iVar6 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar6 = *piVar15;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_GameAnalyticsManager__StoryProgress_Finished(iVar7,uVar9,uVar4,0);
      }
    }
    piVar15 = *(int **)(_UNK_00c83e0c + 0xc83d58 /* -> 0x02b1d3f0: InternetChecker_TypeInfo (InternetChecker_c*) */);
    iVar6 = *piVar15;
    if (*(int *)(iVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar6 = *piVar15;
    }
    uVar9 = **(undefined4 **)(iVar6 + 0x5c);
    if (*(int *)(**(int **)(_UNK_00c83e10 + 0xc83d78 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308(**(int **)(_UNK_00c83e10 + 0xc83d78 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    }
    iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = *piVar15;
    if (*(int *)(iVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar6 = *piVar15;
    }
    iVar6 = **(int **)(iVar6 + 0x5c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar6 + 0x30) = 1;
    if (*(int *)(iVar6 + 0x2c) == 0) {
      thunk_FUN_00a84e44(1,0);
      return;
    }
    iVar7 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar6 + 0x2c),0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
    *(undefined4 *)(iVar6 + 0x34) = 0x40c00000;
    return;
  }
  if (uVar5 < 0xef288fca) {
    if (uVar5 != 0xedd617bf) {
      if (uVar5 != 0xef288fc9) {
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833a0 + 0xc829c4 /* -> 0x02b20afc: string "SuitUp-Completed" */),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 1;
      goto LAB_00c82e8c;
    }
    iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833bc + 0xc83088 /* -> 0x02b20ae0: string "CombatTutorial-Completed" */),0);
    if (iVar6 == 0) {
      return;
    }
    uVar9 = 1;
LAB_00c830a0:
    iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___combatCompleted_53_11(param_1,uVar9);
    goto code_r0x026732b0;
  }
  if (uVar5 == 0xf7eaa053) {
    iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833e0 + 0xc831b4 /* -> 0x02b20aa8: string "Swing-Upgraded-Load" */),0);
    if (iVar6 == 0) {
      return;
    }
LAB_00c831c4:
    iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___swingUpgraded_53_8(param_1);
    goto code_r0x026732b0;
  }
  if (uVar5 != 0xf832131e) {
    return;
  }
  iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833a4 + 0xc82b34 /* -> 0x02b20a70: string "Bad-Dream-Completed" */),0);
  if (iVar6 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 0xe;
  il2cpp_StoryProgress__SaveProgress(param_1);
  iVar6 = **(int **)(**(int **)(_UNK_00c833a8 + 0xc82b60 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar9 = **(undefined4 **)(_UNK_00c833ac + 0xc82b88 /* -> 0x02b20abc: string "Cutscene_6" */);
  if (*(char *)(_UNK_00bfe8a4 + 0xbfe734 /* -> 0x02c1efa8 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00bfe748 + _UNK_00bfe8a8 /* 0x01f2eb7c */));
    return;
  }
  if (*(int *)(iVar6 + 0x30) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar4 = il2cpp_CutsceneList__FindByName(*(int *)(iVar6 + 0x30),uVar9,0,0);
  piVar15 = *(int **)(_UNK_00bfe8bc + 0xbfe7ac /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar15 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar7 == 0) {
    if (*(int *)(*piVar15 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar4,**(undefined4 **)(_UNK_00bfe8cc + 0xbfe84c /* -> 0x02b1f598: MethodInfo Method$UnityEngine.Object.Instantiate<CutsceneSequence>() */));
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
    if (*(char *)(_UNK_00bfea0c + 0xbfe8ec /* -> 0x02c1efa9 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bfe900 + _UNK_00bfea10 /* 0x01f30ca4 */));
      return;
    }
    thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfea14 + 0xbfe914 /* -> 0x02b1f5a4: CutsceneManager.<>c__DisplayClass24_0_TypeInfo (CutsceneManager___c__DisplayClass24_0_c*) */),iVar6,0);
    return;
  }
  uVar9 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00bfe8c4 + 0xbfe7f4 /* -> 0x02b1f5a0: string "The name: " */),uVar9,
                     **(undefined4 **)(_UNK_00bfe8c0 + 0xbfe7e8 /* -> 0x02b1f59c: string " is not in the Cutscene List!" */),0);
  if (*(int *)(**(int **)(_UNK_00bfe8c8 + 0xbfe808 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  fStack_1c = (float)uStack_14;
  fStack_20 = fStack_18;
  if (*(char *)(_UNK_02627b78 + 0x2627a64 /* -> 0x02c25c88 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627a78 + _UNK_02627b7c /* 0x0050584c */));
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627b84 + 0x2627a98 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627b88 + 0x2627ab4 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627ac8 + _UNK_02627b8c /* 0x005057fc */));
    return;
  }
  iVar7 = **(int **)(_UNK_02627b84 + 0x2627a98 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  iVar8 = *(int *)(iVar7 + 0x74);
  if (iVar8 == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar7 = *(int *)(iVar7 + 0x5c);
  piVar15 = *(int **)(iVar7 + 4);
  if (piVar15 == (int *)0x0) {
    thunk_FUN_00a84e44(iVar7,iVar8,0);
    return;
  }
  iVar7 = *piVar15;
  uVar5 = (uint)*(ushort *)(iVar7 + 0xb6);
  if (uVar5 == 0) goto LAB_02627b38;
  piVar11 = (int *)(*(int *)(iVar7 + 0x58) + 4);
  goto LAB_02627b20;
LAB_00c82dc0:
  uVar5 = 0;
  iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833f8 + 0xc82dd4 /* -> 0x02b20a84: string "Fuser-Returns" */),0);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x60) /* this->ShipyardProps */;
  while( true ) {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
    uVar5 = uVar5 + 1;
  }
  iVar6 = **(int **)(**(int **)(_UNK_00c833fc + 0xc831e4 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar15 = *(int **)(_UNK_00c83400 + 0xc83208 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
  *(undefined1 *)(iVar6 + 0x10) = 1;
  iVar6 = **(int **)(*piVar15 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_CutsceneManager__CreateAndFadeToCutscene
            (iVar6,**(undefined4 **)(_UNK_00c83404 + 0xc83234 /* -> 0x02b20b04: string "NewspaperSQ" */),1,0);
  param_2 = 1;
  goto code_r0x00c83e14;
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar11 = piVar11 + 2;
    if (uVar5 == 0) break;
LAB_02627b20:
    if (piVar11[-1] == **(int **)(_UNK_02627b90 + 0x2627b0c /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
      puVar2 = (undefined4 *)(iVar7 + *piVar11 * 8 + 0xe0);
      goto LAB_02627b54;
    }
  }
LAB_02627b38:
  puVar2 = (undefined4 *)FUN_00a7b0a8(piVar15,**(int **)(_UNK_02627b90 + 0x2627b0c /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),4);
LAB_02627b54:
  (*(code *)*puVar2)(piVar15,0,uVar9,iVar6);
  return;
}


