// FuserController::FixedUpdate
// ELF VA: 0xbddd30  (Ghidra address 0xbedd30, image base 0x10000)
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

void il2cpp_FuserController__FixedUpdate(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar9 = (char *)(_UNK_00bee06c + 0xbedd50 /* -> 0x02c1ef37 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee070 + 0xbedd64 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee074 + 0xbedd70 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee078 + 0xbedd7c /* -> 0x02b1f238: string "LightPole" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee07c + 0xbedd88 /* -> 0x02b1d758: string "Player" */));
    *pcVar9 = '\x01';
  }
  iVar10 = *(int *)(param_1 + 0x9c) /* this->_waterManager */;
  iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_4c,iVar5,0);
  fVar3 = fStack_44;
  fVar2 = fStack_48;
  fVar7 = fStack_4c;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_WaterManager__InsideExcludeRegion(iVar10,fVar7,fVar2,fVar3,0);
  iVar5 = il2cpp_Fuser__get_Current();
  iVar11 = *(int *)(param_1 + 0x9c) /* this->_waterManager */;
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_4c,iVar10,0);
  fVar3 = fStack_44;
  fVar2 = fStack_48;
  fVar7 = fStack_4c;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar4 = il2cpp_WaterManager__InsideWater(iVar11,fVar7,fVar2,fVar3,0,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(param_1 + 0x9c) /* this->_waterManager */;
  *(byte *)(iVar5 + 0x20) = bVar4 & (byte)(uVar6 ^ 1);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WaterManager__EnableWaterBaseCollider(iVar10,uVar6 ^ 1,0);
  iVar5 = *(int *)(param_1 + 0x50) /* this->ground */;
  uVar12 = *(undefined4 *)(param_1 + 0x4c) /* this->groundCheckHeight */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_GroundCheck__UpdateDetector(iVar5,uVar12);
  if (iVar5 == -1) {
    iVar11 = *(int *)(param_1 + 0x14) /* this->characterController */;
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_4c,iVar10,0);
    fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__Move
              (iVar11,(fStack_4c + fStack_4c) * fVar7,(fStack_48 + fStack_48) * fVar7,
               (fStack_44 + fStack_44) * fVar7,0);
  }
  iVar10 = il2cpp_Fuser__get_Current();
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  *(bool *)(iVar10 + 0x21) = iVar5 == 1;
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar1 = *(int *)(iVar5 + 0x10) == 0x40;
  if ((bool)*(char *)(param_1 + 0xac) /* this->previousSwingingState */ != bVar1) {
    iVar5 = **(int **)(**(int **)(_UNK_00bee080 + 0xbedfbc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x28);
    uVar12 = *(undefined4 *)(param_1 + 0x14) /* this->characterController */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_RUSERUtilities_TrafficRenderer__IgnoreMovingCarCollision(iVar5,uVar12,bVar1,0);
    uVar12 = il2cpp_UnityEngine_LayerMask__NameToLayer
                       (**(undefined4 **)(_UNK_00bee084 + 0xbee008 /* -> 0x02b1d758: string "Player" */),0);
    uVar8 = il2cpp_UnityEngine_LayerMask__NameToLayer(**(undefined4 **)(_UNK_00bee088 + 0xbee020 /* -> 0x02b1f238: string "LightPole" */),0)
    ;
    if (*(int *)(**(int **)(_UNK_00bee08c + 0xbee034 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Physics__IgnoreLayerCollision(uVar12,uVar8,bVar1,0);
    *(bool *)(param_1 + 0xac) /* this->previousSwingingState */ = bVar1;
  }
  return;
}


