// StoryProgress::FixedUpdate
// ELF VA: 0xc71fb8  (Ghidra address 0xc81fb8, image base 0x10000)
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

void il2cpp_StoryProgress__FixedUpdate(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  undefined1 auStack_a0 [128];
  
  pcVar4 = (char *)(_UNK_00c821fc + 0xc81fd0 /* -> 0x02c1f2f9 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82200 + 0xc81fe4 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82204 + 0xc81ff0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82208 + 0xc81ffc /* -> 0x02b20ab0: MethodInfo Method$StoryProgress.<FixedUpdate>b__49_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8220c + 0xc82008 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82210 + 0xc82014 /* -> 0x02b20ab4: string "Swing-Upgraded" */));
    *pcVar4 = '\x01';
  }
  if (*(char *)(param_1 + 0x1e) /* this->active */ != '\0') {
    iVar1 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
    if (iVar1 == 0xb) {
      fVar10 = *(float *)(param_1 + 0x74) /* this->_globalCooldown */;
      fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      *(float *)(param_1 + 0x74) /* this->_globalCooldown */ = fVar10 - fVar2;
      fVar2 = (float)il2cpp_UnityEngine_Time__get_timeScale(0);
      if (fVar2 == 1.0) {
        iVar1 = *(int *)(param_1 + 0x6c) /* this->_skill */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((2 < *(int *)(iVar1 + 0x10)) && (*(float *)(param_1 + 0x74) /* this->_globalCooldown */ <= 0.0)) {
          il2cpp_StoryProgress__ReceiveSignal(param_1,**(undefined4 **)(_UNK_00c82214 + 0xc820a0 /* -> 0x02b20ab4: string "Swing-Upgraded" */));
        }
      }
      iVar1 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
    }
    if (iVar1 == 10) {
      fVar10 = *(float *)(param_1 + 0x74) /* this->_globalCooldown */;
      fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      piVar5 = (int *)(param_1 + 0x70) /* this->_currentCrime */;
      iVar8 = *piVar5;
      iVar1 = *(int *)(**(int **)(_UNK_00c82218 + 0xc820d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74);
      *(float *)(param_1 + 0x74) /* this->_globalCooldown */ = fVar10 - fVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
      if ((iVar1 != 0) && (*(float *)(param_1 + 0x74) /* this->_globalCooldown */ <= 0.0)) {
        piVar9 = *(int **)(_UNK_00c8221c + 0xc8212c /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */);
        iVar1 = **(int **)(*piVar9 + 0x5c);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_CrimeGen__DestroyCrime(iVar1,0);
        iVar1 = **(int **)(*piVar9 + 0x5c);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_CrimeGen__SpawnCrime(iVar1,0,0,0);
        *piVar5 = iVar1;
        thunk_FUN_00a42ab8(piVar5,iVar1);
        iVar1 = *piVar5;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c82220 + 0xc821a4 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
        il2cpp_UnityEngine_Events_UnityAction___ctor
                  (uVar3,param_1,**(undefined4 **)(_UNK_00c82224 + 0xc821c4 /* -> 0x02b20ab0: MethodInfo Method$StoryProgress.<FixedUpdate>b__49_0() */),0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
        pcVar4 = (char *)(_UNK_00c813a0 + 0xc8126c /* -> 0x02c1f2f7 */);
        if (*pcVar4 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a4 + 0xc81280 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a8 + 0xc8128c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
          *pcVar4 = '\x01';
        }
        iVar1 = *(int *)(param_1 + 0x20) /* this->_objectives */;
        uVar7 = *(uint *)(param_1 + 0x18) /* this->currentProgress */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        uVar3 = *(undefined4 *)(iVar1 + uVar7 * 4 + 0x10);
        if (*(int *)(**(int **)(_UNK_00c813ac + 0xc812c8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
        iVar8 = **(int **)(**(int **)(_UNK_00c813b0 + 0xc812fc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
        if (iVar1 == 0) {
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar1 = *(int *)(param_1 + 0x20) /* this->_objectives */;
          uVar7 = *(uint *)(param_1 + 0x18) /* this->currentProgress */;
          iVar8 = *(int *)(iVar8 + 0x10);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar1 + 0xc) <= uVar7) {
            thunk_FUN_00a84e94();
          }
          uVar3 = *(undefined4 *)(iVar1 + uVar7 * 4 + 0x10);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          thunk_FUN_00a42ab8(auStack_a0 + 0x80,iVar8,0xffffffff,0);
          thunk_FUN_00a42ab8((uint)(auStack_a0 + 0x80) | 4,uVar3);
          *(undefined1 *)(iVar8 + 0x98) = 1;
          *(undefined4 *)(iVar8 + 0x9c) = 0x40a00000;
          il2cpp_Minimap___SetObjective_g__SetData_70_0(iVar8,0,auStack_a0 + 0x80);
          il2cpp_Minimap___SetObjective_g__SetData_70_0(iVar8,1,auStack_a0 + 0x80);
          iVar1 = *(int *)(iVar8 + 0x94);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          if (*(uint *)(iVar1 + 0xc) < 2) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar1 + 0x14) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Behaviour__set_enabled(*(int *)(iVar1 + 0x14),1,0);
          *(undefined4 *)(iVar8 + 0x108) = uVar3;
          thunk_FUN_00a42ab8((undefined4 *)(iVar8 + 0x108));
          return;
        }
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = *(int *)(iVar8 + 0x10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_00c2cfe0 + 0xc2cedc /* -> 0x02c1f0fe */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c2cef0 + _UNK_00c2cfe4 /* 0x01f0041c */));
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x8c);
        *(undefined1 *)(iVar1 + 0x98) = 0;
        *(undefined4 *)(iVar1 + 0x9c) = 0;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44(0,0);
          return;
        }
        if (*(uint *)(iVar8 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar5 = *(int **)(iVar8 + 0x14);
        if (piVar5 == (int *)0x0) {
          thunk_FUN_00a84e44(*(uint *)(iVar8 + 0xc),0);
          return;
        }
        puVar6 = *(undefined4 **)(_UNK_00c2cfe8 + 0xc2cf44 /* -> 0x02b1d30c: string "" */);
        (**(code **)(*piVar5 + 0x2b0))(piVar5,*puVar6,*(undefined4 *)(*piVar5 + 0x2b4));
        iVar8 = *(int *)(iVar1 + 0x90);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar8 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar5 = *(int **)(iVar8 + 0x14);
        if (piVar5 == (int *)0x0) {
          thunk_FUN_00a84e44();
          return;
        }
        (**(code **)(*piVar5 + 0x2b0))(piVar5,*puVar6,*(undefined4 *)(*piVar5 + 0x2b4));
        iVar1 = *(int *)(iVar1 + 0x94);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar1 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(char *)(_UNK_0266bcec + 0x266bc70 /* -> 0x02c26649 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0 /* 0x004dd8b0 */));
          return;
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar8 = *(int *)(iVar1 + 8);
        if (iVar8 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar1,0,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc /* -> 0x02c26650 */);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc /* -> 0x004c2640 */);
          *(code **)(_UNK_0266bcfc + 0x266bcdc /* -> 0x02c26650 */) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar8,0);
        return;
      }
    }
  }
  return;
}


