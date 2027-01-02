// CutsceneSequence::SetDriveCameraFOV
// ELF VA: 0xbf1290  (Ghidra address 0xc01290, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CutsceneSequence) ----
//   CutsceneSequence+0x10  _startEvent
//   CutsceneSequence+0x18  _triggerPlayerSequnceOnStartEvent
//   CutsceneSequence+0x19  _autoPlayOnStart
//   CutsceneSequence+0x1a  _destroyCreatedCrimes
//   CutsceneSequence+0x1c  _triggerEvents
//   CutsceneSequence+0x20  _endEvent
//   CutsceneSequence+0x28  manualEnd
//   CutsceneSequence+0x2c  duration
//   CutsceneSequence+0x30  _pivot
//   CutsceneSequence+0x34  _manualResetAnimationOnEnd
//   CutsceneSequence+0x38  _yOffset
//   CutsceneSequence+0x3c  _transitionSmooth
//   CutsceneSequence+0x40  _matchHipsOnEnd
//   CutsceneSequence+0x44  _hipsDrive
//   CutsceneSequence+0x48  _camDrive
//   CutsceneSequence+0x4c  _fov
//   CutsceneSequence+0x50  _blender
//   CutsceneSequence+0x51  _autoExposure
//   CutsceneSequence+0x52  _liveCamera
//   CutsceneSequence+0x54  _subtitles
//   CutsceneSequence+0x58  _props
//   CutsceneSequence+0x5c  LetterBox_onStart
//   CutsceneSequence+0x5d  LetterBox_onEnd
//   CutsceneSequence+0x60  _cam
//   CutsceneSequence+0x64  crossFadeValue
//   CutsceneSequence+0x68  _hips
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

void il2cpp_CutsceneSequence__SetDriveCameraFOV(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pcVar7 = (char *)(_UNK_00c0140c + 0xc012b0 /* -> 0x02c1efbf */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01410 + 0xc012c4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01414 + 0xc012d0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01418 + 0xc012dc /* -> 0x02b1f5dc: string "FOV Drive is not set!" */));
    *pcVar7 = '\x01';
  }
  uVar8 = *(undefined4 *)(param_1 + 0x4c) /* this->_fov */;
  if (*(int *)(**(int **)(_UNK_00c0141c + 0xc012f0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x4c) /* this->_fov */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    pcVar7 = (char *)(_UNK_00c01420 + 0xc0134c /* -> 0x02c1ead1 */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c01424 + 0xc01360 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    iVar2 = *(int *)(**(int **)(_UNK_00c01428 + 0xc01378 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar9 = *(float *)(iVar2 + 0xc);
    fVar10 = *(float *)(iVar2 + 0x10);
    fVar11 = *(float *)(iVar2 + 0x14);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale
              (iVar1,fVar9 * param_2,fVar10 * param_2,fVar11 * param_2,0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_00c0142c + 0xc013dc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar8 = **(undefined4 **)(_UNK_00c01430 + 0xc013fc /* -> 0x02b1f5dc: string "FOV Drive is not set!" */);
  if (*(char *)(_UNK_02627a2c + 0x2627920 /* -> 0x02c25c87 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30 /* 0x00505990 */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627a3c + 0x2627970 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40 /* 0x00505940 */));
    return;
  }
  iVar1 = **(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar6 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *piVar6;
  uVar4 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar5[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
        puVar3 = (undefined4 *)(iVar1 + *piVar5 * 8 + 0xd8);
        goto LAB_02627a10;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined4 *)FUN_00a7b0a8(piVar6,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar6,0,uVar8,puVar3[1]);
  return;
}


