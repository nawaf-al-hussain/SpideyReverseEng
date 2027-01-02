// FuserController::HitParticle
// ELF VA: 0xbdf03c  (Ghidra address 0xbef03c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

void il2cpp_FuserController__HitParticle(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  iVar11 = *(int *)(param_1 + 0x48) /* this->combat */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar9 = (char *)(_UNK_00b3b010 + 0xb3ad0c /* -> 0x02c1eac4 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3b014 + 0xb3ad20 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */),param_2,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3b018 + 0xb3ad2c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar9 = '\x01';
  }
  uVar12 = *(undefined4 *)(iVar11 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00b3b01c + 0xb3ad40 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar12,0,0);
  if (iVar7 == 0) {
    piVar13 = (int *)(iVar11 + 0x58);
    iVar7 = *piVar13;
    if (iVar7 != 0) {
      iVar10 = *(int *)(iVar11 + 8);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_MonoBehaviour__StopCoroutine(iVar10,iVar7,0);
    }
    iVar7 = *(int *)(iVar11 + 8);
    uVar12 = il2cpp_FuserCombat__HitStop(iVar11);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar7,uVar12,0);
    *piVar13 = iVar7;
    thunk_FUN_00a42ab8(piVar13,iVar7);
    iVar7 = il2cpp_Fuser__get_Current(0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Fuser__AddCombo(iVar7,0);
    iVar7 = *(int *)(iVar11 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= param_2) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + param_2 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar7,0);
    fVar5 = fStack_5c;
    fVar3 = fStack_60;
    fVar1 = fStack_64;
    iVar7 = *(int *)(iVar11 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar7,0);
    fVar6 = fStack_5c;
    fVar4 = fStack_60;
    fVar2 = fStack_64;
    pcVar9 = (char *)(_UNK_00b3b020 + 0xb3aebc /* -> 0x02c1ea43 */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b3b024 + 0xb3aed8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar9 = '\x01';
    }
    iVar10 = *(int *)(iVar11 + 0x5c);
    iVar7 = *(int *)(**(int **)(_UNK_00b3b028 + 0xb3aeec /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar14 = *(float *)(iVar7 + 0x18);
    fVar15 = *(float *)(iVar7 + 0x1c);
    fVar16 = *(float *)(iVar7 + 0x20);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar10 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = il2cpp_UnityEngine_AI_NavMeshAgent__get_height(iVar7,0);
    iVar7 = *(int *)(iVar11 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar7,0);
    il2cpp_Utilities__ClosestPointOnVerticalCylinder
              (&fStack_64,fVar1,fVar3,fVar5,fVar2 + fVar14,fVar4 + fVar15,fVar6 + fVar16,uVar12,
               uVar8,0);
    iVar7 = **(int **)(**(int **)(_UNK_00b3b02c + 0xb3afb4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_GameManager__PlayHitParticle(iVar7,fStack_64,fStack_60,fStack_5c,0);
    iVar11 = *(int *)(iVar11 + 0x5c);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_EnemyNPC__HitStopEffect(iVar11,0);
  }
  return;
}


