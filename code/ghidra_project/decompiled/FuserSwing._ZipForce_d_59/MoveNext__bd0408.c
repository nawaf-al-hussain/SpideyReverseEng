// FuserSwing.<ZipForce>d__59::MoveNext
// ELF VA: 0xbd0408  (Ghidra address 0xbe0408, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSwing.<ZipForce>d__59) ----
//   FuserSwing.<ZipForce>d__59+0x8  <>1__state
//   FuserSwing.<ZipForce>d__59+0xc  <>2__current
//   FuserSwing.<ZipForce>d__59+0x10  <>4__this
//   FuserSwing.<ZipForce>d__59+0x14  _abs
//   FuserSwing.<ZipForce>d__59+0x15  _rightHand
//   FuserSwing.<ZipForce>d__59+0x18  lastVelocity
//   FuserSwing.<ZipForce>d__59+0x1c  <_zipJump>5__2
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

undefined4 il2cpp_FuserSwing__ZipForce_d__59__MoveNext(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  pcVar5 = (char *)(_UNK_00be0be0 + 0xbe0428 /* -> 0x02c1ef0e */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0be4 + 0xbe043c /* -> 0x02b1d418: System.Func<bool>_TypeInfo (System_Func_bool__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0be8 + 0xbe0448 /* -> 0x02b1f104: MethodInfo Method$FuserSwing.<ZipForce>b__59_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0bec + 0xbe0454 /* -> 0x02b1f108: MethodInfo Method$FuserSwing.<ZipForce>b__59_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0bf0 + 0xbe0460 /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0bf4 + 0xbe046c /* -> 0x02b1d428: UnityEngine.WaitUntil_TypeInfo (UnityEngine_WaitUntil_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0bf8 + 0xbe0478 /* -> 0x02b1f018: string "Air" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0bfc + 0xbe0484 /* -> 0x02b1f10c: string "Air Zip" */));
    *pcVar5 = '\x01';
  }
  if (4 < *(uint *)(param_1 + 8)) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  switch(*(uint *)(param_1 + 8)) {
  case 0:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    iVar3 = il2cpp_FuserTracker__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserTracker__IncreaseTrackerValue(iVar3,0xe,0);
    *(undefined1 *)(param_1 + 0x1c) /* this-><_zipJump>5__2 */ /* this-><_zipJump>5__2 */ = 1;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar9 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x90);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((*(int *)(iVar3 + 0x3c) == 1) && (0 < *(int *)(iVar9 + 0x68))) {
      *(undefined1 *)(param_1 + 0x1c) /* this-><_zipJump>5__2 */ /* this-><_zipJump>5__2 */ = 0;
    }
    iVar3 = *(int *)(iVar9 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x90);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((*(int *)(iVar3 + 0x3c) == 2) && (1 < *(int *)(iVar9 + 0x68))) {
      *(undefined1 *)(param_1 + 0x1c) /* this-><_zipJump>5__2 */ /* this-><_zipJump>5__2 */ = 0;
    }
    if (*(char *)(param_1 + 0x14) /* this->_abs */ /* this->_abs */ != '\0') {
      *(undefined1 *)(param_1 + 0x1c) /* this-><_zipJump>5__2 */ /* this-><_zipJump>5__2 */ = 1;
    }
    uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be0594 + _UNK_00be0c00 /* 0x01f4cc94 */ /* 0x01f4cc94 */));
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar7,0x3e4ccccd,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar7;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar7);
    uVar7 = 1;
    *(undefined4 *)(param_1 + 8) = 1;
    break;
  case 1:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar9 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar9 + 0x10);
    *(undefined4 *)(iVar3 + 0x48) = 0x40000000;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar9 + 8);
    iVar3 = *(int *)(iVar6 + 0x18);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar8,0);
    cVar4 = *(char *)(param_1 + 0x15) /* this->_rightHand */ /* this->_rightHand */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    il2cpp_WebLine__StartGrapple(iVar3,fStack_64,fStack_60,fStack_5c,cVar4,1,0);
    iVar3 = *(int *)(iVar9 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar7 = 1;
    puVar2 = *(undefined4 **)(&UNK_00be0a5c + _UNK_00be0c04 /* 0x01f4c7cc */ /* 0x01f4c7cc */);
    *(undefined1 *)(iVar3 + 0x5c) = 1;
    iVar3 = *(int *)(iVar9 + 0x68);
    uVar1 = *puVar2;
    *(undefined1 *)(iVar6 + 0x28) = 1;
    *(int *)(iVar9 + 0x68) = iVar3 + 1;
    uVar1 = thunk_FUN_00a7e24c(uVar1);
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar1,0x3e4ccccd,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar1;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar1);
    *(undefined4 *)(param_1 + 8) = 2;
    break;
  case 2:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar4 = *(char *)(param_1 + 0x14) /* this->_abs */ /* this->_abs */;
    *(undefined1 *)(iVar3 + 0x46) = 0;
    if (cVar4 == '\0') {
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x21) == '\0') {
        iVar3 = il2cpp_Fuser__get_Current(0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar3 + 0x4d) != '\0') {
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = *(int *)(iVar9 + 0x18);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_WebLine__StopAndCreateFake(iVar9,0);
          return 0;
        }
        iVar3 = il2cpp_Fuser__get_Current(0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar3 + 0x10) != 2) {
          return 0;
        }
        goto code_r0x00be0660;
      }
      uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be0adc + _UNK_00be0c08 /* 0x01f4c93c */ /* 0x01f4c93c */));
      il2cpp_System_Func_bool____ctor
                (uVar7,iVar9,**(undefined4 **)(&UNK_00be0af8 + _UNK_00be0c0c /* 0x01f4e60c */ /* 0x01f4e60c */),0);
      uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be0b0c + _UNK_00be0c10 /* 0x01f4c91c */ /* 0x01f4c91c */));
      il2cpp_UnityEngine_WaitUntil___ctor(uVar1,uVar7,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar1;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar1);
      uVar7 = 3;
    }
    else {
code_r0x00be0660:
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar17 = *(float *)(iVar3 + 0x38);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar9 + 0x14);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_forward(&fStack_64,iVar3,0);
      fVar15 = 1.0;
      fVar14 = *(float *)(iVar9 + 0x5c);
      if (*(char *)(param_1 + 0x1c) /* this-><_zipJump>5__2 */ /* this-><_zipJump>5__2 */ == '\0') {
        fVar15 = 0.75;
      }
      pcVar5 = &UNK_00be06ec + _UNK_00be0c18 /* 0x0204e357 */ /* 0x0204e357 */;
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00be070c + _UNK_00be0c1c /* 0x01f4cb04 */ /* 0x01f4cb04 */));
        *pcVar5 = '\x01';
      }
      fVar16 = fVar17 * 0.5 + 1.0;
      fVar17 = *(float *)(iVar9 + 100);
      iVar6 = *(int *)(iVar9 + 0x10);
      iVar3 = *(int *)(**(int **)(&UNK_00be0724 + _UNK_00be0c20 /* 0x01f4caec */ /* 0x01f4caec */) + 0x5c);
      fVar11 = *(float *)(iVar3 + 0x18);
      fVar12 = *(float *)(iVar3 + 0x1c);
      fVar13 = *(float *)(iVar3 + 0x20);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar10 = *(float *)(param_1 + 0x18) /* this->lastVelocity */ /* this->lastVelocity */;
      iVar3 = *(int *)(iVar6 + 0x30);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(float *)(iVar3 + 0x38) = fVar16 * (fStack_64 * fVar14 * fVar15 + fVar11 * fVar17) * fVar10;
      *(float *)(iVar3 + 0x3c) = fVar16 * (fStack_60 * fVar14 * fVar15 + fVar12 * fVar17) * fVar10;
      *(float *)(iVar3 + 0x40) = fVar16 * (fStack_5c * fVar14 * fVar15 + fVar13 * fVar17) * fVar10;
      iVar3 = *(int *)(iVar9 + 0x10);
      if (*(char *)(param_1 + 0x1c) /* this-><_zipJump>5__2 */ /* this-><_zipJump>5__2 */ != '\0') {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar3 + 0x30);
        uVar7 = *(undefined4 *)(iVar9 + 100);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar9 + 0x10);
        *(undefined4 *)(iVar6 + 0x58) = uVar7;
      }
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x4c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_ValuePulseModifier__AddInOutEvent
                (iVar3,0x41200000,0x3f99999a,**(undefined4 **)(&UNK_00be0808 + _UNK_00be0c24 /* 0x01f4e904 */ /* 0x01f4e904 */),
                 0x3dcccccd,0);
      iVar3 = *(int *)(iVar9 + 0xd0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
      il2cpp_Fuser__AddTraversalSpeed(0x40200000,0);
      uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be0858 + _UNK_00be0c28 /* 0x01f4cbc0 */ /* 0x01f4cbc0 */));
      il2cpp_System_Func_bool____ctor
                (uVar7,iVar9,**(undefined4 **)(&UNK_00be0874 + _UNK_00be0c2c /* 0x01f4e894 */ /* 0x01f4e894 */),0);
      uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be0888 + _UNK_00be0c30 /* 0x01f4cba0 */ /* 0x01f4cba0 */));
      il2cpp_UnityEngine_WaitUntil___ctor(uVar1,uVar7,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar1;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar1);
      uVar7 = 4;
    }
    *(undefined4 *)(param_1 + 8) = uVar7;
    uVar7 = 1;
    break;
  case 3:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar9 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
              (iVar3,**(undefined4 **)(&UNK_00be0900 + _UNK_00be0c14 /* 0x01f4e718 */ /* 0x01f4e718 */),0x3dcccccd,0);
    iVar3 = *(int *)(iVar9 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StopAndCreateFake(iVar3,0);
    iVar9 = *(int *)(iVar9 + 0x10);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0x7c);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar7 = 0;
    *(undefined4 *)(iVar9 + 0x18) = 0;
    break;
  case 4:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0x10);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0x18);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar7 = 0;
    il2cpp_WebLine__StopAndCreateFake(iVar9,0);
    iVar9 = il2cpp_Fuser__get_Current(0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar9 + 0x48) = 0;
  }
  return uVar7;
}


