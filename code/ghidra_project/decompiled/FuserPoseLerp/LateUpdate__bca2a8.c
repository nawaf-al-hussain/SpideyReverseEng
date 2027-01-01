// FuserPoseLerp::LateUpdate
// ELF VA: 0xbca2a8  (Ghidra address 0xbda2a8, image base 0x10000)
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



void il2cpp_FuserPoseLerp__LateUpdate(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  fVar14 = *(float *)(param_1 + 0x18) /* this->_weight */ /* this->_weight */;
  if (fVar14 < 1.0 != NAN(fVar14)) {
    fVar6 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    *(float *)(param_1 + 0x18) /* this->_weight */ /* this->_weight */ = fVar14 + fVar6 * *(float *)(param_1 + 0x14) /* this->_speed */ /* this->_speed */;
    iVar7 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar7,0);
    iVar7 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
    fVar14 = (float)uStack_78;
    fVar6 = uStack_78._4_4_;
    fVar12 = (float)uStack_70;
    fVar17 = *(float *)(param_1 + 0x20) /* this->_intended */ /* this->_intended */;
    fVar19 = *(float *)(param_1 + 0x24);
    fVar20 = *(float *)(param_1 + 0x28);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    iVar8 = *(int *)(param_1 + 0x1c) /* this->_savedPose */ /* this->_savedPose */;
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar8 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    fVar21 = *(float *)(iVar8 + 0x10);
    fVar13 = *(float *)(iVar8 + 0x14);
    fVar15 = *(float *)(iVar8 + 0x18);
    iVar8 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar8 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    fVar13 = (fVar6 - fVar19) + fVar13;
    iVar8 = *(int *)(iVar8 + 0x10);
    fVar15 = (fVar12 - fVar20) + fVar15;
    fVar21 = (fVar14 - fVar17) + fVar21;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar8,0);
    fVar14 = FLOAT_00bda71c /* 0g */ /* 0g */;
    fVar6 = *(float *)(param_1 + 0x18) /* this->_weight */ /* this->_weight */;
    bVar1 = fVar6 < 0.0;
    fVar17 = uStack_78._4_4_ - fVar13;
    fVar12 = (float)uStack_78 - fVar21;
    fVar19 = (float)uStack_70 - fVar15;
    if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
      fVar6 = 1.0;
    }
    if (bVar1) {
      fVar6 = FLOAT_00bda71c /* 0g */ /* 0g */;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position
              (iVar7,fVar21 + fVar12 * fVar6,fVar13 + fVar17 * fVar6,fVar15 + fVar19 * fVar6,0);
    iVar7 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    iVar8 = *(int *)(param_1 + 0x1c) /* this->_savedPose */ /* this->_savedPose */;
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar8 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    iVar10 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
    uVar16 = *(undefined8 *)(iVar8 + 0x1c);
    uVar18 = *(undefined8 *)(iVar8 + 0x24);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar10 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    iVar8 = *(int *)(iVar10 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar8,0);
    uStack_88 = uStack_78;
    uStack_80 = uStack_70;
    uStack_78 = uVar16;
    uStack_70 = uVar18;
    il2cpp_UnityEngine_Quaternion__Internal_Lerp
              (&uStack_98,&uStack_78,&uStack_88,*(undefined4 *)(param_1 + 0x18) /* this->_weight */ /* this->_weight */,0);
    uVar5 = uStack_8c;
    uVar4 = uStack_90;
    uVar3 = uStack_94;
    uVar2 = uStack_98;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar7,uVar2,uVar3,uVar4,uVar5,0);
    iVar8 = 5;
    iVar7 = 0;
    while( true ) {
      iVar10 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar9 = iVar8 - 4;
      if (*(int *)(iVar10 + 0xc) <= (int)uVar9) break;
      iVar10 = *(int *)(param_1 + 0x10) /* this->_bones */ /* this->_bones */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      iVar11 = *(int *)(iVar10 + iVar8 * 4);
      iVar10 = *(int *)(param_1 + 0x1c) /* this->_savedPose */ /* this->_savedPose */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      iVar10 = iVar10 + iVar7;
      fVar6 = *(float *)(iVar10 + 0x2c);
      fVar12 = *(float *)(iVar10 + 0x30);
      fVar17 = *(float *)(iVar10 + 0x34);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localPosition(&uStack_78,iVar11,0);
      fVar21 = *(float *)(param_1 + 0x18) /* this->_weight */ /* this->_weight */;
      fVar19 = (float)uStack_78;
      fVar20 = uStack_78._4_4_;
      fVar13 = (float)uStack_70;
      fVar15 = fVar21;
      if (fVar21 != 1.0 && fVar21 < 1.0 == NAN(fVar21)) {
        fVar15 = 1.0;
      }
      if (fVar21 < 0.0) {
        fVar15 = fVar14;
      }
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_localPosition
                (iVar11,fVar6 + (fVar19 - fVar6) * fVar15,fVar12 + (fVar20 - fVar12) * fVar15,
                 fVar17 + (fVar13 - fVar17) * fVar15,0);
      iVar10 = *(int *)(param_1 + 0x1c) /* this->_savedPose */ /* this->_savedPose */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar10 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      uVar16 = *(undefined8 *)(iVar10 + iVar7 + 0x38);
      uVar18 = *(undefined8 *)(iVar10 + iVar7 + 0x40);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localRotation(&uStack_78,iVar11,0);
      uStack_88 = uStack_78;
      uStack_80 = uStack_70;
      uStack_78 = uVar16;
      uStack_70 = uVar18;
      il2cpp_UnityEngine_Quaternion__Internal_Lerp
                (&uStack_98,&uStack_78,&uStack_88,*(undefined4 *)(param_1 + 0x18) /* this->_weight */ /* this->_weight */,0);
      uVar5 = uStack_8c;
      uVar4 = uStack_90;
      uVar3 = uStack_94;
      uVar2 = uStack_98;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_localRotation(iVar11,uVar2,uVar3,uVar4,uVar5,0);
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x1c;
    }
  }
  return;
}


