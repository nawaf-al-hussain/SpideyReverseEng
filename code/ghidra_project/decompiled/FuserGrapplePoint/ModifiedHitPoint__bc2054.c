// FuserGrapplePoint::ModifiedHitPoint
// ELF VA: 0xbc2054  (Ghidra address 0xbd2054, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserGrapplePoint) ----
//   FuserGrapplePoint+0x8  webSearchCount
//   FuserGrapplePoint+0xc  webAttachMask
//   FuserGrapplePoint+0x10  minSearchLength
//   FuserGrapplePoint+0x14  maxSearchLength
//   FuserGrapplePoint+0x18  maxZipSearchLength
//   FuserGrapplePoint+0x1c  _debug
//   FuserGrapplePoint+0x20  _webTime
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

void il2cpp_FuserGrapplePoint__ModifiedHitPoint
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,int param_14)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  float fStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  pcVar3 = (char *)(_UNK_00bd21e0 + 0xbd2078 /* -> 0x02c1eee7 */);
  uStack_44 = param_13;
  uStack_60 = param_6;
  uStack_48 = param_12;
  uStack_4c = param_11;
  uStack_50 = param_10;
  uStack_54 = param_9;
  uStack_58 = param_8;
  uStack_5c = param_7;
  uStack_64 = param_5;
  uStack_6c = param_3;
  uStack_68 = param_4;
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd21e4 + 0xbd20d8 /* -> 0x02b1f028: UnityEngine.BoxCollider_TypeInfo (UnityEngine_BoxCollider_c*) */));
    *pcVar3 = '\x01';
  }
  il2cpp_UnityEngine_RaycastHit__get_point(&uStack_84,&uStack_6c,0);
  uVar6 = uStack_7c;
  fVar7 = fStack_80;
  uVar4 = uStack_84;
  piVar1 = (int *)il2cpp_UnityEngine_RaycastHit__get_collider(&uStack_6c,0);
  if (piVar1 != (int *)0x0) {
    uVar2 = (uint)*(byte *)(**(int **)(_UNK_00bd21e8 + 0xbd2124 /* -> 0x02b1f028: UnityEngine.BoxCollider_TypeInfo (UnityEngine_BoxCollider_c*) */) + 0xb8);
    if ((uVar2 <= *(byte *)(*piVar1 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar1 + 100) + uVar2 * 4 + -4) == **(int **)(_UNK_00bd21e8 + 0xbd2124 /* -> 0x02b1f028: UnityEngine.BoxCollider_TypeInfo (UnityEngine_BoxCollider_c*) */)))
    {
      il2cpp_UnityEngine_Collider__get_bounds(&uStack_84,piVar1,0);
      fVar5 = fStack_80 + fStack_74;
      if (param_14 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_84,param_14,0);
      fVar7 = *(float *)(param_2 + 0x14);
      il2cpp_UnityEngine_RaycastHit__get_point(&uStack_84,&uStack_6c,0);
      il2cpp_UnityEngine_RaycastHit__get_point(&uStack_84,&uStack_6c,0);
      fVar7 = fStack_80 + fVar7;
      uVar4 = uStack_84;
      uVar6 = uStack_7c;
      if (fVar5 < fVar7) {
        fVar7 = fVar5;
      }
    }
  }
  *param_1 = uVar4;
  param_1[1] = fVar7;
  param_1[2] = uVar6;
  return;
}


