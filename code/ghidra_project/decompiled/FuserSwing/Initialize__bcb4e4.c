// FuserSwing::Initialize
// ELF VA: 0xbcb4e4  (Ghidra address 0xbdb4e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSwing) ----
//   FuserSwing+0x8  tether
//   FuserSwing+0xc  sub_tether
//   FuserSwing+0x10  fuser
//   FuserSwing+0x14  transform
//   FuserSwing+0x18  tetherLength
//   FuserSwing+0x1c  swingPathCurve
//   FuserSwing+0x20  swingAnimationCurve
//   FuserSwing+0x24  maxSwingAngle
//   FuserSwing+0x28  swingSpeed
//   FuserSwing+0x2c  swingTime
//   FuserSwing+0x30  swingSpeedCurve
//   FuserSwing+0x34  swingAssist
//   FuserSwing+0x38  swingGroundSafe
//   FuserSwing+0x3c  groundSafeCastHeight
//   FuserSwing+0x40  groundSafeMask
//   FuserSwing+0x44  _currentSwingStyles
//   FuserSwing+0x48  _swingStyles
//   FuserSwing+0x4c  _backSwingStyles
//   FuserSwing+0x50  _styles
//   FuserSwing+0x54  _backStyles
//   FuserSwing+0x58  _lastSwingEnd
//   FuserSwing+0x5c  airZipForce
//   FuserSwing+0x60  airZipHeight
//   FuserSwing+0x64  airZipJumpForce
//   FuserSwing+0x68  zipTries
//   FuserSwing+0x6c  _SwingPath_Debug
//   FuserSwing+0x70  swingVelocity
//   FuserSwing+0x74  swingDirection
//   FuserSwing+0x80  _rawSwingTime
//   FuserSwing+0x84  _webTime
//   FuserSwing+0x88  _tetherLerp
//   FuserSwing+0x8c  _smoothGroundSafe
//   FuserSwing+0x90  webAttachPoint
//   FuserSwing+0x9c  previousFrame
//   FuserSwing+0xa8  rotationClamp
//   FuserSwing+0xb0  tetherLengthNormalized
//   FuserSwing+0xb4  swingAnimMultiplier
//   FuserSwing+0xb8  swingIKLerp
//   FuserSwing+0xbc  swingSpeedMultiplier
//   FuserSwing+0xc0  swingLerp
//   FuserSwing+0xc4  swingStartNormal
//   FuserSwing+0xc8  swingCooldown
//   FuserSwing+0xcc  swingOnce
//   FuserSwing+0xcd  swingFullEnd
//   FuserSwing+0xd0  speedLines
//   FuserSwing+0xd4  inSafeGroundMode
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

void il2cpp_FuserSwing__Initialize(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  pcVar6 = (char *)(_UNK_00bdb6d0 + 0xbdb4fc /* -> 0x02c1ef03 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6d4 + 0xbdb510 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6d8 + 0xbdb51c /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6dc + 0xbdb528 /* -> 0x02b1f0bc: MethodInfo Method$UniqueRandomPicker<SwingAnimationData>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6e0 + 0xbdb534 /* -> 0x02b1f0c0: UniqueRandomPicker<SwingAnimationData>_TypeInfo (UniqueRandomPicker_SwingAnimationData__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6e4 + 0xbdb540 /* -> 0x02b1f0c4: string "Tether" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6e8 + 0xbdb54c /* -> 0x02b1f0c8: string "Swing Assist (Sub-Tether)" */));
    *pcVar6 = '\x01';
  }
  piVar7 = (int *)(param_1 + 0x10) /* this->fuser */;
  *piVar7 = param_2;
  thunk_FUN_00a42ab8(piVar7,param_2);
  iVar4 = *piVar7;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  *(undefined4 *)(param_1 + 0x14) /* this->transform */ = uVar3;
  thunk_FUN_00a42ab8();
  puVar8 = *(undefined4 **)(_UNK_00bdb6ec + 0xbdb5a0 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */);
  iVar4 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_GameObject___ctor(iVar4,**(undefined4 **)(_UNK_00bdb6f0 + 0xbdb5b8 /* -> 0x02b1f0c4: string "Tether" */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar4,0);
  *(undefined4 *)(param_1 + 8) = uVar3;
  thunk_FUN_00a42ab8();
  iVar4 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_GameObject___ctor(iVar4,**(undefined4 **)(_UNK_00bdb6f4 + 0xbdb604 /* -> 0x02b1f0c8: string "Swing Assist (Sub-Tether)" */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar4,0);
  *(undefined4 *)(param_1 + 0xc) /* this->sub_tether */ = uVar3;
  thunk_FUN_00a42ab8();
  iVar4 = **(int **)(**(int **)(_UNK_00bdb6f8 + 0xbdb640 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(param_1 + 0xd0) /* this->speedLines */ = *(undefined4 *)(iVar4 + 0x5c);
  thunk_FUN_00a42ab8();
  uVar5 = *(undefined4 *)(param_1 + 0x48) /* this->_swingStyles */;
  puVar9 = *(undefined4 **)(_UNK_00bdb6fc + 0xbdb674 /* -> 0x02b1f0c0: UniqueRandomPicker<SwingAnimationData>_TypeInfo (UniqueRandomPicker_SwingAnimationData__c*) */);
  uVar3 = thunk_FUN_00a7e24c(*puVar9);
  puVar8 = *(undefined4 **)(_UNK_00bdb700 + 0xbdb68c /* -> 0x02b1f0bc: MethodInfo Method$UniqueRandomPicker<SwingAnimationData>..ctor() */);
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar5,*puVar8);
  *(undefined4 *)(param_1 + 0x50) /* this->_styles */ = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x50) /* this->_styles */,uVar3);
  uVar5 = *(undefined4 *)(param_1 + 0x4c) /* this->_backSwingStyles */;
  uVar3 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar5,*puVar8);
  puVar8 = (undefined4 *)(param_1 + 0x54) /* this->_backStyles */;
  *puVar8 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar8 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar8 & 0x1ffff) >> 0xc);
  return;
}


