// AuthManager::<Start>b__23_0
// ELF VA: 0xc35d24  (Ghidra address 0xc45d24, image base 0x10000)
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

void il2cpp_AuthManager___Start_b__23_0(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar6 = *(int *)(param_1 + 0x14) /* this->AuthPanel */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  pcVar2 = (char *)(_UNK_00c44e88 + 0xc44c3c /* -> 0x02c1f189 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e8c + 0xc44c50 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e90 + 0xc44c5c /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e94 + 0xc44c68 /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e98 + 0xc44c74 /* -> 0x02b1fdb8: string "N/A" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e9c + 0xc44c80 /* -> 0x02b1fdbc: string "LAST_CLOUD_SAVE_TIME" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea0 + 0xc44c8c /* -> 0x02b1fdc0: string "AUTO SAVED ON: <COLOR=#FFC600>" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea4 + 0xc44c98 /* -> 0x02b1d30c: string "" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea8 + 0xc44ca4 /* -> 0x02b1fdc4: string "dd MMM yyyy • HH:mm" */));
    *pcVar2 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  iVar6 = il2cpp_AuthManager__ManualSavePossible();
  iVar3 = *(int *)(param_1 + 0x1c) /* this->ManualSaveButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar3,**(undefined4 **)(_UNK_00c44eac + 0xc44cdc /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
  uVar4 = 0x3e99999a;
  if (iVar6 != 0) {
    uVar4 = 0x3f800000;
  }
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))
            (piVar1,uVar4,uVar4,uVar4,0x3f800000,*(undefined4 *)(*piVar1 + 0x17c));
  uVar4 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00c44eb4 + 0xc44d48 /* -> 0x02b1fdbc: string "LAST_CLOUD_SAVE_TIME" */),
                     **(undefined4 **)(_UNK_00c44eb0 + 0xc44d3c /* -> 0x02b1d30c: string "" */),0);
  uVar5 = **(undefined4 **)(_UNK_00c44ebc + 0xc44d70 /* -> 0x02b1fdb8: string "N/A" */);
  iVar6 = il2cpp_System_String__op_Inequality
                    (uVar4,**(undefined4 **)
                             (*(int *)(*(int *)(_UNK_00c44eb8 + 0xc44d60 /* -> 0x02b1d400 */) + 0x48) + 0x5c),0);
  if (iVar6 != 0) {
    if (*(int *)(**(int **)(_UNK_00c44ec0 + 0xc44d90 /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_System_DateTime__Parse(&uStack_20,uVar4,0,0x80,0);
    uVar5 = il2cpp_System_DateTime__ToString
                      (&uStack_20,**(undefined4 **)(_UNK_00c44ec4 + 0xc44dd0 /* -> 0x02b1fdc4: string "dd MMM yyyy • HH:mm" */),0);
  }
  iVar6 = *(int *)(param_1 + 0x1c) /* this->ManualSaveButton */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,2,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar6,**(undefined4 **)(_UNK_00c44ec8 + 0xc44e34 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  uVar4 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c44ecc + 0xc44e54 /* -> 0x02b1fdc0: string "AUTO SAVED ON: <COLOR=#FFC600>" */),uVar5,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,uVar4,*(undefined4 *)(*piVar1 + 0x2b4));
  return;
}


