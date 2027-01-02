// FuserController::UpdateMovingPlatform
// ELF VA: 0xbdda08  (Ghidra address 0xbeda08, image base 0x10000)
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

void il2cpp_FuserController__UpdateMovingPlatform(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  pcVar6 = (char *)(_UNK_00bedc5c + 0xbeda20 /* -> 0x02c1ef38 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bedc60 + 0xbeda34 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bedc64 + 0xbeda40 /* -> 0x02b1f234: string "MovingPlatform" */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x14) /* this->characterController */;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fStack_28 = 0.0;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Collider__get_enabled(iVar7,0);
  if (iVar7 != 0) {
    iVar7 = il2cpp_Fuser__get_Current();
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar7 + 0x14) == '\0') {
      iVar7 = il2cpp_Fuser__get_Current();
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar7 + 0x10) == 1) {
        iVar7 = *(int *)(param_1 + 0x14) /* this->characterController */;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_CharacterController__get_velocity(&fStack_40,iVar7,0);
        if (fStack_3c <= 1.0) {
          iVar7 = *(int *)(param_1 + 0x50) /* this->ground */;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar7 + 0x3c);
          if (*(int *)(**(int **)(_UNK_00bedc68 + 0xbedb0c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar7,0,0);
          if (iVar4 != 0) {
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              iVar4 = il2cpp_UnityEngine_Component__CompareTag
                                (0,**(undefined4 **)(_UNK_00bedc6c + 0xbedb78 /* -> 0x02b1f234: string "MovingPlatform" */),0);
              if (iVar4 == 0) {
                return;
              }
              thunk_FUN_00a84e44();
            }
            else {
              iVar4 = il2cpp_UnityEngine_Component__CompareTag
                                (iVar7,**(undefined4 **)(_UNK_00bedc70 + 0xbedb50 /* -> 0x02b1f234: string "MovingPlatform" */),0);
              if (iVar4 == 0) {
                return;
              }
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_40,iVar7,0);
            fStack_30 = fStack_40 - *(float *)(param_1 + 0xa0) /* this->_lastPlatformPos */;
            fStack_2c = fStack_3c - *(float *)(param_1 + 0xa4);
            fStack_28 = fStack_38 - *(float *)(param_1 + 0xa8);
            fVar5 = (float)FUN_00be559c(&fStack_30,0);
            fVar3 = fStack_28;
            fVar2 = fStack_2c;
            fVar1 = fStack_30;
            if (fVar5 < 2.0) {
              iVar4 = *(int *)(param_1 + 0x14) /* this->characterController */;
              if (iVar4 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_UnityEngine_CharacterController__Move(iVar4,fVar1,fVar2,fVar3,0);
            }
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&fStack_40,iVar7,0);
            *(float *)(param_1 + 0xa8) = fStack_38;
            *(ulonglong *)(param_1 + 0xa0) /* this->_lastPlatformPos */ = CONCAT44(fStack_3c,fStack_40);
          }
        }
      }
    }
  }
  return;
}


