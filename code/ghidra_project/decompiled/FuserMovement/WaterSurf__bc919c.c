// FuserMovement::WaterSurf
// ELF VA: 0xbc919c  (Ghidra address 0xbd919c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserMovement) ----
//   FuserMovement+0x8  fuser
//   FuserMovement+0xc  transform
//   FuserMovement+0x10  JogSpeed
//   FuserMovement+0x14  SprintSpeed
//   FuserMovement+0x18  CrouchSpeed
//   FuserMovement+0x1c  SwimSpeed
//   FuserMovement+0x20  JumpHeight
//   FuserMovement+0x28  PointLaunchHeight
//   FuserMovement+0x2c  PointLaunchForce
//   FuserMovement+0x30  JumpHoldTime
//   FuserMovement+0x34  JumpHoldStart
//   FuserMovement+0x38  force
//   FuserMovement+0x44  GravitySpeedFallOff
//   FuserMovement+0x48  moveDir
//   FuserMovement+0x54  _jumpCooldown
//   FuserMovement+0x58  _gravity
//   FuserMovement+0x5c  landTrigger
//   FuserMovement+0x5d  rollLand
//   FuserMovement+0x5e  surf
//   FuserMovement+0x5f  _waterOnce
//   FuserMovement+0x60  _waterSurfForce
//   FuserMovement+0x64  _heroLandTimer
//   FuserMovement+0x68  _jumpHoldOnce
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

void il2cpp_FuserMovement__WaterSurf(int param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  char *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pcVar6 = (char *)(_UNK_00bd9628 + 0xbd91b8 /* -> 0x02c1eefb */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd962c + 0xbd91cc /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd9630 + 0xbd91d8 /* -> 0x02b1d64c: string "Surf" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd9634 + 0xbd91e4 /* -> 0x02b1eff4: string "WindAdd" */));
    *pcVar6 = '\x01';
  }
  fVar10 = *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */;
  fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar9 = FLOAT_00bd951c /* 0g */ /* 0g */;
  fVar8 = FLOAT_00bd951c /* 0g */ /* 0g */ - fVar10;
  fVar11 = fVar2 * 4.0;
  if (fVar8 < 0.0 != NAN(fVar8)) {
    fVar11 = -(fVar2 * 4.0);
  }
  fVar7 = FLOAT_00bd951c /* 0g */ /* 0g */;
  if (fVar2 * 4.0 < ABS(fVar8)) {
    fVar7 = fVar10 + fVar11;
  }
  *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */ = fVar7;
  iVar3 = _UNK_00bd9638 /* 0x020557e7 */ /* 0x020557e7 */;
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x5f) /* this->_waterOnce */ /* this->_waterOnce */ != '\0') {
      iVar3 = *(int *)(param_1 + 8);
      *(undefined1 *)(param_1 + 0x5f) /* this->_waterOnce */ /* this->_waterOnce */ = 0;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetBool(iVar3,**(undefined4 **)(_UNK_00bd9658 + 0xbd9564 /* -> 0x02b1d64c: string "Surf" */),0,0);
      piVar4 = *(int **)(_UNK_00bd965c + 0xbd9578 /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */);
      iVar3 = **(int **)(*piVar4 + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x18);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WaterParticle__SetParticle(iVar3,0,0);
      iVar3 = **(int **)(*piVar4 + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x18);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WaterParticle__SetJetParticle(iVar3,0,0);
      fVar7 = *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */;
    }
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x21) != '\0') {
        *(undefined4 *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */ = 0;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x5f) /* this->_waterOnce */ /* this->_waterOnce */ == '\0') {
      *(undefined1 *)(param_1 + 0x5f) /* this->_waterOnce */ /* this->_waterOnce */ = 1;
      if (*(char *)(iVar3 + 0xbd9264) == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bd963c + 0xbd9278 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
        *(char *)(iVar3 + 0xbd9264) = '\x01';
      }
      fVar11 = *(float *)(param_1 + 0x38) /* this->force */ /* this->force */;
      fVar8 = *(float *)(param_1 + 0x3c);
      fVar2 = *(float *)(param_1 + 0x40);
      if (*(int *)(**(int **)(_UNK_00bd9640 + 0xbd9288 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar2 = SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar2 * fVar2) / 2.5;
      fVar11 = 10.0;
      if (fVar2 < 10.0) {
        fVar11 = fVar2;
      }
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0x10) == 0x80) {
        fVar11 = 5.0;
      }
      if (fVar11 != 0.5 && fVar11 < 0.5 == NAN(fVar11)) {
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x90);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (0 < *(int *)(iVar3 + 0x14)) {
          iVar3 = **(int **)(_UNK_00bd9644 + 0xbd9340 /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */);
          *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */ = fVar11 * 5.0;
          iVar3 = **(int **)(iVar3 + 0x5c);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x18);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_WaterParticle__SetJetParticle(iVar3,1,0);
          *(undefined1 *)(param_1 + 0x5e) /* this->surf */ /* this->surf */ = 1;
        }
      }
      iVar3 = **(int **)(**(int **)(_UNK_00bd9648 + 0xbd938c /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */) + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x18);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WaterParticle__SetParticle(iVar3,1,0);
      fVar7 = *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */;
    }
    if ((fVar7 < 3.0) && (*(char *)(param_1 + 0x5e) /* this->surf */ /* this->surf */ != '\0')) {
      piVar4 = *(int **)(_UNK_00bd964c + 0xbd93f0 /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */);
      *(undefined1 *)(param_1 + 0x5e) /* this->surf */ /* this->surf */ = 0;
      iVar3 = **(int **)(*piVar4 + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x18);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WaterParticle__SetJetParticle(iVar3,0,0);
      fVar7 = *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */;
    }
    iVar3 = *(int *)(param_1 + 8);
    fVar7 = fVar7 / 15.0;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    fVar11 = fVar7 + FLOAT_00bd9624 /* 0.35g */ /* 0.35g */;
    bVar1 = fVar11 < 0.0;
    if (fVar11 != 1.5 && fVar11 < 1.5 == NAN(fVar11)) {
      fVar11 = 1.5;
    }
    if (bVar1) {
      fVar11 = fVar9;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat
              (iVar3,**(undefined4 **)(_UNK_00bd9650 + 0xbd948c /* -> 0x02b1eff4: string "WindAdd" */),fVar11,0);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    cVar5 = *(char *)(param_1 + 0x5e) /* this->surf */ /* this->surf */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (cVar5 != '\0') {
      cVar5 = '\x01';
    }
    il2cpp_UnityEngine_Animator__SetBool(iVar3,**(undefined4 **)(_UNK_00bd9654 + 0xbd94d4 /* -> 0x02b1d64c: string "Surf" */),cVar5,0);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x7c);
    fVar9 = 1.0;
    if (fVar7 < 1.0) {
      fVar9 = fVar7;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    *(float *)(iVar3 + 0x18) = fVar9 * 0.5;
  }
  return;
}


