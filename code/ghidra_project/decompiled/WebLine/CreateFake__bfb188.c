// WebLine::CreateFake
// ELF VA: 0xbfb188  (Ghidra address 0xc0b188, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WebLine) ----
//   WebLine+0x10  _prefab
//   WebLine+0x14  _offset
//   WebLine+0x20  _property
//   WebLine+0x24  _webTightOverTime
//   WebLine+0x28  _zapSound
//   WebLine+0x2c  _leftHand
//   WebLine+0x30  _rightHand
//   WebLine+0x34  _instances
//   WebLine+0x38  _anim
//   WebLine+0x3c  _handR
//   WebLine+0x40  _handL
//   WebLine+0x44  fuser
//   WebLine+0x48  _speedMultiplier
//   WebLine+0x4c  _webTightFX
//   WebLine+0x0  value__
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

void il2cpp_WebLine__CreateFake(int param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  pcVar12 = (char *)(_UNK_00c0b284 + 0xc0b1a0 /* -> 0x02c1f01b */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0b288 + 0xc0b1b4 /* -> 0x02b1f6b8: MethodInfo Method$UnityEngine.GameObject.AddComponent<FakeWebLine>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0b28c + 0xc0b1c0 /* -> 0x02b1f594: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0b290 + 0xc0b1cc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar12 = '\x01';
  }
  uVar11 = *(undefined4 *)(param_1 + 0x10) /* this->_prefab */;
  if (*(int *)(**(int **)(_UNK_00c0b294 + 0xc0b1e0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar11,**(undefined4 **)(_UNK_00c0b298 + 0xc0b200 /* -> 0x02b1f594: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                    (iVar7,**(undefined4 **)(_UNK_00c0b29c + 0xc0b224 /* -> 0x02b1f6b8: MethodInfo Method$UnityEngine.GameObject.AddComponent<FakeWebLine>() */));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,1,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar12 = (char *)(_UNK_00c06fd4 + 0xc06a5c /* -> 0x02c1f008 */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c06fd8 + 0xc06a70 /* -> 0x02b1f67c: MethodInfo Method$UnityEngine.Component.GetComponent<LineRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c06fdc + 0xc06a7c /* -> 0x02b1d298: UnityEngine.Vector3[]_TypeInfo (Il2CppClass*) */));
    *pcVar12 = '\x01';
  }
  iVar8 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar7,**(undefined4 **)(_UNK_00c06fe0 + 0xc06a90 /* -> 0x02b1f67c: MethodInfo Method$UnityEngine.Component.GetComponent<LineRenderer>() */));
  piVar9 = (int *)(iVar7 + 0x18);
  *piVar9 = iVar8;
  thunk_FUN_00aada6c(piVar9,iVar8);
  iVar8 = *piVar9;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar11 = il2cpp_UnityEngine_LineRenderer__get_positionCount(param_2,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_LineRenderer__set_positionCount(iVar8,uVar11,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_LineRenderer__get_positionCount(param_2,0);
  iVar8 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c06fe4 + 0xc06b14 /* -> 0x02b1d298: UnityEngine.Vector3[]_TypeInfo (Il2CppClass*) */),uVar3);
  piVar13 = (int *)(iVar7 + 0x10);
  *piVar13 = iVar8;
  thunk_FUN_00aada6c(piVar13,iVar8);
  iVar8 = *piVar13;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_LineRenderer__GetPositions(param_2,iVar8,0);
  iVar8 = *piVar9;
  iVar14 = *piVar13;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_LineRenderer__SetPositions(iVar8,iVar14,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar11 = il2cpp_UnityEngine_LineRenderer__get_widthMultiplier(param_2,0);
  iVar8 = *(int *)(iVar7 + 0x10);
  *(undefined4 *)(iVar7 + 0x20) = uVar11;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar8 + 0xc) <= uVar3 - 1) {
    thunk_FUN_00a84e94();
  }
  pcVar12 = (char *)(_UNK_00c06fe8 + 0xc06bc0 /* -> 0x02c1ea4d */);
  iVar8 = iVar8 + (uVar3 - 1) * 0xc;
  fVar15 = *(float *)(iVar8 + 0x10);
  fVar17 = *(float *)(iVar8 + 0x14);
  fVar18 = *(float *)(iVar8 + 0x18);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c06fec + 0xc06be4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c06ff0 + 0xc06bf8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar14 = *piVar13;
  iVar8 = *(int *)(*piVar9 + 0x5c);
  fVar19 = *(float *)(iVar8 + 0x3c);
  fVar20 = *(float *)(iVar8 + 0x40);
  fVar21 = *(float *)(iVar8 + 0x44);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar14 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  fVar22 = *(float *)(iVar14 + 0x10);
  fVar23 = *(float *)(iVar14 + 0x14);
  fVar16 = *(float *)(iVar14 + 0x18);
  pcVar12 = (char *)(_UNK_00c06ff4 + 0xc06c40 /* -> 0x02c1ea49 */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c06ff8 + 0xc06c54 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  pcVar12 = (char *)(_UNK_00c06ffc + 0xc06c68 /* -> 0x02c1ea4b */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c07000 + 0xc06c7c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar12 = '\x01';
  }
  fVar16 = fVar16 - fVar18;
  fVar23 = fVar23 - fVar17;
  fVar22 = fVar22 - fVar15;
  if (*(int *)(**(int **)(_UNK_00c07004 + 0xc06c9c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar2 = FLOAT_00c06fc8 /* 1e-05g */;
  fStack_74 = SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar16 * fVar16);
  if (fStack_74 == FLOAT_00c06fc8 /* 1e-05g */ ||
      fStack_74 < FLOAT_00c06fc8 /* 1e-05g */ != (NAN(fStack_74) || NAN(FLOAT_00c06fc8 /* 1e-05g */))) {
    pfVar4 = *(float **)(*piVar9 + 0x5c);
    fStack_74 = *pfVar4;
    fStack_70 = pfVar4[1];
    fStack_6c = pfVar4[2];
  }
  else {
    fStack_6c = fVar16 / fStack_74;
    fStack_70 = fVar23 / fStack_74;
    fStack_74 = fVar22 / fStack_74;
  }
  pcVar12 = (char *)(_UNK_00c07008 + 0xc06d10 /* -> 0x02c1ea43 */);
  uStack_80 = 0;
  uStack_78 = 0;
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0700c + 0xc06d38 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  uStack_80 = *(undefined8 *)(*(int *)(*piVar9 + 0x5c) + 0x18);
  uStack_78 = *(undefined4 *)(*(int *)(*piVar9 + 0x5c) + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_90,&fStack_74,&uStack_80,0);
  fVar22 = fStack_88;
  fVar23 = fStack_8c;
  fVar16 = fStack_90;
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c07010 + 0xc06d90 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  iVar8 = *(int *)(*piVar9 + 0x5c);
  il2cpp_UnityEngine_Quaternion__op_Multiply
            (&fStack_90,fVar16,fVar23,fVar22,uStack_84,*(undefined4 *)(iVar8 + 0x18),
             *(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20),0);
  pcVar12 = (char *)(_UNK_00c07014 + 0xc06de8 /* -> 0x02c1ea49 */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c07018 + 0xc06dfc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar12 = '\x01';
  }
  pcVar12 = (char *)(_UNK_00c0701c + 0xc06e10 /* -> 0x02c1ea4b */);
  piVar13 = *(int **)(_UNK_00c07020 + 0xc06e20 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c07024 + 0xc06e2c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar12 = '\x01';
  }
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar16 = SQRT(fStack_8c * fStack_8c + fStack_90 * fStack_90 + fStack_88 * fStack_88);
  if (fVar16 == fVar2 || fVar16 < fVar2 != (NAN(fVar16) || NAN(fVar2))) {
    pfVar4 = *(float **)(*piVar9 + 0x5c);
    fVar16 = *pfVar4;
    fVar22 = pfVar4[1];
    fVar23 = pfVar4[2];
  }
  else {
    fVar23 = fStack_88 / fVar16;
    fVar22 = fStack_8c / fVar16;
    fVar16 = fStack_90 / fVar16;
  }
  iVar14 = 0;
  fVar5 = (float)il2cpp_UnityEngine_Random__Range(0x3f000000,0x3f800000,0);
  iVar8 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c07028 + 0xc06eb4 /* -> 0x02b1d298: UnityEngine.Vector3[]_TypeInfo (Il2CppClass*) */),uVar3);
  piVar9 = (int *)(iVar7 + 0x14);
  *piVar9 = iVar8;
  thunk_FUN_00aada6c(piVar9,iVar8);
  fVar2 = FLOAT_00c06fd0 /* 3.14159g */;
  if (0 < (int)uVar3) {
    uVar10 = 0;
    bVar1 = fVar5 < 0.0;
    if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
      fVar5 = 1.0;
    }
    if (bVar1) {
      fVar5 = FLOAT_00c06fcc /* 0g */;
    }
    do {
      fVar6 = (float)sinf(((float)(longlong)(int)uVar10 / (float)(longlong)(int)uVar3) * 4.0 * fVar2
                         );
      iVar8 = *piVar9;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      iVar8 = iVar8 + iVar14;
      uVar10 = uVar10 + 1;
      iVar14 = iVar14 + 0xc;
      *(float *)(iVar8 + 0x18) = fVar18 + (fVar21 + (fVar23 - fVar21) * fVar5) * 2.5 * fVar6;
      *(float *)(iVar8 + 0x14) = fVar17 + (fVar20 + (fVar22 - fVar20) * fVar5) * 2.5 * fVar6;
      *(float *)(iVar8 + 0x10) = fVar15 + (fVar19 + (fVar16 - fVar19) * fVar5) * 2.5 * fVar6;
    } while (uVar3 != uVar10);
  }
  *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
  return;
}


