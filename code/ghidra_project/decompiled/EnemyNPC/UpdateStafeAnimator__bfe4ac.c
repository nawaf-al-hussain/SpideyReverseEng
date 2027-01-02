// EnemyNPC::UpdateStafeAnimator
// ELF VA: 0xbfe4ac  (Ghidra address 0xc0e4ac, image base 0x10000)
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

void il2cpp_EnemyNPC__UpdateStafeAnimator(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pcVar5 = (char *)(_UNK_00c0e654 + 0xc0e4c8 /* -> 0x02c1f035 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e658 + 0xc0e4dc /* -> 0x02b1f6f4: string "AxisY" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e65c + 0xc0e4e8 /* -> 0x02b1f6f8: string "AxisX" */));
    *pcVar5 = '\x01';
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  iVar6 = *(int *)(param_1 + 0x5c) /* this->agent */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AI_NavMeshAgent__get_velocity(&fStack_44,iVar6,0);
  fVar1 = fStack_3c;
  fVar8 = fStack_40;
  fVar7 = fStack_44;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformDirection(&fStack_44,iVar2,fVar7,fVar8,fVar1,0);
  fVar7 = fStack_44;
  fVar8 = fStack_3c;
  if (fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_3c * fStack_3c < 0.5) {
    pcVar5 = (char *)(_UNK_00c0e660 + 0xc0e584 /* -> 0x02c1ea45 */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c0e664 + 0xc0e598 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar5 = '\x01';
    }
    pfVar3 = *(float **)(**(int **)(_UNK_00c0e668 + 0xc0e5ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar7 = *pfVar3;
    fVar8 = pfVar3[2];
  }
  iVar2 = *(int *)(param_1 + 0xa4) /* this->_anim */;
  uVar4 = il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat
            (iVar2,**(undefined4 **)(_UNK_00c0e66c + 0xc0e5f0 /* -> 0x02b1f6f4: string "AxisY" */),fVar8,0x3ca3d70a,uVar4,0);
  iVar2 = *(int *)(param_1 + 0xa4) /* this->_anim */;
  uVar4 = il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat
            (iVar2,**(undefined4 **)(_UNK_00c0e670 + 0xc0e634 /* -> 0x02b1f6f8: string "AxisX" */),fVar7,0x3ca3d70a,uVar4,0);
  return;
}


