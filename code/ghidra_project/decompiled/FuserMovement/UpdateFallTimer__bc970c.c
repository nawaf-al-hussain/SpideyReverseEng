// FuserMovement::UpdateFallTimer
// ELF VA: 0xbc970c  (Ghidra address 0xbd970c, image base 0x10000)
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



/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserMovement__UpdateFallTimer(int param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  pcVar5 = (char *)(iRam00bd9b6c + 0xbd9724);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd9b70 + 0xbd9738 /* -> 0x02b1f08c: string "FallBack" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd9b74 + 0xbd9744 /* -> 0x02b1f010: string "Fall" */));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x10);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar11 = 0;
  puVar10 = *(undefined4 **)(_UNK_00bd9b78 + 0xbd9784 /* -> 0x02b1f010: string "Fall" */);
  uVar1 = il2cpp_UnityEngine_Animator__GetBool(iVar6,*puVar10,0);
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar6 + 0x10) - 1U < 2) {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar13 = *(char *)(iVar6 + 0x21);
    cVar12 = cVar13;
    if (cVar13 != '\0') {
      cVar12 = '\x01';
    }
    if (cVar12 == '\0' && uVar1 == 0) {
      iVar6 = *(int *)(param_1 + 8);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar6 + 0x50);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar2 = *(float *)(iVar6 + 0x1c);
      uVar11 = 0;
      if (fVar2 != 15.0 && fVar2 < 15.0 == NAN(fVar2)) {
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar16 = *(float *)(iVar6 + 0x48);
        uVar11 = 0;
        fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        *(float *)(iVar6 + 0x48) = fVar16 - fVar2;
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(float *)(iVar6 + 0x48) < fRam00bd9b64) {
          uVar11 = 1;
        }
      }
    }
    else {
      uVar11 = cVar13 == '\0' & uVar1;
    }
  }
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x21) == '\0') {
    *(char *)(param_1 + 0x5d) /* this->rollLand */ /* this->rollLand */ = (char)uVar11;
  }
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((*(char *)(iVar6 + 0x45) == '\0') || (0.0 <= *(float *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */)) {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar6 + 0x21) != '\0') {
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(float *)(iVar6 + 0x48) != 0.0) {
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined4 *)(iVar6 + 0x48) = 0;
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(iVar6 + 0x46) = 0;
      }
    }
  }
  else {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar16 = *(float *)(iVar6 + 0x48);
    fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    *(float *)(iVar6 + 0x48) = fVar16 + fVar2;
  }
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = *puVar10;
  cVar13 = '\x01';
  iVar6 = *(int *)(iVar6 + 0x10);
  if (uVar11 == 0) {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar13 = *(char *)(iVar3 + 0x46);
    if (cVar13 != '\0') {
      cVar13 = '\x01';
    }
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetBool(iVar6,uVar7,cVar13,0);
  iVar3 = *(int *)(param_1 + 8);
  iVar6 = iVar3;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    iVar6 = *(int *)(param_1 + 8);
    cVar13 = iVar6 < 0;
    cVar12 = '\0';
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      if (cVar13 != cVar12) {
        coprocessor_function(0xc,0xc,6,in_cr12,in_cr12,in_cr13);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar8 = *(int *)(iVar6 + 0x10);
  iVar6 = *(int *)(iVar3 + 0x10);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00bd9b7c + 0xbd9a54 /* -> 0x02b1f08c: string "FallBack" */);
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar8,*puVar9,0);
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = *puVar9;
  fVar16 = 1.0;
  if (*(char *)(iVar3 + 0x46) == '\0') {
    fVar16 = fRam00bd9b68;
  }
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar14 = fVar16 - fVar2;
  fVar15 = fVar4 * 6.0;
  if (fVar14 < 0.0 != NAN(fVar14)) {
    fVar15 = -(fVar4 * 6.0);
  }
  if (fVar4 * 6.0 < ABS(fVar14)) {
    fVar16 = fVar2 + fVar15;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar6,uVar7,fVar16,0);
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x10);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Animator__GetBool(iVar6,*puVar10,0);
  if ((iVar6 != 0) && (*(char *)(param_1 + 0x5c) /* this->landTrigger */ /* this->landTrigger */ == '\0')) {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar6 + 0x21) == '\0') {
      *(undefined1 *)(param_1 + 0x5c) /* this->landTrigger */ /* this->landTrigger */ = 1;
    }
  }
  return;
}


