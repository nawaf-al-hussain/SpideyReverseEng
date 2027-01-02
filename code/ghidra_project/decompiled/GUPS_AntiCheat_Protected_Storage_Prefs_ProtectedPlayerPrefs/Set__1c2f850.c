// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::Set
// ELF VA: 0x1c2f850  (Ghidra address 0x1c3f850, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs) ----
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

void il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Set
               (undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r1;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  
  pcVar9 = (char *)(_UNK_01c3fac0 + 0x1c3f86c /* -> 0x02c21038 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fac4 + 0x1c3f880 /* -> 0x02b22468: GUPS.AntiCheat.Core.Binary.BinaryWriter_TypeInfo (GUPS_AntiCheat_Core_Binary_BinaryWriter_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fac8 + 0x1c3f88c /* -> 0x02b1dd10: System.Convert_TypeInfo (System_Convert_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3facc + 0x1c3f898 /* -> 0x02b22438: GUPS.AntiCheat.Settings.GlobalSettings_TypeInfo (GUPS_AntiCheat_Settings_GlobalSettings_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fad0 + 0x1c3f8a4 /* -> 0x02b224cc: GUPS.AntiCheat.Protected.Storage.Prefs.PreferenceStorageItem_TypeInfo (GUPS_AntiCheat_Protected_Storage_Prefs_PreferenceStorageItem_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fad4 + 0x1c3f8b0 /* -> 0x02b224d0: GUPS.AntiCheat.Protected.Storage.Prefs.ProtectedPlayerPrefs_TypeInfo (GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs_c*) */));
    *pcVar9 = '\x01';
  }
  uVar2 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetKeyName(param_1);
  piVar3 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01c3fad8 + 0x1c3f8d0 /* -> 0x02b224cc: GUPS.AntiCheat.Protected.Storage.Prefs.PreferenceStorageItem_TypeInfo (GUPS_AntiCheat_Protected_Storage_Prefs_PreferenceStorageItem_c*) */));
  il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_PreferenceStorageItem___ctor(piVar3,param_2);
  iVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01c3fadc + 0x1c3f8ec /* -> 0x02b22468: GUPS.AntiCheat.Core.Binary.BinaryWriter_TypeInfo (GUPS_AntiCheat_Core_Binary_BinaryWriter_c*) */));
  il2cpp_GUPS_AntiCheat_Core_Binary_BinaryWriter___ctor();
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar3 + 0xe8))(piVar3,iVar4,*(undefined4 *)(*piVar3 + 0xec));
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_GUPS_AntiCheat_Core_Binary_BinaryWriter__ToArray(iVar4);
  piVar3 = *(int **)(_UNK_01c3fae0 + 0x1c3f944 /* -> 0x02b22438: GUPS.AntiCheat.Settings.GlobalSettings_TypeInfo (GUPS_AntiCheat_Settings_GlobalSettings_c*) */);
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_System_String__IsNullOrEmpty(*(undefined4 *)(iVar5 + 0x10),0);
  if (iVar5 == 0) {
    piVar7 = (int *)il2cpp_System_Text_Encoding__get_UTF8(0);
    if (*(int *)(*piVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar5 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = *(undefined4 *)(iVar5 + 0x10);
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = (**(code **)(*piVar7 + 0x150))(piVar7,uVar6,*(undefined4 *)(*piVar7 + 0x154));
    uVar10 = 0;
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar10) break;
      if (*(uint *)(iVar4 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      bVar1 = *(byte *)(iVar4 + 0x10 + uVar10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
        thunk_FUN_00a84e44();
      }
      uVar8 = *(uint *)(iVar5 + 0xc);
      FUN_00b05db4(uVar10,uVar8);
      if (uVar8 <= extraout_r1) {
        thunk_FUN_00a84e94();
      }
      *(byte *)(iVar4 + 0x10 + uVar10) = *(byte *)(iVar5 + extraout_r1 + 0x10) ^ bVar1;
      uVar10 = uVar10 + 1;
    }
  }
  if (*(int *)(**(int **)(_UNK_01c3fae4 + 0x1c3f988 /* -> 0x02b1dd10: System.Convert_TypeInfo (System_Convert_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar6 = il2cpp_System_Convert__ToBase64String(iVar4,0);
  il2cpp_UnityEngine_PlayerPrefs__SetString(uVar2,uVar6,0);
  if (**(char **)(**(int **)(_UNK_01c3fae8 + 0x1c3f9c0 /* -> 0x02b224d0: GUPS.AntiCheat.Protected.Storage.Prefs.ProtectedPlayerPrefs_TypeInfo (GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs_c*) */) + 0x5c) == '\0') {
    return;
  }
  if (*(code **)(_UNK_026670bc + 0x2667090 /* -> 0x02c26584 */) == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026670c0 + 0x26670a8 /* -> 0x004b0483 */);
    *(code **)(_UNK_026670c4 + 0x26670b4 /* -> 0x02c26584 */) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x026670b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x02667094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(_UNK_026670bc + 0x2667090 /* -> 0x02c26584 */))();
  return;
}


