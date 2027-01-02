// TranslationManager::ErrorMessage
// ELF VA: 0xb3a4f8  (Ghidra address 0xb4a4f8, image base 0x10000)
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

void il2cpp_TranslationManager__ErrorMessage(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  
  pcVar9 = (char *)(_UNK_00b4a644 + 0xb4a518 /* -> 0x02c1eb23 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a648 + 0xb4a52c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a64c + 0xb4a538 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a650 + 0xb4a544 /* -> 0x02b1d3e8: string "Okay" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a654 + 0xb4a550 /* -> 0x02b1d3ec: string "No way to access MessageBox" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a658 + 0xb4a55c /* -> 0x02b1d30c: string "" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a65c + 0xb4a568 /* -> 0x02b1daf0: string "English" */));
    *pcVar9 = '\x01';
  }
  iVar1 = il2cpp_TranslationManager__CREATE_MESSAGEBOX();
  if (*(int *)(**(int **)(_UNK_00b4a660 + 0xb4a584 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
  if (iVar2 != 0) {
    if (*(int *)(**(int **)(_UNK_00b4a664 + 0xb4a5b8 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = **(undefined4 **)(_UNK_00b4a668 + 0xb4a5d8 /* -> 0x02b1d3ec: string "No way to access MessageBox" */);
    if (*(char *)(_UNK_02627a2c + 0x2627920 /* -> 0x02c25c87 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30 /* 0x00505990 */),0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    if (*(char *)(_UNK_02627a3c + 0x2627970 /* -> 0x02c24ba0 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40 /* 0x00505940 */));
      return;
    }
    iVar1 = **(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar8 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
    if (piVar8 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *piVar8;
    uVar5 = (uint)*(ushort *)(iVar1 + 0xb6);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(int *)(iVar1 + 0x58) + 4);
      do {
        if (piVar6[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
          puVar4 = (undefined4 *)(iVar1 + *piVar6 * 8 + 0xd8);
          goto LAB_02627a10;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 2;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar4)(piVar8,0,uVar3,puVar4[1]);
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar1,param_2,param_3,**(undefined4 **)(_UNK_00b4a66c + 0xb4a604 /* -> 0x02b1d3e8: string "Okay" */),
             **(undefined4 **)(_UNK_00b4a670 + 0xb4a610 /* -> 0x02b1d30c: string "" */),0,0);
  uVar3 = **(undefined4 **)(_UNK_00b4a674 + 0xb4a634 /* -> 0x02b1daf0: string "English" */);
  pcVar9 = (char *)(_UNK_00b4918c + 0xb48f48 /* -> 0x02c1eb1c */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49190 + 0xb48f5c /* -> 0x02b1dc64: MethodInfo Method$System.Array.Find<TranslationManager.SingleLanguage>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49194 + 0xb48f68 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49198 + 0xb48f74 /* -> 0x02b1dc68: System.Predicate<TranslationManager.SingleLanguage>_TypeInfo (System_Predicate_TranslationManager_SingleLanguage__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4919c + 0xb48f80 /* -> 0x02b1dc6c: MethodInfo Method$TranslationManager.<>c__DisplayClass32_0.<LanguageClickInternal>b__0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a0 + 0xb48f8c /* -> 0x02b1dc70: TranslationManager.<>c__DisplayClass32_0_TypeInfo (TranslationManager___c__DisplayClass32_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a4 + 0xb48f98 /* -> 0x02b1dc74: string "🔁 Applied original English subtitles." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a8 + 0xb48fa4 /* -> 0x02b1dc30: string "_INTERNAL_LANGUAGE" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491ac + 0xb48fb0 /* -> 0x02b1daf0: string "English" */));
    *pcVar9 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b0 + 0xb48fc4 /* -> 0x02b1dc70: TranslationManager.<>c__DisplayClass32_0_TypeInfo (TranslationManager___c__DisplayClass32_0_c*) */));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = (undefined4 *)(iVar1 + 8);
  *puVar7 = uVar3;
  thunk_FUN_00a42ab8(puVar7,uVar3);
  puVar4 = (undefined4 *)(param_1 + 0x14) /* this->currentLanguage */;
  *puVar4 = *puVar7;
  thunk_FUN_00a42ab8(puVar4);
  il2cpp_UnityEngine_PlayerPrefs__SetString(**(undefined4 **)(_UNK_00b491b4 + 0xb4901c /* -> 0x02b1dc30: string "_INTERNAL_LANGUAGE" */),*puVar4,0);
  il2cpp_TranslationManager__UpdateCurrentText(param_1);
  il2cpp_TranslationManager__HighlightCurrentLanguage(param_1);
  iVar2 = *(int *)(param_1 + 0x44) /* this->_savedLanguagesData */;
  if (iVar2 != 0) {
    puVar4 = *(undefined4 **)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && puVar4 != (undefined4 *)0x0) {
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b8 + 0xb490a4 /* -> 0x02b1dc68: System.Predicate<TranslationManager.SingleLanguage>_TypeInfo (System_Predicate_TranslationManager_SingleLanguage__c*) */));
    il2cpp_System_Predicate_object____ctor
              (uVar3,iVar1,**(undefined4 **)(_UNK_00b491bc + 0xb490c0 /* -> 0x02b1dc6c: MethodInfo Method$TranslationManager.<>c__DisplayClass32_0.<LanguageClickInternal>b__0() */),0);
    iVar1 = il2cpp_System_Array__Find_object_
                      (puVar4,uVar3,**(undefined4 **)(_UNK_00b491c0 + 0xb490d8 /* -> 0x02b1dc64: MethodInfo Method$System.Array.Find<TranslationManager.SingleLanguage>() */));
    if (iVar1 != 0) {
      uVar3 = il2cpp_TranslationManager__LoadTranslationAndFont(param_1,iVar1,0);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar3,0);
      goto LAB_00b49108;
    }
  }
  if (*(char *)(param_1 + 0x10) /* this->applyInstant */ != '\0') {
    iVar1 = *(int *)(param_1 + 0x38) /* this->_txtBG */;
    iVar2 = *(int *)(param_1 + 0x34) /* this->_txtFG */;
    uVar3 = *(undefined4 *)(param_1 + 0x3c) /* this->defaultFontAsset */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar1,uVar3,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar2,uVar3,0);
  }
LAB_00b49108:
  iVar1 = il2cpp_System_String__op_Equality(*puVar7,**(undefined4 **)(_UNK_00b491c4 + 0xb49118 /* -> 0x02b1daf0: string "English" */),0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x30) /* this->holder */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SubtitleDataHolder__ClearTranslatedSubtitles(iVar1);
  if (*(int *)(param_1 + 0x18) /* this->onLanguageChange */ != 0) {
    il2cpp_UnityEngine_Events_UnityEvent__Invoke(*(int *)(param_1 + 0x18) /* this->onLanguageChange */,0);
  }
  if (*(int *)(**(int **)(_UNK_00b491c8 + 0xb49160 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar3 = **(undefined4 **)(_UNK_00b491cc + 0xb49180 /* -> 0x02b1dc74: string "🔁 Applied original English subtitles." */);
  if (*(char *)(_UNK_02627430 + 0x2627324 /* -> 0x02c25c84 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627338 + _UNK_02627434 /* 0x00505f8c */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_0262743c + 0x2627358 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627440 + 0x2627374 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627388 + _UNK_02627444 /* 0x00505f3c */));
    return;
  }
  iVar1 = **(int **)(_UNK_0262743c + 0x2627358 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar8 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *piVar8;
  uVar5 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar6[-1] == **(int **)(_UNK_02627448 + 0x26273cc /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
        puVar4 = (undefined4 *)(iVar1 + *piVar6 * 8 + 0xd8);
        goto LAB_02627414;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627448 + 0x26273cc /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627414:
                    /* WARNING: Could not recover jumptable at 0x0262742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar8,3,uVar3,puVar4[1]);
  return;
}


