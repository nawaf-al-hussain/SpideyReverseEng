// FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d::MoveNext
// ELF VA: 0xbc6260  (Ghidra address 0xbd6260, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d) ----
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x8  <>1__state
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0xc  <>2__current
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x10  <>4__this
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x14  <_webTiming>5__2
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x18  <catapullArea>5__3
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x1c  <_p1>5__4
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x28  <_p2>5__5
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x34  <_rot>5__6
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x44  <_dir>5__7
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x54  <t>5__8
//   FuserInterations.<<UpdateCatapull>g___Enter_SlingShot|19_0>d+0x58  <_pullRelease>5__9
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

undefined4
il2cpp_FuserInterations___UpdateCatapull_g___Enter_SlingShot_19_0_d__MoveNext(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  pcVar5 = (char *)(_UNK_00bd6f80 + 0xbd6280 /* -> 0x02c1eef4 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6f84 + 0xbd6294 /* -> 0x02b1d418: System.Func<bool>_TypeInfo (System_Func_bool__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6f88 + 0xbd62a0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6f8c + 0xbd62ac /* -> 0x02b1f06c: MethodInfo Method$FuserInterations.<>c.<UpdateCatapull>b__19_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6f90 + 0xbd62b8 /* -> 0x02b1f070: FuserInterations.<>c_TypeInfo (FuserInterations___c_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6f94 + 0xbd62c4 /* -> 0x02b1d880: UnityEngine.WaitForEndOfFrame_TypeInfo (UnityEngine_WaitForEndOfFrame_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6f98 + 0xbd62d0 /* -> 0x02b1d428: UnityEngine.WaitUntil_TypeInfo (UnityEngine_WaitUntil_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6f9c + 0xbd62dc /* -> 0x02b1f074: string "Catapull_Hold" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6fa0 + 0xbd62e8 /* -> 0x02b1d644: string "Hold" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6fa4 + 0xbd62f4 /* -> 0x02b1f078: string "Sling Shot" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6fa8 + 0xbd6300 /* -> 0x02b1f008: string "Pull_Charge" */));
    *pcVar5 = '\x01';
  }
  if (4 < *(uint *)(param_1 + 8)) {
    return 0;
  }
  iVar11 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  switch(*(uint *)(param_1 + 8)) {
  case 0:
    *(undefined4 *)(param_1 + 0x14) /* this-><_webTiming>5__2 */ /* this-><_webTiming>5__2 */ = 0x3f666666;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar10 = (int *)(param_1 + 0x18) /* this-><catapullArea>5__3 */ /* this-><catapullArea>5__3 */;
    *piVar10 = *(int *)(iVar11 + 0x38);
    thunk_FUN_00aada6c(piVar10);
    iVar6 = *piVar10;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_b0,iVar6,0);
    iVar6 = *(int *)(param_1 + 0x18) /* this-><catapullArea>5__3 */ /* this-><catapullArea>5__3 */;
    *(undefined4 *)(param_1 + 0x24) = uStack_a8;
    *(undefined8 *)(param_1 + 0x1c) /* this-><_p1>5__4 */ /* this-><_p1>5__4 */ = uStack_b0;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x14);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_c0,iVar6,0);
    *(undefined4 *)(param_1 + 0x30) = uStack_b8;
    *(undefined8 *)(param_1 + 0x28) /* this-><_p2>5__5 */ /* this-><_p2>5__5 */ = uStack_c0;
    iVar6 = *(int *)(iVar11 + 0xc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_70,iVar6,0);
    fVar18 = *(float *)(param_1 + 0x1c) /* this-><_p1>5__4 */ /* this-><_p1>5__4 */;
    fVar13 = *(float *)(param_1 + 0x28) /* this-><_p2>5__5 */ /* this-><_p2>5__5 */;
    fVar14 = *(float *)(param_1 + 0x20);
    fVar15 = *(float *)(param_1 + 0x2c);
    fVar17 = *(float *)(param_1 + 0x24);
    fVar16 = *(float *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x34) /* this-><_rot>5__6 */ /* this-><_rot>5__6 */ = uStack_70;
    *(undefined8 *)(param_1 + 0x3c) = uStack_68;
    iVar6 = *(int *)(iVar11 + 0xc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_80,iVar6,0);
    il2cpp_Vector3Extensions__SetY
              (&uStack_80,(fVar18 + (fVar13 - fVar18) * 0.5) - (float)uStack_80,
               (fVar14 + (fVar15 - fVar14) * 0.5) - uStack_80._4_4_,
               (fVar17 + (fVar16 - fVar17) * 0.5) - (float)uStack_78,0,0);
    fVar13 = (float)uStack_80;
    pcVar5 = &UNK_00bd64c0 + _UNK_00bd6fac /* 0x02058589 */ /* 0x02058589 */;
    fVar15 = uStack_80._4_4_;
    fVar16 = (float)uStack_78;
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd64dc + _UNK_00bd6fb0 /* 0x01f56d34 */ /* 0x01f56d34 */));
      *pcVar5 = '\x01';
    }
    pcVar5 = &UNK_00bd64f0 + _UNK_00bd6fb4 /* 0x0205855b */ /* 0x0205855b */;
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd6504 + _UNK_00bd6fb8 /* 0x01f56cf8 */ /* 0x01f56cf8 */));
      *pcVar5 = '\x01';
    }
    if (*(int *)(**(int **)(&UNK_00bd6518 + _UNK_00bd6fbc /* 0x01f56ce4 */ /* 0x01f56ce4 */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fStack_90 = SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar16 * fVar16);
    if (fStack_90 == _UNK_00bd66f8 /* 1e-05f */ /* 1e-05f */ ||
        fStack_90 < _UNK_00bd66f8 /* 1e-05f */ /* 1e-05f */ != (NAN(fStack_90) || NAN(_UNK_00bd66f8 /* 1e-05f */ /* 1e-05f */))) {
      pfVar3 = *(float **)(**(int **)(&UNK_00bd6708 + _UNK_00bd6fc0 /* 0x01f56b08 */ /* 0x01f56b08 */) + 0x5c);
      fStack_90 = *pfVar3;
      fStack_8c = pfVar3[1];
      fStack_88 = pfVar3[2];
    }
    else {
      fStack_88 = fVar16 / fStack_90;
      fStack_8c = fVar15 / fStack_90;
      fStack_90 = fVar13 / fStack_90;
    }
    pcVar5 = &UNK_00bd672c + _UNK_00bd6fc4 /* 0x02058317 */ /* 0x02058317 */;
    uStack_a0 = 0;
    uStack_98 = 0;
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd6754 + _UNK_00bd6fc8 /* 0x01f56abc */ /* 0x01f56abc */));
      *pcVar5 = '\x01';
    }
    uStack_a0 = *(undefined8 *)(*(int *)(**(int **)(&UNK_00bd6774 + _UNK_00bd6fcc /* 0x01f56a9c */ /* 0x01f56a9c */) + 0x5c) + 0x18);
    uStack_98 = *(undefined4 *)(*(int *)(**(int **)(&UNK_00bd6774 + _UNK_00bd6fcc /* 0x01f56a9c */ /* 0x01f56a9c */) + 0x5c) + 0x20);
    il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_80,&fStack_90,&uStack_a0,0);
    *(undefined8 *)(param_1 + 0x44) /* this-><_dir>5__7 */ /* this-><_dir>5__7 */ = uStack_80;
    *(undefined8 *)(param_1 + 0x4c) = uStack_78;
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar6 + 0x10) = 0x100;
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar11 + 8);
    *(undefined1 *)(iVar6 + 0x43) = 1;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar7 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
              (iVar6,**(undefined4 **)(&UNK_00bd6810 + _UNK_00bd6fd0 /* 0x01f58864 */ /* 0x01f58864 */),0x3dcccccd,0);
    iVar6 = *(int *)(iVar11 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat
              (iVar6,**(undefined4 **)(&UNK_00bd6850 + _UNK_00bd6fd4 /* 0x01f56df4 */ /* 0x01f56df4 */),0x3f000000,0);
    fVar13 = _UNK_00bd6938 /* 0x00000000 */ /* 0x00000000 */;
    *(undefined4 *)(param_1 + 0x54) /* this-><t>5__8 */ /* this-><t>5__8 */ = 0;
    break;
  case 1:
    fVar13 = *(float *)(param_1 + 0x54) /* this-><t>5__8 */ /* this-><t>5__8 */;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    break;
  case 2:
    fVar13 = *(float *)(param_1 + 0x54) /* this-><t>5__8 */ /* this-><t>5__8 */;
    fVar15 = *(float *)(param_1 + 0x58) /* this-><_pullRelease>5__9 */ /* this-><_pullRelease>5__9 */;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    goto code_r0x00bd6a38;
  case 3:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar11 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StopAndCreateFake(iVar6,0);
    iVar6 = *(int *)(param_1 + 0x18) /* this-><catapullArea>5__3 */ /* this-><catapullArea>5__3 */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar15 = *(float *)(iVar11 + 0x24);
    fVar16 = *(float *)(iVar11 + 0x50);
    fVar13 = *(float *)(iVar11 + 0x20);
    iVar7 = *(int *)(iVar11 + 8);
    *(undefined1 *)(iVar6 + 0x38) = 1;
    fVar13 = (fVar16 - fVar15) / fVar13;
    bVar1 = fVar13 < 0.0;
    if (fVar13 != 1.0 && fVar13 < 1.0 == NAN(fVar13)) {
      fVar13 = 1.0;
    }
    if (bVar1) {
      fVar13 = _UNK_00bd6938 /* 0x00000000 */ /* 0x00000000 */;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar7 + 0x30);
    uVar2 = func_0x00b11a58(*(undefined4 *)(iVar11 + 0x28),*(undefined4 *)(iVar11 + 0x2c),fVar13,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar11 + 8);
    *(undefined4 *)(iVar6 + 0x58) = uVar2;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      iVar6 = iRam00000030;
      iVar7 = *(int *)(iVar11 + 8);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        iVar7 = 0;
      }
    }
    else {
      iVar6 = *(int *)(iVar7 + 0x30);
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&uStack_70,iVar7,0);
    pcVar5 = &UNK_00bd6cc8 + _UNK_00bd6fe8 /* 0x02057d7b */ /* 0x02057d7b */;
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd6ce4 + _UNK_00bd6fec /* 0x01f5652c */ /* 0x01f5652c */));
      *pcVar5 = '\x01';
    }
    piVar10 = *(int **)(&UNK_00bd6cf8 + _UNK_00bd6ff0 /* 0x01f56518 */ /* 0x01f56518 */);
    iVar7 = *(int *)(*piVar10 + 0x5c);
    fVar15 = *(float *)(iVar7 + 0x18);
    fVar16 = *(float *)(iVar7 + 0x1c);
    fVar18 = *(float *)(iVar7 + 0x20);
    pcVar5 = &UNK_00bd6d14 + _UNK_00bd6ff4 /* 0x02057d35 */ /* 0x02057d35 */;
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd6d28 + _UNK_00bd6ff8 /* 0x01f564e8 */ /* 0x01f564e8 */));
      *pcVar5 = '\x01';
    }
    fVar14 = _UNK_00bd6f78 /* 0.3f */ /* 0.3f */;
    pcVar5 = &UNK_00bd6d40 + _UNK_00bd6ffc /* 0x02057d0b */ /* 0x02057d0b */;
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd6d54 + _UNK_00bd7000 /* 0x01f564a8 */ /* 0x01f564a8 */));
      *pcVar5 = '\x01';
    }
    fVar18 = (float)uStack_68 + fVar18 * fVar14;
    fVar16 = uStack_70._4_4_ + fVar16 * fVar14;
    fVar15 = (float)uStack_70 + fVar15 * fVar14;
    if (*(int *)(**(int **)(&UNK_00bd6d74 + _UNK_00bd7004 /* 0x01f56488 */ /* 0x01f56488 */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar14 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar18 * fVar18);
    if (fVar14 == _UNK_00bd6f7c /* 1e-05f */ /* 1e-05f */ || fVar14 < _UNK_00bd6f7c /* 1e-05f */ /* 1e-05f */ != (NAN(fVar14) || NAN(_UNK_00bd6f7c /* 1e-05f */ /* 1e-05f */))) {
      pfVar3 = *(float **)(*piVar10 + 0x5c);
      fVar15 = *pfVar3;
      fVar16 = pfVar3[1];
      fVar18 = pfVar3[2];
    }
    else {
      fVar18 = fVar18 / fVar14;
      fVar16 = fVar16 / fVar14;
      fVar15 = fVar15 / fVar14;
    }
    fVar13 = (float)func_0x00b11a58(*(undefined4 *)(iVar11 + 0x30),*(undefined4 *)(iVar11 + 0x34),
                                    fVar13,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    *(float *)(iVar6 + 0x38) = fVar15 * fVar13;
    *(float *)(iVar6 + 0x3c) = fVar16 * fVar13;
    *(float *)(iVar6 + 0x40) = fVar18 * fVar13;
    iVar6 = *(int *)(iVar11 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
              (iVar6,**(undefined4 **)(&UNK_00bd6e40 + _UNK_00bd7008 /* 0x01f581c8 */ /* 0x01f581c8 */),0x3dcccccd,0);
    iVar6 = il2cpp_FuserTracker__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserTracker__IncreaseTrackerValue(iVar6,0x10,0);
    iVar6 = *(int *)(iVar11 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x4c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_ValuePulseModifier__AddInOutEvent
              (iVar6,0x41a00000,0x40000000,**(undefined4 **)(&UNK_00bd6ebc + _UNK_00bd700c /* 0x01f581bc */ /* 0x01f581bc */),
               0x3dcccccd,0);
    iVar6 = *(int *)(iVar11 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x7c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = *(int *)(iVar11 + 8);
    *(undefined4 *)(iVar6 + 0x18) = 0x3f800000;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    func_0x00befd60(iVar11,4,0);
    iVar11 = il2cpp_Fuser__get_Current(0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar4 = *(undefined4 **)(&UNK_00bd6f3c + _UNK_00bd7010 /* 0x01f56944 */ /* 0x01f56944 */);
    *(undefined1 *)(iVar11 + 0x23) = 1;
    uVar2 = thunk_FUN_00a7e24c(*puVar4);
    func_0x0267b094(uVar2,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
    *(undefined4 *)(param_1 + 8) = 4;
    return 1;
  case 4:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    iVar11 = il2cpp_Fuser__get_Current(0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar11 + 0x10) = 2;
    iVar11 = il2cpp_Fuser__get_Current(0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = **(int **)(**(int **)(&UNK_00bd65a8 + _UNK_00bd7014 /* 0x01f56e38 */ /* 0x01f56e38 */) + 0x5c);
    *(undefined1 *)(iVar11 + 0x43) = 0;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = *(int *)(iVar6 + 0x10);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Minimap__SetSideBar(iVar11,0xbf800000,0,0);
    return 0;
  }
  if (*(float *)(param_1 + 0x14) /* this-><_webTiming>5__2 */ /* this-><_webTiming>5__2 */ <= fVar13) {
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar11 + 0xc);
    uVar9 = *(undefined4 *)(param_1 + 0x44) /* this-><_dir>5__7 */ /* this-><_dir>5__7 */;
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    uVar12 = *(undefined4 *)(param_1 + 0x50);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar6,uVar9,uVar2,uVar8,uVar12,0);
    iVar6 = *(int *)(iVar11 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    uVar9 = *(undefined4 *)(param_1 + 0x1c) /* this-><_p1>5__4 */ /* this-><_p1>5__4 */;
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    uVar8 = *(undefined4 *)(param_1 + 0x24);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StartGrapple(iVar6,uVar9,uVar2,uVar8,0,1,0);
    iVar6 = *(int *)(iVar11 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    uVar8 = *(undefined4 *)(param_1 + 0x28) /* this-><_p2>5__5 */ /* this-><_p2>5__5 */;
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StartGrapple(iVar6,uVar8,uVar9,uVar2,1,0,0);
    fVar13 = _UNK_00bd6938 /* 0x00000000 */ /* 0x00000000 */;
    fVar15 = *(float *)(iVar11 + 0x24) - *(float *)(param_1 + 0x14) /* this-><_webTiming>5__2 */ /* this-><_webTiming>5__2 */;
    *(undefined4 *)(param_1 + 0x54) /* this-><t>5__8 */ /* this-><t>5__8 */ = 0;
    *(float *)(param_1 + 0x58) /* this-><_pullRelease>5__9 */ /* this-><_pullRelease>5__9 */ = fVar15;
code_r0x00bd6a38:
    if (fVar15 <= fVar13) {
      piVar10 = *(int **)(&UNK_00bd6bac + _UNK_00bd6fd8 /* 0x01f584c4 */ /* 0x01f584c4 */);
      iVar11 = *piVar10;
      if (*(int *)(iVar11 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar11 = *piVar10;
      }
      puVar4 = *(undefined4 **)(iVar11 + 0x5c);
      iVar6 = puVar4[1];
      if (iVar6 == 0) {
        if (*(int *)(iVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
          puVar4 = *(undefined4 **)(*piVar10 + 0x5c);
        }
        uVar2 = *puVar4;
        iVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bd6bf4 + _UNK_00bd6fdc /* 0x01f56824 */ /* 0x01f56824 */));
        il2cpp_System_Func_bool____ctor
                  (iVar6,uVar2,**(undefined4 **)(&UNK_00bd6c14 + _UNK_00bd6fe0 /* 0x01f58458 */ /* 0x01f58458 */),0);
        piVar10 = (int *)(*(int *)(*piVar10 + 0x5c) + 4);
        *piVar10 = iVar6;
        thunk_FUN_00aada6c(piVar10,iVar6);
      }
      uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bd6c3c + _UNK_00bd6fe4 /* 0x01f567ec */ /* 0x01f567ec */));
      il2cpp_UnityEngine_WaitUntil___ctor(uVar2,iVar6,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
      uVar2 = 3;
    }
    else {
      fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar16 = *(float *)(param_1 + 0x58) /* this-><_pullRelease>5__9 */ /* this-><_pullRelease>5__9 */;
      iVar6 = *(int *)(param_1 + 0x18) /* this-><catapullArea>5__3 */ /* this-><catapullArea>5__3 */;
      *(float *)(param_1 + 0x54) /* this-><t>5__8 */ /* this-><t>5__8 */ = fVar13 + fVar15;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      *(float *)(iVar6 + 0x20) = ((fVar13 + fVar15) / fVar16) * _UNK_00bd6db4 /* 0.6f */ /* 0.6f */;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar11 + 8);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(param_1 + 0x18) /* this-><catapullArea>5__3 */ /* this-><catapullArea>5__3 */;
      iVar6 = *(int *)(iVar6 + 0x18);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_70,iVar7,0);
      uVar9 = (float)uStack_68;
      uVar2 = (float)uStack_70;
      uVar8 = uStack_70._4_4_;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine__StartGrapple(iVar6,uVar2,uVar8,uVar9,0,0,0);
      iVar11 = *(int *)(iVar11 + 8);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(param_1 + 0x18) /* this-><catapullArea>5__3 */ /* this-><catapullArea>5__3 */;
      iVar11 = *(int *)(iVar11 + 0x18);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar6 + 0x14);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_70,iVar6,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine__StartGrapple(iVar11,(float)uStack_70,uStack_70._4_4_,(float)uStack_68,1,0,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
      uVar2 = 2;
    }
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    fVar16 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar15 = (fVar13 + fVar16) / *(float *)(param_1 + 0x14) /* this-><_webTiming>5__2 */ /* this-><_webTiming>5__2 */;
    *(float *)(param_1 + 0x54) /* this-><t>5__8 */ /* this-><t>5__8 */ = fVar13 + fVar16;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar15 = fVar15 + fVar15;
    uStack_80 = *(undefined8 *)(param_1 + 0x44) /* this-><_dir>5__7 */ /* this-><_dir>5__7 */;
    uStack_78 = *(undefined8 *)(param_1 + 0x4c);
    uStack_70 = *(undefined8 *)(param_1 + 0x34) /* this-><_rot>5__6 */ /* this-><_rot>5__6 */;
    uStack_68 = *(undefined8 *)(param_1 + 0x3c);
    iVar11 = *(int *)(iVar11 + 0xc);
    bVar1 = fVar15 < 0.0;
    if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
      fVar15 = 1.0;
    }
    if (bVar1) {
      fVar15 = _UNK_00bd6938 /* 0x00000000 */ /* 0x00000000 */;
    }
    il2cpp_UnityEngine_Quaternion__Internal_Lerp(&fStack_90,&uStack_70,&uStack_80,fVar15,0);
    fVar16 = fStack_88;
    fVar15 = fStack_8c;
    fVar13 = fStack_90;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar11,fVar13,fVar15,fVar16,uStack_84,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 1;
}


