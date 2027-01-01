// FuserCombat.<HitStop>d__34::MoveNext
// ELF VA: 0xbbd7d4  (Ghidra address 0xbcd7d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserCombat.<HitStop>d__34) ----
//   FuserCombat.<HitStop>d__34+0x8  <>1__state
//   FuserCombat.<HitStop>d__34+0xc  <>2__current
//   FuserCombat.<HitStop>d__34+0x10  <>4__this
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

bool il2cpp_FuserCombat__HitStop_d__34__MoveNext(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = (char *)(_UNK_00bcd914 + 0xbcd7e8 /* -> 0x02c1eedc */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd918 + 0xbcd7fc /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd91c + 0xbcd808 /* -> 0x02b1d9ac: string "HitStop" */));
    *pcVar2 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat(iVar3,**(undefined4 **)(_UNK_00bcd924 + 0xbcd8c4 /* -> 0x02b1d9ac: string "HitStop" */),0,0);
    uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bcd928 + 0xbcd8d8 /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar1,0x3dcccccd,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar1;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar1);
    *(undefined4 *)(param_1 + 8) = 1;
  }
  else if (iVar4 == 1) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat
              (iVar3,**(undefined4 **)(_UNK_00bcd920 + 0xbcd870 /* -> 0x02b1d9ac: string "HitStop" */),0x3f800000,0);
  }
  return iVar4 == 0;
}


