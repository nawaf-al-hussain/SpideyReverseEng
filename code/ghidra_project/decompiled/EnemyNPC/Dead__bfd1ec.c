// EnemyNPC::Dead
// ELF VA: 0xbfd1ec  (Ghidra address 0xc0d1ec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (EnemyNPC) ----
//   EnemyNPC+0x0  _Outline
//   EnemyNPC+0x4  OnEnemyDead
//   EnemyNPC+0x24  type
//   EnemyNPC+0x28  onDead
//   EnemyNPC+0x2c  onHitPlayer
//   EnemyNPC+0x30  TempColliderTrigger
//   EnemyNPC+0x34  enemyType
//   EnemyNPC+0x38  state
//   EnemyNPC+0x3c  isDead
//   EnemyNPC+0x3d  combatBehaviour
//   EnemyNPC+0x3e  receivingAttack
//   EnemyNPC+0x40  attackPower
//   EnemyNPC+0x48  isHurting
//   EnemyNPC+0x4c  HurtLayer
//   EnemyNPC+0x50  HitBoxIndex
//   EnemyNPC+0x54  canAttack
//   EnemyNPC+0x55  canWebZip
//   EnemyNPC+0x58  attackRadius
//   EnemyNPC+0x5c  agent
//   EnemyNPC+0x60  _idleRange
//   EnemyNPC+0x68  _skin
//   EnemyNPC+0x6c  _mat
//   EnemyNPC+0x70  VariationID
//   EnemyNPC+0x74  isOutlineEnabled
//   EnemyNPC+0x78  _granadePoint
//   EnemyNPC+0x7c  _hurtSFX
//   EnemyNPC+0x80  _hurtSFXRandom
//   EnemyNPC+0x84  _effortSFX
//   EnemyNPC+0x88  _effortSFXRandom
//   EnemyNPC+0x8c  _collider
//   EnemyNPC+0x90  _manager
//   EnemyNPC+0x94  _intendedPosition
//   EnemyNPC+0xa0  _moveToPlayer
//   EnemyNPC+0xa4  _anim
//   EnemyNPC+0xa8  _cooldown
//   EnemyNPC+0xac  _lastHurt
//   EnemyNPC+0xb0  _granadeInHand
//   EnemyNPC+0xb4  _granadeTarget
//   EnemyNPC+0xc0  _audioSource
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

void il2cpp_EnemyNPC__Dead(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  pcVar7 = (char *)(_UNK_00c0d368 + 0xc0d204 /* -> 0x02c1f02e */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d36c + 0xc0d218 /* -> 0x02b1f6d4: EnemyNPC_TypeInfo (EnemyNPC_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d370 + 0xc0d224 /* -> 0x02b1efd4: MethodInfo Method$UniqueRandomPicker<string>.GetNext() */));
    *pcVar7 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x3c) /* this->isDead */ = 1;
  if (param_2 == 0) {
    iVar8 = *(int *)(param_1 + 0x90) /* this->_manager */;
    iVar5 = *(int *)(param_1 + 0xa4) /* this->_anim */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x4c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UniqueRandomPicker_object___GetNext
                      (iVar8,**(undefined4 **)(_UNK_00c0d374 + 0xc0d26c /* -> 0x02b1efd4: MethodInfo Method$UniqueRandomPicker<string>.GetNext() */));
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar5,uVar1,0);
  }
  iVar5 = *(int *)(param_1 + 0x5c) /* this->agent */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Behaviour__set_enabled(iVar5,0,0);
  iVar5 = *(int *)(param_1 + 0x8c) /* this->_collider */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Collider__set_enabled(iVar5,0,0);
  il2cpp_EnemyNPC__SetOutline(param_1,0);
  piVar6 = *(int **)(_UNK_00c0d378 + 0xc0d2ec /* -> 0x02b1f6d4: EnemyNPC_TypeInfo (EnemyNPC_c*) */);
  iVar5 = *piVar6;
  if (*(int *)(iVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar5 = *piVar6;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x5c) + 4);
  if (iVar5 != 0) {
    (**(code **)(iVar5 + 0xc))(*(undefined4 *)(iVar5 + 0x20),param_1,*(undefined4 *)(iVar5 + 0x14));
  }
  iVar5 = il2cpp_FuserTracker__get_Current(0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserTracker__IncreaseTrackerValue(iVar5,10,0);
  iVar5 = *(int *)(param_1 + 0x28) /* this->onDead */;
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(_UNK_02688a04 + 0x268887c /* -> 0x02c26aad */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02688890 + _UNK_02688a08 /* 0x004a995c */));
    return;
  }
  iVar8 = il2cpp_UnityEngine_Events_UnityEventBase__PrepareInvoke(iVar5,0);
  piVar6 = (int *)(iVar5 + 0x14);
  iVar5 = 0;
  puVar9 = *(undefined4 **)(_UNK_02688a18 + 0x26888dc /* -> 0x02b221f4: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.get_Item() */);
  piVar10 = *(int **)(_UNK_02688a1c + 0x26888e4 /* -> 0x02b221ec: UnityEngine.Events.InvokableCall_TypeInfo (UnityEngine_Events_InvokableCall_c*) */);
  puVar11 = *(undefined4 **)(_UNK_02688a20 + 0x26888ec /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */);
  do {
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(int *)(iVar8 + 0xc) <= iVar5) {
      return;
    }
    piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar5,*puVar9);
    if (piVar2 == (int *)0x0) {
LAB_02688944:
      piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar5,*puVar9);
      if (piVar2 != (int *)0x0) {
        iVar3 = *piVar10;
        uVar4 = (uint)*(byte *)(iVar3 + 0xb8);
        if ((uVar4 <= *(byte *)(*piVar2 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) == iVar3)) goto LAB_026889f0;
      }
      piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar5,*puVar9);
      iVar3 = *piVar6;
      if (iVar3 == 0) {
        iVar3 = thunk_FUN_00a7d340(*puVar11,0);
        *piVar6 = iVar3;
        thunk_FUN_00a42ab8(piVar6,iVar3);
        iVar3 = *piVar6;
      }
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      (**(code **)(*piVar2 + 0xe0))(piVar2,iVar3,*(undefined4 *)(*piVar2 + 0xe4));
    }
    else {
      iVar3 = *piVar10;
      uVar4 = (uint)*(byte *)(iVar3 + 0xb8);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar4) ||
         (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) != iVar3)) goto LAB_02688944;
LAB_026889f0:
      il2cpp_UnityEngine_Events_InvokableCall__Invoke();
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


