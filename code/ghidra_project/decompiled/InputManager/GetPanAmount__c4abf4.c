// InputManager::GetPanAmount
// ELF VA: 0xc4abf4  (Ghidra address 0xc5abf4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (InputManager) ----
//   InputManager+0x0  _input
//   InputManager+0x10  _lastZipInputTime
//   InputManager+0x14  _zipInputCount
//   InputManager+0x18  _cheatPunishment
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

void il2cpp_InputManager__GetPanAmount(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 *puVar15;
  char *pcVar16;
  float fVar17;
  undefined8 uVar18;
  float fStack_fc;
  float fStack_f8;
  undefined1 auStack_f0 [72];
  undefined1 auStack_a8 [72];
  
  pcVar16 = (char *)(_UNK_00c5af10 + 0xc5ac10 /* -> 0x02c1f21d */);
  if (*pcVar16 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5af14 + 0xc5ac24 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    *pcVar16 = '\x01';
  }
  FUN_00b0638c(auStack_a8,0x44);
  FUN_00b0638c(auStack_f0,0x44);
  if (*(int *)(**(int **)(_UNK_00c5af18 + 0xc5ac50 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Application__get_isMobilePlatform(0);
  if (iVar9 == 0) {
    iVar9 = il2cpp_UnityEngine_Input__GetMouseButton(1,0);
    if ((iVar9 != 0) || (iVar9 = il2cpp_UnityEngine_Input__GetMouseButton(2,0), iVar9 != 0)) {
      fVar14 = (float)il2cpp_UnityEngine_Screen__get_dpi(0);
      il2cpp_UnityEngine_Input__get_mousePositionDelta(&fStack_fc,0);
      fVar17 = FLOAT_00c5af0c /* 96g */;
      param_1[2] = 0.0;
      if (0.0 < fVar14) {
        fVar17 = fVar14;
      }
      *param_1 = fStack_fc / fVar17;
      param_1[1] = fStack_f8 / fVar17;
      return;
    }
  }
  else {
    iVar9 = il2cpp_UnityEngine_Input__get_touches(0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar9 + 0xc) == 2) {
      iVar9 = il2cpp_UnityEngine_Input__get_touches(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar9 + 0xc) == 0) {
        thunk_FUN_00a84e94();
      }
      memmove(auStack_a8,iVar9 + 0x10,0x44);
      iVar9 = il2cpp_UnityEngine_Input__get_touches(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar9 + 0xc) < 2) {
        thunk_FUN_00a84e94();
      }
      memmove(auStack_f0,iVar9 + 0x54,0x44);
      il2cpp_UnityEngine_Touch__get_position(&fStack_fc,auStack_a8,0);
      fVar4 = fStack_f8;
      fVar17 = fStack_fc;
      fVar10 = (float)il2cpp_UnityEngine_Screen__get_dpi(0);
      il2cpp_UnityEngine_Touch__get_position(&fStack_fc,auStack_f0,0);
      fVar5 = fStack_f8;
      fVar14 = fStack_fc;
      fVar11 = (float)il2cpp_UnityEngine_Screen__get_dpi(0);
      il2cpp_UnityEngine_Touch__get_position(&fStack_fc,auStack_a8,0);
      fVar6 = fStack_f8;
      fVar1 = fStack_fc;
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_fc,auStack_a8,0);
      fVar7 = fStack_f8;
      fVar2 = fStack_fc;
      fVar12 = (float)il2cpp_UnityEngine_Screen__get_dpi(0);
      il2cpp_UnityEngine_Touch__get_position(&fStack_fc,auStack_f0,0);
      fVar8 = fStack_f8;
      fVar3 = fStack_fc;
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_fc,auStack_f0,0);
      fVar13 = (float)il2cpp_UnityEngine_Screen__get_dpi(0);
      param_1[2] = 0.0;
      param_1[1] = (fVar4 / fVar10 + fVar5 / fVar11) * 0.5 -
                   ((fVar6 - fVar7) / fVar12 + (fVar8 - fStack_f8) / fVar13) * 0.5;
      *param_1 = (fVar17 / fVar10 + fVar14 / fVar11) * 0.5 -
                 ((fVar1 - fVar2) / fVar12 + (fVar3 - fStack_fc) / fVar13) * 0.5;
      return;
    }
  }
  pcVar16 = (char *)(_UNK_00c5af1c + 0xc5aec4 /* -> 0x02c1ea45 */);
  if (*pcVar16 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5af20 + 0xc5aed8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar16 = '\x01';
  }
  puVar15 = *(undefined8 **)(**(int **)(_UNK_00c5af24 + 0xc5aeec /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar18 = *puVar15;
  param_1[2] = *(float *)(puVar15 + 1);
  *(undefined8 *)param_1 = uVar18;
  return;
}


