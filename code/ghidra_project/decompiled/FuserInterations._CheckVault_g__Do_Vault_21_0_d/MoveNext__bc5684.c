// FuserInterations.<<CheckVault>g___Do_Vault|21_0>d::MoveNext
// ELF VA: 0xbc5684  (Ghidra address 0xbd5684, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserInterations.<<CheckVault>g___Do_Vault|21_0>d) ----
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x8  <>1__state
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0xc  <>2__current
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x10  hit
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x3c  <>4__this
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x40  <_hitTransform>5__2
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x44  <_hitLastPos>5__3
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x50  <_hitMovePos>5__4
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x5c  <_suddenCancel>5__5
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x60  <_pos>5__6
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x6c  <_mid>5__7
//   FuserInterations.<<CheckVault>g___Do_Vault|21_0>d+0x78  <_t>5__8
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

undefined4 il2cpp_FuserInterations___CheckVault_g___Do_Vault_21_0_d__MoveNext(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  pcVar6 = (char *)(_UNK_00bd6178 + 0xbd56a4 /* -> 0x02c1eef3 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd617c + 0xbd56b8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6180 + 0xbd56c4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6184 + 0xbd56d0 /* -> 0x02b1d880: UnityEngine.WaitForEndOfFrame_TypeInfo (UnityEngine_WaitForEndOfFrame_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6188 + 0xbd56dc /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd618c + 0xbd56e8 /* -> 0x02b1f060: string "Vault" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd6190 + 0xbd56f4 /* -> 0x02b1f064: string "Vault2" */));
    *pcVar6 = '\x01';
  }
  if (4 < *(uint *)(param_1 + 8)) {
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0x3c) /* this-><>4__this */ /* this-><>4__this */;
  switch(*(uint *)(param_1 + 8)) {
  case 0:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    iVar5 = il2cpp_UnityEngine_RaycastHit__get_transform(param_1 + 0x10,0);
    piVar8 = (int *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
    *piVar8 = iVar5;
    thunk_FUN_00aada6c(piVar8,iVar5);
    iVar5 = *piVar8;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar5,0);
    pcVar6 = &UNK_00bd578c + _UNK_00bd6194 /* 0x020592b9 */ /* 0x020592b9 */;
    *(float *)(param_1 + 0x4c) = fStack_70;
    cVar1 = *pcVar6;
    *(ulonglong *)(param_1 + 0x44) /* this-><_hitLastPos>5__3 */ /* this-><_hitLastPos>5__3 */ = CONCAT44(fStack_74,fStack_78);
    if (cVar1 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd57ac + _UNK_00bd6198 /* 0x01f57a64 */ /* 0x01f57a64 */));
      *pcVar6 = '\x01';
    }
    uVar22 = **(undefined8 **)(**(int **)(&UNK_00bd57c4 + _UNK_00bd619c /* 0x01f57a4c */ /* 0x01f57a4c */) + 0x5c);
    uVar12 = *(undefined4 *)(*(undefined8 **)(**(int **)(&UNK_00bd57c4 + _UNK_00bd619c /* 0x01f57a4c */ /* 0x01f57a4c */) + 0x5c) + 1)
    ;
    *(undefined1 *)(param_1 + 0x5c) /* this-><_suddenCancel>5__5 */ /* this-><_suddenCancel>5__5 */ = 0;
    *(undefined4 *)(param_1 + 0x58) = uVar12;
    *(undefined8 *)(param_1 + 0x50) /* this-><_hitMovePos>5__4 */ /* this-><_hitMovePos>5__4 */ = uVar22;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    *(byte *)(iVar10 + 0x54) = *(byte *)(iVar10 + 0x54) ^ 1;
    iVar5 = il2cpp_Fuser__get_Current(0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar10 + 8);
    *(undefined1 *)(iVar5 + 0x44) = 1;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar9 + 0x38);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserGlide__SuddentStopGlide(iVar5);
    iVar5 = *(int *)(iVar10 + 8);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar4 = *(undefined4 **)(&UNK_00bd5864 + _UNK_00bd61a4 /* 0x01f597fc */ /* 0x01f597fc */);
    if (*(char *)(iVar10 + 0x54) == '\0') {
      puVar4 = *(undefined4 **)(&UNK_00bd585c + _UNK_00bd61a0 /* 0x01f59808 */ /* 0x01f59808 */);
    }
    iVar5 = *(int *)(iVar5 + 0x10);
    uVar12 = *puVar4;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar5,uVar12,0x3dcccccd,0);
    iVar5 = **(int **)(**(int **)(&UNK_00bd589c + _UNK_00bd61a8 /* 0x01f57b44 */ /* 0x01f57b44 */) + 0x5c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar10 + 0xc);
    iVar5 = *(int *)(iVar5 + 0xc4);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar9,0);
    fVar3 = fStack_70;
    fVar20 = fStack_74;
    fVar2 = fStack_78;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_RandomAudioClip__Play(iVar5,fVar2,fVar20,fVar3,0,0,0);
    iVar5 = il2cpp_Fuser__get_Current(0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar10 + 0xc);
    *(undefined4 *)(iVar5 + 0x10) = 0x100;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar9,0);
    *(undefined4 *)(param_1 + 0x68) = uStack_60;
    *(undefined8 *)(param_1 + 0x60) /* this-><_pos>5__6 */ /* this-><_pos>5__6 */ = uStack_68;
    iVar5 = *(int *)(iVar10 + 0xc);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_78,iVar5,0);
    iVar5 = *(int *)(iVar10 + 0xc);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar5,0);
    fVar3 = fStack_70;
    fVar20 = fStack_74;
    fVar2 = fStack_78;
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_78,param_1 + 0x10,0);
    il2cpp_Vector3Extensions__SetY(&fStack_78,fVar2,fVar20,fVar3,fStack_74,0);
    fVar3 = fStack_70;
    fVar20 = fStack_74;
    fVar2 = fStack_78;
    pcVar6 = &UNK_00bd59ec + _UNK_00bd61ac /* 0x02059057 */ /* 0x02059057 */;
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bd5a08 + _UNK_00bd61b0 /* 0x01f57808 */ /* 0x01f57808 */));
      *pcVar6 = '\x01';
    }
    iVar5 = *(int *)(iVar10 + 0xc);
    iVar10 = *(int *)(**(int **)(&UNK_00bd5a1c + _UNK_00bd61b4 /* 0x01f577f4 */ /* 0x01f577f4 */) + 0x5c);
    fVar17 = *(float *)(iVar10 + 0x18);
    fVar18 = *(float *)(iVar10 + 0x1c);
    fVar19 = *(float *)(iVar10 + 0x20);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_78,iVar5,0);
    uVar12 = **(undefined4 **)(&UNK_00bd5a74 + _UNK_00bd61b8 /* 0x01f57e0c */ /* 0x01f57e0c */);
    *(float *)(param_1 + 0x74) = (fVar3 + fVar19) - fStack_70 * 0.5;
    *(float *)(param_1 + 0x70) = (fVar20 + fVar18) - fStack_74 * 0.5;
    *(float *)(param_1 + 0x6c) /* this-><_mid>5__7 */ /* this-><_mid>5__7 */ = (fVar2 + fVar17) - fStack_78 * 0.5;
    uVar12 = thunk_FUN_00a7e24c(uVar12);
    func_0x0267b094(uVar12,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar12;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar12);
    *(undefined4 *)(param_1 + 8) = 1;
    return 1;
  case 1:
    *(undefined4 *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */ = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    break;
  case 2:
    fVar20 = *(float *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    uVar12 = *(undefined4 *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
    iVar5 = *(int *)(**(int **)(&UNK_00bd5b70 + _UNK_00bd61bc /* 0x01f57638 */ /* 0x01f57638 */) + 0x74);
    *(float *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */ = fVar20 + fVar2 * 3.0;
    if (iVar5 == 0) {
      thunk_FUN_00a98308();
    }
    iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar12,0,0);
    if ((iVar5 != 0) && (*(char *)(param_1 + 0x5c) /* this-><_suddenCancel>5__5 */ /* this-><_suddenCancel>5__5 */ == '\0')) {
      iVar5 = *(int *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar5,0);
      fVar2 = fStack_70;
      uVar22 = CONCAT44(fStack_74,fStack_78);
      uVar21 = *(undefined8 *)(param_1 + 0x44) /* this-><_hitLastPos>5__3 */ /* this-><_hitLastPos>5__3 */;
      fVar20 = *(float *)(param_1 + 0x4c);
      pcVar6 = &UNK_00bd5bf8 + _UNK_00bd61c0 /* 0x02058e53 */ /* 0x02058e53 */;
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00bd5c0c + _UNK_00bd61c4 /* 0x01f575f0 */ /* 0x01f575f0 */));
        *pcVar6 = '\x01';
      }
      fVar2 = fVar2 - fVar20;
      uVar22 = FloatVectorSub(uVar22,uVar21,2,0x20);
      if (*(int *)(**(int **)(&UNK_00bd5c28 + _UNK_00bd61c8 /* 0x01f575d4 */ /* 0x01f575d4 */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar22 = FloatVectorMult(uVar22,uVar22,2,0x20);
      fVar2 = SQRT((float)uVar22 + (float)((ulonglong)uVar22 >> 0x20) + fVar2 * fVar2);
      *(bool *)(param_1 + 0x5c) /* this-><_suddenCancel>5__5 */ /* this-><_suddenCancel>5__5 */ = fVar2 != 1.0 && fVar2 < 1.0 == NAN(fVar2);
      if (fVar2 != 1.0 && fVar2 < 1.0 == NAN(fVar2)) break;
      iVar5 = *(int *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
      fVar2 = *(float *)(param_1 + 0x50) /* this-><_hitMovePos>5__4 */ /* this-><_hitMovePos>5__4 */;
      fVar20 = *(float *)(param_1 + 0x54);
      fVar3 = *(float *)(param_1 + 0x58);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar5,0);
      iVar5 = *(int *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
      *(float *)(param_1 + 0x50) /* this-><_hitMovePos>5__4 */ /* this-><_hitMovePos>5__4 */ = fVar2 + (fStack_78 - *(float *)(param_1 + 0x44) /* this-><_hitLastPos>5__3 */ /* this-><_hitLastPos>5__3 */);
      *(float *)(param_1 + 0x54) = fVar20 + (fStack_74 - *(float *)(param_1 + 0x48));
      *(float *)(param_1 + 0x58) = fVar3 + (fStack_70 - *(float *)(param_1 + 0x4c));
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar5,0);
      *(float *)(param_1 + 0x4c) = fStack_70;
      *(undefined8 *)(param_1 + 0x44) /* this-><_hitLastPos>5__3 */ /* this-><_hitLastPos>5__3 */ = CONCAT44(fStack_74,fStack_78);
    }
    uVar12 = *(undefined4 *)(param_1 + 0x6c) /* this-><_mid>5__7 */ /* this-><_mid>5__7 */;
    uVar7 = *(undefined4 *)(param_1 + 0x70);
    uVar11 = *(undefined4 *)(param_1 + 0x74);
    uVar14 = *(undefined4 *)(param_1 + 0x60) /* this-><_pos>5__6 */ /* this-><_pos>5__6 */;
    uVar15 = *(undefined4 *)(param_1 + 100);
    uVar16 = *(undefined4 *)(param_1 + 0x68);
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_78,param_1 + 0x10,0);
    func_0x00b58730(&fStack_78,uVar14,uVar15,uVar16,uVar12,uVar7,uVar11,
                    fStack_78 + *(float *)(param_1 + 0x50) /* this-><_hitMovePos>5__4 */ /* this-><_hitMovePos>5__4 */,fStack_74 + *(float *)(param_1 + 0x54),
                    fStack_70 + *(float *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */,1,0);
    fVar3 = fStack_70;
    fVar20 = fStack_74;
    fVar2 = fStack_78;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar10 + 0xc);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position(iVar5,fVar2,fVar20,fVar3,0);
    break;
  case 3:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    goto code_r0x00bd5e14;
  case 4:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar10 + 8);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar10 + 0x58);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
    *(float *)(iVar10 + 200) = fVar2 + _UNK_00bd5de0 /* 0.4f */ /* 0.4f */;
    iVar10 = il2cpp_Fuser__get_Current(0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar10 + 0x10) = 1;
    iVar10 = il2cpp_Fuser__get_Current(0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar10 + 0x44) = 0;
    return 0;
  }
  if (*(float *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */ <= 1.0) {
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
    uVar12 = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */ = 0;
code_r0x00bd5e14:
    fVar2 = _UNK_00bd6174 /* 0.2f */ /* 0.2f */;
    piVar13 = *(int **)(&UNK_00bd5e34 + _UNK_00bd61cc /* 0x01f57374 */ /* 0x01f57374 */);
    pcVar6 = &UNK_00bd5e40 + _UNK_00bd61d0 /* 0x02058c0b */ /* 0x02058c0b */;
    piVar8 = *(int **)(&UNK_00bd5e44 + _UNK_00bd61d4 /* 0x01f573b8 */ /* 0x01f573b8 */);
    while (fVar20 = *(float *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */, fVar20 <= fVar2) {
      fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      uVar12 = *(undefined4 *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
      iVar5 = *(int *)(*piVar13 + 0x74);
      *(float *)(param_1 + 0x78) /* this-><_t>5__8 */ /* this-><_t>5__8 */ = fVar20 + fVar3;
      if (iVar5 == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar12,0,0);
      if ((iVar5 == 0) || (*(char *)(param_1 + 0x5c) /* this-><_suddenCancel>5__5 */ /* this-><_suddenCancel>5__5 */ != '\0')) goto code_r0x00bd6020;
      iVar5 = *(int *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar5,0);
      fVar20 = fStack_70;
      fVar3 = *(float *)(param_1 + 0x4c);
      uVar22 = CONCAT44(fStack_74,fStack_78);
      uVar21 = *(undefined8 *)(param_1 + 0x44) /* this-><_hitLastPos>5__3 */ /* this-><_hitLastPos>5__3 */;
      if (*pcVar6 == '\0') {
        FUN_00a4122c(piVar8);
        *pcVar6 = '\x01';
      }
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar22 = FloatVectorSub(uVar22,uVar21,2,0x20);
      fVar20 = fVar20 - fVar3;
      uVar22 = FloatVectorMult(uVar22,uVar22,2,0x20);
      fVar20 = SQRT((float)uVar22 + (float)((ulonglong)uVar22 >> 0x20) + fVar20 * fVar20);
      *(bool *)(param_1 + 0x5c) /* this-><_suddenCancel>5__5 */ /* this-><_suddenCancel>5__5 */ = fVar20 != 1.0 && fVar20 < 1.0 == NAN(fVar20);
      if (fVar20 == 1.0 || fVar20 < 1.0 != NAN(fVar20)) goto code_r0x00bd5f30;
    }
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar10 + 8);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar5 + 0x20);
    iVar5 = il2cpp_Fuser__get_Current(0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar10 + 8);
    *(undefined1 *)(iVar5 + 0x23) = 1;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar10 + 0xc);
    iVar5 = *(int *)(iVar9 + 0x30);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_78,iVar10,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar4 = *(undefined4 **)(&UNK_00bd6120 + _UNK_00bd61d8 /* 0x01f57108 */ /* 0x01f57108 */);
    *(float *)(iVar5 + 0x38) = fStack_78 * 15.0;
    *(float *)(iVar5 + 0x3c) = fStack_74 * 15.0;
    uVar12 = *puVar4;
    *(float *)(iVar5 + 0x40) = fStack_70 * 15.0;
    uVar12 = thunk_FUN_00a7e24c(uVar12);
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar12,0x3e4ccccd,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar12;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar12);
    uVar12 = 4;
  }
