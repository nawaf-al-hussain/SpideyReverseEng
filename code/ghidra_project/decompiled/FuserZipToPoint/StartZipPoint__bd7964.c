// FuserZipToPoint::StartZipPoint
// ELF VA: 0xbd7964  (Ghidra address 0xbe7964, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipToPoint) ----
//   FuserZipToPoint+0x8  Radius
//   FuserZipToPoint+0xc  MaxDistance
//   FuserZipToPoint+0x10  CurrentActivePoint
//   FuserZipToPoint+0x14  CurrentActiveMovePath
//   FuserZipToPoint+0x18  _camera
//   FuserZipToPoint+0x1c  layerMask
//   FuserZipToPoint+0x20  _pointJumpForce
//   FuserZipToPoint+0x24  _CornerIdleCooldown
//   FuserZipToPoint+0x28  _debug
//   FuserZipToPoint+0x2c  _lastSavedPosition
//   FuserZipToPoint+0x38  _lastSavedPoint
//   FuserZipToPoint+0x44  _lastSavedPointB
//   FuserZipToPoint+0x50  _lastGrapplePoint
//   FuserZipToPoint+0x5c  _lastSavedRotation
//   FuserZipToPoint+0x6c  _mover
//   FuserZipToPoint+0x70  _moverSpeed
//   FuserZipToPoint+0x74  _zipMove
//   FuserZipToPoint+0x75  _pointLaunch
//   FuserZipToPoint+0x78  _CornerIdleTimer
//   FuserZipToPoint+0x7c  fuser
//   FuserZipToPoint+0x80  transform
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

void il2cpp_FuserZipToPoint__StartZipPoint(int param_1,float param_2,float param_3,float param_4)

{
  char cVar1;
  undefined4 uVar2;
  longlong *plVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined4 uStack_60;
  
  pcVar4 = (char *)(_UNK_00be7d54 + 0xbe798c /* -> 0x02c1ef1f */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7d58 + 0xbe79a4 /* -> 0x02b1d654: string "Speed" */));
    *pcVar4 = '\x01';
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uVar2 = il2cpp_Fuser__get_ZipPointAnimation();
  iVar5 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_88,iVar5,0);
  iVar5 = _UNK_00be7d5c /* 0x0204703b */ /* 0x0204703b */;
  *(undefined4 *)(param_1 + 0x34) = uStack_80;
  *(undefined8 *)(param_1 + 0x2c) /* this->_lastSavedPosition */ /* this->_lastSavedPosition */ = uStack_88;
  fStack_a0 = param_4 - *(float *)(param_1 + 0x34);
  fStack_a8 = param_2 - *(float *)(param_1 + 0x2c) /* this->_lastSavedPosition */ /* this->_lastSavedPosition */;
  cVar1 = *(char *)(iVar5 + 0xbe7a08);
  fStack_a4 = param_3 - *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x50) /* this->_lastGrapplePoint */ /* this->_lastGrapplePoint */ = param_2;
  *(float *)(param_1 + 0x54) = param_3;
  *(float *)(param_1 + 0x58) = param_4;
  *(float *)(param_1 + 0x40) = param_4;
  *(float *)(param_1 + 0x3c) = param_3;
  *(float *)(param_1 + 0x38) /* this->_lastSavedPoint */ /* this->_lastSavedPoint */ = param_2;
  lStack_68 = 0;
  uStack_60 = 0;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7d60 + 0xbe7a68 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *(char *)(iVar5 + 0xbe7a08) = '\x01';
  }
  piVar6 = *(int **)(_UNK_00be7d64 + 0xbe7a8c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar5 = *(int *)(*piVar6 + 0x5c);
  lStack_68 = *(longlong *)(iVar5 + 0x18);
  uStack_60 = *(undefined4 *)(iVar5 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(auStack_98,&fStack_a8,&lStack_68,0);
  il2cpp_UnityEngine_Quaternion__Internal_ToEulerRad(&fStack_a8,&uStack_78,0);
  il2cpp_UnityEngine_Quaternion__Internal_MakePositive
            (&fStack_a8,fStack_a8 * FLOAT_00be7d48 /* 57.2958g */ /* 57.2958g */,fStack_a4 * FLOAT_00be7d48 /* 57.2958g */ /* 57.2958g */,
             fStack_a0 * FLOAT_00be7d48 /* 57.2958g */ /* 57.2958g */,0);
  uStack_60 = 0;
  lStack_68 = (ulonglong)(uint)(fStack_a4 * FLOAT_00be7d4c /* 0.0174533g */ /* 0.0174533g */) << 0x20;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_a8,&lStack_68,0);
  pcVar4 = (char *)(_UNK_00be7d68 + 0xbe7b34 /* -> 0x02c1ea46 */);
  fVar8 = *(float *)(param_1 + 0x2c) /* this->_lastSavedPosition */ /* this->_lastSavedPosition */;
  cVar1 = *pcVar4;
  fVar10 = *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x5c) /* this->_lastSavedRotation */ /* this->_lastSavedRotation */ = fStack_a8;
  *(float *)(param_1 + 0x60) = fStack_a4;
  *(float *)(param_1 + 0x6c) /* this->_mover */ /* this->_mover */ = fStack_a0;
  *(undefined4 *)(param_1 + 0x70) /* this->_moverSpeed */ /* this->_moverSpeed */ = uStack_9c;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7d6c + 0xbe7b58 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00be7d70 + 0xbe7b6c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar10 = fVar10 - param_3;
  iVar5 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
  fVar8 = fVar8 - param_2;
  fVar9 = fVar9 - param_4;
  fVar8 = SQRT(fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9) / 20.0;
  fVar10 = FLOAT_00be7d50 /* 1.6g */ /* 1.6g */;
  if (fVar8 < FLOAT_00be7d50 /* 1.6g */ /* 1.6g */) {
    fVar10 = fVar8;
  }
  *(float *)(param_1 + 0x70) /* this->_moverSpeed */ /* this->_moverSpeed */ = fVar10;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x38);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserGlide__SuddentStopGlide(iVar5,0);
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
  *(undefined4 *)(iVar5 + 0x10) = 8;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar7 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar5,**(undefined4 **)(_UNK_00be7d74 + 0xbe7c34 /* -> 0x02b1d654: string "Speed" */),0,0);
  iVar5 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
  *(undefined1 *)(param_1 + 0x74) /* this->_zipMove */ /* this->_zipMove */ = 0;
  *(undefined4 *)(param_1 + 0x6c) /* this->_mover */ /* this->_mover */ = 0;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x30);
  pcVar4 = (char *)(_UNK_00be7d78 + 0xbe7c64 /* -> 0x02c1ea45 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7d7c + 0xbe7c78 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar4 = '\x01';
  }
  plVar3 = *(longlong **)(*piVar6 + 0x5c);
  lStack_68 = *plVar3;
  uStack_60 = (undefined4)plVar3[1];
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar5 + 0x40) = uStack_60;
  *(longlong *)(iVar5 + 0x38) = lStack_68;
  *(undefined1 *)(param_1 + 0x75) /* this->_pointLaunch */ /* this->_pointLaunch */ = 0;
  iVar5 = il2cpp_FuserTracker__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserTracker__IncreaseTrackerValue(iVar5,4);
  iVar5 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x58);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserSwing__ResetZipTries(iVar5,0);
  iVar5 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
  uVar2 = il2cpp_FuserZipToPoint__ZipHand(param_1,uVar2);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar5,uVar2,0);
  return;
}


