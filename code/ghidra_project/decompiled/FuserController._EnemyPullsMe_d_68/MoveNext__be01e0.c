// FuserController.<_EnemyPullsMe>d__68::MoveNext
// ELF VA: 0xbe01e0  (Ghidra address 0xbf01e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController.<_EnemyPullsMe>d__68) ----
//   FuserController.<_EnemyPullsMe>d__68+0x8  <>1__state
//   FuserController.<_EnemyPullsMe>d__68+0xc  <>2__current
//   FuserController.<_EnemyPullsMe>d__68+0x10  <>4__this
//   FuserController.<_EnemyPullsMe>d__68+0x14  from
//   FuserController.<_EnemyPullsMe>d__68+0x20  <_start>5__2
//   FuserController.<_EnemyPullsMe>d__68+0x2c  <_startRot>5__3
//   FuserController.<_EnemyPullsMe>d__68+0x3c  <_dir>5__4
//   FuserController.<_EnemyPullsMe>d__68+0x48  <_extimation>5__5
//   FuserController.<_EnemyPullsMe>d__68+0x4c  <_t>5__6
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

undefined4 il2cpp_FuserController___EnemyPullsMe_d__68__MoveNext(int param_1)

{
  char cVar1;
  bool bVar2;
  float *pfVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uStack_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  pcVar4 = (char *)(_UNK_00bf09f0 + 0xbf0200 /* -> 0x02c1ef47 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf09f4 + 0xbf0214 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf09f8 + 0xbf0220 /* -> 0x02b1f084: string "Null_Air" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf09fc + 0xbf022c /* -> 0x02b1f270: string "Pulls" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0a00 + 0xbf0238 /* -> 0x02b1f274: string "HitDown" */));
    *pcVar4 = '\x01';
  }
  iVar9 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  if (*(int *)(param_1 + 8) == 1) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (1.0 <= *(float *)(param_1 + 0x4c) /* this-><_t>5__6 */ /* this-><_t>5__6 */) {
      iVar5 = il2cpp_Fuser__get_Current();
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar5 + 0x10) = 1;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = *(int *)(iVar9 + 0x30);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar5 + 0x58) = 0xc0a00000;
      il2cpp_FuserController__PlayMiscSFX(iVar9,1,0x3eb33333);
      iVar5 = *(int *)(iVar9 + 0x50);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GroundCheck__UpdateDetector(iVar5,0x40000000);
      iVar5 = *(int *)(iVar9 + 0x10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar5,**(undefined4 **)(_UNK_00bf0a48 + 0xbf08f8 /* -> 0x02b1f274: string "HitDown" */),0);
      iVar5 = *(int *)(iVar9 + 0x10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar5,**(undefined4 **)(_UNK_00bf0a4c + 0xbf0920 /* -> 0x02b1f084: string "Null_Air" */),0);
      piVar6 = *(int **)(_UNK_00bf0a50 + 0xbf0934 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
      iVar5 = **(int **)(*piVar6 + 0x5c);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameManager__CameraShakeOnce(iVar5,0,0);
      iVar5 = **(int **)(*piVar6 + 0x5c);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameManager__Create_GroundImpact(iVar5,0,0,0,0);
      iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar9,0);
      il2cpp_DamageProp__DoExplosion
                ((undefined4)uStack_68,uStack_68._4_4_,(float)uStack_60,0x41200000,0);
      return 0;
    }
    bVar2 = false;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
      bVar2 = true;
    }
  }
  else {
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar9 + 0x44);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserZipToPoint__CancleCrouch(iVar5);
    iVar5 = *(int *)(iVar9 + 0x18);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StopAndCreateFake(iVar5,0);
    iVar5 = *(int *)(iVar9 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
              (iVar5,**(undefined4 **)(_UNK_00bf0a04 + 0xbf02d0 /* -> 0x02b1f270: string "Pulls" */),0x3dcccccd,0);
    il2cpp_FuserController__PlayMiscSFX(iVar9,0,0x3eb33333);
    iVar5 = il2cpp_Fuser__get_Current();
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar5 + 0x10) = 0x100;
    iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar5,0);
    *(undefined4 *)(param_1 + 0x28) = (undefined4)uStack_70;
    *(undefined8 *)(param_1 + 0x20) /* this-><_start>5__2 */ /* this-><_start>5__2 */ = uStack_78;
    iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_68,iVar5,0);
    *(undefined8 *)(param_1 + 0x2c) /* this-><_startRot>5__3 */ /* this-><_startRot>5__3 */ = uStack_68;
    *(undefined8 *)(param_1 + 0x34) = uStack_60;
    il2cpp_Vector3Extensions__SetY
              (&uStack_88,*(float *)(param_1 + 0x20) /* this-><_start>5__2 */ /* this-><_start>5__2 */ - *(float *)(param_1 + 0x14) /* this->from */ /* this->from */,
               *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x18),
               *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x1c),0,0);
    pcVar4 = (char *)(_UNK_00bf0a08 + 0xbf03d0 /* -> 0x02c1ea49 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf0a0c + 0xbf03ec /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    pcVar4 = (char *)(_UNK_00bf0a10 + 0xbf0400 /* -> 0x02c1ea4b */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf0a14 + 0xbf0414 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    piVar6 = *(int **)(_UNK_00bf0a18 + 0xbf0428 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar11 = SQRT(uStack_88._4_4_ * uStack_88._4_4_ + (float)uStack_88 * (float)uStack_88 +
                  fStack_80 * fStack_80);
    if (fVar11 == FLOAT_00bf04a4 /* 1e-05g */ /* 1e-05g */ || fVar11 < FLOAT_00bf04a4 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar11) || NAN(FLOAT_00bf04a4 /* 1e-05g */ /* 1e-05g */)))
    {
      pfVar3 = *(float **)(**(int **)(_UNK_00bf0a1c + 0xbf04b4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      uStack_88._0_4_ = *pfVar3;
      uStack_88._4_4_ = pfVar3[1];
      fStack_80 = pfVar3[2];
    }
    else {
      fStack_80 = fStack_80 / fVar11;
      uStack_88._4_4_ = uStack_88._4_4_ / fVar11;
      uStack_88._0_4_ = (float)uStack_88 / fVar11;
    }
    fVar12 = *(float *)(param_1 + 0x14) /* this->from */ /* this->from */;
    pcVar4 = (char *)(_UNK_00bf0a20 + 0xbf04d4 /* -> 0x02c1ea46 */);
    fVar14 = *(float *)(param_1 + 0x18);
    fVar13 = *(float *)(param_1 + 0x1c);
    cVar1 = *pcVar4;
    fVar15 = *(float *)(param_1 + 0x20) /* this-><_start>5__2 */ /* this-><_start>5__2 */;
    fVar11 = *(float *)(param_1 + 0x24);
    fVar18 = *(float *)(param_1 + 0x28);
    *(float *)(param_1 + 0x3c) /* this-><_dir>5__4 */ /* this-><_dir>5__4 */ = (float)uStack_88;
    *(float *)(param_1 + 0x40) = uStack_88._4_4_;
    *(float *)(param_1 + 0x44) = fStack_80;
    if (cVar1 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf0a24 + 0xbf0508 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar11 = fVar11 - fVar14;
    fVar15 = fVar15 - fVar12;
    fVar18 = fVar18 - fVar13;
    bVar2 = false;
    *(undefined4 *)(param_1 + 0x4c) /* this-><_t>5__6 */ /* this-><_t>5__6 */ = 0;
    *(float *)(param_1 + 0x48) /* this-><_extimation>5__5 */ /* this-><_extimation>5__5 */ =
         FLOAT_00bf0860 /* 50g */ /* 50g */ / SQRT(fVar11 * fVar11 + fVar15 * fVar15 + fVar18 * fVar18);
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar5,0);
  uVar19 = uStack_68;
  pcVar4 = (char *)(_UNK_00bf0a28 + 0xbf05a0 /* -> 0x02c1ea46 */);
  fVar11 = (float)uStack_60;
  fVar15 = *(float *)(param_1 + 0x1c);
  uVar17 = *(undefined8 *)(param_1 + 0x14) /* this->from */ /* this->from */;
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0a2c + 0xbf05c0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bf0a30 + 0xbf05d8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar19 = FloatVectorSub(uVar19,uVar17,2,0x20);
  fVar11 = fVar11 - fVar15;
  fVar12 = *(float *)(param_1 + 0x48) /* this-><_extimation>5__5 */ /* this-><_extimation>5__5 */;
  fVar18 = *(float *)(param_1 + 0x4c) /* this-><_t>5__6 */ /* this-><_t>5__6 */;
  uVar19 = FloatVectorMult(uVar19,uVar19,2,0x20);
  fVar15 = SQRT((float)uVar19 + (float)((ulonglong)uVar19 >> 0x20) + fVar11 * fVar11) *
           FLOAT_00bf09e8 /* 0.05g */ /* 0.05g */;
  fVar11 = fVar15;
  if (fVar15 != 10.0 && fVar15 < 10.0 == NAN(fVar15)) {
    fVar11 = 10.0;
  }
  fVar13 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  pcVar4 = (char *)(_UNK_00bf0a34 + 0xbf064c /* -> 0x02c1ea43 */);
  uVar8 = *(undefined4 *)(param_1 + 0x20) /* this-><_start>5__2 */ /* this-><_start>5__2 */;
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  uVar10 = *(undefined4 *)(param_1 + 0x28);
  cVar1 = *pcVar4;
  fVar16 = *(float *)(param_1 + 0x14) /* this->from */ /* this->from */;
  fVar14 = *(float *)(param_1 + 0x18);
  if (fVar15 < 1.0) {
    fVar11 = 1.0;
  }
  fVar18 = fVar18 + fVar11 * fVar12 * fVar13;
  fVar11 = *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x4c) /* this-><_t>5__6 */ /* this-><_t>5__6 */ = fVar18;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0a38 + 0xbf0688 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    fVar18 = *(float *)(param_1 + 0x4c) /* this-><_t>5__6 */ /* this-><_t>5__6 */;
    *pcVar4 = '\x01';
  }
  fVar15 = FLOAT_00bf09ec /* 0g */ /* 0g */;
  iVar5 = *(int *)(**(int **)(_UNK_00bf0a3c + 0xbf06b4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  fVar12 = fVar18;
  if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
    fVar12 = 1.0;
  }
  if (fVar18 < 0.0) {
    fVar12 = FLOAT_00bf09ec /* 0g */ /* 0g */;
  }
  il2cpp_Utilities__ParabolaLerp
            (&uStack_68,uVar8,uVar7,uVar10,fVar16 + *(float *)(iVar5 + 0x18),
             fVar14 + *(float *)(iVar5 + 0x1c),fVar11 + *(float *)(iVar5 + 0x20),0x40a00000,fVar12,0
            );
  uVar7 = (undefined4)uStack_68;
  uVar8 = uStack_68._4_4_;
  uVar10 = (float)uStack_60;
  if (bVar2) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserController__SetPositionForced(iVar9,uVar7,uVar8,uVar10);
  uStack_78 = *(undefined8 *)(param_1 + 0x3c) /* this-><_dir>5__4 */ /* this-><_dir>5__4 */;
  uVar19 = *(undefined8 *)(param_1 + 0x2c) /* this-><_startRot>5__3 */ /* this-><_startRot>5__3 */;
  uVar17 = *(undefined8 *)(param_1 + 0x34);
  uStack_70 = CONCAT44(uStack_70._4_4_,*(undefined4 *)(param_1 + 0x44));
  uStack_88 = 0;
  fStack_80 = 0.0;
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0a40 + 0xbf0780 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(**(int **)(_UNK_00bf0a44 + 0xbf07a4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_88 = *(undefined8 *)(iVar5 + 0x18);
  fStack_80 = *(float *)(iVar5 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_68,&uStack_78,&uStack_88,0);
  uStack_78 = uStack_68;
  uStack_70 = uStack_60;
  fVar18 = *(float *)(param_1 + 0x4c) /* this-><_t>5__6 */ /* this-><_t>5__6 */ * 5.0;
  fVar11 = fVar18;
  if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
    fVar11 = 1.0;
  }
  if (fVar18 < 0.0) {
    fVar11 = fVar15;
  }
  uStack_68 = uVar19;
  uStack_60 = uVar17;
  il2cpp_UnityEngine_Quaternion__Internal_Lerp(&uStack_88,&uStack_68,&uStack_78,fVar11,0);
  fVar11 = fStack_80;
  uVar7 = (float)uStack_88;
  uVar8 = uStack_88._4_4_;
  if (bVar2) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserController__SetRotationForced(iVar9,uVar7,uVar8,fVar11,uStack_7c);
  *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
  *(undefined4 *)(param_1 + 8) = 1;
  return 1;
}


