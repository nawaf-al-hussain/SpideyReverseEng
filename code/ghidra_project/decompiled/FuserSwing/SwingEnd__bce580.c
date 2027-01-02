// FuserSwing::SwingEnd
// ELF VA: 0xbce580  (Ghidra address 0xbde580, image base 0x10000)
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_FuserSwing__SwingEnd(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  char cVar14;
  char cVar15;
  undefined4 in_cr3;
  undefined4 uVar16;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pcVar7 = (char *)(iRam00bdeb88 + 0xbde5a0);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb8c + 0xbde5b4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb90 + 0xbde5c0 /* -> 0x02b1f0e0: string "SwingFailMid" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb94 + 0xbde5cc /* -> 0x02b1f0cc: string "SwingEndMirror" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb98 + 0xbde5d8 /* -> 0x02b1d648: string "Swing" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb9c + 0xbde5e4 /* -> 0x02b1f0e4: string "SwingCutL" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeba0 + 0xbde5f0 /* -> 0x02b1f0e8: string "SwingCutR" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeba4 + 0xbde5fc /* -> 0x02b1f02c: string "SwingMirror" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeba8 + 0xbde608 /* -> 0x02b1f0ec: string "SwingFailBack" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdebac + 0xbde614 /* -> 0x02b1f0f0: string "SwingFail" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdebb0 + 0xbde620 /* -> 0x02b1f0f4: string "Full Swing End" */));
    *pcVar7 = '\x01';
  }
  iVar8 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar8 + 0x10);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar3 = (float)il2cpp_UnityEngine_Animator__GetFloat
                           (iVar8,**(undefined4 **)(_UNK_00bdebb4 + 0xbde658 /* -> 0x02b1d648: string "Swing" */),0);
  if (param_2 != 0) {
    puVar11 = (undefined4 *)(param_1 + 0x58) /* this->_lastSwingEnd */;
    uVar9 = *puVar11;
    iVar8 = *(int *)(param_1 + 0x44) /* this->_currentSwingStyles */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_SwingAnimationData__GetSwingEnd(iVar8,uVar9,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar8 + 0x10) != '\0') {
      iVar10 = *(int *)(param_1 + 0x10) /* this->fuser */;
      iVar4 = iVar10;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
        iVar4 = *(int *)(param_1 + 0x10) /* this->fuser */;
        cVar15 = iVar4 < 0;
        bVar13 = true;
        cVar14 = '\0';
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
          if (cVar15 != cVar14) {
            coprocessor_movefromRt(3,5,1,in_cr3,in_cr3);
          }
          if (!bVar13) {
            coprocessor_movefromRt(3,5,1,in_cr3,in_cr3);
            software_interrupt(0xa66666);
            software_interrupt(0x333333);
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      iVar10 = *(int *)(iVar10 + 0x10);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar12 = *(undefined4 **)(_UNK_00bdebe0 + 0xbde6f4 /* -> 0x02b1f0cc: string "SwingEndMirror" */);
      uVar5 = il2cpp_UnityEngine_Animator__GetBool(iVar4,*puVar12,0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetBool(iVar10,*puVar12,uVar5 ^ 1,0);
    }
    uVar9 = *(undefined4 *)(iVar8 + 8);
    *puVar11 = uVar9;
    thunk_FUN_00a42ab8(puVar11,uVar9);
    iVar4 = *(int *)(iVar8 + 0xc);
    iVar8 = il2cpp_Fuser__get_Current(0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(param_1 + 0x10) /* this->fuser */;
    *(bool *)(iVar8 + 0x46) = iVar4 == 2;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar10 + 0x30);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__ForceFall(iVar8);
    iVar8 = *(int *)(param_1 + 0xd0) /* this->speedLines */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar8 + 0x18) = 0x3f800000;
    iVar8 = il2cpp_FuserTracker__get_Current(0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserTracker__IncreaseTrackerValue(iVar8,1,0);
    iVar8 = *(int *)(param_1 + 0x10) /* this->fuser */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x20);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x4c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_ValuePulseModifier__AddInOutEvent
              (iVar8,0x41200000,0x40000000,**(undefined4 **)(_UNK_00bdebe4 + 0xbde808 /* -> 0x02b1f0f4: string "Full Swing End" */),0x3e6b851f,0)
    ;
    uVar16 = 0x3f800000;
    goto LAB_00bdeaa0;
  }
  iVar8 = *(int *)(param_1 + 0xd0) /* this->speedLines */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar8 + 0x18) = 0x3f000000;
  iVar8 = il2cpp_Fuser__get_Current(0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x10) /* this->fuser */;
  *(undefined1 *)(iVar8 + 0x46) = 0;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar4 + 0x84);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_44,iVar8,0);
  fVar2 = fStack_3c;
  fVar1 = fStack_40;
  fVar6 = fStack_44;
  iVar8 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_44,iVar8,0);
  if (fRam00bdeb78 <= fVar1 * fStack_40 + fVar6 * fStack_44 + fVar2 * fStack_3c) {
    if (fVar3 < fRam00bdeb7c) {
      iVar8 = *(int *)(param_1 + 0x10) /* this->fuser */;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Animator__GetBool
                        (iVar8,**(undefined4 **)(_UNK_00bdebcc + 0xbdea54 /* -> 0x02b1f02c: string "SwingMirror" */),0);
      uVar16 = 0x3f000000;
      puVar11 = *(undefined4 **)(_UNK_00bdebd4 + 0xbdea78 /* -> 0x02b1f0e4: string "SwingCutL" */);
      if (iVar8 != 0) {
        puVar11 = *(undefined4 **)(_UNK_00bdebd0 + 0xbdea70 /* -> 0x02b1f0e8: string "SwingCutR" */);
      }
      uVar9 = *puVar11;
      goto LAB_00bdeaa0;
    }
    if (fVar3 < 0.75) {
      uVar16 = 0x3f000000;
      uVar9 = **(undefined4 **)(_UNK_00bdebd8 + 0xbdeaa0 /* -> 0x02b1f0f0: string "SwingFail" */);
      goto LAB_00bdeaa0;
    }
    uVar9 = **(undefined4 **)(_UNK_00bdebdc + 0xbdeb64 /* -> 0x02b1f0e0: string "SwingFailMid" */);
    fVar6 = (float)il2cpp_UnityEngine_Time__get_time(0);
    fVar3 = 1.5;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x10) /* this->fuser */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x84);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_44,iVar8,0);
    fVar1 = fStack_3c;
    fVar6 = fStack_40;
    fVar3 = fStack_44;
    pcVar7 = (char *)(_UNK_00bdebb8 + 0xbde980 /* -> 0x02c1ea43 */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdebbc + 0xbde99c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    iVar8 = *(int *)(**(int **)(_UNK_00bdebc0 + 0xbde9b0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    puVar11 = *(undefined4 **)(_UNK_00bdebc8 + 0xbde9e0 /* -> 0x02b1f0ec: string "SwingFailBack" */);
    if (fVar6 * *(float *)(iVar8 + 0x1c) + fVar3 * *(float *)(iVar8 + 0x18) +
        fVar1 * *(float *)(iVar8 + 0x20) < -0.5) {
      puVar11 = *(undefined4 **)(_UNK_00bdebc4 + 0xbde9d0 /* -> 0x02b1f0e0: string "SwingFailMid" */);
    }
    uVar9 = *puVar11;
    fVar6 = (float)il2cpp_UnityEngine_Time__get_time(0);
    fVar3 = fRam00bdeb80;
  }
  uVar16 = 0x3f000000;
  *(float *)(param_1 + 200) = fVar6 + fVar3;
LAB_00bdeaa0:
  fVar3 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 200) = fVar3 + fRam00bdeb84;
  il2cpp_Fuser__AddTraversalSpeed(uVar16,0);
  iVar8 = **(int **)(**(int **)(_UNK_00bdebe8 + 0xbdead4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x14) /* this->transform */;
  iVar8 = *(int *)(iVar8 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_44,iVar4,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar8,fStack_44,fStack_40,fStack_3c,0,0,0);
  return uVar9;
}


