// AuthManager::Start
// ELF VA: 0xc349ec  (Ghidra address 0xc449ec, image base 0x10000)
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

void il2cpp_AuthManager__Start(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  pcVar2 = (char *)(_UNK_00c44bf8 + 0xc44a00 /* -> 0x02c1f188 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44bfc + 0xc44a14 /* -> 0x02b1fda8: MethodInfo Method$AuthManager.LoginButtonPressed() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c00 + 0xc44a20 /* -> 0x02b1fdac: MethodInfo Method$AuthManager.<Start>b__23_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c04 + 0xc44a2c /* -> 0x02b1fdb0: MethodInfo Method$AuthManager.<Start>b__23_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c08 + 0xc44a38 /* -> 0x02b1fdb4: MethodInfo Method$CloudSaveManager.PunishmentMessage() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c0c + 0xc44a44 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x18) /* this->LoginoutButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = *(undefined4 **)(_UNK_00c44c10 + 0xc44a68 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c44c14 + 0xc44a88 /* -> 0x02b1fda8: MethodInfo Method$AuthManager.LoginButtonPressed() */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x10) /* this->SaveCloudButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c44c18 + 0xc44ae0 /* -> 0x02b1fdac: MethodInfo Method$AuthManager.<Start>b__23_0() */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x1c) /* this->ManualSaveButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c44c1c + 0xc44b38 /* -> 0x02b1fdb0: MethodInfo Method$AuthManager.<Start>b__23_1() */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x2c) /* this->Suspicious */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar6 = *(undefined4 *)(param_1 + 0x28) /* this->cloudSave */;
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,uVar6,**(undefined4 **)(_UNK_00c44c20 + 0xc44b94 /* -> 0x02b1fdb4: MethodInfo Method$CloudSaveManager.PunishmentMessage() */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x2c) /* this->Suspicious */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34 /* -> 0x02c26698 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4 /* 0x004d8a10 */));
    return;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar3 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
    *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,0);
  return;
}


