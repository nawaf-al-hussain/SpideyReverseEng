// FuserCombat::Initialize
// ELF VA: 0xb28084  (Ghidra address 0xb38084, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserCombat) ----
//   FuserCombat+0x8  fuser
//   FuserCombat+0xc  transform
//   FuserCombat+0x10  _hitboxes
//   FuserCombat+0x14  m_layerMask
//   FuserCombat+0x18  _manager
//   FuserCombat+0x1c  _enemySnap
//   FuserCombat+0x24  _enemyDashDistance
//   FuserCombat+0x28  _dashCurve
//   FuserCombat+0x2c  _finisherMoves
//   FuserCombat+0x30  _finisher
//   FuserCombat+0x34  _combatCooldown
//   FuserCombat+0x38  _combatDashCooldown
//   FuserCombat+0x3c  _combatModeCooldown
//   FuserCombat+0x40  _movingToEnemy
//   FuserCombat+0x44  _dodgePoint
//   FuserCombat+0x50  _DashAnim
//   FuserCombat+0x54  _debug
//   FuserCombat+0x58  _HitStop
//   FuserCombat+0x5c  _attackingNPC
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

void il2cpp_FuserCombat__Initialize(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  
  pcVar5 = (char *)(_UNK_00b38328 + 0xb3809c /* -> 0x02c1eabc */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3832c + 0xb380b0 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b38330 + 0xb380bc /* -> 0x02b1d994: MethodInfo Method$UniqueRandomPicker<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b38334 + 0xb380c8 /* -> 0x02b1d998: MethodInfo Method$UniqueRandomPicker<FinisherAnimData>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b38338 + 0xb380d4 /* -> 0x02b1d99c: UniqueRandomPicker<string>_TypeInfo (UniqueRandomPicker_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3833c + 0xb380e0 /* -> 0x02b1d9a0: UniqueRandomPicker<FinisherAnimData>_TypeInfo (UniqueRandomPicker_FinisherAnimData__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b38340 + 0xb380ec /* -> 0x02b1d9a4: string "DashAttack_3" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b38344 + 0xb380f8 /* -> 0x02b1d9a8: string "DashAttack_1" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b38348 + 0xb38104 /* -> 0x02b1d9ac: string "HitStop" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3834c + 0xb38110 /* -> 0x02b1d9b0: string "DashAttack_2" */));
    *pcVar5 = '\x01';
  }
  piVar9 = (int *)(param_1 + 8);
  *piVar9 = param_2;
  thunk_FUN_00aada6c(piVar9,param_2);
  iVar7 = *piVar9;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = 0;
  uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  *(undefined4 *)(param_1 + 0xc) /* this->transform */ /* this->transform */ = uVar3;
  thunk_FUN_00aada6c();
  while( true ) {
    iVar7 = *(int *)(param_1 + 0x10) /* this->_hitboxes */ /* this->_hitboxes */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) <= (int)uVar8) break;
    iVar7 = *(int *)(param_1 + 0x10) /* this->_hitboxes */ /* this->_hitboxes */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      thunk_FUN_00a84e94();
    }
    uVar3 = *(undefined4 *)(param_1 + 0x14) /* this->m_layerMask */ /* this->m_layerMask */;
    iVar7 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = uVar8 + 1;
    *(undefined4 *)(iVar7 + 0x10) = uVar3;
  }
  iVar7 = *piVar9;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat
            (iVar7,**(undefined4 **)(_UNK_00b38350 + 0xb381f0 /* -> 0x02b1d9ac: string "HitStop" */),0x3f800000,0);
  uVar6 = *(undefined4 *)(param_1 + 0x2c) /* this->_finisherMoves */ /* this->_finisherMoves */;
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b38354 + 0xb38208 /* -> 0x02b1d9a0: UniqueRandomPicker<FinisherAnimData>_TypeInfo (UniqueRandomPicker_FinisherAnimData__c*) */));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar6,**(undefined4 **)(_UNK_00b38358 + 0xb38220 /* -> 0x02b1d998: MethodInfo Method$UniqueRandomPicker<FinisherAnimData>..ctor() */));
  *(undefined4 *)(param_1 + 0x30) /* this->_finisher */ /* this->_finisher */ = uVar3;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x30) /* this->_finisher */ /* this->_finisher */,uVar3);
  iVar7 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b3835c + 0xb38248 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */),3);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = **(undefined4 **)(_UNK_00b38360 + 0xb38268 /* -> 0x02b1d9a8: string "DashAttack_1" */);
  if (*(int *)(iVar7 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar7 + 0x10) = uVar3;
  thunk_FUN_00aada6c((undefined4 *)(iVar7 + 0x10),uVar3);
  uVar3 = **(undefined4 **)(_UNK_00b38364 + 0xb382a0 /* -> 0x02b1d9b0: string "DashAttack_2" */);
  if (*(uint *)(iVar7 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar7 + 0x14) = uVar3;
  thunk_FUN_00aada6c((undefined4 *)(iVar7 + 0x14),uVar3);
  uVar3 = **(undefined4 **)(_UNK_00b38368 + 0xb382d0 /* -> 0x02b1d9a4: string "DashAttack_3" */);
  if (*(uint *)(iVar7 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar7 + 0x18) = uVar3;
  thunk_FUN_00aada6c((undefined4 *)(iVar7 + 0x18),uVar3);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b3836c + 0xb382f4 /* -> 0x02b1d99c: UniqueRandomPicker<string>_TypeInfo (UniqueRandomPicker_string__c*) */));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,iVar7,**(undefined4 **)(_UNK_00b38370 + 0xb3830c /* -> 0x02b1d994: MethodInfo Method$UniqueRandomPicker<string>..ctor() */));
  puVar4 = (undefined4 *)(param_1 + 0x50) /* this->_DashAnim */ /* this->_DashAnim */;
  *puVar4 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) != 0) {
    puVar2 = (uint *)(&UNK_00ad1d04 + _UNK_00aadabc /* 0x0218ce34 */ /* 0x0218ce34 */ + ((uint)puVar4 >> 0x11) * 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = *puVar2 | 1 << ((uint)((int)puVar4 * 0x8000) >> 0x1b);
    return;
  }
  return;
}


