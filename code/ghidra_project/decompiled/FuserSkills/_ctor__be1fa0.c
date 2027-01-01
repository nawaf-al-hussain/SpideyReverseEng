// FuserSkills::.ctor
// ELF VA: 0xbe1fa0  (Ghidra address 0xbf1fa0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSkills) ----
//   FuserSkills+0x0  _current
//   FuserSkills+0x10  Swing
//   FuserSkills+0x14  WaterSurf
//   FuserSkills+0x18  WallSlideDown
//   FuserSkills+0x1c  WallSlideUp
//   FuserSkills+0x20  PowerJump
//   FuserSkills+0x24  PointLaunch
//   FuserSkills+0x28  Dodge
//   FuserSkills+0x2c  Takedown
//   FuserSkills+0x30  Combat
//   FuserSkills+0x34  DashAttack
//   FuserSkills+0x38  CornerDive
//   FuserSkills+0x3c  AirZip
//   FuserSkills+0x40  SlingShot
//   FuserSkills+0x44  SkillDataInOrder
//   FuserSkills+0x48  _jumpMultiplier
//   FuserSkills+0x4c  _swingSpeed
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

int il2cpp_FuserSkills___ctor(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  pcVar2 = (char *)(_UNK_00bf2070 + 0xbf1fb4 /* -> 0x02c1ef54 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf2074 + 0xbf1fc8 /* -> 0x02b1d2a0: float[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf2078 + 0xbf1fd4 /* -> 0x02b1f298: Field$<PrivateImplementationDetails>.9357C3B6490723A853CD2C879A31F8EA1866618A5EA3A19E6D777B08D6BBF6AF (None) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf207c + 0xbf1fe0 /* -> 0x02b1f29c: Field$<PrivateImplementationDetails>.E9B07283E589D294D3BEAC377CEABC9FEDB16118FF938B3146CC4549700DE8D5 (None) */));
    *pcVar2 = '\x01';
  }
  puVar3 = *(undefined4 **)(_UNK_00bf2080 + 0xbf1ff8 /* -> 0x02b1d2a0: float[]_TypeInfo (Il2CppClass*) */);
  uVar1 = thunk_FUN_00a7d340(*puVar3,4);
  il2cpp_System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (uVar1,**(undefined4 **)(_UNK_00bf2084 + 0xbf2010 /* -> 0x02b1f29c: Field$<PrivateImplementationDetails>.E9B07283E589D294D3BEAC377CEABC9FEDB16118FF938B3146CC4549700DE8D5 (None) */),0);
  *(undefined4 *)(param_1 + 0x48) /* this->_jumpMultiplier */ /* this->_jumpMultiplier */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x48) /* this->_jumpMultiplier */ /* this->_jumpMultiplier */,uVar1);
  uVar1 = thunk_FUN_00a7d340(*puVar3,6);
  il2cpp_System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (uVar1,**(undefined4 **)(_UNK_00bf2088 + 0xbf2048 /* -> 0x02b1f298: Field$<PrivateImplementationDetails>.9357C3B6490723A853CD2C879A31F8EA1866618A5EA3A19E6D777B08D6BBF6AF (None) */),0);
  *(undefined4 *)(param_1 + 0x4c) /* this->_swingSpeed */ /* this->_swingSpeed */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x4c) /* this->_swingSpeed */ /* this->_swingSpeed */,uVar1);
  pcVar2 = (char *)(_UNK_0266bea0 + 0x266be58 /* -> 0x02c26663 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_0266bea4 + 0x266be6c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */),0);
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  return param_1;
}


