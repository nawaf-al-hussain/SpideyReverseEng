// TranslationManager::NormalizeKey
// ELF VA: 0xb39460  (Ghidra address 0xb49460, image base 0x10000)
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

undefined4 il2cpp_TranslationManager__NormalizeKey(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  pcVar4 = (char *)(_UNK_00b49560 + 0xb49474 /* -> 0x02c1eb20 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49564 + 0xb49488 /* -> 0x02b1d2a8: System.Text.RegularExpressions.Regex_TypeInfo (System_Text_RegularExpressions_Regex_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49568 + 0xb49494 /* -> 0x02b1dc84: string "\p{P}+" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4956c + 0xb494a0 /* -> 0x02b1dc88: string "\s+" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49570 + 0xb494ac /* -> 0x02b1d30c: string "" */));
    *pcVar4 = '\x01';
  }
  if (param_2 == 0) {
    return **(undefined4 **)(_UNK_00b49584 + 0xb4955c /* -> 0x02b1d30c: string "" */);
  }
  if (*(int *)(**(int **)(_UNK_00b49574 + 0xb494c8 /* -> 0x02b1d2a8: System.Text.RegularExpressions.Regex_TypeInfo (System_Text_RegularExpressions_Regex_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  puVar5 = *(undefined4 **)(_UNK_00b49578 + 0xb494e8 /* -> 0x02b1d30c: string "" */);
  uVar1 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                    (param_2,**(undefined4 **)(_UNK_00b4957c + 0xb494f4 /* -> 0x02b1dc84: string "\p{P}+" */),*puVar5,0);
  iVar2 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                    (uVar1,**(undefined4 **)(_UNK_00b49580 + 0xb4950c /* -> 0x02b1dc88: string "\s+" */),*puVar5,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_System_String__Trim(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_01ca8f40 + 0x1ca8eb0 /* -> 0x02c2132e */) == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_01ca8ec4 + _UNK_01ca8f44 /* 0x00e85918 */),0);
    return uVar1;
  }
  if (*(int *)(**(int **)(_UNK_01ca8f48 + 0x1ca8ed8 /* -> 0x02b1e7dc: System.Globalization.CultureInfo_TypeInfo (System_Globalization_CultureInfo_c*) */) + 0x74) == 0) {
    uVar1 = thunk_FUN_00a98308();
    return uVar1;
  }
  piVar3 = (int *)il2cpp_System_Globalization_CultureInfo__get_InvariantCulture(0);
  if (piVar3 == (int *)0x0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 0x100))(piVar3,*(undefined4 *)(*piVar3 + 0x104));
  if (piVar3 == (int *)0x0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x01ca8f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*piVar3 + 0x100))(piVar3,iVar2,*(undefined4 *)(*piVar3 + 0x104));
  return uVar1;
}