code_r0x00bd6158:
  *(undefined4 *)(param_1 + 8) = uVar12;
  return 1;
code_r0x00bd5f30:
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar10 + 0xc);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar10,0);
  fVar3 = fStack_70;
  fVar20 = fStack_74;
  fVar2 = fStack_78;
  iVar5 = *(int *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar5,0);
  fVar17 = fStack_78 - *(float *)(param_1 + 0x44) /* this-><_hitLastPos>5__3 */ /* this-><_hitLastPos>5__3 */;
  fVar18 = fStack_74 - *(float *)(param_1 + 0x48);
  fVar19 = fStack_70 - *(float *)(param_1 + 0x4c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar10,fVar2 + fVar17,fVar20 + fVar18,fVar3 + fVar19,0)
  ;
  iVar10 = *(int *)(param_1 + 0x40) /* this-><_hitTransform>5__2 */ /* this-><_hitTransform>5__2 */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar10,0);
  *(float *)(param_1 + 0x4c) = fStack_70;
  *(undefined8 *)(param_1 + 0x44) /* this-><_hitLastPos>5__3 */ /* this-><_hitLastPos>5__3 */ = CONCAT44(fStack_74,fStack_78);
code_r0x00bd6020:
  *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
  uVar12 = 3;
  goto code_r0x00bd6158;
}


