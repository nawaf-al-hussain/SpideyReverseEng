// AuthManager::ManualSavePossible
// ELF VA: 0xc34ed0  (Ghidra address 0xc44ed0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (AuthManager) ----
//   AuthManager+0x10  SaveCloudButton
//   AuthManager+0x14  AuthPanel
//   AuthManager+0x18  LoginoutButton
//   AuthManager+0x1c  ManualSaveButton
//   AuthManager+0x20  IDText
//   AuthManager+0x24  LoggedIn
//   AuthManager+0x25  CloudSaveLoaded
//   AuthManager+0x28  cloudSave
//   AuthManager+0x2c  Suspicious
//   AuthManager+0x30  OnSignedIn
//   AuthManager+0x34  OnAvatarUpdate
//   AuthManager+0x38  playerInfo
//   AuthManager+0x3c  playerProfile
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

undefined4 il2cpp_AuthManager__ManualSavePossible(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  char *pcVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar4 = (char *)(_UNK_00c45010 + 0xc44ee4 /* -> 0x02c1f194 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45014 + 0xc44ef8 /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45018 + 0xc44f04 /* -> 0x02b1fdc8: System.TimeSpan_TypeInfo (System_TimeSpan_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4501c + 0xc44f10 /* -> 0x02b1fdcc: string "LAST_MANUAL_CLOUD_SAVE_TIME" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45020 + 0xc44f1c /* -> 0x02b1d30c: string "" */));
    *pcVar4 = '\x01';
  }
  uStack_14 = 0;
  uStack_18 = 0;
  uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00c45024 + 0xc44f34 /* -> 0x02b1fdcc: string "LAST_MANUAL_CLOUD_SAVE_TIME" */),
                     **(undefined4 **)(_UNK_00c45028 + 0xc44f40 /* -> 0x02b1d30c: string "" */));
  iVar3 = il2cpp_System_String__IsNullOrEmpty(uVar2,0);
  uVar5 = 1;
  if (iVar3 == 0) {
    if (*(int *)(**(int **)(_UNK_00c4502c + 0xc44f70 /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar5 = 0;
    il2cpp_System_DateTime__Parse(&uStack_20,uVar2,0,0x80,0);
    uVar1 = uStack_1c;
    uVar2 = uStack_20;
    il2cpp_System_DateTime__get_Now(&uStack_20,0);
    il2cpp_System_DateTime__op_Subtraction(&uStack_18,extraout_r1,uStack_20,uStack_1c,uVar2,uVar1,0)
    ;
    if (*(int *)(**(int **)(_UNK_00c45030 + 0xc44fd4 /* -> 0x02b1fdc8: System.TimeSpan_TypeInfo (System_TimeSpan_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    dVar6 = (double)il2cpp_System_TimeSpan__get_TotalHours(&uStack_18,0);
    if (2.0 < dVar6) {
      uVar5 = 1;
    }
  }
  return uVar5;
}


