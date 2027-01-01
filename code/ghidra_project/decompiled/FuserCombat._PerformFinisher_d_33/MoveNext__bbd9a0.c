// FuserCombat.<PerformFinisher>d__33::MoveNext
// ELF VA: 0xbbd9a0  (Ghidra address 0xbcd9a0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserCombat.<PerformFinisher>d__33) ----
//   FuserCombat.<PerformFinisher>d__33+0x8  <>1__state
//   FuserCombat.<PerformFinisher>d__33+0xc  <>2__current
//   FuserCombat.<PerformFinisher>d__33+0x10  _enemy
//   FuserCombat.<PerformFinisher>d__33+0x14  <>4__this
//   FuserCombat.<PerformFinisher>d__33+0x18  <_enemyPos>5__2
//   FuserCombat.<PerformFinisher>d__33+0x24  <_finishers>5__3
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

undefined4 il2cpp_FuserCombat__PerformFinisher_d__33__MoveNext(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  pcVar5 = (char *)(_UNK_00bcdf84 + 0xbcd9bc /* -> 0x02c1eedd */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdf88 + 0xbcd9d0 /* -> 0x02b1d418: System.Func<bool>_TypeInfo (System_Func_bool__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdf8c + 0xbcd9dc /* -> 0x02b1efe4: MethodInfo Method$FuserCombat.<PerformFinisher>b__33_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdf90 + 0xbcd9e8 /* -> 0x02b1efe8: MethodInfo Method$FuserCombat.<PerformFinisher>b__33_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdf94 + 0xbcd9f4 /* -> 0x02b1efec: MethodInfo Method$UniqueRandomPicker<FinisherAnimData>.GetNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdf98 + 0xbcda00 /* -> 0x02b1d880: UnityEngine.WaitForEndOfFrame_TypeInfo (UnityEngine_WaitForEndOfFrame_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdf9c + 0xbcda0c /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdfa0 + 0xbcda18 /* -> 0x02b1d428: UnityEngine.WaitUntil_TypeInfo (UnityEngine_WaitUntil_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcdfa4 + 0xbcda24 /* -> 0x02b1d9b4: string "Attack" */));
    *pcVar5 = '\x01';
  }
  if (5 < *(uint *)(param_1 + 8)) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x14) /* this-><>4__this */ /* this-><>4__this */;
  switch(*(uint *)(param_1 + 8)) {
  case 0:
    iVar4 = *(int *)(param_1 + 0x10) /* this->_enemy */ /* this->_enemy */;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar4,0);
    *(undefined4 *)(param_1 + 0x20) = uStack_30;
    *(undefined8 *)(param_1 + 0x18) /* this-><_enemyPos>5__2 */ /* this-><_enemyPos>5__2 */ = uStack_38;
    iVar4 = il2cpp_Fuser__get_Current(0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar4 + 0x51) = 1;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar6 + 0x18);
    uVar2 = *(undefined4 *)(iVar6 + 0x5c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    func_0x00c13780(iVar4,0x40400000,uVar2,0);
    iVar6 = il2cpp_FuserTracker__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserTracker__IncreaseTrackerValue(iVar6,9,0);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bcdb40 + _UNK_00bcdfa8 /* 0x01f5f6e8 */ /* 0x01f5f6e8 */));
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar2,0x3e4ccccd,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
    *(undefined4 *)(param_1 + 8) = 1;
    return 1;
  case 1:
    iVar4 = *(int *)(param_1 + 0x10) /* this->_enemy */ /* this->_enemy */;
    uVar2 = *(undefined4 *)(param_1 + 0x18) /* this-><_enemyPos>5__2 */ /* this-><_enemyPos>5__2 */;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar10 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    func_0x00c0e28c(iVar4,uVar2,uVar3,uVar10,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar6 + 0x30);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UniqueRandomPicker_object___GetNext
                      (iVar4,**(undefined4 **)(&UNK_00bcddb4 + _UNK_00bcdfac /* 0x01f61238 */ /* 0x01f61238 */));
    piVar9 = (int *)(param_1 + 0x24) /* this-><_finishers>5__3 */ /* this-><_finishers>5__3 */;
    *piVar9 = iVar4;
    thunk_FUN_00aada6c(piVar9,iVar4);
    iVar4 = *(int *)(iVar6 + 8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *piVar9;
    iVar4 = *(int *)(iVar4 + 0x20);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar7 + 0x14);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar6 + 8);
    *(undefined4 *)(iVar4 + 0x18) = uVar2;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *piVar9;
    iVar4 = *(int *)(iVar7 + 0x20);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar8 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    func_0x00b29588(iVar4,uVar2,0,0);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *piVar9;
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar4 + 0x18);
    uVar3 = *(undefined4 *)(iVar4 + 0x1c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&UNK_00bcde90 + _UNK_00bcdfb0 /* 0x01f5f9f0 */ /* 0x01f5f9f0 */);
    *(undefined4 *)(iVar6 + 0x68) = uVar2;
    *(undefined4 *)(iVar6 + 0x6c) = uVar3;
    uVar2 = thunk_FUN_00a7e24c(*puVar1);
    func_0x0267b094(uVar2,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
    uVar2 = 2;
    break;
  case 2:
    puVar1 = *(undefined4 **)(&UNK_00bcdbf4 + _UNK_00bcdfb4 /* 0x01f5f824 */ /* 0x01f5f824 */);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    uVar2 = thunk_FUN_00a7e24c(*puVar1);
    il2cpp_System_Func_bool____ctor(uVar2,iVar6,**(undefined4 **)(&UNK_00bcdc14 + _UNK_00bcdfb8 /* 0x01f613d0 */ /* 0x01f613d0 */),0);
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bcdc28 + _UNK_00bcdfbc /* 0x01f5f800 */ /* 0x01f5f800 */));
    il2cpp_UnityEngine_WaitUntil___ctor(uVar3,uVar2,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar3;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar3);
    uVar2 = 3;
    goto code_r0x00bcdc50;
  case 3:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar6 + 8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__ResetTrigger
              (iVar4,**(undefined4 **)(&UNK_00bcdc9c + _UNK_00bcdfc0 /* 0x01f5fd18 */ /* 0x01f5fd18 */),0);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(param_1 + 0x24) /* this-><_finishers>5__3 */ /* this-><_finishers>5__3 */;
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar4 + 0xc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar6,uVar2,0);
    iVar4 = *(int *)(param_1 + 0x24) /* this-><_finishers>5__3 */ /* this-><_finishers>5__3 */;
    iVar6 = *(int *)(param_1 + 0x10) /* this->_enemy */ /* this->_enemy */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar4 + 0xc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    func_0x00c0f474(iVar6,uVar2,0);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bcdd28 + _UNK_00bcdfc4 /* 0x01f5fb58 */ /* 0x01f5fb58 */));
    func_0x0267b094(uVar2,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar2;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar2);
    uVar2 = 4;
    break;
  case 4:
    puVar1 = *(undefined4 **)(&UNK_00bcdb84 + _UNK_00bcdfc8 /* 0x01f5f894 */ /* 0x01f5f894 */);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    uVar2 = thunk_FUN_00a7e24c(*puVar1);
    il2cpp_System_Func_bool____ctor(uVar2,iVar6,**(undefined4 **)(&UNK_00bcdba4 + _UNK_00bcdfcc /* 0x01f61444 */ /* 0x01f61444 */),0);
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(&UNK_00bcdbb8 + _UNK_00bcdfd0 /* 0x01f5f870 */ /* 0x01f5f870 */));
    il2cpp_UnityEngine_WaitUntil___ctor(uVar3,uVar2,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar3;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar3);
    uVar2 = 5;
code_r0x00bcdc50:
    *(undefined4 *)(param_1 + 8) = uVar2;
    return 1;
  case 5:
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    iVar4 = il2cpp_Fuser__get_Current(0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar4 + 0x51) = 0;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar6 + 8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x20);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar6 + 8);
    *(undefined4 *)(iVar4 + 0x18) = 0x40a00000;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar7 + 0x20);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    func_0x00b29588(iVar4,0,0,0);
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    thunk_FUN_00aada6c((undefined4 *)(iVar6 + 0x5c),0);
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 1;
}


