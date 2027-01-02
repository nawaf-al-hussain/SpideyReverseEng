// CutsceneSequence::SendSignalToStory
// ELF VA: 0xbf2d0c  (Ghidra address 0xc02d0c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CutsceneSequence) ----
//   CutsceneSequence+0x10  _startEvent
//   CutsceneSequence+0x18  _triggerPlayerSequnceOnStartEvent
//   CutsceneSequence+0x19  _autoPlayOnStart
//   CutsceneSequence+0x1a  _destroyCreatedCrimes
//   CutsceneSequence+0x1c  _triggerEvents
//   CutsceneSequence+0x20  _endEvent
//   CutsceneSequence+0x28  manualEnd
//   CutsceneSequence+0x2c  duration
//   CutsceneSequence+0x30  _pivot
//   CutsceneSequence+0x34  _manualResetAnimationOnEnd
//   CutsceneSequence+0x38  _yOffset
//   CutsceneSequence+0x3c  _transitionSmooth
//   CutsceneSequence+0x40  _matchHipsOnEnd
//   CutsceneSequence+0x44  _hipsDrive
//   CutsceneSequence+0x48  _camDrive
//   CutsceneSequence+0x4c  _fov
//   CutsceneSequence+0x50  _blender
//   CutsceneSequence+0x51  _autoExposure
//   CutsceneSequence+0x52  _liveCamera
//   CutsceneSequence+0x54  _subtitles
//   CutsceneSequence+0x58  _props
//   CutsceneSequence+0x5c  LetterBox_onStart
//   CutsceneSequence+0x5d  LetterBox_onEnd
//   CutsceneSequence+0x60  _cam
//   CutsceneSequence+0x64  crossFadeValue
//   CutsceneSequence+0x68  _hips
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

/* WARNING: Removing unreachable block (ram,0x00c83eb4) */
/* WARNING: Removing unreachable block (ram,0x00c83ed8) */
/* WARNING: Removing unreachable block (ram,0x00c83ee0) */
/* WARNING: Removing unreachable block (ram,0x00c83f2c) */
/* WARNING: Removing unreachable block (ram,0x00c2d050) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SendSignalToStory(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar9;
  float unaff_r4;
  undefined4 unaff_r5;
  char *pcVar10;
  int *piVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 in_stack_ffffffd0;
  undefined4 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  pcVar10 = (char *)(_UNK_00c02d84 + 0xc02d20 /* -> 0x02c1efdf */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02d88 + 0xc02d34 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    *pcVar10 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c02d8c + 0xc02d48 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
  iVar2 = *piVar11;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar11;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x5c) + 8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar10 = (char *)(_UNK_00c831d4 + 0xc82240 /* -> 0x02c1f2fd */);
  fStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
  if (*pcVar10 == '\0') {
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
    *pcVar10 = '\x01';
  }
  iVar14 = *(int *)(iVar2 + 0x54);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar14,0,0);
  iVar14 = *(int *)(iVar2 + 0x5c);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar14,0,0);
  uVar6 = il2cpp__PrivateImplementationDetails___ComputeStringHash(param_2,0);
  if (0xb400a0bf < uVar6) {
    if (uVar6 < 0xdb02f0f7) {
      if (uVar6 < 0xb9e444ea) {
        if (uVar6 == 0xb7d0b725) {
          iVar14 = il2cpp_System_String__op_Equality
                             (param_2,**(undefined4 **)(_UNK_00c83408 + 0xc82e48 /* -> 0x02b20a5c: string "Drug-Ready" */),0);
          if (iVar14 == 0) {
            return;
          }
          iVar14 = il2cpp_StoryProgress___ReceiveSignal_g___drugTest_53_1(iVar2);
          goto code_r0x026732b0;
        }
        if (uVar6 != 0xb9bacc96) {
          if (uVar6 != 0xb9e444e9) {
            return;
          }
          iVar14 = il2cpp_System_String__op_Equality
                             (param_2,**(undefined4 **)(_UNK_00c83384 + 0xc8262c /* -> 0x02b20ad8: string "Reptile-Fight-1" */),0);
          if (iVar14 == 0) {
            return;
          }
          iVar14 = **(int **)(**(int **)(_UNK_00c83388 + 0xc82648 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar14 + 0x10) = 0;
          iVar14 = il2cpp_Fuser__get_Current();
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          piVar11 = *(int **)(_UNK_00c8338c + 0xc82688 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
          *(undefined1 *)(iVar14 + 0x17) = 1;
          iVar14 = **(int **)(*piVar11 + 0x5c);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar6 = 0;
          uVar7 = il2cpp_CutsceneManager__CreateMiscs
                            (iVar14,**(undefined4 **)(_UNK_00c83390 + 0xc826b4 /* -> 0x02b20adc: string "ReptileField" */),0);
          *(undefined4 *)(iVar2 + 0x7c) = uVar7;
          thunk_FUN_00a42ab8((undefined4 *)(iVar2 + 0x7c),uVar7);
          iVar14 = *(int *)(iVar2 + 0x60);
          while( true ) {
            if (iVar14 == 0) {
              thunk_FUN_00a84e44();
            }
            if ((int)*(uint *)(iVar14 + 0xc) <= (int)uVar6) break;
            if (*(uint *)(iVar14 + 0xc) <= uVar6) {
              thunk_FUN_00a84e94();
            }
            iVar13 = *(int *)(iVar14 + 0x10 + uVar6 * 4);
            if (iVar13 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_GameObject__SetActive(iVar13,0,0);
            uVar6 = uVar6 + 1;
          }
          uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___reptileFight1_53_3(iVar2);
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
          iVar2 = *(int *)(iVar2 + 0x54);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(_UNK_02670bb0 + 0x2670b34 /* -> 0x02c26698 */) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4 /* 0x004d8a10 */));
            return;
          }
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar14 = *(int *)(iVar2 + 8);
          if (iVar14 == 0) {
            il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0,0);
          }
          UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
            *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
          }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(iVar14,1);
          return;
        }
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c83418 + 0xc82c0c /* -> 0x02b1f840: string "Hallucination-End" */),0);
        if (iVar14 == 0) {
          return;
        }
        iVar14 = il2cpp_Fuser__get_Current(0);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(iVar14 + 0x16) = 0;
        iVar14 = il2cpp_Fuser__get_Current(0);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(iVar14 + 0x17) = 0;
        il2cpp_StoryProgress__SetTraversalChallenge(iVar2,1);
        iVar14 = **(int **)(**(int **)(_UNK_00c8341c + 0xc82c74 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_CutsceneManager__CreateAndFadeToCutscene
                  (iVar14,**(undefined4 **)(_UNK_00c83420 + 0xc82c9c /* -> 0x02b20ac8: string "SyringeOut_Seq" */),1,0);
        *(undefined4 *)(iVar2 + 0x18) = 0x13;
        il2cpp_StoryProgress__SaveProgress(iVar2);
      }
      else {
        if (uVar6 == 0xc4dac8fd) {
          iVar14 = il2cpp_System_String__op_Equality
                             (param_2,**(undefined4 **)(_UNK_00c833c0 + 0xc83028 /* -> 0x02b20aa0: string "MapTower-Load" */),0);
          if (iVar14 == 0) {
            return;
          }
          uVar7 = 0;
          goto LAB_00c830a0;
        }
        if (uVar6 != 0xc84934e3) {
          if (uVar6 != 0xdb02f0f6) {
            return;
          }
          iVar14 = il2cpp_System_String__op_Equality
                             (param_2,**(undefined4 **)(_UNK_00c83394 + 0xc828d4 /* -> 0x02b20a60: string "Live-4" */),0);
          if (iVar14 == 0) {
            return;
          }
          uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                            (iVar2,**(undefined4 **)(_UNK_00c83398 + 0xc828f0 /* -> 0x02b20ae8: string "Seq3_D" */));
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
          uVar7 = 9;
          goto LAB_00c82edc;
        }
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c833b0 + 0xc82da4 /* -> 0x02b20a6c: string "The-Last-Hunt" */),0);
        if (iVar14 == 0) {
          return;
        }
      }
      iVar14 = il2cpp_StoryProgress___ReceiveSignal_g___halluscinationEnd_53_0(iVar2);
      goto code_r0x026732b0;
    }
    if (uVar6 < 0xe92d3812) {
      if (uVar6 == 0xdd02f41c) {
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c833c8 + 0xc82ea4 /* -> 0x02b20a94: string "Live-2" */),0);
        if (iVar14 == 0) {
          return;
        }
        uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                          (iVar2,**(undefined4 **)(_UNK_00c833cc + 0xc82ec0 /* -> 0x02b20af0: string "Seq3_B" */));
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
        uVar7 = 7;
      }
      else if (uVar6 == 0xde02f5af) {
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c833d0 + 0xc82d00 /* -> 0x02b20a68: string "Live-3" */),0);
        if (iVar14 == 0) {
          return;
        }
        uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                          (iVar2,**(undefined4 **)(_UNK_00c833d4 + 0xc82d1c /* -> 0x02b20b08: string "Seq3_C" */));
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
        uVar7 = 8;
      }
      else {
        if (uVar6 != 0xe92d3811) {
          return;
        }
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c8339c + 0xc8280c /* -> 0x02b20b0c: string "Thugs-Defeated-1" */),0);
        if (iVar14 == 0) {
          return;
        }
        uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___thugsDefeated_53_6(iVar2);
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
        *(undefined4 *)(iVar2 + 0x74) = 0x41200000;
        uVar7 = 0xb;
      }
