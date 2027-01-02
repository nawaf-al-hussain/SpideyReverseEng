// TranslationManager::CREATE_MESSAGEBOX
// ELF VA: 0xb37d80  (Ghidra address 0xb47d80, image base 0x10000)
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

int il2cpp_TranslationManager__CREATE_MESSAGEBOX(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  int iVar6;
  
  pcVar3 = (char *)(_UNK_00b47e58 + 0xb47d90 /* -> 0x02c1eb24 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47e5c + 0xb47da4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47e60 + 0xb47db0 /* -> 0x02b1d3e4: MainMenuManager_TypeInfo (MainMenuManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47e64 + 0xb47dbc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar3 = '\x01';
  }
  iVar4 = **(int **)(**(int **)(_UNK_00b47e68 + 0xb47dd0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (*(int *)(**(int **)(_UNK_00b47e6c + 0xb47ddc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar4,0,0);
  if (iVar1 == 0) {
    iVar4 = **(int **)(**(int **)(_UNK_00b47e70 + 0xb47e34 /* -> 0x02b1d3e4: MainMenuManager_TypeInfo (MainMenuManager_c*) */) + 0x5c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c703c8 + 0xc70344 /* -> 0x02c1f285 */) == '\0') {
      iVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_00c70358 + _UNK_00c703cc /* 0x01ebf004 */));
      return iVar4;
    }
    uVar5 = *(undefined4 *)(iVar4 + 0x3c);
    if (*(int *)(iVar4 + 0x34) == 0) {
      iVar4 = thunk_FUN_00a84e44(*(char *)(_UNK_00c703c8 + 0xc70344 /* -> 0x02c1f285 */),0);
      return iVar4;
    }
    uVar2 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar4 + 0x34),0);
    if (*(int *)(**(int **)(_UNK_00c703d4 + 0xc7039c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      iVar4 = thunk_FUN_00a98308();
      return iVar4;
    }
    iVar4 = **(int **)(_UNK_00c703d8 + 0xc703bc /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */);
  }
  else {
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar3 = (char *)(_UNK_00c50328 + 0xc502a4 /* -> 0x02c1f1ed */);
    if (*pcVar3 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c5032c + 0xc502b8 /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */),0);
      FUN_00a4122c(*(undefined4 *)(_UNK_00c50330 + 0xc502c4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
      *pcVar3 = '\x01';
    }
    iVar1 = *(int *)(iVar4 + 0x44);
    uVar5 = *(undefined4 *)(iVar4 + 100);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    if (*(int *)(**(int **)(_UNK_00c50334 + 0xc502fc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = **(int **)(_UNK_00c50338 + 0xc5031c /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */);
  }
  if (*(int *)(iVar4 + 0x1c) == 0) {
    iVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c0a0 + _UNK_00e5c0ec /* 0x01cd1108 */));
    return iVar4;
  }
  if (*(int *)(**(int **)(_UNK_00e5c0f0 + 0xe5c0c0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar4 = thunk_FUN_00a98308();
    return iVar4;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
  if (*(int *)(iVar4 + 0x1c) == 0) {
    iVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c120 + _UNK_00e5c1c4 /* 0x01cd1088 */));
    return iVar4;
  }
  if (*(int *)(**(int **)(_UNK_00e5c1c8 + 0xe5c140 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar4 = thunk_FUN_00a98308();
    return iVar4;
  }
  iVar6 = 0;
  iVar1 = il2cpp_UnityEngine_Object__Instantiate(uVar5,uVar2,0,0,unaff_r4,unaff_r5);
  iVar4 = **(int **)(iVar4 + 0x1c);
  if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
    iVar4 = FUN_00a7acd8(iVar4);
    return iVar4;
  }
  if ((iVar1 == 0) || (iVar6 = thunk_FUN_00a7e138(iVar1,iVar4), iVar6 != 0)) {
    return iVar6;
  }
  iVar4 = FUN_00a41868(iVar1,iVar4);
  return iVar4;
}


