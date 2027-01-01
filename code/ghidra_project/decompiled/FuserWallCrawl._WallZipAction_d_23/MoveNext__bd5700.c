// FuserWallCrawl.<WallZipAction>d__23::MoveNext
// ELF VA: 0xbd5700  (Ghidra address 0xbe5700, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserWallCrawl.<WallZipAction>d__23) ----
//   FuserWallCrawl.<WallZipAction>d__23+0x8  <>1__state
//   FuserWallCrawl.<WallZipAction>d__23+0xc  <>2__current
//   FuserWallCrawl.<WallZipAction>d__23+0x10  <>4__this
//   FuserWallCrawl.<WallZipAction>d__23+0x14  hitPoint
//   FuserWallCrawl.<WallZipAction>d__23+0x20  isTop
//   FuserWallCrawl.<WallZipAction>d__23+0x24  <pos>5__2
//   FuserWallCrawl.<WallZipAction>d__23+0x30  <posEnd>5__3
//   FuserWallCrawl.<WallZipAction>d__23+0x3c  <t>5__4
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

undefined4 il2cpp_FuserWallCrawl__WallZipAction_d__23__MoveNext(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  
  pcVar6 = (char *)(_UNK_00be5e30 + 0xbe5720 /* -> 0x02c1ef19 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e34 + 0xbe5734 /* -> 0x02b1d418: System.Func<bool>_TypeInfo (System_Func_bool__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e38 + 0xbe5740 /* -> 0x02b1f134: MethodInfo Method$FuserWallCrawl.<WallZipAction>b__23_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e3c + 0xbe574c /* -> 0x02b1f138: MethodInfo Method$FuserWallCrawl.<WallZipAction>b__23_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e40 + 0xbe5758 /* -> 0x02b1f13c: MethodInfo Method$FuserWallCrawl.<WallZipAction>b__23_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e44 + 0xbe5764 /* -> 0x02b1f140: MethodInfo Method$FuserWallCrawl.<WallZipAction>b__23_3() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e48 + 0xbe5770 /* -> 0x02b1d880: UnityEngine.WaitForEndOfFrame_TypeInfo (UnityEngine_WaitForEndOfFrame_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e4c + 0xbe577c /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be5e50 + 0xbe5788 /* -> 0x02b1d428: UnityEngine.WaitUntil_TypeInfo (UnityEngine_WaitUntil_c*) */));
    *pcVar6 = '\x01';
  }
  if (8 < *(uint *)(param_1 + 8)) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  switch(*(uint *)(param_1 + 8)) {
  case 0:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar16 = (float)il2cpp_UnityEngine_Time__get_time(0);
    uVar9 = **(undefined4 **)(&UNK_00be5810 + _UNK_00be5e54 /* 0x01f47a18 */ /* 0x01f47a18 */);
    *(float *)(iVar7 + 0x78) = fVar16 + 0.5;
    uVar9 = thunk_FUN_00a7e24c(uVar9);
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar9,0x3dcccccd,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar9;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar9);
    uVar9 = 1;
    *(undefined4 *)(param_1 + 8) = 1;
    break;
  case 1:
    puVar4 = *(undefined4 **)(&UNK_00be5b0c + _UNK_00be5e58 /* 0x01f4790c */ /* 0x01f4790c */);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    uVar9 = thunk_FUN_00a7e24c(*puVar4);
    il2cpp_System_Func_bool____ctor(uVar9,iVar7,**(undefined4 **)(&UNK_00be5b2c + _UNK_00be5e5c /* 0x01f49608 */ /* 0x01f49608 */),0);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5b40 + _UNK_00be5e60 /* 0x01f478e8 */ /* 0x01f478e8 */));
    il2cpp_UnityEngine_WaitUntil___ctor(uVar2,uVar9,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
    uVar9 = 1;
    *(undefined4 *)(param_1 + 8) = 2;
    break;
  case 2:
    cVar10 = *(char *)(param_1 + 0x20) /* this->isTop */ /* this->isTop */;
    uVar9 = *(undefined4 *)(param_1 + 0x14) /* this->hitPoint */ /* this->hitPoint */;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (cVar10 != '\0') {
      cVar10 = '\x01';
    }
    func_0x00be3cb8(iVar7,uVar9,uVar2,uVar3,cVar10,0);
    uVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5918 + _UNK_00be5e64 /* 0x01f47f68 */ /* 0x01f47f68 */));
    func_0x0267b094(uVar9,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar9;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar9);
    uVar9 = 3;
    goto code_r0x00be5e0c;
  case 3:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (*(char *)(param_1 + 0x20) /* this->isTop */ /* this->isTop */ == '\0') {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar7 + 0x30);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_ParticleSystem__Play(iVar8,0);
      uVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5db4 + _UNK_00be5e68 /* 0x01f47664 */ /* 0x01f47664 */));
      il2cpp_System_Func_bool____ctor
                (uVar9,iVar7,**(undefined4 **)(&UNK_00be5dd0 + _UNK_00be5e6c /* 0x01f49368 */ /* 0x01f49368 */),0);
      uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5de4 + _UNK_00be5e70 /* 0x01f47644 */ /* 0x01f47644 */));
      il2cpp_UnityEngine_WaitUntil___ctor(uVar2,uVar9,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
      uVar9 = 4;
    }
    else {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar7 + 0xc);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_58,iVar8,0);
      *(undefined4 *)(param_1 + 0x2c) = uStack_50;
      *(undefined8 *)(param_1 + 0x24) /* this-><pos>5__2 */ /* this-><pos>5__2 */ = uStack_58;
      iVar8 = *(int *)(iVar7 + 0xc);
      fVar12 = *(float *)(param_1 + 0x14) /* this->hitPoint */ /* this->hitPoint */;
      fVar11 = *(float *)(param_1 + 0x18);
      fVar5 = *(float *)(param_1 + 0x1c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_forward(&fStack_64,iVar8,0);
      pcVar6 = &UNK_00be59dc + _UNK_00be5e78 /* 0x02049067 */ /* 0x02049067 */;
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00be59fc + _UNK_00be5e7c /* 0x01f47814 */ /* 0x01f47814 */));
        *pcVar6 = '\x01';
      }
      iVar8 = *(int *)(**(int **)(&UNK_00be5a10 + _UNK_00be5e80 /* 0x01f47800 */ /* 0x01f47800 */) + 0x5c);
      fVar13 = *(float *)(iVar8 + 0x18);
      fVar14 = *(float *)(iVar8 + 0x1c);
      fVar15 = *(float *)(iVar8 + 0x20);
      *(undefined4 *)(param_1 + 0x3c) /* this-><t>5__4 */ /* this-><t>5__4 */ = 0;
      fVar16 = _UNK_00be5e28 /* 0x00000000 */ /* 0x00000000 */;
      *(float *)(param_1 + 0x30) /* this-><posEnd>5__3 */ /* this-><posEnd>5__3 */ = (fVar12 - fStack_64 * 3.0) + fVar13 * 3.0;
      *(float *)(param_1 + 0x34) = (fVar11 - fStack_60 * 3.0) + fVar14 * 3.0;
      *(float *)(param_1 + 0x38) = (fVar5 - fStack_5c * 3.0) + fVar15 * 3.0;
