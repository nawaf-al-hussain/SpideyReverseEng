// InputManager::RStick
// ELF VA: 0xc4a510  (Ghidra address 0xc5a510, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (InputManager) ----
//   InputManager+0x0  _input
//   InputManager+0x10  _lastZipInputTime
//   InputManager+0x14  _zipInputCount
//   InputManager+0x18  _cheatPunishment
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

void il2cpp_InputManager__RStick(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [72];
  
  pcVar4 = (char *)(_UNK_00c5a774 + 0xc5a530 /* -> 0x02c1f211 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5a778 + 0xc5a544 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5a77c + 0xc5a550 /* -> 0x02b1d200: string "Mouse Y" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5a780 + 0xc5a55c /* -> 0x02b1d20c: string "Mouse X" */));
    *pcVar4 = '\x01';
  }
  FUN_00b0638c(auStack_90,0x44);
  pcVar4 = (char *)(_UNK_00c5a784 + 0xc5a57c /* -> 0x02c1ea45 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5a788 + 0xc5a590 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar4 = '\x01';
  }
  pfVar1 = *(float **)(**(int **)(_UNK_00c5a78c + 0xc5a5a4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  pcVar4 = (char *)(_UNK_00c5a790 + 0xc5a5b4 /* -> 0x02c1eace */);
  fVar9 = *pfVar1;
  fVar10 = pfVar1[1];
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5a794 + 0xc5a5d0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c5a798 + 0xc5a5e4 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (SQRT(fVar10 * fVar10 + fVar9 * fVar9) <= FLOAT_00c5a770 /* 0.1g */) {
    if (*(int *)(**(int **)(_UNK_00c5a79c + 0xc5a61c /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar5 = 0;
    iVar2 = il2cpp_UnityEngine_Application__get_isMobilePlatform(0);
    if (iVar2 == 0) {
      fVar10 = (float)il2cpp_UnityEngine_Input__GetAxis
                                (**(undefined4 **)(_UNK_00c5a7a0 + 0xc5a718 /* -> 0x02b1d200: string "Mouse Y" */),0);
      fVar9 = (float)il2cpp_UnityEngine_Input__GetAxis
                               (**(undefined4 **)(_UNK_00c5a7a4 + 0xc5a734 /* -> 0x02b1d20c: string "Mouse X" */),0);
      fVar10 = fVar10 * -5.0;
      fVar9 = fVar9 * 5.0;
    }
    else {
      iVar2 = il2cpp_UnityEngine_Input__get_touches(0);
      iVar6 = iVar2 + 0x10;
      while( true ) {
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar5) break;
        if (*(uint *)(iVar2 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        memmove(auStack_90,iVar6,0x44);
        il2cpp_UnityEngine_Touch__get_position(&fStack_98,auStack_90,0);
        fVar8 = fStack_98;
        iVar3 = il2cpp_UnityEngine_Screen__get_width(0);
        fVar7 = (float)(longlong)(iVar3 / 2);
        if (fVar8 != fVar7 && fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) {
          il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_98,auStack_90,0);
          fVar10 = fStack_94;
          il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_98,auStack_90,0);
          fVar10 = fVar10 / -3.5;
          fVar9 = fStack_98 / 3.0;
        }
        iVar6 = iVar6 + 0x44;
        uVar5 = uVar5 + 1;
      }
    }
  }
  fVar8 = *(float *)(param_2 + 0x1c);
  *param_1 = fVar9 + *(float *)(param_2 + 0x18);
  param_1[1] = fVar10 + fVar8;
  return;
}


