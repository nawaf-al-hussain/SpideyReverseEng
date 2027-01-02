// EnemyNPC::Hit
// ELF VA: 0xbfcf04  (Ghidra address 0xc0cf04, image base 0x10000)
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

undefined4 il2cpp_EnemyNPC__Hit(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  
  pcVar4 = (char *)(_UNK_00c0d1a8 + 0xc0cf24 /* -> 0x02c1f02d */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1ac + 0xc0cf38 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1b0 + 0xc0cf44 /* -> 0x02b1f6a4: MethodInfo Method$UniqueRandomPicker<AudioClip>.GetNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1b4 + 0xc0cf50 /* -> 0x02b1d9d0: string "Hit_L" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1b8 + 0xc0cf5c /* -> 0x02b1d9d8: string "Hit_R" */));
    *pcVar4 = '\x01';
  }
  uVar5 = 0;
  if (*(char *)(param_1 + 0x3c) /* this->isDead */ == '\0') {
    piVar6 = *(int **)(_UNK_00c0d1bc + 0xc0cf80 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    uVar5 = *(undefined4 *)(param_1 + 0xb0) /* this->_granadeInHand */;
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0xb0) /* this->_granadeInHand */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar5,0);
    }
    iVar7 = *(int *)(param_1 + 0x10);
    iVar1 = il2cpp_FuserSkills__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_FuserSkills__CombatPower(iVar1,0);
    *(int *)(param_1 + 0x10) = iVar7 - iVar1;
    uVar5 = il2cpp_EnemyNPC___HitStopEffect_g__HitStop_49_0(param_1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar5,0);
    puVar3 = *(undefined4 **)(_UNK_00c0d1c4 + 0xc0d050 /* -> 0x02b1d9d8: string "Hit_R" */);
    if (param_2 != 0) {
      puVar3 = *(undefined4 **)(_UNK_00c0d1c0 + 0xc0d048 /* -> 0x02b1d9d0: string "Hit_L" */);
    }
    iVar1 = *(int *)(param_1 + 0xa4) /* this->_anim */;
    uVar8 = *(undefined4 *)(param_1 + 0x4c) /* this->HurtLayer */;
    uVar5 = *puVar3;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar1,uVar5,uVar8,0,0);
    if ((*(int *)(param_1 + 0x80) /* this->_hurtSFXRandom */ != 0) &&
       ((iVar1 = il2cpp_UnityEngine_Random__Range(0,3,0), iVar1 != 2 ||
        (*(int *)(param_1 + 0x10) < 1)))) {
      iVar1 = *(int *)(param_1 + 0x80) /* this->_hurtSFXRandom */;
      iVar7 = *(int *)(param_1 + 0xc0) /* this->_audioSource */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = il2cpp_UniqueRandomPicker_object___GetNext
                        (iVar1,**(undefined4 **)(_UNK_00c0d1c8 + 0xc0d0d0 /* -> 0x02b1f6a4: MethodInfo Method$UniqueRandomPicker<AudioClip>.GetNext() */));
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_clip(iVar7,uVar5,0);
      iVar1 = *(int *)(param_1 + 0xc0) /* this->_audioSource */;
      uVar5 = il2cpp_UnityEngine_Random__Range(0x3f7ae148,0x3f8ccccd,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_pitch(iVar1,uVar5,0);
      iVar1 = *(int *)(param_1 + 0xc0) /* this->_audioSource */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__Play(iVar1,0);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      il2cpp_UnityEngine_Events_UnityEvent__Invoke(*(int *)(param_1 + 0x18),0);
    }
    uVar5 = 0;
    fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
    *(float *)(param_1 + 0xac) /* this->_lastHurt */ = fVar2 + 1.0;
    if (*(int *)(param_1 + 0x10) < 1) {
      il2cpp_EnemyNPC__Dead(param_1,param_3);
      uVar5 = 1;
    }
  }
  return uVar5;
}


