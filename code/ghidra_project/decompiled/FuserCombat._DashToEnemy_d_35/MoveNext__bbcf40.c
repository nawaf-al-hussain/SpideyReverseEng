// FuserCombat.<DashToEnemy>d__35::MoveNext
// ELF VA: 0xbbcf40  (Ghidra address 0xbccf40, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserCombat.<DashToEnemy>d__35) ----
//   FuserCombat.<DashToEnemy>d__35+0x8  <>1__state
//   FuserCombat.<DashToEnemy>d__35+0xc  <>2__current
//   FuserCombat.<DashToEnemy>d__35+0x10  <>4__this
//   FuserCombat.<DashToEnemy>d__35+0x14  _enemy
//   FuserCombat.<DashToEnemy>d__35+0x18  <>8__1
//   FuserCombat.<DashToEnemy>d__35+0x1c  <_start>5__2
//   FuserCombat.<DashToEnemy>d__35+0x28  <_point>5__3
//   FuserCombat.<DashToEnemy>d__35+0x34  <_startRot>5__4
//   FuserCombat.<DashToEnemy>d__35+0x44  <_rotation>5__5
//   FuserCombat.<DashToEnemy>d__35+0x54  <_t>5__6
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

undefined4 il2cpp_FuserCombat__DashToEnemy_d__35__MoveNext(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  pcVar7 = (char *)(_UNK_00bcd6f4 + 0xbccf60 /* -> 0x02c1eedb */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd6f8 + 0xbccf74 /* -> 0x02b1d418: System.Func<bool>_TypeInfo (System_Func_bool__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd6fc + 0xbccf80 /* -> 0x02b1efcc: MethodInfo Method$FuserCombat.<>c__DisplayClass35_0.<DashToEnemy>b__0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd700 + 0xbccf8c /* -> 0x02b1efd0: FuserCombat.<>c__DisplayClass35_0_TypeInfo (FuserCombat___c__DisplayClass35_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd704 + 0xbccf98 /* -> 0x02b1efd4: MethodInfo Method$UniqueRandomPicker<string>.GetNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd708 + 0xbccfa4 /* -> 0x02b1d428: UnityEngine.WaitUntil_TypeInfo (UnityEngine_WaitUntil_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd70c + 0xbccfb0 /* -> 0x02b1d648: string "Swing" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd710 + 0xbccfbc /* -> 0x02b1d9b4: string "Attack" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcd714 + 0xbccfc8 /* -> 0x02b1efd8: string "B" */));
    *pcVar7 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  if (iVar2 == 2) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = 0;
    *(undefined1 *)(iVar11 + 0x40) = 0;
    fVar13 = (float)il2cpp_UnityEngine_Time__get_time(0);
    *(float *)(iVar11 + 0x34) = fVar13 + FLOAT_00bcd5e0 /* 0.3g */ /* 0.3g */;
  }
  else {
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
    }
    else {
      if (iVar2 != 0) {
        return 0;
      }
      puVar3 = *(undefined4 **)(_UNK_00bcd718 + 0xbcd00c /* -> 0x02b1efd0: FuserCombat.<>c__DisplayClass35_0_TypeInfo (FuserCombat___c__DisplayClass35_0_c*) */);
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      iVar2 = thunk_FUN_00a7e24c(*puVar3);
      il2cpp_System_Object___ctor(iVar2,0);
      piVar8 = (int *)(param_1 + 0x18) /* this-><>8__1 */ /* this-><>8__1 */;
      *piVar8 = iVar2;
      thunk_FUN_00aada6c(piVar8,iVar2);
      iVar2 = *piVar8;
      uVar9 = *(undefined4 *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar3 = (undefined4 *)(iVar2 + 8);
      *puVar3 = uVar9;
      thunk_FUN_00aada6c(puVar3,uVar9);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar11 + 0xc);
      *(undefined1 *)(iVar11 + 0x40) = 1;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_a8,iVar2,0);
      iVar2 = *(int *)(param_1 + 0x14) /* this->_enemy */ /* this->_enemy */;
      *(undefined4 *)(param_1 + 0x24) = uStack_a0;
      *(undefined8 *)(param_1 + 0x1c) /* this-><_start>5__2 */ /* this-><_start>5__2 */ = uStack_a8;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_b8,iVar2,0);
      *(undefined4 *)(param_1 + 0x30) = uStack_b0;
      *(undefined8 *)(param_1 + 0x28) /* this-><_point>5__3 */ /* this-><_point>5__3 */ = uStack_b8;
      il2cpp_Vector3Extensions__SetY
                (&uStack_68,*(float *)(param_1 + 0x28) /* this-><_point>5__3 */ /* this-><_point>5__3 */ - *(float *)(param_1 + 0x1c) /* this-><_start>5__2 */ /* this-><_start>5__2 */,
                 *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x20),
                 *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x24),0,0);
      fVar13 = (float)uStack_68;
      pcVar7 = (char *)(_UNK_00bcd71c + 0xbcd140 /* -> 0x02c1ea49 */);
      fVar14 = uStack_68._4_4_;
      fVar15 = (float)uStack_60;
      if (*pcVar7 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bcd720 + 0xbcd15c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar7 = '\x01';
      }
      pcVar7 = (char *)(_UNK_00bcd724 + 0xbcd170 /* -> 0x02c1ea4b */);
      if (*pcVar7 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bcd728 + 0xbcd184 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
        *pcVar7 = '\x01';
      }
      if (*(int *)(**(int **)(_UNK_00bcd72c + 0xbcd198 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar12 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15);
      if (fVar12 == FLOAT_00bcd21c /* 1e-05g */ /* 1e-05g */ ||
          fVar12 < FLOAT_00bcd21c /* 1e-05g */ /* 1e-05g */ != (NAN(fVar12) || NAN(FLOAT_00bcd21c /* 1e-05g */ /* 1e-05g */))) {
        pfVar4 = *(float **)(**(int **)(_UNK_00bcd730 + 0xbcd22c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
        fVar13 = *pfVar4;
        fVar14 = pfVar4[1];
        fVar15 = pfVar4[2];
      }
      else {
        fVar15 = fVar15 / fVar12;
        fVar14 = fVar14 / fVar12;
        fVar13 = fVar13 / fVar12;
      }
      iVar2 = *(int *)(iVar11 + 0xc);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_rotation(&uStack_68,iVar2,0);
      pcVar7 = (char *)(_UNK_00bcd734 + 0xbcd270 /* -> 0x02c1ea43 */);
      *(undefined8 *)(param_1 + 0x34) /* this-><_startRot>5__4 */ /* this-><_startRot>5__4 */ = uStack_68;
      *(undefined8 *)(param_1 + 0x3c) = uStack_60;
      uStack_98 = 0;
      uStack_90 = 0;
      fStack_88 = fVar13;
      fStack_84 = fVar14;
      fStack_80 = fVar15;
      if (*pcVar7 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bcd738 + 0xbcd2a0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar7 = '\x01';
      }
      iVar2 = *(int *)(**(int **)(_UNK_00bcd73c + 0xbcd2c4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      uStack_98 = *(undefined8 *)(iVar2 + 0x18);
      uStack_90 = *(undefined4 *)(iVar2 + 0x20);
      il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_78,&fStack_88,&uStack_98,0);
      iVar2 = *(int *)(param_1 + 0x14) /* this->_enemy */ /* this->_enemy */;
      fVar17 = *(float *)(param_1 + 0x28) /* this-><_point>5__3 */ /* this-><_point>5__3 */;
      fVar16 = *(float *)(param_1 + 0x2c);
      fVar12 = *(float *)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x44) /* this-><_rotation>5__5 */ /* this-><_rotation>5__5 */ = uStack_78;
      *(undefined8 *)(param_1 + 0x4c) = uStack_70;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x8c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar5 = (float)il2cpp_UnityEngine_CapsuleCollider__get_radius(iVar2,0);
      *(float *)(param_1 + 0x30) = fVar12 - fVar15 * fVar5;
      *(float *)(param_1 + 0x2c) = fVar16 - fVar14 * fVar5;
      *(float *)(param_1 + 0x28) /* this-><_point>5__3 */ /* this-><_point>5__3 */ = fVar17 - fVar13 * fVar5;
      iVar2 = *(int *)(iVar11 + 0x50);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar9 = il2cpp_UniqueRandomPicker_object___GetNext
                        (iVar2,**(undefined4 **)(_UNK_00bcd740 + 0xbcd358 /* -> 0x02b1efd4: MethodInfo Method$UniqueRandomPicker<string>.GetNext() */));
      iVar2 = *piVar8;
      uVar6 = il2cpp_System_String__Concat(uVar9,**(undefined4 **)(_UNK_00bcd744 + 0xbcd37c /* -> 0x02b1efd8: string "B" */),0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar3 = (undefined4 *)(iVar2 + 0xc);
      *puVar3 = uVar6;
      thunk_FUN_00aada6c(puVar3,uVar6);
      iVar2 = *(int *)(iVar11 + 8);
      *(undefined4 *)(param_1 + 0x54) /* this-><_t>5__6 */ /* this-><_t>5__6 */ = 0;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar2,uVar9,0);
      iVar2 = *(int *)(iVar11 + 8);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__ResetTrigger(iVar2,**(undefined4 **)(_UNK_00bcd748 + 0xbcd408 /* -> 0x02b1d9b4: string "Attack" */),0)
      ;
    }
    fVar13 = *(float *)(param_1 + 0x54) /* this-><_t>5__6 */ /* this-><_t>5__6 */;
    if (1.0 <= fVar13) {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar11 + 8);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(param_1 + 0x18) /* this-><>8__1 */ /* this-><>8__1 */;
      iVar2 = *(int *)(iVar2 + 0x10);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar9 = *(undefined4 *)(iVar10 + 0xc);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar2,uVar9,0);
      iVar2 = *(int *)(iVar11 + 8);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__ResetTrigger(iVar2,**(undefined4 **)(_UNK_00bcd750 + 0xbcd664 /* -> 0x02b1d9b4: string "Attack" */),0)
      ;
      uVar6 = *(undefined4 *)(param_1 + 0x18) /* this-><>8__1 */ /* this-><>8__1 */;
      uVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bcd754 + 0xbcd67c /* -> 0x02b1d418: System.Func<bool>_TypeInfo (System_Func_bool__c*) */));
      il2cpp_System_Func_bool____ctor(uVar9,uVar6,**(undefined4 **)(_UNK_00bcd758 + 0xbcd698 /* -> 0x02b1efcc: MethodInfo Method$FuserCombat.<>c__DisplayClass35_0.<DashToEnemy>b__0() */),0);
      uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bcd75c + 0xbcd6ac /* -> 0x02b1d428: UnityEngine.WaitUntil_TypeInfo (UnityEngine_WaitUntil_c*) */));
      il2cpp_UnityEngine_WaitUntil___ctor(uVar6,uVar9,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar6;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar6);
      uVar9 = 1;
      *(undefined4 *)(param_1 + 8) = 2;
    }
    else {
      fVar14 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar15 = *(float *)(param_1 + 0x1c) /* this-><_start>5__2 */ /* this-><_start>5__2 */;
      fVar12 = *(float *)(param_1 + 0x24);
      fVar16 = *(float *)(param_1 + 0x28) /* this-><_point>5__3 */ /* this-><_point>5__3 */;
      fVar17 = *(float *)(param_1 + 0x30);
      fVar13 = fVar13 + fVar14 * 4.0;
      *(float *)(param_1 + 0x54) /* this-><_t>5__6 */ /* this-><_t>5__6 */ = fVar13;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
        fVar13 = *(float *)(param_1 + 0x54) /* this-><_t>5__6 */ /* this-><_t>5__6 */;
      }
      iVar2 = *(int *)(iVar11 + 0x28);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar13 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar2,fVar13,0);
      iVar2 = *(int *)(iVar11 + 0xc);
      bVar1 = fVar13 < 0.0;
      if (fVar13 != 1.0 && fVar13 < 1.0 == NAN(fVar13)) {
        fVar13 = 1.0;
      }
      if (bVar1) {
        fVar13 = FLOAT_00bcd6f0 /* 0g */ /* 0g */;
      }
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar2,0);
      iVar2 = *(int *)(iVar11 + 8);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x14);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_CharacterController__Move
                (iVar2,(fVar15 + (fVar16 - fVar15) * fVar13) - (float)uStack_68,0,
                 (fVar12 + (fVar17 - fVar12) * fVar13) - (float)uStack_60,0);
      uStack_68 = *(undefined8 *)(param_1 + 0x34) /* this-><_startRot>5__4 */ /* this-><_startRot>5__4 */;
      uStack_60 = *(undefined8 *)(param_1 + 0x3c);
      uStack_78 = *(undefined8 *)(param_1 + 0x44) /* this-><_rotation>5__5 */ /* this-><_rotation>5__5 */;
      uStack_70 = *(undefined8 *)(param_1 + 0x4c);
      iVar2 = *(int *)(iVar11 + 0xc);
      il2cpp_UnityEngine_Quaternion__Internal_Lerp
                (&fStack_88,&uStack_68,&uStack_78,*(undefined4 *)(param_1 + 0x54) /* this-><_t>5__6 */ /* this-><_t>5__6 */,0);
      fVar15 = fStack_80;
      fVar14 = fStack_84;
      fVar13 = fStack_88;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_rotation(iVar2,fVar13,fVar14,fVar15,uStack_7c,0);
      iVar2 = *(int *)(iVar11 + 8);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x10);
      uVar9 = *(undefined4 *)(param_1 + 0x54) /* this-><_t>5__6 */ /* this-><_t>5__6 */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetFloat
                (iVar2,**(undefined4 **)(_UNK_00bcd74c + 0xbcd5bc /* -> 0x02b1d648: string "Swing" */),uVar9,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
      uVar9 = 1;
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  return uVar9;
}


