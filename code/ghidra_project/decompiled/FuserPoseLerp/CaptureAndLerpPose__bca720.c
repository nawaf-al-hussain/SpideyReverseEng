// FuserPoseLerp::CaptureAndLerpPose
// ELF VA: 0xbca720  (Ghidra address 0xbda720, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserPoseLerp) ----
//   FuserPoseLerp+0x10  _bones
//   FuserPoseLerp+0x14  _speed
//   FuserPoseLerp+0x18  _weight
//   FuserPoseLerp+0x1c  _savedPose
//   FuserPoseLerp+0x20  _intended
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



void il2cpp_FuserPoseLerp__CaptureAndLerpPose
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  
  iVar9 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
  iVar11 = *(int *)(param_1 + 0x1c) /* this->_savedPose */ /* this->_savedPose */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_70,iVar9,0);
  uVar7 = uStack_68;
  uVar2 = (undefined4)uStack_70;
  uVar5 = uStack_70._4_4_;
  iVar9 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_rotation(&uStack_70,iVar9,0);
  uVar17 = uStack_64;
  uVar16 = uStack_68;
  uVar14 = (undefined4)uStack_70;
  uVar15 = uStack_70._4_4_;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  il2cpp_UnityEngine_Pose___ctor(&uStack_70,uVar2,uVar5,uVar7,uVar14,uVar15,uVar16,uVar17,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = uStack_60;
  uVar5 = (undefined4)uStack_5c;
  uVar7 = uStack_5c._4_4_;
  uVar14 = (undefined4)uStack_70;
  uVar15 = uStack_70._4_4_;
  uVar16 = uStack_68;
  uVar17 = uStack_64;
  if (*(int *)(iVar11 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar11 + 0x10) = uVar14;
  *(undefined4 *)(iVar11 + 0x14) = uVar15;
  *(undefined4 *)(iVar11 + 0x20) = uVar16;
  *(undefined4 *)(iVar11 + 0x24) = uVar17;
  iVar13 = 5;
  uVar14 = 0;
  uVar15 = 0;
  uVar16 = 0;
  uVar17 = 0;
  iVar9 = 0;
  *(undefined4 *)(iVar11 + 0x24) = uVar5;
  *(undefined4 *)(iVar11 + 0x28) = uVar7;
  *(undefined4 *)(iVar11 + 0x20) = uVar2;
  while( true ) {
    iVar11 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = iVar13 - 4;
    if (*(int *)(iVar11 + 0xc) <= (int)uVar12) break;
    iVar10 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
    iVar11 = *(int *)(param_1 + 0x1c) /* this->_savedPose */ /* this->_savedPose */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar12) {
      thunk_FUN_00a84e94();
    }
    iVar10 = *(int *)(iVar10 + iVar13 * 4);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localPosition(&uStack_70,iVar10,0);
    uVar7 = uStack_68;
    iVar10 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
    uVar2 = (undefined4)uStack_70;
    uVar5 = uStack_70._4_4_;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar12) {
      thunk_FUN_00a84e94();
    }
    iVar10 = *(int *)(iVar10 + iVar13 * 4);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localRotation(&uStack_70,iVar10,0);
    uVar8 = uStack_64;
    uVar3 = (undefined4)uStack_70;
    uVar6 = uStack_70._4_4_;
    uStack_70 = CONCAT44(uVar15,uVar14);
    uStack_5c = CONCAT44(uStack_5c._4_4_,uVar17);
    uStack_64 = uVar14;
    uStack_60 = uVar15;
    uStack_54 = uVar16;
    il2cpp_UnityEngine_Pose___ctor(&uStack_70,uVar2,uVar5,uVar7,uVar3,uVar6,uStack_68,uVar8,0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = uStack_60;
    uVar4 = uStack_70;
    uVar1 = CONCAT44(uStack_64,uStack_68);
    uVar5 = (undefined4)uStack_5c;
    uVar7 = uStack_5c._4_4_;
    if (*(uint *)(iVar11 + 0xc) <= uVar12) {
      thunk_FUN_00a84e94();
    }
    iVar11 = iVar11 + iVar9;
    iVar13 = iVar13 + 1;
    iVar9 = iVar9 + 0x1c;
    *(undefined4 *)(iVar11 + 0x40) = uVar5;
    *(undefined4 *)(iVar11 + 0x44) = uVar7;
    *(undefined8 *)(iVar11 + 0x2c) = uVar4;
    *(undefined8 *)(iVar11 + 0x34) = uVar1;
    *(undefined4 *)(iVar11 + 0x3c) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x14) /* this->_speed */ /* this->_speed */ = param_5;
  *(undefined4 *)(param_1 + 0x18) /* this->_weight */ /* this->_weight */ = 0;
  *(undefined4 *)(param_1 + 0x20) /* this->_intended */ /* this->_intended */ = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_4;
  return;
}


