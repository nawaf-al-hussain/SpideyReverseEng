// EnemyNPC::Start
// ELF VA: 0xbfe748  (Ghidra address 0xc0e748, image base 0x10000)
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

void il2cpp_EnemyNPC__Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  pcVar3 = (char *)(_UNK_00c0e978 + 0xc0e75c /* -> 0x02c1f037 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e97c + 0xc0e770 /* -> 0x02b1d9f8: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ManageEnemies>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e980 + 0xc0e77c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e984 + 0xc0e788 /* -> 0x02b1f700: MethodInfo Method$UniqueRandomPicker<Texture2D>.GetNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e988 + 0xc0e794 /* -> 0x02b1f694: MethodInfo Method$UniqueRandomPicker<AudioClip>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e98c + 0xc0e7a0 /* -> 0x02b1f698: UniqueRandomPicker<AudioClip>_TypeInfo (UniqueRandomPicker_AudioClip__c*) */));
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00c0e990 + 0xc0e7b4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c0e994 + 0xc0e7d0 /* -> 0x02b1d9f8: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<ManageEnemies>() */));
  piVar4 = (int *)(param_1 + 0x90) /* this->_manager */;
  *piVar4 = iVar1;
  thunk_FUN_00a42ab8(piVar4,iVar1);
  iVar1 = *(int *)(param_1 + 0x5c) /* this->agent */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_AI_NavMeshAgent__set_updateRotation(iVar1,0,0);
  iVar5 = *(int *)(param_1 + 0x7c) /* this->_hurtSFX */;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c0e998 + 0xc0e828 /* -> 0x02b1f698: UniqueRandomPicker<AudioClip>_TypeInfo (UniqueRandomPicker_AudioClip__c*) */));
    il2cpp_UniqueRandomPicker_object____ctor
              (uVar2,iVar5,**(undefined4 **)(_UNK_00c0e99c + 0xc0e840 /* -> 0x02b1f694: MethodInfo Method$UniqueRandomPicker<AudioClip>..ctor() */));
    *(undefined4 *)(param_1 + 0x80) /* this->_hurtSFXRandom */ = uVar2;
    iVar1 = thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x80) /* this->_hurtSFXRandom */,uVar2);
  }
  iVar5 = *(int *)(param_1 + 0x84) /* this->_effortSFX */;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c0e9a0 + 0xc0e878 /* -> 0x02b1f698: UniqueRandomPicker<AudioClip>_TypeInfo (UniqueRandomPicker_AudioClip__c*) */));
    il2cpp_UniqueRandomPicker_object____ctor
              (uVar2,iVar5,**(undefined4 **)(_UNK_00c0e9a4 + 0xc0e890 /* -> 0x02b1f694: MethodInfo Method$UniqueRandomPicker<AudioClip>..ctor() */));
    *(undefined4 *)(param_1 + 0x88) /* this->_effortSFXRandom */ = uVar2;
    thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x88) /* this->_effortSFXRandom */,uVar2);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x68) /* this->_skin */;
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x68) /* this->_skin */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Renderer__get_material(iVar1,0);
    piVar6 = (int *)(param_1 + 0x6c) /* this->_mat */;
    *piVar6 = iVar1;
    thunk_FUN_00a42ab8(piVar6,iVar1);
    if (*(int *)(param_1 + 0x70) /* this->VariationID */ == 0) {
      iVar1 = *piVar4;
      iVar5 = *piVar6;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x48);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UniqueRandomPicker_object___GetNext
                        (iVar1,**(undefined4 **)(_UNK_00c0e9a8 + 0xc0e948 /* -> 0x02b1f700: MethodInfo Method$UniqueRandomPicker<Texture2D>.GetNext() */));
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Material__set_mainTexture(iVar5,uVar2,0);
    }
  }
  *(undefined1 *)(param_1 + 0x74) /* this->isOutlineEnabled */ = 0;
  return;
}


