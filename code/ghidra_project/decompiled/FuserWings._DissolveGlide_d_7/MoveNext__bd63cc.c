// FuserWings.<DissolveGlide>d__7::MoveNext
// ELF VA: 0xbd63cc  (Ghidra address 0xbe63cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserWings.<DissolveGlide>d__7) ----
//   FuserWings.<DissolveGlide>d__7+0x8  <>1__state
//   FuserWings.<DissolveGlide>d__7+0xc  <>2__current
//   FuserWings.<DissolveGlide>d__7+0x10  <>4__this
//   FuserWings.<DissolveGlide>d__7+0x14  dissolve
//   FuserWings.<DissolveGlide>d__7+0x18  <start>5__2
//   FuserWings.<DissolveGlide>d__7+0x1c  <end>5__3
//   FuserWings.<DissolveGlide>d__7+0x20  <t>5__4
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



undefined4 il2cpp_FuserWings__DissolveGlide_d__7__MoveNext(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  iVar5 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  if (*(int *)(param_1 + 8) == 1) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x1c);
    fVar7 = 1.0;
    if (*(char *)(param_1 + 0x14) /* this->dissolve */ /* this->dissolve */ == '\0') {
      fVar7 = FLOAT_00be65dc /* 0g */ /* 0g */;
    }
    *(undefined4 *)(param_1 + 0x20) /* this-><t>5__4 */ /* this-><t>5__4 */ = 0;
    *(undefined4 *)(param_1 + 0x18) /* this-><start>5__2 */ /* this-><start>5__2 */ = uVar4;
    *(float *)(param_1 + 0x1c) /* this-><end>5__3 */ /* this-><end>5__3 */ = fVar7;
    if (*(char *)(param_1 + 0x14) /* this->dissolve */ /* this->dissolve */ == '\0') {
      iVar6 = *(int *)(iVar5 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
    }
  }
  fVar7 = *(float *)(param_1 + 0x20) /* this-><t>5__4 */ /* this-><t>5__4 */;
  if (1.0 <= fVar7) {
    if (*(char *)(param_1 + 0x14) /* this->dissolve */ /* this->dissolve */ == '\0') {
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
    }
    else {
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar5 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
    }
    uVar4 = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    thunk_FUN_00aada6c((undefined4 *)(iVar5 + 0x20),0);
  }
  else {
    fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar2 = FLOAT_00be65dc /* 0g */ /* 0g */;
    fVar7 = fVar7 + fVar3 * FLOAT_00be65e0 /* 1.8g */ /* 1.8g */;
    *(float *)(param_1 + 0x20) /* this-><t>5__4 */ /* this-><t>5__4 */ = fVar7;
    bVar1 = fVar7 < 0.0;
    if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
      fVar7 = 1.0;
    }
    if (bVar1) {
      fVar7 = fVar2;
    }
    fVar7 = *(float *)(param_1 + 0x18) /* this-><start>5__2 */ /* this-><start>5__2 */ +
            (*(float *)(param_1 + 0x1c) /* this-><end>5__3 */ /* this-><end>5__3 */ - *(float *)(param_1 + 0x18) /* this-><start>5__2 */ /* this-><start>5__2 */) * fVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar5 + 0x14);
    uVar4 = *(undefined4 *)(iVar5 + 0x18);
    *(float *)(iVar5 + 0x1c) = fVar7;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_MaterialPropertyBlock__SetFloat(iVar6,uVar4,fVar7,0);
    uVar4 = *(undefined4 *)(iVar5 + 0x14);
    iVar5 = *(int *)(iVar5 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Renderer__SetPropertyBlock(iVar5,uVar4,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
    uVar4 = 1;
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return uVar4;
}


