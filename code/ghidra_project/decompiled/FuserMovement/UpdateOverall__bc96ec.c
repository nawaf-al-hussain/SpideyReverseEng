// FuserMovement::UpdateOverall
// ELF VA: 0xbc96ec  (Ghidra address 0xbd96ec, image base 0x10000)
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

void il2cpp_FuserMovement__UpdateOverall(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  il2cpp_FuserMovement__UpdateFallTimer();
  il2cpp_FuserMovement__UpdateForce(param_1);
  pcVar8 = (char *)(iRam00bda1cc + 0xbd9f2c);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bda1d0 + 0xbd9f40 /* -> 0x02b1f0b4: string "AirTime" */));
    *pcVar8 = '\x01';
  }
  iVar2 = il2cpp_Fuser__get_Current(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x21) == '\0') {
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0x10) != 2) {
      iVar2 = il2cpp_Fuser__get_Current(0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0x10) == 1) {
        iVar2 = il2cpp_Fuser__get_Current(0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined4 *)(iVar2 + 0x10) = 2;
      }
    }
  }
  iVar2 = il2cpp_Fuser__get_Current(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x21) != '\0') {
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0x10) == 2) {
      iVar2 = il2cpp_Fuser__get_Current(0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar2 + 0x10) = 1;
    }
  }
  iVar2 = il2cpp_Fuser__get_Current(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar2 + 0x10) != 2) {
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar2 + 0x48) = 0;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar13 = *(float *)(iVar2 + 0x1c);
  iVar2 = il2cpp_Fuser__get_Current(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(param_1 + 8);
  fVar14 = *(float *)(iVar2 + 0x48);
  iVar2 = iVar10;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar9 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar10 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar11 = *(int **)(_UNK_00bda1d4 + 0xbda108 /* -> 0x02b1f0b4: string "AirTime" */);
  fVar3 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar9,*piVar11,0);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *piVar11;
  fVar13 = fVar13 / 3.0;
  bVar1 = fVar13 < 0.0;
  fVar4 = fVar4 * 6.0;
  if (fVar13 != 1.0 && fVar13 < 1.0 == NAN(fVar13)) {
    fVar13 = 1.0;
  }
  fVar13 = 1.0 - fVar13;
  if (bVar1) {
    fVar13 = 1.0;
  }
  fVar13 = fVar13 + fVar14 * 0.5;
  fVar14 = fVar13;
  if (fVar13 != 1.0 && fVar13 < 1.0 == NAN(fVar13)) {
    fVar14 = 1.0;
  }
  fVar12 = fVar4;
  if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
    fVar12 = 1.0;
  }
  if (fVar13 < 0.0) {
    fVar14 = fRam00bda1c8;
  }
  if (fVar4 < 0.0) {
    fVar12 = fRam00bda1c8;
  }
  fVar3 = fVar3 + (fVar14 - fVar3) * fVar12;
  pcVar8 = (char *)(_UNK_026075f8 + 0x260741c /* -> 0x02c25649 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_026075fc + 0x2607430 /* -> 0x02b38b60: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<Animator>() */),iVar10,fVar3,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_02607600 + 0x260743c /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_02607604 + 0x2607448 /* -> 0x02b388a0: MethodInfo Method$System.ReadOnlySpan<char>.get_Length() */));
    *pcVar8 = '\x01';
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar2 + 8);
  if (iVar9 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0);
  }
  if (iVar10 != 0) {
    if (*(int *)(iVar10 + 8) == 0) {
      uVar5 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
      uVar5 = il2cpp_System_UIntPtr__op_Explicit(uVar5,0);
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&stack0xffffffe0,uVar5,0,0);
    }
    else {
      pcVar8 = (char *)(_UNK_02607608 + 0x26074a8 /* -> 0x02c21338 */);
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_0260760c + 0x26074bc /* -> 0x02b21da0: MethodInfo Method$System.ReadOnlySpan<char>..ctor() */));
        *pcVar8 = '\x01';
      }
      il2cpp_System_String__GetRawStringData(iVar10,0);
      uVar6 = *(undefined4 *)(iVar10 + 8);
      uVar5 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                        (&stack0xffffffd8,**(undefined4 **)(_UNK_02607610 + 0x26074dc /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&stack0xffffffd0,uVar5,uVar6,0);
    }
  }
  pcVar7 = *(code **)(_UNK_02607614 + 0x2607568 /* -> 0x02c256b8 */);
  if (pcVar7 == (code *)0x0) {
    pcVar7 = (code *)FUN_00a411e8(_UNK_02607618 + 0x2607578 /* -> 0x004c043f */);
    *(code **)(_UNK_0260761c + 0x2607588 /* -> 0x02c256b8 */) = pcVar7;
  }
  (*pcVar7)(iVar9,&stack0xffffffd0,fVar3);
  return;
}


