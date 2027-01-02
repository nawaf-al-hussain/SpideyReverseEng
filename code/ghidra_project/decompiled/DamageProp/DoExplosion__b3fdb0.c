// DamageProp::DoExplosion
// ELF VA: 0xb3fdb0  (Ghidra address 0xb4fdb0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (DamageProp) ----
//   DamageProp+0x10  DamagedMesh
//   DamageProp+0x14  DamageParticle
//   DamageProp+0x18  DestroyAfterHit
//   DamageProp+0x1c  lastMesh
//   DamageProp+0x20  MinMagnitude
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

void il2cpp_DamageProp__DoExplosion
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_28;
  
  pcVar5 = (char *)(_UNK_00b4fefc + 0xb4fdd4 /* -> 0x02c1eb39 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4ff00 + 0xb4fde8 /* -> 0x02b1dda8: MethodInfo Method$UnityEngine.GameObject.TryGetComponent<DamageProp>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4ff04 + 0xb4fdf4 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar5 = '\x01';
  }
  iStack_28 = 0;
  if (*(int *)(**(int **)(_UNK_00b4ff08 + 0xb4fe0c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Physics__OverlapSphere(param_1,param_2,param_3,param_4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (0 < (int)uVar2) {
    uVar4 = 0;
    puVar7 = *(undefined4 **)(_UNK_00b4ff0c + 0xb4fe6c /* -> 0x02b1dda8: MethodInfo Method$UnityEngine.GameObject.TryGetComponent<DamageProp>() */);
    do {
      if (uVar2 <= uVar4) {
        thunk_FUN_00a84e94();
      }
      iVar6 = *(int *)(iVar1 + 0x10 + uVar4 * 4);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_GameObject__TryGetComponent_object_(iVar6,&iStack_28,*puVar7);
      iVar6 = iStack_28;
      if (iVar3 != 0) {
        if (iStack_28 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_DamageProp__OnDamage(iVar6,param_1,param_2,param_3,0x3f800000);
      }
      uVar2 = *(uint *)(iVar1 + 0xc);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uVar2);
  }
  return;
}


