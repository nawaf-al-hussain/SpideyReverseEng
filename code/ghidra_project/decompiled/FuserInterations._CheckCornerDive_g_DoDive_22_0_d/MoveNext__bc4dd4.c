// FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d::MoveNext
// ELF VA: 0xbc4dd4  (Ghidra address 0xbd4dd4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d) ----
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x8  <>1__state
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0xc  <>2__current
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x10  <>4__this
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x14  _pos
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x20  _dir
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x2c  <_t>5__2
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x30  <_data>5__3
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x34  <startPos>5__4
//   FuserInterations.<<CheckCornerDive>g__DoDive|22_0>d+0x40  <startRot>5__5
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

undefined4 il2cpp_FuserInterations___CheckCornerDive_g__DoDive_22_0_d__MoveNext(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  pcVar7 = (char *)(_UNK_00bd5520 + 0xbd4df4 /* -> 0x02c1eef2 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd5524 + 0xbd4e08 /* -> 0x02b1d418: System.Func<bool>_TypeInfo (System_Func_bool__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd5528 + 0xbd4e14 /* -> 0x02b1f050: MethodInfo Method$FuserInterations.<CheckCornerDive>b__22_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd552c + 0xbd4e20 /* -> 0x02b1f054: MethodInfo Method$FuserInterations.<CheckCornerDive>b__22_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd5530 + 0xbd4e2c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd5534 + 0xbd4e38 /* -> 0x02b1f058: MethodInfo Method$UniqueRandomPicker<DiveAnimData>.GetNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd5538 + 0xbd4e44 /* -> 0x02b1d880: UnityEngine.WaitForEndOfFrame_TypeInfo (UnityEngine_WaitForEndOfFrame_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd553c + 0xbd4e50 /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd5540 + 0xbd4e5c /* -> 0x02b1d428: UnityEngine.WaitUntil_TypeInfo (UnityEngine_WaitUntil_c*) */));
    *pcVar7 = '\x01';
  }
  if (5 < *(uint *)(param_1 + 8)) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  switch(*(uint *)(param_1 + 8)) {
  case 0:
    *(undefined4 *)(param_1 + 0x2c) /* this-><_t>5__2 */ /* this-><_t>5__2 */ = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar6 + 0x25) = 1;
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar6 + 0x10) = 0x100;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar8 + 0x48);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = il2cpp_UniqueRandomPicker_object___GetNext
                      (iVar6,**(undefined4 **)(&UNK_00bd4f10 + _UNK_00bd5544 /* 0x01f5a148 */ /* 0x01f5a148 */));
    *(undefined4 *)(param_1 + 0x30) /* this-><_data>5__3 */ /* this-><_data>5__3 */ = uVar4;
    thunk_FUN_00aada6c();
    uVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bd4f34 + _UNK_00bd5548 /* 0x01f584e4 */ /* 0x01f584e4 */));
    il2cpp_System_Func_bool____ctor(uVar4,iVar8,**(undefined4 **)(&UNK_00bd4f50 + _UNK_00bd554c /* 0x01f5a100 */ /* 0x01f5a100 */),0);
    uVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bd4f64 + _UNK_00bd5550 /* 0x01f584c4 */ /* 0x01f584c4 */));
    il2cpp_UnityEngine_WaitUntil___ctor(uVar5,uVar4,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar5;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar5);
    *(undefined4 *)(param_1 + 8) = 1;
    return 1;
  case 1:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar8 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(param_1 + 0x30) /* this-><_data>5__3 */ /* this-><_data>5__3 */;
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = *(undefined4 *)(iVar9 + 0xc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar6,uVar4,0x3cf5c28f,0);
    iVar6 = **(int **)(**(int **)(&UNK_00bd51b4 + _UNK_00bd5554 /* 0x01f5822c */ /* 0x01f5822c */) + 0x5c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar8 + 0xc);
    iVar6 = *(int *)(iVar6 + 0xc4);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_50,iVar9,0);
    uVar4 = (float)uStack_50;
    uVar5 = uStack_50._4_4_;
    uVar2 = (float)uStack_48;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_RandomAudioClip__Play(iVar6,uVar4,uVar5,uVar2,0,0,0);
    iVar6 = *(int *)(iVar8 + 0xc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar6,0);
    *(undefined4 *)(param_1 + 0x3c) = (undefined4)uStack_58;
    *(undefined8 *)(param_1 + 0x34) /* this-><startPos>5__4 */ /* this-><startPos>5__4 */ = uStack_60;
    iVar6 = *(int *)(iVar8 + 0xc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_50,iVar6,0);
    *(undefined8 *)(param_1 + 0x40) /* this-><startRot>5__5 */ /* this-><startRot>5__5 */ = uStack_50;
    *(undefined8 *)(param_1 + 0x48) = uStack_48;
    break;
  case 2:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    break;
  case 3:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar8 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar8 + 0xc);
    fVar19 = *(float *)(iVar6 + 0x38);
    fVar17 = *(float *)(iVar6 + 0x3c);
    fVar15 = *(float *)(iVar6 + 0x40);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&uStack_50,iVar9,0);
    *(float *)(iVar6 + 0x40) = fVar15 + (float)uStack_48 * 10.0;
    *(float *)(iVar6 + 0x3c) = fVar17 + uStack_50._4_4_ * 10.0;
    *(float *)(iVar6 + 0x38) = fVar19 + (float)uStack_50 * 10.0;
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x30);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(iVar8 + 0x20);
    iVar8 = il2cpp_Fuser__get_Current(0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar8 + 0x23) = 1;
    iVar8 = il2cpp_Fuser__get_Current(0);
    iVar6 = *(int *)(param_1 + 0x30) /* this-><_data>5__3 */ /* this-><_data>5__3 */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = *(undefined1 *)(iVar6 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar3 = *(undefined4 **)(&UNK_00bd511c + _UNK_00bd5568 /* 0x01f58764 */ /* 0x01f58764 */);
    *(undefined1 *)(iVar8 + 0x46) = uVar1;
    uVar4 = thunk_FUN_00a7e24c(*puVar3);
    func_0x0267b094(uVar4,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar4;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar4);
    uVar4 = 4;
    goto code_r0x00bd547c;
  case 4:
    puVar3 = *(undefined4 **)(&UNK_00bd4fa4 + _UNK_00bd556c /* 0x01f58474 */ /* 0x01f58474 */);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    uVar4 = thunk_FUN_00a7e24c(*puVar3);
    il2cpp_System_Func_bool____ctor(uVar4,iVar8,**(undefined4 **)(&UNK_00bd4fc4 + _UNK_00bd5570 /* 0x01f5a090 */ /* 0x01f5a090 */),0);
    uVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bd4fd8 + _UNK_00bd5574 /* 0x01f58450 */ /* 0x01f58450 */));
    il2cpp_UnityEngine_WaitUntil___ctor(uVar5,uVar4,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar5;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar5);
    *(undefined4 *)(param_1 + 8) = 5;
    return 1;
  case 5:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar8 + 0x44) = 0;
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar6 + 0x25) = 0;
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 8);
    *(undefined4 *)(iVar6 + 0x10) = 2;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x30);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__ForceFall(iVar8);
    return 0;
  }
  fVar15 = *(float *)(param_1 + 0x2c) /* this-><_t>5__2 */ /* this-><_t>5__2 */;
  if (1.0 <= fVar15) {
    uVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bd5450 + _UNK_00bd5564 /* 0x01f57dd8 */ /* 0x01f57dd8 */));
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar4,0x3d4ccccd,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar4;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar4);
    uVar4 = 3;
  }
  else {
    fVar17 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar15 = fVar15 + fVar17 * 8.0;
    *(float *)(param_1 + 0x2c) /* this-><_t>5__2 */ /* this-><_t>5__2 */ = fVar15;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
      fVar15 = *(float *)(param_1 + 0x2c) /* this-><_t>5__2 */ /* this-><_t>5__2 */;
    }
    fVar19 = *(float *)(param_1 + 0x14) /* this->_pos */ /* this->_pos */;
    fVar12 = *(float *)(param_1 + 0x34) /* this-><startPos>5__4 */ /* this-><startPos>5__4 */;
    fVar10 = *(float *)(param_1 + 0x18);
    fVar13 = *(float *)(param_1 + 0x38);
    fVar11 = *(float *)(param_1 + 0x1c);
    fVar14 = *(float *)(param_1 + 0x3c);
    iVar6 = *(int *)(iVar8 + 0xc);
    fVar17 = fVar15;
    if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
      fVar17 = 1.0;
    }
    if (fVar15 < 0.0) {
      fVar17 = _UNK_00bd551c /* 0x00000000 */ /* 0x00000000 */;
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position
              (iVar6,fVar12 + (fVar19 - fVar12) * fVar17,fVar13 + (fVar10 - fVar13) * fVar17,
               fVar14 + (fVar11 - fVar14) * fVar17,0);
    iVar8 = *(int *)(iVar8 + 0xc);
    pcVar7 = &UNK_00bd535c + _UNK_00bd5558 /* 0x020596e7 */ /* 0x020596e7 */;
    uVar16 = *(undefined8 *)(param_1 + 0x40) /* this-><startRot>5__5 */ /* this-><startRot>5__5 */;
    uVar18 = *(undefined8 *)(param_1 + 0x48);
    uStack_60 = *(undefined8 *)(param_1 + 0x20) /* this->_dir */ /* this->_dir */;
    uStack_58 = CONCAT44(uStack_58._4_4_,*(undefined4 *)(param_1 + 0x28));
    uStack_70 = 0;
    uStack_68 = 0;
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd538c + _UNK_00bd555c /* 0x01f57e84 */ /* 0x01f57e84 */));
      *pcVar7 = '\x01';
    }
    uStack_70 = *(undefined8 *)(*(int *)(**(int **)(&UNK_00bd53b4 + _UNK_00bd5560 /* 0x01f57e5c */ /* 0x01f57e5c */) + 0x5c) + 0x18);
    uStack_68 = *(undefined4 *)(*(int *)(**(int **)(&UNK_00bd53b4 + _UNK_00bd5560 /* 0x01f57e5c */ /* 0x01f57e5c */) + 0x5c) + 0x20);
    il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_50,&uStack_60,&uStack_70,0);
    uStack_60 = uStack_50;
    uStack_58 = uStack_48;
    uStack_50 = uVar16;
    uStack_48 = uVar18;
    il2cpp_UnityEngine_Quaternion__Internal_Lerp
              (&uStack_70,&uStack_50,&uStack_60,*(undefined4 *)(param_1 + 0x2c) /* this-><_t>5__2 */ /* this-><_t>5__2 */,0);
    uVar2 = uStack_68;
    uVar4 = (undefined4)uStack_70;
    uVar5 = uStack_70._4_4_;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar8,uVar4,uVar5,uVar2,uStack_64,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
    uVar4 = 2;
  }
code_r0x00bd547c:
  *(undefined4 *)(param_1 + 8) = uVar4;
  return 1;
}


