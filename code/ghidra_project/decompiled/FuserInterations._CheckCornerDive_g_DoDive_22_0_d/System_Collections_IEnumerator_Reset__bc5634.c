// FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d::System.Collections.IEnumerator.Reset
// ELF VA: 0xbc5634  (Ghidra address 0xbd5634, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d) ----
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x8  <>1__state
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0xc  <>2__current
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x10  <>4__this
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x14  _pos
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x20  _dir
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x2c  <_t>5__2
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x30  <_data>5__3
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x34  <startPos>5__4
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x40  <startRot>5__5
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



/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserInterations___CheckCornerDive_g__DoDive_22_0_d__System_Collections_IEnumerator_Reset
               (void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  thunk_FUN_00aa1508(*(undefined4 *)(_UNK_00bd5670 + 0xbd5644 /* -> 0x02b1d22c: System.NotSupportedException_TypeInfo (System_NotSupportedException_c*) */));
  uVar1 = thunk_FUN_00a7e24c();
  il2cpp_System_NotSupportedException___ctor(uVar1,0);
  uVar2 = thunk_FUN_00aa1508(*(undefined4 *)(_UNK_00bd5674 + 0xbd5660 /* -> 0x02b1f05c: MethodInfo Method$FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d.System.Collections.IEnumerator.Reset() */));
  FUN_00a41360(uVar1,uVar2);
  FUN_00a411d4();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


