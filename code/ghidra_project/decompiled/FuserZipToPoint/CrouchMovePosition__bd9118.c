// FuserZipToPoint::CrouchMovePosition
// ELF VA: 0xbd9118  (Ghidra address 0xbe9118, image base 0x10000)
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

void il2cpp_FuserZipToPoint__CrouchMovePosition
               (undefined8 *param_1,int param_2,float param_3,float param_4,float param_5)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined8 uVar21;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  
  pcVar14 = (char *)(_UNK_00be9690 + 0xbe9140 /* -> 0x02c1ef25 */);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be9694 + 0xbe9158 /* -> 0x02b1d2cc: MethodInfo Method$System.Collections.Generic.List<Vector3>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be9698 + 0xbe9164 /* -> 0x02b1d2d0: MethodInfo Method$System.Collections.Generic.List<Vector3>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be969c + 0xbe9170 /* -> 0x02b1dec0: MethodInfo Method$System.Collections.Generic.List<Vector3>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be96a0 + 0xbe917c /* -> 0x02b1d2e0: MethodInfo Method$System.Collections.Generic.List<Vector3>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be96a4 + 0xbe9188 /* -> 0x02b1d2e4: System.Collections.Generic.List<Vector3>_TypeInfo (System_Collections_Generic_List_Vector3__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be96a8 + 0xbe9194 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar14 = '\x01';
  }
  uVar15 = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(**(int **)(_UNK_00be96ac + 0xbe91a8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(uVar15,0,0);
  iVar10 = *(int *)(param_2 + 0x80);
  if (iVar8 != 0) {
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar10,0);
    *(float *)(param_1 + 1) = fStack_50;
    *param_1 = CONCAT44(fStack_54,fStack_58);
    return;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar16 = 0;
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar10,0);
  fVar6 = fStack_50;
  fVar4 = fStack_54;
  fVar2 = fStack_58;
  iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00be96b0 + 0xbe9248 /* -> 0x02b1d2e4: System.Collections.Generic.List<Vector3>_TypeInfo (System_Collections_Generic_List_Vector3__c*) */));
  il2cpp_System_Collections_Generic_List_Vector3____ctor
            (iVar8,**(undefined4 **)(_UNK_00be96b4 + 0xbe925c /* -> 0x02b1d2d0: MethodInfo Method$System.Collections.Generic.List<Vector3>..ctor() */));
  uVar19 = 1;
  while( true ) {
    iVar10 = *(int *)(param_2 + 0x10);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar10 + 0x10);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar10 + 0xc) + -1 <= (int)(uVar19 - 1)) break;
    iVar10 = *(int *)(param_2 + 0x10);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar10 + 0x10);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar19 - 1) {
      thunk_FUN_00a84e94();
    }
    iVar10 = iVar10 + iVar16;
    iVar11 = *(int *)(param_2 + 0x10);
    uVar17 = *(undefined4 *)(iVar10 + 0x10);
    uVar18 = *(undefined4 *)(iVar10 + 0x14);
    uVar15 = *(undefined4 *)(iVar10 + 0x18);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar11 + 0x10);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar19) {
      thunk_FUN_00a84e94();
    }
    iVar10 = iVar10 + iVar16;
    il2cpp_FuserZipToPoint__GetClosestPointOnFiniteLine
              (&fStack_58,*(undefined4 *)(iVar10 + 0x1c),fVar2 + param_3,fVar4 + param_4,
               fVar6 + param_5,uVar17,uVar18,uVar15,*(undefined4 *)(iVar10 + 0x1c),
               *(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar10 + 0x24));
    fVar7 = fStack_50;
    fVar5 = fStack_54;
    fVar3 = fStack_58;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar8 + 8);
    uVar13 = *(uint *)(iVar8 + 0xc);
    piVar9 = *(int **)(_UNK_00be96b8 + 0xbe93b4 /* -> 0x02b1d2cc: MethodInfo Method$System.Collections.Generic.List<Vector3>.Add() */);
    *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
    iVar11 = *piVar9;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar13 < *(uint *)(iVar10 + 0xc)) {
      *(uint *)(iVar8 + 0xc) = uVar13 + 1;
      iVar10 = iVar10 + uVar13 * 0xc;
      *(float *)(iVar10 + 0x10) = fVar3;
      *(float *)(iVar10 + 0x14) = fVar5;
      *(float *)(iVar10 + 0x18) = fVar7;
    }
    else {
      il2cpp_System_Collections_Generic_List_Vector3___AddWithResize
                (iVar8,fVar3,fVar5,fVar7,
                 *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x10) + 0x60) + 0x38));
    }
    uVar19 = uVar19 + 1;
    iVar16 = iVar16 + 0xc;
  }
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar8 + 0xc)) {
    iVar10 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00be96bc + 0xbe9448 /* -> 0x02b1d2e4: System.Collections.Generic.List<Vector3>_TypeInfo (System_Collections_Generic_List_Vector3__c*) */));
    il2cpp_System_Collections_Generic_List_Vector3____ctor
              (iVar10,**(undefined4 **)(_UNK_00be96c0 + 0xbe945c /* -> 0x02b1d2d0: MethodInfo Method$System.Collections.Generic.List<Vector3>..ctor() */));
    iVar16 = 0;
    puVar12 = *(undefined4 **)(_UNK_00be96c4 + 0xbe9474 /* -> 0x02b1d2e0: MethodInfo Method$System.Collections.Generic.List<Vector3>.get_Item() */);
    pcVar14 = (char *)(_UNK_00be96c8 + 0xbe947c /* -> 0x02c1ea46 */);
    while( true ) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar8 + 0xc) <= iVar16) break;
      iVar11 = *(int *)(param_2 + 0x80);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar11,0);
      fVar3 = fStack_50;
      uVar21 = CONCAT44(fStack_54,fStack_58);
      il2cpp_System_Collections_Generic_List_Vector3___get_Item(&fStack_58,iVar8,iVar16,*puVar12);
      fVar5 = fStack_50;
      uVar1 = CONCAT44(fStack_54,fStack_58);
      if (*pcVar14 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00be96cc + 0xbe94f4 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
        *pcVar14 = '\x01';
      }
      if (*(int *)(**(int **)(_UNK_00be96d0 + 0xbe9508 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar21 = FloatVectorSub(uVar21,uVar1,2,0x20);
      uVar21 = FloatVectorMult(uVar21,uVar21,2,0x20);
      if (SQRT((float)uVar21 + (float)((ulonglong)uVar21 >> 0x20) +
               (fVar3 - fVar5) * (fVar3 - fVar5)) < *(float *)(param_2 + 0xc)) {
        il2cpp_System_Collections_Generic_List_Vector3___get_Item(&fStack_58,iVar8,iVar16,*puVar12);
        fVar7 = fStack_50;
        fVar5 = fStack_54;
        fVar3 = fStack_58;
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar11 = *(int *)(iVar10 + 8);
        uVar19 = *(uint *)(iVar10 + 0xc);
        piVar9 = *(int **)(_UNK_00be96d4 + 0xbe9594 /* -> 0x02b1d2cc: MethodInfo Method$System.Collections.Generic.List<Vector3>.Add() */);
        *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
        iVar20 = *piVar9;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar19 < *(uint *)(iVar11 + 0xc)) {
          *(uint *)(iVar10 + 0xc) = uVar19 + 1;
          iVar11 = iVar11 + uVar19 * 0xc;
          *(float *)(iVar11 + 0x10) = fVar3;
          *(float *)(iVar11 + 0x14) = fVar5;
          *(float *)(iVar11 + 0x18) = fVar7;
        }
        else {
          il2cpp_System_Collections_Generic_List_Vector3___AddWithResize
                    (iVar10,fVar3,fVar5,fVar7,
                     *(undefined4 *)(*(int *)(*(int *)(iVar20 + 0x10) + 0x60) + 0x38));
        }
        puVar12 = *(undefined4 **)(_UNK_00be96d8 + 0xbe960c /* -> 0x02b1d2e0: MethodInfo Method$System.Collections.Generic.List<Vector3>.get_Item() */);
        pcVar14 = (char *)(_UNK_00be96dc + 0xbe9614 /* -> 0x02c1ea46 */);
      }
      iVar16 = iVar16 + 1;
    }
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (0 < *(int *)(iVar10 + 0xc)) {
      il2cpp_Utilities__NearestPosition
                (&fStack_58,fVar2 + param_3,fVar4 + param_4,fVar6 + param_5,iVar8,0);
      goto LAB_00be966c;
    }
  }
  iVar8 = *(int *)(param_2 + 0x80);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar8,0);
LAB_00be966c:
  *(float *)(param_1 + 1) = fStack_50;
  *param_1 = CONCAT44(fStack_54,fStack_58);
  return;
}


