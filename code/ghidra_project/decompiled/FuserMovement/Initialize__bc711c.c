// FuserMovement::Initialize
// ELF VA: 0xbc711c  (Ghidra address 0xbd711c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserMovement) ----
//   FuserMovement+0x8  fuser
//   FuserMovement+0xc  transform
//   FuserMovement+0x10  JogSpeed
//   FuserMovement+0x14  SprintSpeed
//   FuserMovement+0x18  CrouchSpeed
//   FuserMovement+0x1c  SwimSpeed
//   FuserMovement+0x20  JumpHeight
//   FuserMovement+0x28  PointLaunchHeight
//   FuserMovement+0x2c  PointLaunchForce
//   FuserMovement+0x30  JumpHoldTime
//   FuserMovement+0x34  JumpHoldStart
//   FuserMovement+0x38  force
//   FuserMovement+0x44  GravitySpeedFallOff
//   FuserMovement+0x48  moveDir
//   FuserMovement+0x54  _jumpCooldown
//   FuserMovement+0x58  _gravity
//   FuserMovement+0x5c  landTrigger
//   FuserMovement+0x5d  rollLand
//   FuserMovement+0x5e  surf
//   FuserMovement+0x5f  _waterOnce
//   FuserMovement+0x60  _waterSurfForce
//   FuserMovement+0x64  _heroLandTimer
//   FuserMovement+0x68  _jumpHoldOnce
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

void il2cpp_FuserMovement__Initialize(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)(param_1 + 8);
  *piVar5 = param_2;
  thunk_FUN_00aada6c(piVar5);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  puVar4 = (undefined4 *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  *puVar4 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) != 0) {
    puVar2 = (uint *)(&UNK_00ad1d04 + _UNK_00aadabc /* 0x0218ce34 */ /* 0x0218ce34 */ + ((uint)puVar4 >> 0x11) * 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = *puVar2 | 1 << ((uint)((int)puVar4 * 0x8000) >> 0x1b);
    return;
  }
  return;
}


