// TranslationManager::Start
// ELF VA: 0xb36b00  (Ghidra address 0xb46b00, image base 0x10000)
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

void il2cpp_TranslationManager__Start(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  pcVar5 = (char *)(_UNK_00b46fac + 0xb46b18 /* -> 0x02c1eb13 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fb0 + 0xb46b2c /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fb4 + 0xb46b38 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fb8 + 0xb46b44 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fbc + 0xb46b50 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fc0 + 0xb46b5c /* -> 0x02b1dc20: MethodInfo Method$TranslationManager.<Start>b__21_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fc4 + 0xb46b68 /* -> 0x02b1dc24: MethodInfo Method$TranslationManager.<Start>b__21_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fc8 + 0xb46b74 /* -> 0x02b1dc28: MethodInfo Method$TranslationManager.<Start>b__21_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fcc + 0xb46b80 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fd0 + 0xb46b8c /* -> 0x02b1dc2c: string "_AVAILABLE_LANGUAGES" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fd4 + 0xb46b98 /* -> 0x02b1dc30: string "_INTERNAL_LANGUAGE" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fd8 + 0xb46ba4 /* -> 0x02b1dc34: string "_INTERNAL_LANGUAGE_VERSION" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fdc + 0xb46bb0 /* -> 0x02b1d30c: string "" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fe0 + 0xb46bbc /* -> 0x02b1daf0: string "English" */));
    *pcVar5 = '\x01';
  }
  uVar1 = il2cpp_TranslationManager__EnsureFontsFolder(param_1);
  *(undefined4 *)(param_1 + 0x4c) /* this->_fontPath */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_TranslationManager__EnsureCSVFolder(param_1);
  *(undefined4 *)(param_1 + 0x50) /* this->_csvPath */ = uVar1;
  thunk_FUN_00a42ab8();
  piVar6 = *(int **)(_UNK_00b46fe4 + 0xb46c00 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Application__get_version(0);
  puVar7 = *(undefined4 **)(_UNK_00b46fe8 + 0xb46c2c /* -> 0x02b1dc34: string "_INTERNAL_LANGUAGE_VERSION" */);
  uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (*puVar7,**(undefined4 **)(_UNK_00b46fec + 0xb46c38 /* -> 0x02b1d30c: string "" */),0);
  iVar3 = il2cpp_System_String__op_Inequality(uVar1,uVar2,0);
  if (iVar3 != 0) {
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar1 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar7,uVar1,0);
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(**(undefined4 **)(_UNK_00b46ff0 + 0xb46c90 /* -> 0x02b1dc30: string "_INTERNAL_LANGUAGE" */),0);
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(**(undefined4 **)(_UNK_00b46ff4 + 0xb46ca4 /* -> 0x02b1dc2c: string "_AVAILABLE_LANGUAGES" */),0);
    il2cpp_TranslationManager__DeleteAllFiles(param_1,*(undefined4 *)(param_1 + 0x4c) /* this->_fontPath */);
    il2cpp_TranslationManager__DeleteAllFiles(param_1,*(undefined4 *)(param_1 + 0x50) /* this->_csvPath */);
  }
  puVar8 = *(undefined4 **)(_UNK_00b46ff8 + 0xb46cd0 /* -> 0x02b1daf0: string "English" */);
  uVar1 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00b46ffc + 0xb46cdc /* -> 0x02b1dc30: string "_INTERNAL_LANGUAGE" */),*puVar8,0);
  puVar7 = (undefined4 *)(param_1 + 0x14) /* this->currentLanguage */;
  *puVar7 = uVar1;
  thunk_FUN_00a42ab8(puVar7,uVar1);
  il2cpp_TranslationManager__UpdateCurrentText(param_1);
  piVar6 = *(int **)(_UNK_00b47000 + 0xb46d08 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar1 = *(undefined4 *)(param_1 + 0x34) /* this->_txtFG */;
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x34) /* this->_txtFG */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(param_1 + 0x3c) /* this->defaultFontAsset */ = *(undefined4 *)(iVar3 + 0x90);
    thunk_FUN_00a42ab8();
  }
  iVar3 = *(int *)(param_1 + 0x2c) /* this->_refresh */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (iVar3,**(undefined4 **)(_UNK_00b47004 + 0xb46d70 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00b47008 + 0xb46d94 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b4700c + 0xb46db4 /* -> 0x02b1dc20: MethodInfo Method$TranslationManager.<Start>b__21_0() */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x1c) /* this->_currentLangText */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_TMPro_TMP_Text__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00b47010 + 0xb46e30 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */);
  iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b47014 + 0xb46e68 /* -> 0x02b1dc24: MethodInfo Method$TranslationManager.<Start>b__21_1() */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  uVar1 = *(undefined4 *)(param_1 + 0x40) /* this->additional_currentLangText */;
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x40) /* this->additional_currentLangText */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_TMPro_TMP_Text__get_transform(iVar3,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar3,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0xb4);
    uVar1 = thunk_FUN_00a7e24c(*puVar9);
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar1,param_1,**(undefined4 **)(_UNK_00b47018 + 0xb46f44 /* -> 0x02b1dc28: MethodInfo Method$TranslationManager.<Start>b__21_2() */),0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  }
  iVar3 = il2cpp_System_String__op_Inequality(*puVar7,*puVar8,0);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = il2cpp_TranslationManager__LoadLanguages(param_1,1);
  if (iVar3 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0);
    return;
  }
  iVar4 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar4 == 0) {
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
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
    *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,iVar3);
  return;
}


