// FuserGrapplePoint::WebAttachPoint
// ELF VA: 0xbc0acc  (Ghidra address 0xbd0acc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserGrapplePoint) ----
//   FuserGrapplePoint+0x8  webSearchCount
//   FuserGrapplePoint+0xc  webAttachMask
//   FuserGrapplePoint+0x10  minSearchLength
//   FuserGrapplePoint+0x14  maxSearchLength
//   FuserGrapplePoint+0x18  maxZipSearchLength
//   FuserGrapplePoint+0x1c  _debug
//   FuserGrapplePoint+0x20  _webTime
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

void il2cpp_FuserGrapplePoint__WebAttachPoint
               (float *param_1,int param_2,int param_3,float param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  pcVar11 = (char *)(_UNK_00bd1a54 + 0xbd0af8 /* -> 0x02c1eee6 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a58 + 0xbd0b0c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a5c + 0xbd0b18 /* -> 0x02b1d2cc: MethodInfo Method$System.Collections.Generic.List<Vector3>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a60 + 0xbd0b24 /* -> 0x02b1d2d0: MethodInfo Method$System.Collections.Generic.List<Vector3>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a64 + 0xbd0b30 /* -> 0x02b1dec0: MethodInfo Method$System.Collections.Generic.List<Vector3>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a68 + 0xbd0b3c /* -> 0x02b1d2e0: MethodInfo Method$System.Collections.Generic.List<Vector3>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a6c + 0xbd0b48 /* -> 0x02b1d2e4: System.Collections.Generic.List<Vector3>_TypeInfo (System_Collections_Generic_List_Vector3__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a70 + 0xbd0b54 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a74 + 0xbd0b60 /* -> 0x02b1d298: UnityEngine.Vector3[]_TypeInfo (Il2CppClass*) */));
    *pcVar11 = '\x01';
  }
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  pcVar11 = (char *)(_UNK_00bd1a78 + 0xbd0b90 /* -> 0x02c1ea43 */);
  if (param_5 == 0) {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0x2c) == 3) {
      if (param_3 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_Transform__get_position(&fStack_d8,0,0);
        if (fStack_d4 < FLOAT_00bd0d00 /* 225g */ /* 225g */) {
          thunk_FUN_00a84e44();
          goto LAB_00bd0c14;
        }
      }
      else {
        il2cpp_UnityEngine_Transform__get_position(&fStack_d8,param_3,0);
        if (fStack_d4 < FLOAT_00bd0d00 /* 225g */ /* 225g */) {
LAB_00bd0c14:
          il2cpp_UnityEngine_Transform__get_position(&fStack_d8,param_3,0);
          fVar25 = fStack_d0;
          fVar28 = fStack_d4;
          fVar30 = fStack_d8;
          if (*pcVar11 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd1a7c + 0xbd0c48 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar11 = '\x01';
          }
          fVar22 = *(float *)(param_2 + 0x14);
          iVar3 = *(int *)(**(int **)(_UNK_00bd1a80 + 0xbd0c64 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          fVar23 = *(float *)(iVar3 + 0x1c);
          fVar24 = *(float *)(iVar3 + 0x20);
          fVar26 = *(float *)(iVar3 + 0x18);
          if (param_3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_forward(&fStack_d8,param_3,0);
          fVar27 = *(float *)(param_2 + 0x14);
          fVar4 = (float)il2cpp_UnityEngine_Random__Range(0x3dcccccd,0x3eb33333,0);
          param_1[2] = fVar25 + fVar24 * fVar22 * 0.5 + fStack_d0 * fVar27 * fVar4;
          param_1[1] = fVar28 + fVar23 * fVar22 * 0.5 + fStack_d4 * fVar27 * fVar4;
          *param_1 = fVar30 + fVar26 * fVar22 * 0.5 + fStack_d8 * fVar27 * fVar4;
          return;
        }
      }
    }
  }
  pcVar11 = (char *)(_UNK_00bd1cb4 + 0xbd0d20 /* -> 0x02c1ea45 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1cb8 + 0xbd0d34 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar11 = '\x01';
  }
  pfVar9 = *(float **)(**(int **)(_UNK_00bd1cbc + 0xbd0d48 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  fVar25 = *pfVar9;
  fVar28 = pfVar9[1];
  fVar30 = pfVar9[2];
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bd1cc0 + 0xbd0d58 /* -> 0x02b1d2e4: System.Collections.Generic.List<Vector3>_TypeInfo (System_Collections_Generic_List_Vector3__c*) */));
  il2cpp_System_Collections_Generic_List_Vector3____ctor
            (iVar3,**(undefined4 **)(_UNK_00bd1cc4 + 0xbd0d74 /* -> 0x02b1d2d0: MethodInfo Method$System.Collections.Generic.List<Vector3>..ctor() */));
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_d8,iVar5,0);
  fVar22 = FLOAT_00bd0d04 /* 180g */ /* 180g */;
  fVar26 = fStack_d4 + FLOAT_00bd0d04 /* 180g */ /* 180g */;
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1cc8 + 0xbd0df0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar11 = '\x01';
  }
  fVar23 = FLOAT_00bd0d08 /* 0.0174533g */ /* 0.0174533g */;
  piVar18 = *(int **)(_UNK_00bd1ccc + 0xbd0e18 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  fVar24 = FLOAT_00bd0d10 /* -1.5708g */ /* -1.5708g */;
  if (param_5 != 0) {
    fVar24 = FLOAT_00bd0d0c /* -3.14159g */ /* -3.14159g */;
  }
  puVar6 = *(undefined4 **)(*piVar18 + 0x5c);
  uVar17 = *puVar6;
  uVar15 = puVar6[1];
  uVar12 = puVar6[2];
  uStack_80 = (ulonglong)uStack_80._4_4_ << 0x20;
  uStack_88 = CONCAT44(fVar26 * FLOAT_00bd0d08 /* 0.0174533g */ /* 0.0174533g */,fVar24);
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_d8,&uStack_88,0);
  lVar1 = CONCAT44(fStack_d4,fStack_d8);
  lVar2 = CONCAT44(uStack_cc,fStack_d0);
  pcVar11 = (char *)(_UNK_00bd1e30 + 0xbd0e68 /* -> 0x02c1ead1 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1e34 + 0xbd0e7c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar11 = '\x01';
  }
  iVar5 = *(int *)(*piVar18 + 0x5c);
  uStack_94 = *(undefined4 *)(iVar5 + 0xc);
  uStack_90 = *(undefined4 *)(iVar5 + 0x10);
  uStack_8c = *(undefined4 *)(iVar5 + 0x14);
  uStack_88 = lVar1;
  uStack_80 = lVar2;
  uStack_74 = uVar17;
  uStack_70 = uVar15;
  uStack_6c = uVar12;
  il2cpp_UnityEngine_Matrix4x4__Internal_TRS(&fStack_d8,&uStack_74,&uStack_88,&uStack_94,0);
  fVar4 = fStack_d0;
  fVar24 = fStack_d4;
  fVar26 = fStack_d8;
  if (*(char *)(_UNK_00bd1e38 + 0xbd0ee4 /* -> 0x02c1ea4a */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1e3c + 0xbd0f40 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *(undefined1 *)(_UNK_00bd1f40 + 0xbd0f50 /* -> 0x02c1ea4a */) = 1;
  }
  iVar5 = *(int *)(*piVar18 + 0x5c);
  fVar34 = *(float *)(iVar5 + 0x48);
  fVar27 = *(float *)(iVar5 + 0x4c);
  fVar42 = *(float *)(iVar5 + 0x50);
  pcVar11 = (char *)(_UNK_00bd1f68 + 0xbd0f78 /* -> 0x02c1ea43 */);
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_d8,iVar5,0);
  fVar39 = fStack_d0;
  fVar38 = fStack_d4;
  fVar35 = fStack_d8;
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd1f6c + 0xbd0ff4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar11 = '\x01';
  }
  iVar10 = 0x14;
  fVar31 = fStack_c0 * fVar27 + fVar4 * fVar34 + fStack_b0 * fVar42;
  fVar29 = fStack_c4 * fVar27 + fVar24 * fVar34 + fStack_b4 * fVar42;
  fVar34 = fStack_c8 * fVar27 + fVar26 * fVar34 + fStack_b8 * fVar42;
  fVar27 = 2.0;
  iVar5 = *(int *)(**(int **)(_UNK_00bd1f70 + 0xbd1034 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  if (param_5 != 0) {
    fVar27 = 1.0;
    iVar10 = 0x18;
  }
  fVar42 = *(float *)(iVar5 + 0x18);
  fVar32 = *(float *)(iVar5 + 0x1c);
  fVar36 = *(float *)(iVar5 + 0x20);
  fVar43 = *(float *)(param_2 + iVar10);
  iVar5 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00bd1f74 + 0xbd105c /* -> 0x02b1d298: UnityEngine.Vector3[]_TypeInfo (Il2CppClass*) */),
                             *(undefined4 *)(param_2 + 8));
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar38 = fVar38 + fVar27 * fVar32;
  fVar35 = fVar35 + fVar27 * fVar42;
  fVar39 = fVar39 + fVar27 * fVar36;
  if (*(int *)(iVar5 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(float *)(iVar5 + 0x10) = fVar34 * fVar43;
  *(float *)(iVar5 + 0x14) = fVar29 * fVar43;
  *(float *)(iVar5 + 0x18) = fVar31 * fVar43;
  if (param_5 == 0) {
    uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0xc),0);
    if (*(int *)(**(int **)(_UNK_00bd1f78 + 0xbd1270 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar10 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar35,fVar38,fVar39,fVar34,fVar29,fVar31,&uStack_108,fVar43,uVar12,0);
    if (iVar10 == 0) {
      if (*(char *)(param_2 + 0x1c) != '\0') {
        pcVar11 = (char *)(_UNK_00bd1f84 + 0xbd1360 /* -> 0x02c1ea49 */);
        if (*pcVar11 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00bd1f88 + 0xbd1374 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar11 = '\x01';
        }
        pcVar11 = (char *)(_UNK_00bd1f8c + 0xbd1388 /* -> 0x02c1ea4b */);
        if (*pcVar11 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00bd1f90 + 0xbd139c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
          *pcVar11 = '\x01';
        }
        if (*(int *)(**(int **)(_UNK_00bd1f94 + 0xbd13b0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        fVar27 = SQRT(fVar29 * fVar29 + fVar34 * fVar34 + fVar31 * fVar31);
        if (fVar27 == FLOAT_00bd1494 /* 1e-05g */ /* 1e-05g */ ||
            fVar27 < FLOAT_00bd1494 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar27) || NAN(FLOAT_00bd1494 /* 1e-05g */ /* 1e-05g */))) {
          pfVar9 = *(float **)(**(int **)(_UNK_00bd1f98 + 0xbd14a4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          fVar34 = *pfVar9;
          fVar29 = pfVar9[1];
          fVar31 = pfVar9[2];
        }
        else {
          fVar31 = fVar31 / fVar27;
          fVar29 = fVar29 / fVar27;
          fVar34 = fVar34 / fVar27;
        }
        if (*(int *)(**(int **)(_UNK_00bd1f9c + 0xbd14cc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__DrawRay
                  (fVar35,fVar38,fVar39,fVar43 * fVar34,fVar43 * fVar29,fVar43 * fVar31,0x3f800000,
                   0x3f6bebec,0x3c808081,0x3f800000,0);
      }
    }
    else {
      il2cpp_UnityEngine_RaycastHit__get_point(&fStack_d8,&uStack_108,0);
      fVar42 = fStack_d0;
      fVar34 = fStack_d4;
      fVar27 = fStack_d8;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(iVar3 + 8);
      uVar13 = *(uint *)(iVar3 + 0xc);
      iVar16 = **(int **)(_UNK_00bd1f7c + 0xbd1300 /* -> 0x02b1d2cc: MethodInfo Method$System.Collections.Generic.List<Vector3>.Add() */);
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar13 < *(uint *)(iVar10 + 0xc)) {
        *(uint *)(iVar3 + 0xc) = uVar13 + 1;
        iVar10 = iVar10 + uVar13 * 0xc;
        *(float *)(iVar10 + 0x10) = fVar27;
        *(float *)(iVar10 + 0x14) = fVar34;
        *(float *)(iVar10 + 0x18) = fVar42;
      }
      else {
        il2cpp_System_Collections_Generic_List_Vector3___AddWithResize
                  (iVar3,fVar27,fVar34,fVar42,
                   *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x10) + 0x60) + 0x38));
      }
      if (*(char *)(param_2 + 0x1c) != '\0') {
        il2cpp_UnityEngine_RaycastHit__get_point(&fStack_d8,&uStack_108,0);
        fVar42 = fStack_d0;
        fVar34 = fStack_d4;
        fVar27 = fStack_d8;
        if (*(int *)(**(int **)(_UNK_00bd1f80 + 0xbd1444 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__DrawLine
                  (fVar35,fVar38,fVar39,fVar27,fVar34,fVar42,0x3f800000,0,0,0x3f800000,0);
      }
    }
  }
  else {
    if (param_3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_d8,iVar10,0);
    fVar42 = fStack_d0;
    fVar34 = fStack_d4;
    fVar27 = fStack_d8;
    uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0xc),0);
    if (*(int *)(**(int **)(_UNK_00bd1fb8 + 0xbd1140 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar10 = il2cpp_UnityEngine_Physics__Raycast
                       (fVar35,fVar38,fVar39,fVar27,fVar34,fVar42,&uStack_108,fVar43,uVar12,0);
    if (iVar10 != 0) {
      if (*(char *)(param_2 + 0x1c) != '\0') {
        il2cpp_UnityEngine_RaycastHit__get_point(&fStack_d8,&uStack_108,0);
        fVar42 = fStack_d0;
        fVar34 = fStack_d4;
        fVar27 = fStack_d8;
        if (*(int *)(**(int **)(_UNK_00bd1fbc + 0xbd11b0 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__DrawLine
                  (fVar35,fVar38,fVar39,fVar27,fVar34,fVar42,0x3f800000,0,0,0x3f800000,0);
      }
      fVar27 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_108,0);
      if (fVar27 != 4.0 && fVar27 < 4.0 == NAN(fVar27)) {
        il2cpp_UnityEngine_RaycastHit__get_point(&fStack_d8,&uStack_108,0);
        param_1[2] = fStack_d0;
        *(ulonglong *)param_1 = CONCAT44(fStack_d4,fStack_d8);
        return;
      }
    }
  }
  iVar10 = *(int *)(param_2 + 8);
  if (1 < iVar10) {
    pfVar9 = (float *)(iVar5 + 0x1c);
    uVar13 = 1;
    bVar19 = param_4 < 0.0;
    if (param_4 != 1.0 && param_4 < 1.0 == NAN(param_4)) {
      param_4 = 1.0;
    }
    if (bVar19) {
      param_4 = FLOAT_00bd18c4 /* 0g */ /* 0g */;
    }
    if (param_4 < 0.0) {
      param_4 = FLOAT_00bd18c4 /* 0g */ /* 0g */;
    }
    fVar27 = param_4 * param_4 * 3.0 - param_4 * param_4 * (param_4 + param_4);
    fVar34 = (1.0 - fVar27) * FLOAT_00bd18c4 /* 0g */ /* 0g */;
    fVar27 = fVar27 * FLOAT_00bd19a0 /* 55g */ /* 55g */;
    fVar42 = fStack_a0 * FLOAT_00bd18c4 /* 0g */ /* 0g */;
    fVar29 = fStack_a4 * FLOAT_00bd18c4 /* 0g */ /* 0g */;
    fVar31 = fStack_a8 * FLOAT_00bd18c4 /* 0g */ /* 0g */;
    do {
      uStack_88 = 0;
      uStack_80._0_4_ =
           (((float)(longlong)(int)(uVar13 - 1) * fVar22) / (float)(longlong)(iVar10 + -2)) * fVar23
      ;
      il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_d8,&uStack_88,0);
      uVar12 = uStack_cc;
      fVar37 = fStack_d0;
      fVar40 = fStack_d4;
      fVar32 = fStack_d8;
      uStack_88 = (ulonglong)(uint)((fVar34 + fVar27) * fVar23) << 0x20;
      uStack_80 = (ulonglong)uStack_80._4_4_ << 0x20;
      il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_d8,&uStack_88,0);
      uVar15 = uStack_cc;
      fVar41 = fStack_d0;
      fVar33 = fStack_d4;
      fVar36 = fStack_d8;
      if (*(char *)(_UNK_00bd1fa0 + 0xbd1674 /* -> 0x02c1ea4a */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bd1fa4 + 0xbd168c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *(undefined1 *)(_UNK_00bd1fa8 + 0xbd16a0 /* -> 0x02c1ea4a */) = 1;
      }
      iVar10 = *(int *)(**(int **)(_UNK_00bd1fac + 0xbd16ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      il2cpp_UnityEngine_Quaternion__op_Multiply
                (&fStack_d8,fVar36,fVar33,fVar41,uVar15,*(undefined4 *)(iVar10 + 0x48),
                 *(undefined4 *)(iVar10 + 0x4c),*(undefined4 *)(iVar10 + 0x50),0);
      il2cpp_UnityEngine_Quaternion__op_Multiply
                (&fStack_d8,fVar32,fVar40,fVar37,uVar12,fStack_d8,fStack_d4,fStack_d0,0);
      fVar40 = fStack_d0;
      fVar36 = fStack_d4;
      fVar32 = fStack_d8;
      uVar12 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0xc),0);
      if (*(int *)(**(int **)(_UNK_00bd1fb0 + 0xbd1738 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar37 = fVar42 + fStack_c0 * fVar36 + fVar4 * fVar32 + fStack_b0 * fVar40;
      fVar33 = fVar29 + fStack_c4 * fVar36 + fVar24 * fVar32 + fStack_b4 * fVar40;
      fVar32 = fVar31 + fStack_c8 * fVar36 + fVar26 * fVar32 + fStack_b8 * fVar40;
      iVar10 = il2cpp_UnityEngine_Physics__Raycast
                         (fVar35,fVar38,fVar39,fVar32,fVar33,fVar37,&uStack_108,fVar43,uVar12,0);
      if (iVar10 == 0) {
        if (*(char *)(param_2 + 0x1c) != '\0') {
          if (*(char *)(_UNK_00bd1fc4 + 0xbd18ec /* -> 0x02c1ea49 */) == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd1fc8 + 0xbd1900 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *(undefined1 *)(_UNK_00bd1fcc + 0xbd1910 /* -> 0x02c1ea49 */) = 1;
          }
          if (*(char *)(_UNK_00bd1fd0 + 0xbd191c /* -> 0x02c1ea4b */) == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd1fd4 + 0xbd1930 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
            *(undefined1 *)(_UNK_00bd1fd8 + 0xbd1940 /* -> 0x02c1ea4b */) = 1;
          }
          if (*(int *)(**(int **)(_UNK_00bd1fdc + 0xbd1954 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          fVar36 = SQRT(fVar33 * fVar33 + fVar32 * fVar32 + fVar37 * fVar37);
          if (fVar36 == FLOAT_00bd1cd0 /* 1e-05g */ /* 1e-05g */ ||
              fVar36 < FLOAT_00bd1cd0 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar36) || NAN(FLOAT_00bd1cd0 /* 1e-05g */ /* 1e-05g */))) {
            pfVar7 = *(float **)(**(int **)(_UNK_00bd1fe0 + 0xbd1a90 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
            fVar36 = *pfVar7;
            fVar40 = pfVar7[1];
            fVar41 = pfVar7[2];
          }
          else {
            fVar41 = fVar37 / fVar36;
            fVar40 = fVar33 / fVar36;
            fVar36 = fVar32 / fVar36;
          }
          if (*(int *)(**(int **)(_UNK_00bd1fe4 + 0xbd1aac /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          il2cpp_UnityEngine_Debug__DrawRay
                    (fVar35,fVar38,fVar39,fVar43 * fVar36,fVar43 * fVar40,fVar43 * fVar41,0x3f800000
                     ,0x3f6bebec,0x3c808081,0x3f800000,0);
        }
      }
      else {
        if (param_5 == 0) {
          il2cpp_FuserGrapplePoint__ModifiedHitPoint
                    (&fStack_d8,param_2,(undefined4)uStack_108,uStack_108._4_4_,
                     (undefined4)uStack_100,uStack_100._4_4_,(undefined4)uStack_f8,uStack_f8._4_4_,
                     uStack_f0,uStack_ec,uStack_e8,(undefined4)uStack_e4,uStack_e4._4_4_,param_3);
          il2cpp_UnityEngine_RaycastHit__set_point(&uStack_108,fStack_d8,fStack_d4,fStack_d0,0);
        }
        il2cpp_UnityEngine_RaycastHit__get_point(&fStack_d8,&uStack_108,0);
        fVar41 = fStack_d0;
        fVar40 = fStack_d4;
        fVar36 = fStack_d8;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar10 = *(int *)(iVar3 + 8);
        uVar14 = *(uint *)(iVar3 + 0xc);
        piVar18 = *(int **)(_UNK_00bd1fb4 + 0xbd1888 /* -> 0x02b1d2cc: MethodInfo Method$System.Collections.Generic.List<Vector3>.Add() */);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        iVar16 = *piVar18;
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar14 < *(uint *)(iVar10 + 0xc)) {
          *(uint *)(iVar3 + 0xc) = uVar14 + 1;
          iVar10 = iVar10 + uVar14 * 0xc;
          *(float *)(iVar10 + 0x10) = fVar36;
          *(float *)(iVar10 + 0x14) = fVar40;
          *(float *)(iVar10 + 0x18) = fVar41;
        }
        else {
          il2cpp_System_Collections_Generic_List_Vector3___AddWithResize
                    (iVar3,fVar36,fVar40,fVar41,
                     *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x10) + 0x60) + 0x38));
        }
        if (*(char *)(param_2 + 0x1c) != '\0') {
          il2cpp_UnityEngine_RaycastHit__get_point(&fStack_d8,&uStack_108,0);
          fVar41 = fStack_d0;
          fVar40 = fStack_d4;
          fVar36 = fStack_d8;
          if (*(int *)(**(int **)(_UNK_00bd1fc0 + 0xbd1a00 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          il2cpp_UnityEngine_Debug__DrawLine
                    (fVar35,fVar38,fVar39,fVar36,fVar40,fVar41,0x3f800000,0,0,0x3f800000,0);
        }
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar13) {
        thunk_FUN_00a84e94();
      }
      uVar13 = uVar13 + 1;
      pfVar9[2] = fVar43 * fVar37;
      pfVar9[1] = fVar43 * fVar33;
      *pfVar9 = fVar43 * fVar32;
      pfVar9 = pfVar9 + 3;
      iVar10 = *(int *)(param_2 + 8);
    } while ((int)uVar13 < iVar10);
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar11 = (char *)(_UNK_00bd1fe8 + 0xbd1b98 /* -> 0x02c1ea46 */);
  if (0 < *(int *)(iVar3 + 0xc)) {
    iVar5 = 0;
    puVar6 = *(undefined4 **)(_UNK_00bd1fec + 0xbd1bcc /* -> 0x02b1d2e0: MethodInfo Method$System.Collections.Generic.List<Vector3>.get_Item() */);
    piVar18 = *(int **)(_UNK_00bd1ff0 + 0xbd1bd4 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    fVar22 = FLOAT_00bd1f60 /* 0g */ /* 0g */;
    while( true ) {
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0xc) <= iVar5) break;
      il2cpp_System_Collections_Generic_List_Vector3___get_Item(&fStack_d8,iVar3,iVar5,*puVar6);
      fVar24 = fStack_d0;
      fVar23 = fStack_d4;
      fVar26 = fStack_d8;
      if (*pcVar11 == '\0') {
        FUN_00a4122c(piVar18);
        *pcVar11 = '\x01';
      }
      if (*(int *)(*piVar18 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar26 = SQRT((fVar38 - fVar23) * (fVar38 - fVar23) + (fVar35 - fVar26) * (fVar35 - fVar26) +
                    (fVar39 - fVar24) * (fVar39 - fVar24));
      if (fVar26 < 20.0) {
        fVar23 = *(float *)(param_2 + 0x10);
        bVar19 = fVar26 < fVar23;
        bVar20 = fVar26 == fVar23;
        bVar21 = NAN(fVar26) || NAN(fVar23);
        if (!bVar20 && bVar19 == bVar21) {
          bVar19 = fVar26 < fVar22;
          bVar20 = fVar26 == fVar22;
          bVar21 = NAN(fVar26) || NAN(fVar22);
        }
        if (!bVar20 && bVar19 == bVar21) {
          il2cpp_System_Collections_Generic_List_Vector3___get_Item(&fStack_d8,iVar3,iVar5,*puVar6);
          fVar28 = fStack_d4;
          fVar22 = fVar26;
          fVar25 = fStack_d8;
          fVar30 = fStack_d0;
        }
      }
      iVar5 = iVar5 + 1;
    }
    if (*(char *)(_UNK_00bd1ff4 + 0xbd1ce0 /* -> 0x02c1ea45 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd1ff8 + 0xbd1cf4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *(undefined1 *)(_UNK_00bd1ffc + 0xbd1d04 /* -> 0x02c1ea45 */) = 1;
    }
    pfVar9 = *(float **)(**(int **)(_UNK_00bd2000 + 0xbd1d14 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    if ((fVar28 - pfVar9[1]) * (fVar28 - pfVar9[1]) + (fVar25 - *pfVar9) * (fVar25 - *pfVar9) +
        (fVar30 - pfVar9[2]) * (fVar30 - pfVar9[2]) < FLOAT_00bd1f64 /* 1e-10g */ /* 1e-10g */) {
      iVar5 = 0;
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar3 + 0xc) <= iVar5) break;
        il2cpp_System_Collections_Generic_List_Vector3___get_Item(&fStack_d8,iVar3,iVar5,*puVar6);
        fVar24 = fStack_d0;
        fVar23 = fStack_d4;
        fVar26 = fStack_d8;
        if (*pcVar11 == '\0') {
          FUN_00a4122c(piVar18);
          *pcVar11 = '\x01';
        }
        if (*(int *)(*piVar18 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        fVar23 = SQRT((fVar38 - fVar23) * (fVar38 - fVar23) + (fVar35 - fVar26) * (fVar35 - fVar26)
                      + (fVar39 - fVar24) * (fVar39 - fVar24));
        fVar26 = *(float *)(param_2 + 0x10);
        if ((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) &&
           (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22)))) {
          il2cpp_System_Collections_Generic_List_Vector3___get_Item(&fStack_d8,iVar3,iVar5,*puVar6);
          fVar28 = fStack_d4;
          fVar22 = fVar23;
          fVar25 = fStack_d8;
          fVar30 = fStack_d0;
        }
        iVar5 = iVar5 + 1;
      }
    }
  }
  piVar18 = *(int **)(_UNK_00bd2004 + 0xbd1e58 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_d8,iVar3,0);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd2008 + 0xbd1eac /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar11 = '\x01';
  }
  pcVar11 = (char *)(_UNK_00bd2010 + 0xbd1ed4 /* -> 0x02c1ea45 */);
  if (*(int *)(**(int **)(_UNK_00bd200c + 0xbd1ec0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (4.0 <= SQRT((fVar28 - fStack_d4) * (fVar28 - fStack_d4) +
                  (fVar25 - fStack_d8) * (fVar25 - fStack_d8) +
                  (fVar30 - fStack_d0) * (fVar30 - fStack_d0))) {
    *param_1 = fVar25;
    param_1[1] = fVar28;
    param_1[2] = fVar30;
  }
  else {
    if (*pcVar11 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd2014 + 0xbd1f1c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar11 = '\x01';
    }
    puVar8 = *(undefined8 **)(*piVar18 + 0x5c);
    uVar44 = *puVar8;
    param_1[2] = *(float *)(puVar8 + 1);
    *(undefined8 *)param_1 = uVar44;
  }
  return;
}


