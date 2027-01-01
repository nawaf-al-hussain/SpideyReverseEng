// FuserZipToPoint::<GetZipPoint>g__Check|29_0
// ELF VA: 0xbd98f4  (Ghidra address 0xbe98f4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipToPoint) ----
//   FuserZipToPoint+0x8  Radius
//   FuserZipToPoint+0xc  MaxDistance
//   FuserZipToPoint+0x10  CurrentActivePoint
//   FuserZipToPoint+0x14  CurrentActiveMovePath
//   FuserZipToPoint+0x18  _camera
//   FuserZipToPoint+0x1c  layerMask
//   FuserZipToPoint+0x20  _pointJumpForce
//   FuserZipToPoint+0x24  _CornerIdleCooldown
//   FuserZipToPoint+0x28  _debug
//   FuserZipToPoint+0x2c  _lastSavedPosition
//   FuserZipToPoint+0x38  _lastSavedPoint
//   FuserZipToPoint+0x44  _lastSavedPointB
//   FuserZipToPoint+0x50  _lastGrapplePoint
//   FuserZipToPoint+0x5c  _lastSavedRotation
//   FuserZipToPoint+0x6c  _mover
//   FuserZipToPoint+0x70  _moverSpeed
//   FuserZipToPoint+0x74  _zipMove
//   FuserZipToPoint+0x75  _pointLaunch
//   FuserZipToPoint+0x78  _CornerIdleTimer
//   FuserZipToPoint+0x7c  fuser
//   FuserZipToPoint+0x80  transform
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

void il2cpp_FuserZipToPoint___GetZipPoint_g__Check_29_0
               (int param_1,float param_2,float param_3,float param_4,undefined4 param_5,int param_6
               )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  pcVar5 = (char *)(_UNK_00be9b58 + 0xbe991c /* -> 0x02c1ef26 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be9b5c + 0xbe9934 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0x80) /* this->transform */ /* this->transform */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_54,iVar6,0);
  pcVar5 = (char *)(_UNK_00be9b60 + 0xbe996c /* -> 0x02c1ea46 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be9b64 + 0xbe9988 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00be9b68 + 0xbe999c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar8 = SQRT((fStack_50 - param_3) * (fStack_50 - param_3) +
               (fStack_54 - param_2) * (fStack_54 - param_2) +
               (fStack_4c - param_4) * (fStack_4c - param_4));
  if (4.0 <= fVar8) {
    fVar9 = *(float *)(param_1 + 0xc) /* this->MaxDistance */ /* this->MaxDistance */;
    if (fVar8 == fVar9 || fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) {
      iVar6 = il2cpp_Utilities__IsVisibleFromCamera
                        (*(undefined4 *)(param_1 + 0x18) /* this->_camera */ /* this->_camera */,param_2,param_3,param_4,0);
      if (iVar6 != 0) {
        pcVar5 = (char *)(_UNK_00be9b6c + 0xbe9a28 /* -> 0x02c1ea43 */);
        if (*pcVar5 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00be9b70 + 0xbe9a3c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar5 = '\x01';
        }
        iVar6 = *(int *)(**(int **)(_UNK_00be9b74 + 0xbe9a60 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
        fVar10 = *(float *)(iVar6 + 0x20);
        fVar9 = *(float *)(iVar6 + 0x1c);
        fVar8 = *(float *)(iVar6 + 0x18);
        uVar1 = *(undefined4 *)(param_6 + 4);
        uVar2 = *(undefined4 *)(param_6 + 8);
        uVar3 = *(undefined4 *)(param_6 + 0xc);
        piVar7 = *(int **)(_UNK_00be9b78 + 0xbe9aac /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */);
        uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x1c) /* this->layerMask */ /* this->layerMask */,0);
        if (*(int *)(*piVar7 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar6 = il2cpp_UnityEngine_Physics__Linecast
                          (uVar1,uVar2,uVar3,param_2 + fVar8 * 0.5,param_3 + fVar9 * 0.5,
                           param_4 + fVar10 * 0.5,uVar4,0);
        if (iVar6 == 0) {
          fVar8 = *(float *)(param_6 + 0x14) - param_3;
          fVar10 = *(float *)(param_6 + 0x10) - param_2;
          fVar9 = *(float *)(param_6 + 0x18) - param_4;
          fVar8 = fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9;
          if (fVar8 < *(float *)(param_6 + 0x1c)) {
            *(undefined4 *)(param_6 + 0x2c) = param_5;
            *(float *)(param_6 + 0x28) = param_4;
            *(float *)(param_6 + 0x24) = param_3;
            *(float *)(param_6 + 0x20) = param_2;
            *(float *)(param_6 + 0x1c) = fVar8;
            thunk_FUN_00aada6c((undefined4 *)(param_6 + 0x2c));
          }
        }
      }
    }
  }
  return;
}


