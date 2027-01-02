// FuserController::CutsceneTether
// ELF VA: 0xbdf738  (Ghidra address 0xbef738, image base 0x10000)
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

void il2cpp_FuserController__CutsceneTether(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uStack_30;
  undefined4 uStack_28;
  char cStack_22;
  char cStack_21;
  
  cStack_21 = '\0';
  cStack_22 = '\0';
  uStack_30 = 0;
  uStack_28 = 0;
  if ((param_2 != 0) &&
     (iVar4 = il2cpp_System_String__op_Equality
                        (param_2,**(undefined4 **)
                                   (*(int *)(*(int *)(_UNK_00bef8b0 + 0xbef77c /* -> 0x02b1d400 */) + 0x48) + 0x5c),0),
     iVar4 == 0)) {
    cStack_22 = '\0';
    pcVar7 = (char *)(_UNK_00bef8b4 + 0xbef7c8 /* -> 0x02c1ea45 */);
    cStack_21 = '\0';
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bef8b8 + 0xbef7e0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    puVar5 = *(undefined8 **)(**(int **)(_UNK_00bef8bc + 0xbef800 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uStack_30 = *puVar5;
    uStack_28 = *(undefined4 *)(puVar5 + 1);
    il2cpp_Fuser__ParseCoordsString(param_2,&cStack_21,&cStack_22,&uStack_30);
    uVar6 = uStack_28;
    if (cStack_22 == '\0') {
      iVar4 = *(int *)(param_1 + 0x84) /* this->_hips */;
      uVar2 = (undefined4)uStack_30;
      uVar3 = uStack_30._4_4_;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__TransformPoint(&uStack_30,iVar4,uVar2,uVar3,uVar6,0);
    }
    cVar1 = cStack_21;
    uVar3 = uStack_28;
    iVar4 = *(int *)(param_1 + 0x18) /* this->webLine */;
    uVar6 = (undefined4)uStack_30;
    uVar2 = uStack_30._4_4_;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StartGrapple(iVar4,uVar6,uVar2,uVar3,cVar1 != '\0',0,0);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x18) /* this->webLine */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar4 + 0x2c) == 0) {
    thunk_FUN_00a84e44(iVar4,0);
    return;
  }
  cVar1 = *(char *)(*(int *)(iVar4 + 0x2c) + 0x30);
  uVar8 = 0;
  if (cVar1 != '\0') {
    if (*(int *)(iVar4 + 0x2c) == 0) {
      thunk_FUN_00a84e44(cVar1,0);
      return;
    }
    il2cpp_WebLine__CreateFake(iVar4,*(undefined4 *)(*(int *)(iVar4 + 0x2c) + 8));
    if (*(int *)(iVar4 + 0x2c) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    uVar8 = il2cpp_WebLine_SingleWeb__ForceErase(*(int *)(iVar4 + 0x2c));
  }
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if (*(int *)(iVar4 + 0x30) == 0) {
    thunk_FUN_00a84e44((int)uVar8,uVar6);
    return;
  }
  cVar1 = *(char *)(*(int *)(iVar4 + 0x30) + 0x30);
  if (cVar1 != '\0') {
    if (*(int *)(iVar4 + 0x30) == 0) {
      thunk_FUN_00a84e44(cVar1,uVar6);
      return;
    }
    il2cpp_WebLine__CreateFake(iVar4,*(undefined4 *)(*(int *)(iVar4 + 0x30) + 8));
    if (*(int *)(iVar4 + 0x30) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_WebLine_SingleWeb__ForceErase(*(int *)(iVar4 + 0x30));
  }
  *(undefined4 *)(iVar4 + 0x48) = 0x3f800000;
  return;
}


