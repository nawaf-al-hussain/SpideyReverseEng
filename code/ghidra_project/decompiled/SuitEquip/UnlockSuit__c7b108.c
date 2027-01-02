// SuitEquip::UnlockSuit
// ELF VA: 0xc7b108  (Ghidra address 0xc8b108, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SuitEquip) ----
//   SuitEquip+0x10  animator
//   SuitEquip+0x14  Default_SkinnedMeshRender
//   SuitEquip+0x18  boneDict
//   SuitEquip+0x1c  Created_SkinnedMeshRender
//   SuitEquip+0x20  EffectMaterial
//   SuitEquip+0x24  _main
//   SuitEquip+0x25  _autoLoad
//   SuitEquip+0x26  _cached
//   SuitEquip+0x0  _suitHolder
//   SuitEquip+0x28  _equipedAbility
//   SuitEquip+0x2c  _abilities
//   SuitEquip+0x30  _talk
//   SuitEquip+0x34  _blink
//   SuitEquip+0x38  _props
//   SuitEquip+0x3c  _createdAttachments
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

void il2cpp_SuitEquip__UnlockSuit(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int *piVar4;
  
  pcVar3 = (char *)(_UNK_00c8b204 + 0xc8b11c /* -> 0x02c1f330 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b208 + 0xc8b130 /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b20c + 0xc8b13c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b210 + 0xc8b148 /* -> 0x02b1febc: string "_Suit_" */));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_SuitEquip__isSuitUnlocked(param_1);
  if (iVar1 != 0) {
    return;
  }
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c8b214 + 0xc8b178 /* -> 0x02b1febc: string "_Suit_" */),param_1,0);
  il2cpp_UnityEngine_PlayerPrefs__SetInt(uVar2,1,0);
  il2cpp_UnityEngine_PlayerPrefs__Save(0);
  piVar4 = *(int **)(_UNK_00c8b218 + 0xc8b19c /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */);
  uVar2 = **(undefined4 **)(*piVar4 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c8b21c + 0xc8b1a8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 == 0) {
    return;
  }
  if (**(int **)(*piVar4 + 0x5c) == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c436c8 + 0xc43628 /* -> 0x02c1f17a */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c4363c + _UNK_00c436cc /* 0x01eec714 */),param_1,0);
    return;
  }
  if (*(char *)(_UNK_00c436d4 + 0xc4365c /* -> 0x02c1ece8 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c43670 + _UNK_00c436d8 /* 0x01eeafd4 */),param_1,0);
    return;
  }
  if (*(char *)(*(int *)(**(int **)(_UNK_00c436dc + 0xc43684 /* -> 0x02b1e644: GameAnalyticsSDK.GameAnalytics_TypeInfo (GameAnalyticsSDK_GameAnalytics_c*) */) + 0x5c) + 8) != '\0') {
    il2cpp_GameAnalyticsSDK_GameAnalytics__NewResourceEvent
              (1,**(undefined4 **)(_UNK_00c436e4 + 0xc436b4 /* -> 0x02b1f2f4: string "Suits" */),0x3f800000,
               **(undefined4 **)(_UNK_00c436e0 + 0xc436a8 /* -> 0x02b1fd50: string "Unlocked" */),param_1,0,unaff_r4,unaff_r5);
  }
  return;
}


