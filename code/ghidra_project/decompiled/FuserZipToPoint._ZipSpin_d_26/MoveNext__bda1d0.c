// FuserZipToPoint.<ZipSpin>d__26::MoveNext
// ELF VA: 0xbda1d0  (Ghidra address 0xbea1d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipToPoint.<ZipSpin>d__26) ----
//   FuserZipToPoint.<ZipSpin>d__26+0x8  <>1__state
//   FuserZipToPoint.<ZipSpin>d__26+0xc  <>2__current
//   FuserZipToPoint.<ZipSpin>d__26+0x10  <>4__this
//   FuserZipToPoint.<ZipSpin>d__26+0x14  <_t>5__2
//   FuserZipToPoint.<ZipSpin>d__26+0x18  <_ra>5__3
//   FuserZipToPoint.<ZipSpin>d__26+0x28  <_rb>5__4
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

undefined4 il2cpp_FuserZipToPoint__ZipSpin_d__26__MoveNext(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined4 uStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  pcVar3 = (char *)(_UNK_00bea73c + 0xbea1f0 /* -> 0x02c1ef28 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bea740 + 0xbea204 /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    *pcVar3 = '\x01';
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  uVar5 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
    }
    else {
      if (iVar1 != 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x14) /* this-><_t>5__2 */ /* this-><_t>5__2 */ = 0;
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar6 + 0x80);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_rotation(&uStack_50,iVar1,0);
      *(float *)(param_1 + 0x18) /* this-><_ra>5__3 */ /* this-><_ra>5__3 */ = (float)uStack_50;
      *(float *)(param_1 + 0x1c) = uStack_50._4_4_;
      *(float *)(param_1 + 0x28) /* this-><_rb>5__4 */ /* this-><_rb>5__4 */ = (float)uStack_48;
      *(undefined4 *)(param_1 + 0x2c) = uStack_48._4_4_;
      fStack_70 = *(float *)(iVar6 + 0x44) - *(float *)(iVar6 + 0x38);
      fStack_6c = *(float *)(iVar6 + 0x48) - *(float *)(iVar6 + 0x3c);
      fStack_68 = *(float *)(iVar6 + 0x4c) - *(float *)(iVar6 + 0x40);
      pcVar3 = (char *)(_UNK_00bea744 + 0xbea2c8 /* -> 0x02c1ea43 */);
      lStack_80 = 0;
      uStack_78 = 0;
      if (*pcVar3 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bea748 + 0xbea2f0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar3 = '\x01';
      }
      iVar1 = *(int *)(**(int **)(_UNK_00bea74c + 0xbea314 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      lStack_80 = *(longlong *)(iVar1 + 0x18);
      uStack_78 = *(undefined4 *)(iVar1 + 0x20);
      il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_60,&fStack_70,&lStack_80,0);
      uStack_90 = CONCAT44(uStack_5c,fStack_60);
      il2cpp_UnityEngine_Quaternion__Internal_ToEulerRad(&fStack_70,&uStack_90,0);
      il2cpp_UnityEngine_Quaternion__Internal_MakePositive
                (&fStack_70,fStack_70 * FLOAT_00bea72c /* 57.2958g */ /* 57.2958g */,fStack_6c * FLOAT_00bea72c /* 57.2958g */ /* 57.2958g */,
                 fStack_68 * FLOAT_00bea72c /* 57.2958g */ /* 57.2958g */,0);
      uStack_78 = 0;
      lStack_80 = (ulonglong)(uint)(fStack_6c * FLOAT_00bea730 /* 0.0174533g */ /* 0.0174533g */) << 0x20;
      il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_70,&lStack_80,0);
      *(float *)(param_1 + 0x28) /* this-><_rb>5__4 */ /* this-><_rb>5__4 */ = fStack_70;
      *(float *)(param_1 + 0x2c) = fStack_6c;
      *(float *)(param_1 + 0x38) = fStack_68;
      *(undefined4 *)(param_1 + 0x3c) = uStack_64;
      iVar1 = *(int *)(iVar6 + 0x7c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x20);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar6 + 0x7c);
      *(undefined1 *)(iVar1 + 0x34) = 1;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar4 + 0x7c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar6 + 0x7c);
      *(undefined4 *)(iVar1 + 0x18) = 0x3f000000;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar4 + 0x20);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x4c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_ValuePulseModifier__ClearAll(iVar1,0);
    }
    fVar15 = *(float *)(param_1 + 0x14) /* this-><_t>5__2 */ /* this-><_t>5__2 */;
    iVar1 = il2cpp_Fuser__get_Current();
    if (1.0 <= fVar15) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar1 + 0x10) = 2;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar6 + 0x7c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x20);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar6 + 0x7c);
      *(undefined1 *)(iVar1 + 0x34) = 0;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar6 + 0x80);
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_forward(&uStack_50,iVar1,0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      *(float *)(iVar4 + 0x38) = (float)uStack_50 * 15.0;
      *(float *)(iVar4 + 0x3c) = uStack_50._4_4_ * 15.0;
      *(float *)(iVar4 + 0x40) = (float)uStack_48 * 15.0;
      iVar1 = *(int *)(iVar6 + 0x7c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x30);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar2 = *(undefined4 **)(_UNK_00bea750 + 0xbea6b8 /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */);
      *(undefined4 *)(iVar1 + 0x58) = 0x3f800000;
      uVar5 = thunk_FUN_00a7e24c(*puVar2);
      il2cpp_UnityEngine_WaitForSeconds___ctor(uVar5,0x3f800000,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar5;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar5);
      uVar5 = 1;
      *(undefined4 *)(param_1 + 8) = 2;
    }
    else {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar1 + 0x4f) == '\0') {
        iVar1 = il2cpp_Fuser__get_Current();
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined4 *)(iVar1 + 0x10) = 2;
      }
      else {
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar15 = FLOAT_00bea734 /* 0g */ /* 0g */;
        fVar7 = *(float *)(param_1 + 0x14) /* this-><_t>5__2 */ /* this-><_t>5__2 */;
        fVar8 = *(float *)(iVar6 + 0x38);
        fVar11 = *(float *)(iVar6 + 0x44);
        fVar9 = *(float *)(iVar6 + 0x3c);
        fVar12 = *(float *)(iVar6 + 0x48);
        fVar10 = *(float *)(iVar6 + 0x40);
        fVar13 = *(float *)(iVar6 + 0x4c);
        iVar1 = *(int *)(iVar6 + 0x80);
        fVar14 = fVar7;
        if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
          fVar14 = 1.0;
        }
        if (fVar7 < 0.0) {
          fVar14 = FLOAT_00bea734 /* 0g */ /* 0g */;
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_position
                  (iVar1,fVar8 + (fVar11 - fVar8) * fVar14,fVar9 + (fVar12 - fVar9) * fVar14,
                   fVar10 + (fVar13 - fVar10) * fVar14,0);
        fStack_60 = *(float *)(param_1 + 0x28) /* this-><_rb>5__4 */ /* this-><_rb>5__4 */;
        uStack_5c = *(undefined4 *)(param_1 + 0x2c);
        uStack_50 = *(undefined8 *)(param_1 + 0x30);
        uStack_48 = *(undefined8 *)(param_1 + 0x20);
        iVar1 = *(int *)(iVar6 + 0x80);
        fVar7 = *(float *)(param_1 + 0x14) /* this-><_t>5__2 */ /* this-><_t>5__2 */ * 10.0;
        fVar14 = fVar7;
        if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
          fVar14 = 1.0;
        }
        if (fVar7 < 0.0) {
          fVar14 = fVar15;
        }
        il2cpp_UnityEngine_Quaternion__Internal_Lerp(&fStack_70,&uStack_50,&fStack_60,fVar14,0);
        fVar7 = fStack_68;
        fVar14 = fStack_6c;
        fVar15 = fStack_70;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_rotation(iVar1,fVar15,fVar14,fVar7,uStack_64,0);
        fVar14 = *(float *)(param_1 + 0x14) /* this-><_t>5__2 */ /* this-><_t>5__2 */;
        fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        *(float *)(param_1 + 0x14) /* this-><_t>5__2 */ /* this-><_t>5__2 */ = fVar14 + fVar15 * FLOAT_00bea738 /* 0.9g */ /* 0.9g */;
        *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
        thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
        uVar5 = 1;
        *(undefined4 *)(param_1 + 8) = 1;
      }
    }
  }
  return uVar5;
}


