// MeleeThug::Start
// ELF VA: 0xc04b10  (Ghidra address 0xc14b10, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (MeleeThug) ----
//   MeleeThug+0x10  _manager
//   MeleeThug+0x14  _anim
//   MeleeThug+0x18  _fuser
//   MeleeThug+0x1c  _attacks
//   MeleeThug+0x20  _uniqueAttack
//   MeleeThug+0x24  _escapedOnce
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

void il2cpp_MeleeThug__Start(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  pcVar5 = (char *)(_UNK_00c14bf0 + 0xc14b24 /* -> 0x02c1f069 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14bf4 + 0xc14b38 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14bf8 + 0xc14b44 /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14bfc + 0xc14b50 /* -> 0x02b1d994: MethodInfo Method$UniqueRandomPicker<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14c00 + 0xc14b5c /* -> 0x02b1d99c: UniqueRandomPicker<string>_TypeInfo (UniqueRandomPicker_string__c*) */));
    *pcVar5 = '\x01';
  }
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c14c04 + 0xc14b70 /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
  *(undefined4 *)(param_1 + 0x10) /* this->_manager */ = uVar3;
  thunk_FUN_00a42ab8();
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c14c08 + 0xc14b94 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
  *(undefined4 *)(param_1 + 0x14) /* this->_anim */ = uVar3;
  thunk_FUN_00a42ab8();
  uVar6 = *(undefined4 *)(param_1 + 0x1c) /* this->_attacks */;
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c14c0c + 0xc14bbc /* -> 0x02b1d99c: UniqueRandomPicker<string>_TypeInfo (UniqueRandomPicker_string__c*) */));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar6,**(undefined4 **)(_UNK_00c14c10 + 0xc14bd4 /* -> 0x02b1d994: MethodInfo Method$UniqueRandomPicker<string>..ctor() */));
  puVar4 = (undefined4 *)(param_1 + 0x20) /* this->_uniqueAttack */;
  *puVar4 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar4 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar4 & 0x1ffff) >> 0xc);
  return;
}


