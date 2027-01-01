// FuserWings::Start
// ELF VA: 0xbd61a0  (Ghidra address 0xbe61a0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserWings) ----
//   FuserWings+0x10  _wingsuit
//   FuserWings+0x14  _mpb
//   FuserWings+0x18  _dissolvePropID
//   FuserWings+0x1c  _dissolveLerp
//   FuserWings+0x20  _routine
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

void il2cpp_FuserWings__Start(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  
  pcVar2 = (char *)(_UNK_00be62b0 + 0xbe61b4 /* -> 0x02c1ef1c */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be62b4 + 0xbe61c8 /* -> 0x02b1d4e4: UnityEngine.MaterialPropertyBlock_TypeInfo (UnityEngine_MaterialPropertyBlock_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be62b8 + 0xbe61d4 /* -> 0x02b1f148: string "_DissolveAmount" */));
    *pcVar2 = '\x01';
  }
  uVar1 = il2cpp_UnityEngine_Shader__PropertyToID(**(undefined4 **)(_UNK_00be62bc + 0xbe61ec /* -> 0x02b1f148: string "_DissolveAmount" */),0);
  iVar3 = *(int *)(param_1 + 0x10) /* this->_wingsuit */ /* this->_wingsuit */;
  *(undefined4 *)(param_1 + 0x18) /* this->_dissolvePropID */ /* this->_dissolvePropID */ = uVar1;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00be62c0 + 0xbe623c /* -> 0x02b1d4e4: UnityEngine.MaterialPropertyBlock_TypeInfo (UnityEngine_MaterialPropertyBlock_c*) */));
  il2cpp_UnityEngine_MaterialPropertyBlock___ctor(iVar3,0);
  piVar4 = (int *)(param_1 + 0x14) /* this->_mpb */ /* this->_mpb */;
  *piVar4 = iVar3;
  thunk_FUN_00aada6c(piVar4,iVar3);
  iVar3 = *piVar4;
  uVar1 = *(undefined4 *)(param_1 + 0x18) /* this->_dissolvePropID */ /* this->_dissolvePropID */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_MaterialPropertyBlock__SetFloat(iVar3,uVar1,0x3f800000,0);
  iVar3 = *(int *)(param_1 + 0x10) /* this->_wingsuit */ /* this->_wingsuit */;
  uVar1 = *(undefined4 *)(param_1 + 0x14) /* this->_mpb */ /* this->_mpb */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__SetPropertyBlock(iVar3,uVar1,0);
  *(undefined4 *)(param_1 + 0x1c) /* this->_dissolveLerp */ /* this->_dissolveLerp */ = 0x3f800000;
  return;
}


