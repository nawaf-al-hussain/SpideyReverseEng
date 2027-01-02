// FuserSwing::PickRandomStyle
// ELF VA: 0xbcc6d4  (Ghidra address 0xbdc6d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSwing) ----
//   FuserSwing+0x8  tether
//   FuserSwing+0xc  sub_tether
//   FuserSwing+0x10  fuser
//   FuserSwing+0x14  transform
//   FuserSwing+0x18  tetherLength
//   FuserSwing+0x1c  swingPathCurve
//   FuserSwing+0x20  swingAnimationCurve
//   FuserSwing+0x24  maxSwingAngle
//   FuserSwing+0x28  swingSpeed
//   FuserSwing+0x2c  swingTime
//   FuserSwing+0x30  swingSpeedCurve
//   FuserSwing+0x34  swingAssist
//   FuserSwing+0x38  swingGroundSafe
//   FuserSwing+0x3c  groundSafeCastHeight
//   FuserSwing+0x40  groundSafeMask
//   FuserSwing+0x44  _currentSwingStyles
//   FuserSwing+0x48  _swingStyles
//   FuserSwing+0x4c  _backSwingStyles
//   FuserSwing+0x50  _styles
//   FuserSwing+0x54  _backStyles
//   FuserSwing+0x58  _lastSwingEnd
//   FuserSwing+0x5c  airZipForce
//   FuserSwing+0x60  airZipHeight
//   FuserSwing+0x64  airZipJumpForce
//   FuserSwing+0x68  zipTries
//   FuserSwing+0x6c  _SwingPath_Debug
//   FuserSwing+0x70  swingVelocity
//   FuserSwing+0x74  swingDirection
//   FuserSwing+0x80  _rawSwingTime
//   FuserSwing+0x84  _webTime
//   FuserSwing+0x88  _tetherLerp
//   FuserSwing+0x8c  _smoothGroundSafe
//   FuserSwing+0x90  webAttachPoint
//   FuserSwing+0x9c  previousFrame
//   FuserSwing+0xa8  rotationClamp
//   FuserSwing+0xb0  tetherLengthNormalized
//   FuserSwing+0xb4  swingAnimMultiplier
//   FuserSwing+0xb8  swingIKLerp
//   FuserSwing+0xbc  swingSpeedMultiplier
//   FuserSwing+0xc0  swingLerp
//   FuserSwing+0xc4  swingStartNormal
//   FuserSwing+0xc8  swingCooldown
//   FuserSwing+0xcc  swingOnce
//   FuserSwing+0xcd  swingFullEnd
//   FuserSwing+0xd0  speedLines
//   FuserSwing+0xd4  inSafeGroundMode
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

undefined4 il2cpp_FuserSwing__PickRandomStyle(int param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar5 = (char *)(_UNK_00bdc9f8 + 0xbdc6ec /* -> 0x02c1ef06 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdc9fc + 0xbdc700 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca00 + 0xbdc70c /* -> 0x02b1f0d4: MethodInfo Method$UniqueRandomPicker<SwingAnimationData>.GetNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca04 + 0xbdc718 /* -> 0x02b1f0d8: string "_Fall" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca08 + 0xbdc724 /* -> 0x02b1f0dc: string "Fall_Loop" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca0c + 0xbdc730 /* -> 0x02b1f010: string "Fall" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca10 + 0xbdc73c /* -> 0x02b1d30c: string "" */));
    *pcVar5 = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x46) == '\0') {
    iVar1 = *(int *)(param_1 + 0x10) /* this->fuser */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = 0;
    il2cpp_UnityEngine_Animator__GetCurrentAnimatorStateInfo(&uStack_70,iVar1,1,0);
    uStack_48 = uStack_70;
    uStack_44 = uStack_6c;
    uStack_40 = uStack_68;
    uStack_3c = uStack_64;
    uStack_38 = uStack_60;
    uStack_34 = uStack_5c;
    uStack_30 = uStack_58;
    uStack_2c = uStack_54;
    uStack_28 = uStack_50;
    iVar1 = il2cpp_UnityEngine_AnimatorStateInfo__IsName
                      (&uStack_48,**(undefined4 **)(_UNK_00bdca18 + 0xbdc820 /* -> 0x02b1f010: string "Fall" */),0);
    if ((iVar1 == 0) ||
       (fVar2 = (float)il2cpp_UnityEngine_AnimatorStateInfo__get_normalizedTime(&uStack_48,0),
       fVar2 <= 0.5)) {
      uVar8 = il2cpp_UnityEngine_AnimatorStateInfo__IsName
                        (&uStack_48,**(undefined4 **)(_UNK_00bdca1c + 0xbdc860 /* -> 0x02b1f0dc: string "Fall_Loop" */),0);
      uVar8 = uVar8 ^ 1;
    }
    iVar1 = *(int *)(param_1 + 0x50) /* this->_styles */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar7 = *(undefined4 **)(_UNK_00bdca20 + 0xbdc88c /* -> 0x02b1f0d4: MethodInfo Method$UniqueRandomPicker<SwingAnimationData>.GetNext() */);
    iVar1 = il2cpp_UniqueRandomPicker_object___GetNext(iVar1,*puVar7);
    piVar3 = *(int **)(_UNK_00bdca24 + 0xbdc8a4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    if (uVar8 != 0) {
      do {
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0x14) != 1) {
          uVar6 = *(undefined4 *)(param_1 + 0x44) /* this->_currentSwingStyles */;
          if (*(int *)(*piVar3 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar1,uVar6,0);
          if (iVar4 == 0) goto LAB_00bdc978;
        }
        iVar1 = *(int *)(param_1 + 0x50) /* this->_styles */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_UniqueRandomPicker_object___GetNext(iVar1,*puVar7);
      } while( true );
    }
    do {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x44) /* this->_currentSwingStyles */;
        if (*(int *)(*piVar3 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar1,uVar6,0);
        if (iVar4 == 0) goto LAB_00bdc978;
      }
      iVar1 = *(int *)(param_1 + 0x50) /* this->_styles */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_UniqueRandomPicker_object___GetNext(iVar1,*puVar7);
    } while( true );
  }
  iVar1 = *(int *)(param_1 + 0x54) /* this->_backStyles */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UniqueRandomPicker_object___GetNext
                    (iVar1,**(undefined4 **)(_UNK_00bdca14 + 0xbdc7a0 /* -> 0x02b1f0d4: MethodInfo Method$UniqueRandomPicker<SwingAnimationData>.GetNext() */));
  piVar3 = (int *)(param_1 + 0x44) /* this->_currentSwingStyles */;
  *piVar3 = iVar1;
  thunk_FUN_00a42ab8(piVar3,iVar1);
  iVar4 = *piVar3;
LAB_00bdc9e0:
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  return *(undefined4 *)(iVar4 + 0xc);
LAB_00bdc978:
  piVar3 = (int *)(param_1 + 0x44) /* this->_currentSwingStyles */;
  *piVar3 = iVar1;
  thunk_FUN_00a42ab8(piVar3,iVar1);
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *piVar3;
  if (*(int *)(iVar1 + 0x14) == 2) {
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar7 = *(undefined4 **)(_UNK_00bdca2c + 0xbdc9cc /* -> 0x02b1f0d8: string "_Fall" */);
    if (uVar8 != 0) {
      puVar7 = *(undefined4 **)(_UNK_00bdca28 + 0xbdc9c4 /* -> 0x02b1d30c: string "" */);
    }
    uVar6 = il2cpp_System_String__Concat(*(undefined4 *)(iVar4 + 0xc),*puVar7,0);
    return uVar6;
  }
  goto LAB_00bdc9e0;
}


