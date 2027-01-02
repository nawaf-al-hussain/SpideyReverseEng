// FuserController::UpdateTraversalSpeed
// ELF VA: 0xbdd788  (Ghidra address 0xbed788, image base 0x10000)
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__UpdateTraversalSpeed(int param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  int extraout_r12;
  bool bVar7;
  undefined4 in_cr12;
  float fVar8;
  float fVar9;
  
  pcVar5 = (char *)(iRam00bed9fc + 0xbed7a0);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00beda00 + 0xbed7b4 /* -> 0x02b1d648: string "Swing" */));
    *pcVar5 = '\x01';
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = *(float *)(iVar2 + 0x34);
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar2 + 0x10) == 0x40) {
    fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    iVar2 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar4 = (float)il2cpp_UnityEngine_Animator__GetFloat
                             (iVar2,**(undefined4 **)(_UNK_00beda04 + 0xbed820 /* -> 0x02b1d648: string "Swing" */),0);
    bVar7 = fVar4 < 0.0;
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    fVar4 = fVar4 + -0.5;
    if (bVar7) {
      fVar4 = -0.5;
    }
    fVar9 = fVar9 + fVar3 * fVar4;
  }
  else {
    iVar2 = il2cpp_Fuser__get_Current();
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0x10) == 0x80) {
      iVar6 = *(int *)(param_1 + 0x38) /* this->glide */;
      iVar2 = iVar6;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
        iVar2 = *(int *)(param_1 + 0x38) /* this->glide */;
        bVar7 = true;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          if (!bVar7) {
            coprocessor_storelong(0xc,in_cr12,extraout_r12 + 0x334);
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      fVar4 = *(float *)(iVar2 + 0x1c);
      fVar8 = *(float *)(iVar6 + 0x14);
      fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar3 = (fVar8 - fVar4) * fVar3 * fRam00bed9f4;
      fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar9 = fVar9 + fVar3 + fVar4 * -0.75;
    }
    else {
      iVar2 = il2cpp_Fuser__get_Current();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      cVar1 = *(char *)(iVar2 + 0x45);
      fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      if (cVar1 == '\0') {
        iVar2 = il2cpp_Fuser__get_Current();
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar4 = fRam00bed9f4;
        if (*(char *)(iVar2 + 0x31) == '\0') {
          fVar4 = 1.0;
        }
        fVar9 = fVar9 - fVar3 * fVar4;
      }
      else {
        fVar9 = fVar9 + fVar3 * 0.5;
      }
      iVar2 = il2cpp_Fuser__get_Current();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar2 + 0x21) != '\0') {
        fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        fVar9 = fVar9 + fVar3 * -10.0;
      }
    }
  }
  bVar7 = fVar9 < 1.0;
  if (10.0 < fVar9) {
    fVar9 = 10.0;
  }
  if (bVar7) {
    fVar9 = 1.0;
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar2 + 0x34) = fVar9;
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = (fVar9 + -1.0) / 9.0;
  bVar7 = fVar9 < 0.0;
  if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  if (bVar7) {
    fVar9 = fRam00bed9f8;
  }
  *(float *)(iVar2 + 0x38) = fVar9;
  return;
}


