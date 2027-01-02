// AuthManager::SetAuthStatus
// ELF VA: 0xc35860  (Ghidra address 0xc45860, image base 0x10000)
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

void il2cpp_AuthManager__SetAuthStatus
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar1 = (char *)(_UNK_00c45948 + 0xc45880 /* -> 0x02c1f193 */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4594c + 0xc45898 /* -> 0x02b1fdf8: MethodInfo Method$System.Runtime.CompilerServices.AsyncVoidMethodBuilder.Start<AuthManager.<SetAuthStatus>d__34>() */));
    *pcVar1 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c = 0;
  uStack_50 = 0;
  uStack_40 = 0;
  uStack_30 = 0;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&uStack_60,0);
  puVar2 = (undefined4 *)((uint)&uStack_50 | 4);
  *puVar2 = uStack_60;
  puVar2[1] = uStack_5c;
  puVar2[2] = uStack_58;
  puVar2[3] = uStack_54;
  thunk_FUN_00a42ab8(puVar2,0);
  puVar2[4] = param_1;
  thunk_FUN_00a42ab8(puVar2 + 4,param_1);
  uStack_38 = CONCAT31(uStack_38._1_3_,param_2);
  uStack_30 = param_3;
  thunk_FUN_00a42ab8(&uStack_30,param_3);
  uStack_34 = param_4;
  thunk_FUN_00a42ab8(&uStack_34,param_4);
  uStack_50 = 0xffffffff;
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_AuthManager__SetAuthStatus_d__34_
            (puVar2,&uStack_50,**(undefined4 **)(_UNK_00c45950 + 0xc45930 /* -> 0x02b1fdf8: MethodInfo Method$System.Runtime.CompilerServices.AsyncVoidMethodBuilder.Start<AuthManager.<SetAuthStatus>d__34>() */));
  return;
}


