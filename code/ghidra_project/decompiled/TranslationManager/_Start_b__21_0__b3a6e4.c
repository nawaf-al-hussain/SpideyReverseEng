// TranslationManager::<Start>b__21_0
// ELF VA: 0xb3a6e4  (Ghidra address 0xb4a6e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (TranslationManager) ----
//   TranslationManager+0x10  applyInstant
//   TranslationManager+0x14  currentLanguage
//   TranslationManager+0x18  onLanguageChange
//   TranslationManager+0x1c  _currentLangText
//   TranslationManager+0x20  _languageSelectionScreen
//   TranslationManager+0x24  _container
//   TranslationManager+0x28  _instance
//   TranslationManager+0x2c  _refresh
//   TranslationManager+0x30  holder
//   TranslationManager+0x34  _txtFG
//   TranslationManager+0x38  _txtBG
//   TranslationManager+0x3c  defaultFontAsset
//   TranslationManager+0x40  additional_currentLangText
//   TranslationManager+0x44  _savedLanguagesData
//   TranslationManager+0x48  _createdInstances
//   TranslationManager+0x4c  _fontPath
//   TranslationManager+0x50  _csvPath
//   TranslationManager+0x54  _cooldown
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

void il2cpp_TranslationManager___Start_b__21_0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  float fVar11;
  float fStack_24;
  
  pcVar7 = (char *)(_UNK_00b47d2c + 0xb47b48 /* -> 0x02c1eb15 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d30 + 0xb47b5c /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d34 + 0xb47b68 /* -> 0x02b1dc48: MethodInfo Method$TranslationManager.<Refresh>b__25_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d38 + 0xb47b74 /* -> 0x02b1dc4c: string "This will delete the downloaded translation data and fonts. Do you want to re-download them?" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d3c + 0xb47b80 /* -> 0x02b1d3e8: string "Okay" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d40 + 0xb47b8c /* -> 0x02b1db2c: string "You're refreshing too quickly" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d44 + 0xb47b98 /* -> 0x02b1d680: string "Cancel" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d48 + 0xb47ba4 /* -> 0x02b1d30c: string "" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d4c + 0xb47bb0 /* -> 0x02b1d8e0: string "Are you sure?" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47d50 + 0xb47bbc /* -> 0x02b1db30: string "Please wait {0:0} more seconds before refreshing again." */));
    *pcVar7 = '\x01';
  }
  fVar1 = (float)il2cpp_UnityEngine_Time__get_unscaledTime(0);
  fVar11 = *(float *)(param_1 + 0x54) /* this->_cooldown */;
  iVar2 = il2cpp_TranslationManager__CREATE_MESSAGEBOX();
  if (fVar1 < fVar11) {
    fVar1 = *(float *)(param_1 + 0x54) /* this->_cooldown */;
    fStack_24 = (float)il2cpp_UnityEngine_Time__get_unscaledTime(0);
    fStack_24 = fVar1 - fStack_24;
    uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b47d54 + 0xb47c10 /* -> 0x02b1d400 */) + 0x3c),&fStack_24
                              );
    uVar3 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00b47d58 + 0xb47c2c /* -> 0x02b1db30: string "Please wait {0:0} more seconds before refreshing again." */),uVar3,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar2,**(undefined4 **)(_UNK_00b47d60 + 0xb47c5c /* -> 0x02b1db2c: string "You're refreshing too quickly" */),uVar3,
               **(undefined4 **)(_UNK_00b47d5c + 0xb47c50 /* -> 0x02b1d3e8: string "Okay" */),
               **(undefined4 **)(_UNK_00b47d64 + 0xb47c68 /* -> 0x02b1d30c: string "" */),0,0);
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar2,**(undefined4 **)(_UNK_00b47d70 + 0xb47cb8 /* -> 0x02b1d8e0: string "Are you sure?" */),
             **(undefined4 **)(_UNK_00b47d6c + 0xb47cac /* -> 0x02b1dc4c: string "This will delete the downloaded translation data and fonts. Do you want to re-download them?" */),**(undefined4 **)(_UNK_00b47d68 + 0xb47ca0 /* -> 0x02b1d3e8: string "Okay" */)
             ,**(undefined4 **)(_UNK_00b47d74 + 0xb47cc4 /* -> 0x02b1d680: string "Cancel" */),0,0);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b47d78 + 0xb47ce0 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
  il2cpp_System_Action___ctor(uVar3,param_1,**(undefined4 **)(_UNK_00b47d7c + 0xb47cfc /* -> 0x02b1dc48: MethodInfo Method$TranslationManager.<Refresh>b__25_0() */),0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),uVar3,0);
    return;
  }
  piVar9 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
  iVar4 = *(int *)(iVar2 + 0x30);
  do {
    piVar5 = (int *)il2cpp_System_Delegate__Combine(iVar4,uVar3,0);
    piVar8 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != *piVar9) {
        FUN_00a41868();
        return;
      }
      piVar8 = piVar5;
    }
    iVar6 = FUN_00a7a6f4((int *)(iVar2 + 0x30),piVar8,iVar4);
    bVar10 = iVar6 != iVar4;
    iVar4 = iVar6;
  } while (bVar10);
  return;
}


