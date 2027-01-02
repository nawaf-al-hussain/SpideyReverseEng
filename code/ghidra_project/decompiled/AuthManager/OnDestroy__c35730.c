// AuthManager::OnDestroy
// ELF VA: 0xc35730  (Ghidra address 0xc45730, image base 0x10000)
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

void il2cpp_AuthManager__OnDestroy(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  
  pcVar7 = (char *)(_UNK_00c45844 + 0xc45744 /* -> 0x02c1f192 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45848 + 0xc45758 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4584c + 0xc45764 /* -> 0x02b1fdf0: MethodInfo Method$AuthManager.SignedIn() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45850 + 0xc45770 /* -> 0x02b1fdf4: Unity.Services.Authentication.PlayerAccounts.IPlayerAccountService_TypeInfo (Unity_Services_Authentication_PlayerAccounts_IPlayerAccountService_c*) */));
    *pcVar7 = '\x01';
  }
  iVar1 = il2cpp_Unity_Services_Authentication_PlayerAccounts_PlayerAccountService__get_Instance(0);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)il2cpp_Unity_Services_Authentication_PlayerAccounts_PlayerAccountService__get_Instance
                            (0);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c45854 + 0xc457a0 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
  il2cpp_System_Action___ctor(uVar3,param_1,**(undefined4 **)(_UNK_00c45858 + 0xc457bc /* -> 0x02b1fdf0: MethodInfo Method$AuthManager.SignedIn() */),0);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *piVar2;
  uVar5 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar6[-1] == **(int **)(_UNK_00c4585c + 0xc457e0 /* -> 0x02b1fdf4: Unity.Services.Authentication.PlayerAccounts.IPlayerAccountService_TypeInfo (Unity_Services_Authentication_PlayerAccounts_IPlayerAccountService_c*) */)) {
        puVar4 = (undefined4 *)(iVar1 + *piVar6 * 8 + 200);
        goto LAB_00c4582c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined4 *)FUN_00a7b0a8(piVar2,**(int **)(_UNK_00c4585c + 0xc457e0 /* -> 0x02b1fdf4: Unity.Services.Authentication.PlayerAccounts.IPlayerAccountService_TypeInfo (Unity_Services_Authentication_PlayerAccounts_IPlayerAccountService_c*) */),1);
LAB_00c4582c:
                    /* WARNING: Could not recover jumptable at 0x00c45840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar2,uVar3,puVar4[1]);
  return;
}