code_r0x00be5bc8:
      fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar16 = fVar16 + fVar5 / _UNK_00be5e2c /* 0.3f */ /* 0.3f */;
      *(float *)(param_1 + 0x3c) /* this-><t>5__4 */ /* this-><t>5__4 */ = fVar16;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        fVar16 = *(float *)(param_1 + 0x3c) /* this-><t>5__4 */ /* this-><t>5__4 */;
      }
      fVar5 = *(float *)(param_1 + 0x24) /* this-><pos>5__2 */ /* this-><pos>5__2 */;
      fVar13 = *(float *)(param_1 + 0x30) /* this-><posEnd>5__3 */ /* this-><posEnd>5__3 */;
      fVar11 = *(float *)(param_1 + 0x28);
      fVar12 = *(float *)(param_1 + 0x2c);
      fVar15 = *(float *)(param_1 + 0x38);
      fVar14 = *(float *)(param_1 + 0x34);
      iVar8 = *(int *)(iVar7 + 8);
      bVar1 = fVar16 < 0.0;
      if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
        fVar16 = 1.0;
      }
      if (bVar1) {
        fVar16 = _UNK_00be5e28 /* 0x00000000 */ /* 0x00000000 */;
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_FuserController__SetPositionForced
                (iVar8,fVar5 + (fVar13 - fVar5) * fVar16,fVar11 + (fVar14 - fVar11) * fVar16,
                 fVar12 + (fVar15 - fVar12) * fVar16);
      iVar7 = *(int *)(iVar7 + 8);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = 0;
      *(undefined4 *)(iVar7 + 0x58) = 0;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,0);
      uVar9 = 6;
    }
    goto code_r0x00be5e0c;
  case 4:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x18);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StopAndCreateFake(iVar7,0);
    uVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5898 + _UNK_00be5e74 /* 0x01f47990 */ /* 0x01f47990 */));
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar9,0x3e19999a,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar9;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar9);
    uVar9 = 5;
    goto code_r0x00be5e0c;
  case 5:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = 0;
    il2cpp_UnityEngine_ParticleSystem__Stop(iVar7,0);
    break;
  case 6:
    fVar16 = *(float *)(param_1 + 0x3c) /* this-><t>5__4 */ /* this-><t>5__4 */;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (fVar16 < 1.0) goto code_r0x00be5bc8;
    uVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5d24 + _UNK_00be5e84 /* 0x01f476f4 */ /* 0x01f476f4 */));
    il2cpp_System_Func_bool____ctor(uVar9,iVar7,**(undefined4 **)(&UNK_00be5d40 + _UNK_00be5e88 /* 0x01f493fc */ /* 0x01f493fc */),0);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5d54 + _UNK_00be5e8c /* 0x01f476d4 */ /* 0x01f476d4 */));
    il2cpp_UnityEngine_WaitUntil___ctor(uVar2,uVar9,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
    uVar9 = 7;
code_r0x00be5e0c:
    *(undefined4 *)(param_1 + 8) = uVar9;
    uVar9 = 1;
    break;
  case 7:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar7 + 8);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x30);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = 1;
    il2cpp_FuserMovement__SmallJump(iVar8,1,0x40000000,0);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5a9c + _UNK_00be5e90 /* 0x01f4797c */ /* 0x01f4797c */));
    il2cpp_System_Func_bool____ctor(uVar2,iVar7,**(undefined4 **)(&UNK_00be5ab8 + _UNK_00be5e94 /* 0x01f49688 */ /* 0x01f49688 */),0);
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00be5acc + _UNK_00be5e98 /* 0x01f4795c */ /* 0x01f4795c */));
    il2cpp_UnityEngine_WaitUntil___ctor(uVar3,uVar2,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar3;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar3);
    *(undefined4 *)(param_1 + 8) = 8;
    break;
  case 8:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x18);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = 0;
    il2cpp_WebLine__StopAndCreateFake(iVar7,0);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x24) /* this-><pos>5__2 */ /* this-><pos>5__2 */ = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return uVar9;
}


