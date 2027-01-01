// Fuser::ParseCoordsString
// ELF VA: 0xbdb1bc  (Ghidra address 0xbeb1bc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Fuser) ----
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

void il2cpp_Fuser__ParseCoordsString
               (int param_1,undefined1 *param_2,undefined1 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  pcVar8 = (char *)(_UNK_00beb4f4 + 0xbeb1dc /* -> 0x02c1ef2f */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00beb4f8 + 0xbeb1f4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00beb4fc + 0xbeb200 /* -> 0x02b1f1bc: string "Invalid string format: " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00beb500 + 0xbeb20c /* -> 0x02b1f1c0: string "(" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00beb504 + 0xbeb218 /* -> 0x02b1f1c4: string "right" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00beb508 + 0xbeb224 /* -> 0x02b1d500: string ")" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00beb50c + 0xbeb230 /* -> 0x02b1f1c8: string "world" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00beb510 + 0xbeb23c /* -> 0x02b1d30c: string "" */));
    *pcVar8 = '\x01';
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00beb514 + 0xbeb260 /* -> 0x02b1d30c: string "" */);
  iVar2 = il2cpp_System_String__Replace
                    (param_1,**(undefined4 **)(_UNK_00beb518 + 0xbeb26c /* -> 0x02b1f1c0: string "(" */),*puVar9,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_System_String__Replace(iVar2,**(undefined4 **)(_UNK_00beb51c + 0xbeb298 /* -> 0x02b1d500: string ")" */),*puVar9,0)
  ;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_System_String__Trim(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_System_String__Split(iVar2,0x2c,0,0);
  *param_3 = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar3 + 0xc) < 4) {
    uVar4 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00beb520 + 0xbeb470 /* -> 0x02b1f1bc: string "Invalid string format: " */),iVar2,0);
    if (*(int *)(**(int **)(_UNK_00beb524 + 0xbeb484 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__LogError(uVar4,0);
    iVar2 = _UNK_00beb528 /* 0x02043595 */ /* 0x02043595 */;
    *param_2 = 0;
    if (*(char *)(iVar2 + 0xbeb4b0) == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beb52c + 0xbeb4c4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *(char *)(iVar2 + 0xbeb4b0) = '\x01';
    }
    puVar7 = *(undefined8 **)(**(int **)(_UNK_00beb530 + 0xbeb4d8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uVar10 = *puVar7;
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(puVar7 + 1);
    *param_4 = uVar10;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_System_String__ToLower(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_System_String__Trim(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_System_String__Equals(iVar2,**(undefined4 **)(_UNK_00beb534 + 0xbeb360 /* -> 0x02b1f1c4: string "right" */),5,0);
    *param_2 = uVar1;
    if (*(uint *)(iVar3 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    uVar4 = il2cpp_System_Single__Parse(*(undefined4 *)(iVar3 + 0x14),0);
    if (*(uint *)(iVar3 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    uVar5 = il2cpp_System_Single__Parse(*(undefined4 *)(iVar3 + 0x18),0);
    if (*(uint *)(iVar3 + 0xc) < 4) {
      thunk_FUN_00a84e94();
    }
    uVar6 = il2cpp_System_Single__Parse(*(undefined4 *)(iVar3 + 0x1c),0);
    if (4 < *(int *)(iVar3 + 0xc)) {
      iVar2 = *(int *)(iVar3 + 0x20);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_System_String__ToLower(iVar2,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_System_String__Trim(iVar2,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = il2cpp_System_String__Equals(iVar2,**(undefined4 **)(_UNK_00beb538 + 0xbeb43c /* -> 0x02b1f1c8: string "world" */),5,0);
      *param_3 = uVar1;
    }
    *(undefined4 *)param_4 = uVar4;
    *(undefined4 *)((int)param_4 + 4) = uVar5;
    *(undefined4 *)(param_4 + 1) = uVar6;
  }
  return;
}