LAB_00c82edc:
      *(undefined4 *)(iVar2 + 0x18) = uVar7;
      pcVar10 = (char *)(_UNK_00c83de8 + 0xc83c14 /* -> 0x02c1f2ff */);
      if (*pcVar10 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c83dec + 0xc83c28 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c83df0 + 0xc83c34 /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c83df4 + 0xc83c40 /* -> 0x02b1d3f0: InternetChecker_TypeInfo (InternetChecker_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c83df8 + 0xc83c4c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c83dfc + 0xc83c58 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
        *pcVar10 = '\x01';
      }
      piVar11 = *(int **)(_UNK_00c83e00 + 0xc83c6c /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
      iVar13 = *(int *)(iVar2 + 0x18);
      iVar14 = *piVar11;
      if (*(int *)(iVar14 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar14 = *piVar11;
      }
      iVar14 = il2cpp_UnityEngine_PlayerPrefs__GetInt
                         (*(undefined4 *)(*(int *)(iVar14 + 0x5c) + 4),0);
      if (iVar13 != iVar14) {
        iVar14 = *piVar11;
        if (*(int *)(iVar14 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar14 = *piVar11;
        }
        il2cpp_UnityEngine_PlayerPrefs__SetInt
                  (*(undefined4 *)(*(int *)(iVar14 + 0x5c) + 4),*(undefined4 *)(iVar2 + 0x18),0);
        if (*(int *)(**(int **)(_UNK_00c83e04 + 0xc83cd4 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar14 = il2cpp_UnityEngine_Application__get_isEditor(0);
        if (iVar14 == 0) {
          uVar7 = *(undefined4 *)(iVar2 + 0x18);
          iVar2 = *piVar11;
          iVar14 = **(int **)(**(int **)(_UNK_00c83e08 + 0xc83d00 /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */) + 0x5c);
          if (*(int *)(iVar2 + 0x74) == 0) {
            thunk_FUN_00a98308();
            iVar2 = *piVar11;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 4);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_GameAnalyticsManager__StoryProgress_Finished(iVar14,uVar7,uVar5,0);
        }
      }
      piVar11 = *(int **)(_UNK_00c83e0c + 0xc83d58 /* -> 0x02b1d3f0: InternetChecker_TypeInfo (InternetChecker_c*) */);
      iVar2 = *piVar11;
      if (*(int *)(iVar2 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar2 = *piVar11;
      }
      uVar7 = **(undefined4 **)(iVar2 + 0x5c);
      if (*(int *)(**(int **)(_UNK_00c83e10 + 0xc83d78 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308(**(int **)(_UNK_00c83e10 + 0xc83d78 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar7,0,0);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = *piVar11;
      if (*(int *)(iVar2 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar2 = *piVar11;
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar2 + 0x30) = 1;
      if (*(int *)(iVar2 + 0x2c) == 0) {
        thunk_FUN_00a84e44(1,0);
        return;
      }
      iVar14 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar2 + 0x2c),0);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar14,1,0);
      *(undefined4 *)(iVar2 + 0x34) = 0x40c00000;
      return;
    }
    if (uVar6 < 0xef288fca) {
      if (uVar6 != 0xedd617bf) {
        if (uVar6 != 0xef288fc9) {
          return;
        }
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c833a0 + 0xc829c4 /* -> 0x02b20afc: string "SuitUp-Completed" */),0);
        if (iVar14 == 0) {
          return;
        }
        uVar7 = 1;
        goto LAB_00c82e8c;
      }
      iVar14 = il2cpp_System_String__op_Equality
                         (param_2,**(undefined4 **)(_UNK_00c833bc + 0xc83088 /* -> 0x02b20ae0: string "CombatTutorial-Completed" */),0);
      if (iVar14 == 0) {
        return;
      }
      uVar7 = 1;
LAB_00c830a0:
      iVar14 = il2cpp_StoryProgress___ReceiveSignal_g___combatCompleted_53_11(iVar2,uVar7);
      goto code_r0x026732b0;
    }
    if (uVar6 != 0xf7eaa053) {
      if (uVar6 != 0xf832131e) {
        return;
      }
      iVar14 = il2cpp_System_String__op_Equality
                         (param_2,**(undefined4 **)(_UNK_00c833a4 + 0xc82b34 /* -> 0x02b20a70: string "Bad-Dream-Completed" */),0);
      if (iVar14 == 0) {
        return;
      }
      *(undefined4 *)(iVar2 + 0x18) = 0xe;
      il2cpp_StoryProgress__SaveProgress(iVar2);
      iVar2 = **(int **)(**(int **)(_UNK_00c833a8 + 0xc82b60 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar7 = **(undefined4 **)(_UNK_00c833ac + 0xc82b88 /* -> 0x02b20abc: string "Cutscene_6" */);
      if (*(char *)(_UNK_00bfe8a4 + 0xbfe734 /* -> 0x02c1efa8 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00bfe748 + _UNK_00bfe8a8 /* 0x01f2eb7c */));
        return;
      }
      if (*(int *)(iVar2 + 0x30) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      uVar5 = il2cpp_CutsceneList__FindByName(*(int *)(iVar2 + 0x30),uVar7,0,0);
      piVar11 = *(int **)(_UNK_00bfe8bc + 0xbfe7ac /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      if (*(int *)(*piVar11 + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      iVar14 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
      if (iVar14 == 0) {
        if (*(int *)(*piVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        iVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                          (uVar5,**(undefined4 **)(_UNK_00bfe8cc + 0xbfe84c /* -> 0x02b1f598: MethodInfo Method$UnityEngine.Object.Instantiate<CutsceneSequence>() */));
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar14 = il2cpp_UnityEngine_Component__get_gameObject(iVar2,0);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar14,0,0);
        if (*(char *)(_UNK_00bfea0c + 0xbfe8ec /* -> 0x02c1efa9 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00bfe900 + _UNK_00bfea10 /* 0x01f30ca4 */));
          return;
        }
        thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfea14 + 0xbfe914 /* -> 0x02b1f5a4: CutsceneManager.<>c__DisplayClass24_0_TypeInfo (CutsceneManager___c__DisplayClass24_0_c*) */),iVar2,0);
        return;
      }
      uVar7 = il2cpp_System_String__Concat
                        (**(undefined4 **)(_UNK_00bfe8c4 + 0xbfe7f4 /* -> 0x02b1f5a0: string "The name: " */),uVar7,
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
      iVar14 = **(int **)(_UNK_02627b84 + 0x2627a98 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
      iVar13 = *(int *)(iVar14 + 0x74);
      if (iVar13 == 0) {
        thunk_FUN_00a98308();
        return;
      }
      iVar14 = *(int *)(iVar14 + 0x5c);
      piVar11 = *(int **)(iVar14 + 4);
      if (piVar11 == (int *)0x0) {
        thunk_FUN_00a84e44(iVar14,iVar13,0);
        return;
      }
      iVar14 = *piVar11;
      uVar6 = (uint)*(ushort *)(iVar14 + 0xb6);
      if (uVar6 != 0) {
        piVar9 = (int *)(*(int *)(iVar14 + 0x58) + 4);
        do {
          if (piVar9[-1] == **(int **)(_UNK_02627b90 + 0x2627b0c /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
            puVar3 = (undefined4 *)(iVar14 + *piVar9 * 8 + 0xe0);
            goto LAB_02627b54;
          }
          uVar6 = uVar6 - 1;
          piVar9 = piVar9 + 2;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined4 *)FUN_00a7b0a8(piVar11,**(int **)(_UNK_02627b90 + 0x2627b0c /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),4);
LAB_02627b54:
      (*(code *)*puVar3)(piVar11,0,uVar7,iVar2);
      return;
    }
    iVar14 = il2cpp_System_String__op_Equality
                       (param_2,**(undefined4 **)(_UNK_00c833e0 + 0xc831b4 /* -> 0x02b20aa8: string "Swing-Upgraded-Load" */),0);
    if (iVar14 == 0) {
      return;
    }
LAB_00c831c4:
    iVar14 = il2cpp_StoryProgress___ReceiveSignal_g___swingUpgraded_53_8(iVar2);
code_r0x026732b0:
    if (iVar14 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0);
      return;
    }
    iVar13 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
    if (iVar13 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c /* 0x004bdd98 */));
      return;
    }
    if (*(char *)(_UNK_02673408 + 0x267338c /* -> 0x02c2670f */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c /* 0x004d62ac */));
      return;
    }
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar13 = *(int *)(iVar2 + 8);
    if (iVar13 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
      *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar13,iVar14);
    return;
  }
  if (0x506e36b5 < uVar6) {
    if (uVar6 < 0x83f7b67d) {
      if (uVar6 != 0x83f7b67c) {
        if (uVar6 == 0x51ce984a) {
          iVar14 = il2cpp_System_String__op_Equality
                             (param_2,**(undefined4 **)(_UNK_00c833b8 + 0xc82cc8 /* -> 0x02b20ad4: string "First-Swing" */),0);
          if (iVar14 == 0) {
            return;
          }
          *(undefined4 *)(iVar2 + 0x18) = 1;
        }
        else {
          if (uVar6 != 0x683f1a0d) {
            return;
          }
          iVar14 = il2cpp_System_String__op_Equality
                             (param_2,**(undefined4 **)(_UNK_00c8335c + 0xc82768 /* -> 0x02b20a78: string "SuitUp" */),0);
          if (iVar14 == 0) {
            return;
          }
          iVar14 = **(int **)(**(int **)(_UNK_00c83360 + 0xc82784 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar14 = *(int *)(iVar14 + 0x30);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_CutsceneList__CreateWaypoint(iVar14,**(undefined4 **)(_UNK_00c83364 + 0xc827b8 /* -> 0x02b20af8: string "SuitUp_Waypoint" */),0);
        }
        pcVar10 = (char *)(_UNK_00c813a0 + 0xc8126c /* -> 0x02c1f2f7 */);
        if (*pcVar10 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a4 + 0xc81280 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a8 + 0xc8128c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
          *pcVar10 = '\x01';
        }
        iVar14 = *(int *)(iVar2 + 0x20);
        uVar6 = *(uint *)(iVar2 + 0x18);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar14 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        uVar7 = *(undefined4 *)(iVar14 + uVar6 * 4 + 0x10);
        if (*(int *)(**(int **)(_UNK_00c813ac + 0xc812c8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar14 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
        iVar13 = **(int **)(**(int **)(_UNK_00c813b0 + 0xc812fc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
        if (iVar14 == 0) {
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar14 = *(int *)(iVar2 + 0x20);
          uVar6 = *(uint *)(iVar2 + 0x18);
          fVar12 = *(float *)(iVar13 + 0x10);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar14 + 0xc) <= uVar6) {
            thunk_FUN_00a84e94();
          }
          uVar7 = *(undefined4 *)(iVar14 + uVar6 * 4 + 0x10);
          if (fVar12 == 0.0) {
            thunk_FUN_00a84e44();
          }
          fStack_1c = 0.0;
          fStack_20 = fVar12;
          thunk_FUN_00a42ab8(&fStack_20,fVar12,0xffffffff,0);
          fStack_1c = (float)uVar7;
          thunk_FUN_00a42ab8((uint)&fStack_20 | 4,uVar7);
          *(undefined1 *)((int)fVar12 + 0x98) = 1;
          *(undefined4 *)((int)fVar12 + 0x9c) = 0x40a00000;
          il2cpp_Minimap___SetObjective_g__SetData_70_0(fVar12,0,&fStack_20);
          il2cpp_Minimap___SetObjective_g__SetData_70_0(fVar12,1,&fStack_20);
          iVar2 = *(int *)((int)fVar12 + 0x94);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          if (*(uint *)(iVar2 + 0xc) < 2) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Behaviour__set_enabled(*(int *)(iVar2 + 0x14),1,0);
          *(undefined4 *)((int)fVar12 + 0x108) = fStack_1c;
          thunk_FUN_00a42ab8((undefined4 *)((int)fVar12 + 0x108));
          return;
        }
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = *(int *)(iVar13 + 0x10);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_00c2cfe0 + 0xc2cedc /* -> 0x02c1f0fe */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c2cef0 + _UNK_00c2cfe4 /* 0x01f0041c */));
          return;
        }
        iVar14 = *(int *)(iVar2 + 0x8c);
        *(undefined1 *)(iVar2 + 0x98) = 0;
        *(undefined4 *)(iVar2 + 0x9c) = 0;
        if (iVar14 == 0) {
          thunk_FUN_00a84e44(0,0);
          return;
        }
        if (*(uint *)(iVar14 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar11 = *(int **)(iVar14 + 0x14);
        if (piVar11 == (int *)0x0) {
          thunk_FUN_00a84e44(*(uint *)(iVar14 + 0xc),0);
          return;
        }
        puVar3 = *(undefined4 **)(_UNK_00c2cfe8 + 0xc2cf44 /* -> 0x02b1d30c: string "" */);
        (**(code **)(*piVar11 + 0x2b0))(piVar11,*puVar3,*(undefined4 *)(*piVar11 + 0x2b4));
        iVar14 = *(int *)(iVar2 + 0x90);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar14 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar11 = *(int **)(iVar14 + 0x14);
        if (piVar11 == (int *)0x0) {
          thunk_FUN_00a84e44();
          return;
        }
        (**(code **)(*piVar11 + 0x2b0))(piVar11,*puVar3,*(undefined4 *)(*piVar11 + 0x2b4));
        iVar2 = *(int *)(iVar2 + 0x94);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar2 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar2 = *(int *)(iVar2 + 0x14);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(char *)(_UNK_0266bcec + 0x266bc70 /* -> 0x02c26649 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0 /* 0x004dd8b0 */));
          return;
        }
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar14 = *(int *)(iVar2 + 8);
        if (iVar14 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc /* -> 0x02c26650 */);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc /* -> 0x004c2640 */);
          *(code **)(_UNK_0266bcfc + 0x266bcdc /* -> 0x02c26650 */) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar14,0);
        return;
      }
      iVar14 = il2cpp_System_String__op_Equality
                         (param_2,**(undefined4 **)(_UNK_00c833c4 + 0xc82e74 /* -> 0x02b20a98: string "SuitUp-Load" */),0);
      if (iVar14 == 0) {
        return;
      }
      uVar7 = 0;
LAB_00c82e8c:
      iVar14 = il2cpp_StoryProgress___ReceiveSignal_g___suitUpCompleted_53_10(iVar2,uVar7);
      goto code_r0x026732b0;
    }
    if (0x9cb565a5 < uVar6) {
      if (uVar6 == 0xa5718df1) {
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c8340c + 0xc830b8 /* -> 0x02b20ab8: string "Reptile-Flood" */),0);
        if (iVar14 != 0) {
          iVar14 = il2cpp_Fuser__get_Current(0);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar14 + 0x17) = 1;
          iVar14 = il2cpp_Fuser__get_Current(0);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar14 + 0x16) = 1;
          il2cpp_StoryProgress__SetTraversalChallenge(iVar2,0);
          iVar14 = *(int *)(iVar2 + 0x54);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar14,1,0);
          iVar14 = *(int *)(iVar2 + 0x5c);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar14,1,0);
          if (*(int *)(**(int **)(_UNK_00c83410 + 0xc8315c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar14 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                             (**(undefined4 **)(_UNK_00c83414 + 0xc83178 /* -> 0x02b1f608: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CityLighting>() */));
          iVar2 = *(int *)(iVar2 + 0x58);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(_UNK_00c6c110 + 0xc6bce0 /* -> 0x02c1f26c */) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_00c6bcf4 + _UNK_00c6c114 /* 0x01ec14b4 */));
            return;
          }
          piVar11 = *(int **)(_UNK_00c6c118 + 0xc6bd08 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
          if (*(int *)(*piVar11 + 0x74) == 0) {
            thunk_FUN_00a98308(*piVar11,0,0);
            return;
          }
          iVar13 = il2cpp_UnityEngine_Object__op_Equality(iVar2,0,0);
          if (iVar13 != 0) {
            return;
          }
          il2cpp_UnityEngine_RenderSettings__set_ambientMode(3,0);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_RenderSettings__set_skybox(*(undefined4 *)(iVar2 + 0xc),0);
          il2cpp_UnityEngine_RenderSettings__set_ambientSkyColor
                    (*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                     *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),0);
          if (*(int *)(iVar14 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Light__set_color
                    (*(int *)(iVar14 + 0x1c),*(undefined4 *)(iVar2 + 0x20),
                     *(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),
                     *(undefined4 *)(iVar2 + 0x2c),0);
          if (*(int *)(iVar14 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar13 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar14 + 0x1c),0);
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Transform__set_eulerAngles
                    (iVar13,*(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),
                     *(undefined4 *)(iVar2 + 0x38),0);
          if (*(int *)(iVar14 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Light__set_intensity
                    (*(int *)(iVar14 + 0x1c),*(undefined4 *)(iVar2 + 0x3c),0);
          if (*(int *)(*piVar11 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar13 = il2cpp_UnityEngine_Object__op_Equality(*(undefined4 *)(iVar2 + 0x40),0,0);
          iVar15 = *(int *)(iVar14 + 0x20);
          if (iVar13 == 0) {
            if (iVar15 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled(iVar15,1,0);
            if (*(int *)(iVar14 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_flare
                      (*(int *)(iVar14 + 0x20),*(undefined4 *)(iVar2 + 0x40),0);
            if (*(int *)(iVar14 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar13 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar14 + 0x20),0);
            if (iVar13 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Transform__set_localEulerAngles
                      (iVar13,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48),
                       *(undefined4 *)(iVar2 + 0x4c),0);
            if (*(int *)(iVar14 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_color
                      (*(int *)(iVar14 + 0x20),*(undefined4 *)(iVar2 + 0x50),
                       *(undefined4 *)(iVar2 + 0x54),*(undefined4 *)(iVar2 + 0x58),
                       *(undefined4 *)(iVar2 + 0x5c),0);
            if (*(int *)(iVar14 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_brightness
                      (*(int *)(iVar14 + 0x20),*(undefined4 *)(iVar2 + 0x60),0);
            if (*(int *)(iVar14 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_fadeSpeed
                      (*(int *)(iVar14 + 0x20),*(undefined4 *)(iVar2 + 100),0);
          }
          else {
            if (iVar15 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled(iVar15,0,0);
          }
          if (*(int *)(*piVar11 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar13 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(iVar14 + 0x24),0,0);
          if (iVar13 != 0) {
            if (*(int *)(iVar14 + 0x24) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_RUSER_FOG__LoadFromLighting(*(int *)(iVar14 + 0x24),iVar2,0);
          }
          *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)(iVar2 + 0xb0);
          il2cpp_CityLighting__UpdateNightEmission(iVar14);
          il2cpp_CityLighting__UpdatePuddle
                    (iVar14,*(undefined4 *)(iVar2 + 0xb8),*(undefined4 *)(iVar2 + 0xbc));
          uVar7 = 0x3f800000;
          if (*(char *)(iVar2 + 0xc0) == '\0') {
            uVar7 = _UNK_00c6c10c /* 0x00000000 */;
          }
          il2cpp_CityLighting__UpdateSnow(iVar14,uVar7);
          if (*(int *)(*piVar11 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar13 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar14 + 0x48),0);
          if (iVar13 != 0) {
            if (*(int *)(iVar14 + 0x48) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled
                      (*(int *)(iVar14 + 0x48),*(char *)(iVar2 + 0xc0) != '\0',0);
          }
          if (*(int *)(*piVar11 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar13 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar14 + 0x4c),0);
          if (iVar13 != 0) {
            if (*(int *)(iVar14 + 0x4c) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            *(undefined1 *)(*(int *)(iVar14 + 0x4c) + 0x10) = *(undefined1 *)(iVar2 + 0xc1);
          }
          il2cpp_CityLighting__UpdateTreeColor(iVar14,iVar2);
          *(byte *)(iVar14 + 0x34) = *(byte *)(iVar2 + 0xc2) ^ 1;
          il2cpp_CityLighting__ToggleLights(iVar14,0);
          piVar11 = (int *)(iVar14 + 0x14);
          *piVar11 = iVar2;
          if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
            return;
          }
          puVar1 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar11 >> 0x11) * 4 + 0xad1d04);
          do {
            bVar8 = (bool)hasExclusiveAccess(puVar1);
          } while (!bVar8);
          *puVar1 = *puVar1 | 1 << (((uint)piVar11 & 0x1ffff) >> 0xc);
          return;
        }
      }
      else if ((uVar6 == 0xb400a0bf) &&
              (iVar14 = il2cpp_System_String__op_Equality
                                  (param_2,**(undefined4 **)(_UNK_00c8336c + 0xc82a08 /* -> 0x02b20ae4: string "Reptile-Chase" */),0),
              iVar14 != 0)) {
        iVar14 = **(int **)(**(int **)(_UNK_00c83370 + 0xc82a24 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(iVar14 + 0x10) = 0;
        iVar14 = il2cpp_Fuser__get_Current();
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar11 = *(int **)(_UNK_00c83374 + 0xc82a64 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
        *(undefined1 *)(iVar14 + 0x17) = 1;
        iVar14 = **(int **)(*piVar11 + 0x5c);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_CutsceneManager__CreateMiscs(iVar14,**(undefined4 **)(_UNK_00c83378 + 0xc82a8c /* -> 0x02b20acc: string "ReptileChase" */),0);
        il2cpp_StoryProgress__SaveProgress(iVar2);
        il2cpp_StoryProgress__SetObjective(iVar2,1);
        iVar2 = *(int *)(iVar2 + 0x54);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar2,1,0);
        iVar2 = **(int **)(**(int **)(_UNK_00c8337c + 0xc82ad4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar7 = **(undefined4 **)(_UNK_00c83380 + 0xc82af8 /* -> 0x02b20ad0: string "<color=green><size=120%>chase</size>\n<color=white><size=60%>THE REPTILE" */);
        pcVar10 = (char *)(_UNK_00c57160 + 0xc570b8 /* -> 0x02c1f1ef */);
        if (*pcVar10 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c57164 + 0xc570cc /* -> 0x02b20198: MethodInfo Method$UnityEngine.Object.Instantiate<CelebrationBox>() */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c57168 + 0xc570d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
          *pcVar10 = '\x01';
        }
        iVar14 = *(int *)(iVar2 + 0x44);
        uVar5 = *(undefined4 *)(iVar2 + 0x70);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar4 = il2cpp_UnityEngine_Component__get_transform(iVar14,0);
        if (*(int *)(**(int **)(_UNK_00c5716c + 0xc57110 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                          (uVar5,uVar4,**(undefined4 **)(_UNK_00c57170 + 0xc57130 /* -> 0x02b20198: MethodInfo Method$UnityEngine.Object.Instantiate<CelebrationBox>() */));
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_00c22838 + 0xc22664 /* -> 0x02c1f0b0 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c22678 + _UNK_00c2283c /* 0x01f0ad68 */));
          return;
        }
        piVar11 = *(int **)(iVar2 + 0x10);
        if (piVar11 == (int *)0x0) {
          thunk_FUN_00a84e44(*(char *)(_UNK_00c22838 + 0xc22664 /* -> 0x02c1f0b0 */),uVar7,0,0);
          return;
        }
        (**(code **)(*piVar11 + 0x2b0))(piVar11,uVar7,*(undefined4 *)(*piVar11 + 0x2b4));
        iVar14 = *(int *)(iVar2 + 0x18);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(int *)(iVar14 + 0xc) == 0) {
          thunk_FUN_00a84e94();
          return;
        }
        if (*(int *)(iVar14 + 0x10) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar14 + 0x10),1,0);
        il2cpp_UnityEngine_Canvas__ForceUpdateCanvases(0);
        iVar14 = *(int *)(iVar2 + 0x14);
        if (*(int *)(iVar2 + 0x10) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar13 = il2cpp_TMPro_TMP_Text__get_rectTransform(*(int *)(iVar2 + 0x10),0);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar13,0);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_RectTransform__set_sizeDelta(iVar14,fStack_20 + 30.0,fStack_1c + 15.0,0);
        if (*(int *)(iVar2 + 0x14) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,*(int *)(iVar2 + 0x14),0);
        iVar14 = *(int *)(iVar2 + 0x14);
        *(float *)(iVar2 + 0x1c) = fStack_1c;
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar14,0);
        il2cpp_UnityEngine_RectTransform__set_sizeDelta(iVar14,fStack_20,0,0);
        uVar7 = il2cpp_CelebrationBox___AnimateIn(iVar2);
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
        iVar2 = **(int **)(**(int **)(_UNK_00c22840 + 0xc2280c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_GameManager__PlayUISound(iVar2,0xe,0);
        return;
      }
      return;
    }
    if (uVar6 != 0x9555ad6c) {
      if (uVar6 != 0x9cb565a5) {
        return;
      }
      iVar14 = il2cpp_System_String__op_Equality
                         (param_2,**(undefined4 **)(_UNK_00c83368 + 0xc82948 /* -> 0x02b20a64: string "Train-Completed" */),0);
      if (iVar14 == 0) {
        return;
      }
      *(undefined4 *)(iVar2 + 0x18) = 0xd;
      il2cpp_StoryProgress__SaveProgress(iVar2);
      uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___trainCompleted_53_7(iVar2);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
      *(undefined1 *)(iVar2 + 0x78) = 1;
      return;
    }
    iVar14 = il2cpp_System_String__op_Equality
                       (param_2,**(undefined4 **)(_UNK_00c833e4 + 0xc83054 /* -> 0x02b20ab4: string "Swing-Upgraded" */),0);
    if (iVar14 == 0) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x18) = 0xc;
    il2cpp_StoryProgress__SaveProgress(iVar2);
    goto LAB_00c831c4;
  }
  if (0x257a4740 < uVar6) {
    if (uVar6 == 0x32fdcf7f) {
      iVar14 = il2cpp_System_String__op_Equality
                         (param_2,**(undefined4 **)(_UNK_00c833e8 + 0xc82efc /* -> 0x02b20aec: string "Reptile-Defeated-1" */),0);
      if (iVar14 == 0) {
        return;
      }
      iVar14 = il2cpp_Fuser__get_Current(0);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar11 = *(int **)(_UNK_00c833ec + 0xc82f34 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */);
      *(undefined1 *)(iVar14 + 0x17) = 0;
      iVar14 = **(int **)(*piVar11 + 0x5c);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar11 = *(int **)(_UNK_00c833f0 + 0xc82f5c /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
      *(undefined1 *)(iVar14 + 0x10) = 0;
      iVar14 = **(int **)(*piVar11 + 0x5c);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = 0;
      il2cpp_CutsceneManager__CreateAndFadeToCutscene
                (iVar14,**(undefined4 **)(_UNK_00c833f4 + 0xc82f8c /* -> 0x02b20b00: string "ReptileFightEnd" */),1,0);
      iVar14 = *(int *)(iVar2 + 0x54);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar14,1,0);
      *(undefined4 *)(iVar2 + 0x18) = 0x10;
      il2cpp_StoryProgress__SaveProgress(iVar2);
      iVar14 = *(int *)(iVar2 + 0x60);
      while( true ) {
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar14 + 0xc) <= (int)uVar6) break;
        if (*(uint *)(iVar14 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar13 = *(int *)(iVar14 + 0x10 + uVar6 * 4);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar13,0,0);
        uVar6 = uVar6 + 1;
      }
      iVar14 = il2cpp_StoryProgress___ReceiveSignal_g___reptileDefeated1_53_4(iVar2);
    }
    else {
      if (uVar6 == 0x386a6fc7) {
        iVar14 = il2cpp_System_String__op_Equality
                           (param_2,**(undefined4 **)(_UNK_00c833d8 + 0xc82d4c /* -> 0x02b20ac0: string "Live-4-Ended" */),0);
        if (iVar14 == 0) {
          return;
        }
        uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                          (iVar2,**(undefined4 **)(_UNK_00c833dc + 0xc82d68 /* -> 0x02b1d30c: string "" */));
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
        *(undefined4 *)(iVar2 + 0x74) = 0x41200000;
        uVar7 = 10;
        goto LAB_00c82edc;
      }
      if (uVar6 != 0x506e36b5) {
        return;
      }
      iVar14 = il2cpp_System_String__op_Equality
                         (param_2,**(undefined4 **)(_UNK_00c83358 + 0xc82880 /* -> 0x02b20a74: string "Swing-Upgrade-Dialogue" */),0);
      if (iVar14 == 0) {
        return;
      }
      iVar14 = il2cpp_StoryProgress___ReceiveSignal_g___swingSkillDialogue_53_5(iVar2);
    }
    goto code_r0x026732b0;
  }
  if (uVar6 == 0xdb34828) {
    uVar6 = 0;
    iVar14 = il2cpp_System_String__op_Equality
                       (param_2,**(undefined4 **)(_UNK_00c833f8 + 0xc82dd4 /* -> 0x02b20a84: string "Fuser-Returns" */),0);
    if (iVar14 == 0) {
      return;
    }
    iVar14 = *(int *)(iVar2 + 0x60);
    while( true ) {
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar14 + 0xc) <= (int)uVar6) break;
      if (*(uint *)(iVar14 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar13 = *(int *)(iVar14 + 0x10 + uVar6 * 4);
      if (iVar13 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar13,1,0);
      uVar6 = uVar6 + 1;
    }
    iVar14 = **(int **)(**(int **)(_UNK_00c833fc + 0xc831e4 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar11 = *(int **)(_UNK_00c83400 + 0xc83208 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
    *(undefined1 *)(iVar14 + 0x10) = 1;
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_CutsceneManager__CreateAndFadeToCutscene
              (iVar14,**(undefined4 **)(_UNK_00c83404 + 0xc83234 /* -> 0x02b20b04: string "NewspaperSQ" */),1,0);
    pcVar10 = (char *)(_UNK_00c83f44 + 0xc83e2c /* -> 0x02c1f301 */);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83f48 + 0xc83e40 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83f4c + 0xc83e4c /* -> 0x02b20b14: StoryProgress.<>c__DisplayClass58_0_TypeInfo (StoryProgress___c__DisplayClass58_0_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83f50 + 0xc83e58 /* -> 0x02b20a5c: string "Drug-Ready" */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83f54 + 0xc83e64 /* -> 0x02b20a8c: string "_REPTLILE_SAMPLE" */));
      *pcVar10 = '\x01';
    }
    iVar14 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c83f58 + 0xc83e78 /* -> 0x02b20b14: StoryProgress.<>c__DisplayClass58_0_TypeInfo (StoryProgress___c__DisplayClass58_0_c*) */));
    il2cpp_System_Object___ctor(iVar14,0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar14 + 8) = iVar2;
    thunk_FUN_00a42ab8((int *)(iVar14 + 8),iVar2);
    *(undefined1 *)(iVar14 + 0xc) = 1;
    iVar14 = il2cpp_StoryProgress___c__DisplayClass58_0___OnReptileSampleCollected_g___lizardSampleDefeated_0
                       (iVar14);
    goto code_r0x026732b0;
  }
  if (uVar6 != 0x1f89134f) {
    if (uVar6 != 0x257a4740) {
      return;
    }
    iVar14 = il2cpp_System_String__op_Equality
                       (param_2,**(undefined4 **)(_UNK_00c83350 + 0xc82508 /* -> 0x02b20ac4: string "Reptile-Hallucination" */),0);
    if (iVar14 == 0) {
      return;
    }
    iVar14 = il2cpp_Fuser__get_Current(0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *(int *)(iVar2 + 0x54);
    *(undefined1 *)(iVar14 + 0x16) = 1;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar13,1,0);
    iVar14 = *(int *)(iVar2 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar14,1,0);
    uVar7 = il2cpp_StoryProgress___ReceiveSignal_g___hallucinationWorld_53_2(iVar2);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar2,uVar7,0);
    iVar2 = **(int **)(**(int **)(_UNK_00c83354 + 0xc8259c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x2c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar2 + 0x4c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44(iVar2,0,0);
      return;
    }
    if (*(int *)(iVar14 + 0xc) == 0) {
      thunk_FUN_00a84e94();
      return;
    }
    if (*(int *)(iVar2 + 0x44) == 0) {
      thunk_FUN_00a84e44(iVar14,0,0);
      return;
    }
    il2cpp_UnityEngine_AudioSource__set_clip
              (*(int *)(iVar2 + 0x44),*(undefined4 *)(iVar14 + 0x10),0);
    *(undefined1 *)(iVar2 + 0x50) = 1;
    return;
  }
  iVar14 = il2cpp_System_String__op_Equality(param_2,**(undefined4 **)(_UNK_00c83424 + 0xc82ba4 /* -> 0x02b20af4: string "Active" */),0);
  if (iVar14 == 0) {
    return;
  }
  piVar11 = *(int **)(_UNK_00c833b4 + 0xc82bc4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
  *(undefined1 *)(iVar2 + 0x1e) = 1;
  iVar14 = **(int **)(*piVar11 + 0x5c);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GameManager__PlayVoice(iVar14,5,0,0);
  pcVar10 = (char *)(_UNK_00c81e20 + 0xc815cc /* -> 0x02c1f2fa */);
  if (*pcVar10 == '\0') {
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
    *pcVar10 = '\x01';
  }
  if (*(char *)(iVar2 + 0x78) != '\0') {
    *(undefined1 *)(iVar2 + 0x78) = 0;
    return;
  }
  if (*(char *)(iVar2 + 0x1e) == '\0') {
    return;
  }
  uVar6 = *(uint *)(iVar2 + 0x18);
  if ((int)uVar6 < 0) {
    return;
  }
  if (*(char *)(iVar2 + 0x1f) != '\0') {
    il2cpp_StoryProgress__LoadMapTower(iVar2,1,1);
    piVar11 = *(int **)(_UNK_00c81e90 + 0xc81778 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
    iVar2 = **(int **)(*piVar11 + 0x5c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Minimap__FreeModeContext(iVar2,0);
    iVar2 = **(int **)(**(int **)(_UNK_00c81e94 + 0xc817b4 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *piVar11;
    *(undefined1 *)(iVar2 + 0x10) = 1;
    iVar2 = **(int **)(iVar14 + 0x5c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x38);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar8 = true;
    goto il2cpp_FinRoomManager__SetActive;
  }
  if (*(char *)(iVar2 + 0x1c) != '\0') {
    piVar11 = *(int **)(_UNK_00c81e98 + 0xc8181c /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
    iVar14 = *piVar11;
    if (*(int *)(iVar14 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar14 = *piVar11;
    }
    uVar6 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar14 + 0x5c) + 4),0,0)
    ;
    if (0x12 < (int)uVar6) {
      uVar6 = 0x13;
    }
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    *(uint *)(iVar2 + 0x18) = uVar6;
  }
  if (uVar6 < 0x10) {
    piVar11 = *(int **)(_UNK_00c81e9c + 0xc81868 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
    iVar14 = *piVar11;
    if (*(int *)(iVar14 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar14 = *piVar11;
    }
    uVar7 = il2cpp_System_String__Concat
                      (*(undefined4 *)(*(int *)(iVar14 + 0x5c) + 4),
                       **(undefined4 **)(_UNK_00c81ea0 + 0xc81890 /* -> 0x02b20a8c: string "_REPTLILE_SAMPLE" */),0);
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(uVar7,0);
  }
  puVar3 = *(undefined4 **)(_UNK_00c81ea4 + 0xc818b0 /* -> 0x02b20a58: string "_VERSION" */);
  iVar14 = il2cpp_UnityEngine_PlayerPrefs__HasKey(*puVar3,0);
  if (iVar14 == 0) {
    if (*(int *)(**(int **)(_UNK_00c81ea8 + 0xc818c8 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar7 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar3,uVar7,0);
  }
  piVar11 = *(int **)(_UNK_00c81eac + 0xc818fc /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */);
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar7 = il2cpp_UnityEngine_Application__get_version(0);
  uVar7 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar3,uVar7,0);
  uVar5 = il2cpp_UnityEngine_Application__get_version(0);
  iVar14 = il2cpp_System_String__op_Inequality(uVar7,uVar5,0);
  if (iVar14 == 0) {
LAB_00c819ec:
    iVar14 = *(int *)(iVar2 + 0x18);
  }
  else {
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar7 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar3,uVar7,0);
    uVar7 = il2cpp_UnityEngine_Application__get_version(0);
    iVar14 = il2cpp_System_String__op_Equality(uVar7,**(undefined4 **)(_UNK_00c81eb0 + 0xc8198c /* -> 0x02b20a7c: string "1.5" */),0);
    if (iVar14 == 0) {
      if (*(int *)(*piVar11 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar7 = il2cpp_UnityEngine_Application__get_version(0);
      iVar14 = il2cpp_System_String__op_Equality
                         (uVar7,**(undefined4 **)(_UNK_00c81eb4 + 0xc819c4 /* -> 0x02b20a90: string "1.51" */),0);
      if (iVar14 == 0) goto LAB_00c819ec;
    }
    iVar14 = *(int *)(iVar2 + 0x18);
    if (10 < iVar14) {
      *(undefined4 *)(iVar2 + 0x18) = 10;
      il2cpp_StoryProgress__SaveProgress(iVar2);
      goto LAB_00c819ec;
    }
  }
  switch(iVar14) {
  case 0:
    piVar11 = *(int **)(&UNK_00c81a60 + _UNK_00c81eb8 /* 0x01eabe5c */);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x3c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar14,0x3f800000,0);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_13 + _UNK_00c81ebc /* 0x01eaeff4 */);
    goto code_r0x00c81d2c;
  case 1:
    piVar11 = *(int **)(&UNK_00c81b10 + _UNK_00c81ec0 /* 0x01eabdac */);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x3c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar14,0,0);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_6 + _UNK_00c81ec4 /* 0x01eaef3c */);
    goto code_r0x00c81d2c;
  case 2:
    piVar11 = *(int **)(&UNK_00c81b98 + _UNK_00c81ec8 /* 0x01eabd24 */);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x3c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar14,0x3f800000,0);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_7 + _UNK_00c81ecc /* 0x01eaeeac */);
    goto code_r0x00c81d2c;
  case 3:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_2 + _UNK_00c81ed0 /* 0x01eaef14 */);
    break;
  default:
    goto switchD_00c81a00_caseD_4;
  case 5:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_d + _UNK_00c81ed4 /* 0x01eaef80 */);
    break;
  case 6:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_c + _UNK_00c81ed8 /* 0x01eaef24 */);
    break;
  case 7:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_8 + _UNK_00c81edc /* 0x01eaee98 */);
    break;
  case 8:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_f + _UNK_00c81ee0 /* 0x01eaee60 */);
    break;
  case 9:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_12 + _UNK_00c81ee4 /* 0x01eaed94 */);
    break;
  case 10:
    *(undefined4 *)(iVar2 + 0x74) = 0x40a00000;
    goto switchD_00c81a00_caseD_4;
  case 0xb:
    uVar7 = **(undefined4 **)(&UNK_00c81adc + _UNK_00c81ee8 /* 0x01eaef98 */);
    *(undefined4 *)(iVar2 + 0x74) = 0x40a00000;
    goto code_r0x00c81d5c;
  case 0xc:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_3 + _UNK_00c81eec /* 0x01eaef28 */);
    break;
  case 0xd:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_1 + _UNK_00c81ef0 /* 0x01eaef60 */);
    break;
  case 0xe:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_b + _UNK_00c81ef4 /* 0x01eaefa0 */);
    break;
  case 0xf:
    piVar11 = *(int **)(&UNK_00c81c14 + _UNK_00c81ef8 /* 0x01eabca8 */);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x3c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar14,0x3f800000,0);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_10 + _UNK_00c81efc /* 0x01eaee1c */);
    goto code_r0x00c81d2c;
  case 0x10:
    iVar14 = il2cpp_StoryProgress__ReptileSampleCollected();
    if (iVar14 == 0) {
      puVar3 = *(undefined4 **)(&UNK_00c81d5c + _UNK_00c81f00 /* 0x01eaed28 */);
      break;
    }
    iVar14 = **(int **)(**(int **)(&UNK_00c81c84 + _UNK_00c81f04 /* 0x01eabc64 */) + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar14 + 0x10) = 1;
    il2cpp_StoryProgress__OnReptileSampleCollected(iVar2,1);
    goto switchD_00c81a00_caseD_4;
  case 0x11:
    puVar3 = *(undefined4 **)(&UNK_00c81d50 + _UNK_00c81f08 /* 0x01eaed0c */);
    break;
  case 0x12:
    piVar11 = *(int **)(&UNK_00c81cd8 + _UNK_00c81f0c /* 0x01eabbe4 */);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x3c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar14,0x3f800000,0);
    iVar14 = **(int **)(*piVar11 + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar3 = *(undefined4 **)(&UNK_00c81d30 + _UNK_00c81f10 /* 0x01eaed50 */);
code_r0x00c81d2c:
    il2cpp_CutsceneManager__CreateAndFadeToCutscene(iVar14,*puVar3,0,0);
    goto switchD_00c81a00_caseD_4;
  case 0x13:
    puVar3 = *(undefined4 **)(&switchD_00c81a00::caseD_e + _UNK_00c81f14 /* 0x01eaefa8 */);
  }
  uVar7 = *puVar3;
code_r0x00c81d5c:
  il2cpp_StoryProgress__ReceiveSignal(iVar2,uVar7);
switchD_00c81a00_caseD_4:
  il2cpp_StoryProgress__SetObjective(iVar2,0);
  iVar13 = *(int *)(iVar2 + 0x18);
  iVar15 = **(int **)(**(int **)(_UNK_00c81f18 + 0xc81d84 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
  iVar14 = iVar13;
  if (iVar15 == 0) {
    thunk_FUN_00a84e44();
    iVar14 = *(int *)(iVar2 + 0x18);
  }
  *(bool *)(iVar15 + 0x10) = 4 < iVar13;
  il2cpp_StoryProgress__LoadMapTower(iVar2,3 < iVar14,4 < iVar13);
  iVar14 = **(int **)(**(int **)(_UNK_00c81f1c + 0xc81ddc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(iVar2 + 0x18);
  iVar2 = *(int *)(iVar14 + 0x38);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar8 = 5 < iVar13;
il2cpp_FinRoomManager__SetActive:
  if (*(char *)(_UNK_00c514ec + 0xc51354 /* -> 0x02c1f1d5 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c51368 + _UNK_00c514f0 /* 0x01edc3c4 */));
    return;
  }
  piVar11 = (int *)(iVar2 + 0x88);
  iVar14 = **(int **)(_UNK_00c514fc + 0xc51398 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  *(bool *)(iVar2 + 0x8e) = bVar8;
  if (*(int *)(iVar14 + 0x74) == 0) {
    thunk_FUN_00a98308(iVar14,0,0);
    return;
  }
  iVar14 = il2cpp_UnityEngine_Object__op_Equality(*piVar11,0,0);
  if (iVar14 != 0) {
    iVar14 = **(int **)(**(int **)(_UNK_00c51500 + 0xc513d4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (*(int *)(iVar2 + 0x14) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position
              ((int)register0x00000054 + -0x30,*(int *)(iVar2 + 0x14),0);
    if (*(int *)(**(int **)(_UNK_00c51504 + 0xc51410 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    puVar3 = *(undefined4 **)(**(int **)(_UNK_00c51504 + 0xc51410 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */) + 0x5c);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar14 = il2cpp_GameManager__CreateWaypoint
                       (iVar14,8,(int)in_stack_ffffffd0,(int)((ulonglong)in_stack_ffffffd0 >> 0x20),
                        uStack_28,*puVar3,puVar3[1],puVar3[2],puVar3[3]);
    *piVar11 = iVar14;
    thunk_FUN_00a42ab8(piVar11,iVar14);
  }
  if (*piVar11 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_WaypointInstance__SetVisible(*piVar11,bVar8,0,0);
  if (*piVar11 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_WaypointInstance__SetFullMarker(*piVar11,0,0);
  if (*(int *)(iVar2 + 0x28) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar2 + 0x28),bVar8,0);
  return;
}


