// EnemyNPC::ShootHit
// ELF VA: 0xbfdf9c  (Ghidra address 0xc0df9c, image base 0x10000)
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

void il2cpp_EnemyNPC__ShootHit(int param_1)

{
  byte bVar1;
  float *pfVar2;
  undefined4 extraout_r0;
  uint uVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 extraout_s1;
  double dVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar8 = (char *)(_UNK_00c0e0c8 + 0xc0dfb0 /* -> 0x02c1f033 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e0cc + 0xc0dfc4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    *pcVar8 = '\x01';
  }
  if (*(char *)(param_1 + 0x3c) /* this->isDead */ != '\0') {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x90) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar9 + 0x34) != '\0') {
    iVar9 = il2cpp_FuserSkills__get_Current(0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar9 + 0x28) < 2) {
      return;
    }
    iVar9 = **(int **)(**(int **)(_UNK_00c0e0d0 + 0xc0e028 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_GameManager__AutoSlowMo(iVar9,0x3f000000,0x3e4ccccd,0);
    iVar9 = il2cpp_FuserTracker__get_Current(0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar9 + 0x10);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar10 + 0xc) < 9) {
      thunk_FUN_00a84e94();
      return;
    }
    iVar5 = *(int *)(iVar10 + 0x30) + 1;
    *(int *)(iVar10 + 0x30) = iVar5;
    if (*(char *)(_UNK_00bf2144 + 0xbf210c /* -> 0x02c1ef57 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bf2120 + _UNK_00bf2148 /* 0x01f3d180 */),iVar5,0);
      return;
    }
    uVar6 = **(undefined4 **)(_UNK_00bf214c + 0xbf2138 /* -> 0x02b1f2a0: string "_Tracker" */);
    uVar4 = *(undefined4 *)(iVar9 + 0x10);
    pcVar8 = (char *)(_UNK_00b52860 + 0xb527f0 /* -> 0x02c1eb4f */);
    if (*pcVar8 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b52864 + 0xb52804 /* -> 0x02b1ddc8: PlayerPrefsArray.Wrapper_TypeInfo (PlayerPrefsArray_Wrapper_c*) */),uVar6,0);
      *pcVar8 = '\x01';
    }
    iVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b52868 + 0xb52818 /* -> 0x02b1ddc8: PlayerPrefsArray.Wrapper_TypeInfo (PlayerPrefsArray_Wrapper_c*) */));
    il2cpp_System_Object___ctor(iVar9,0);
    *(undefined4 *)(iVar9 + 8) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar9 + 8),uVar4);
    uVar4 = il2cpp_UnityEngine_JsonUtility__ToJson(iVar9,0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(uVar6,uVar4,0);
    if (*(code **)(_UNK_026670bc + 0x2667090 /* -> 0x02c26584 */) == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026670c0 + 0x26670a8 /* -> 0x004b0483 */);
      *(code **)(_UNK_026670c4 + 0x26670b4 /* -> 0x02c26584 */) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x026670b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x02667094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_UNK_026670bc + 0x2667090 /* -> 0x02c26584 */))();
    return;
  }
  iVar9 = *(int *)(param_1 + 0x90) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x30);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x48);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00b39b60 + 0xb394d8 /* -> 0x02c1eabf */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00b394ec + _UNK_00b39b64 /* 0x01ff3ef4 */));
    return;
  }
  iVar10 = il2cpp_Fuser__get_Current(0,param_1,0x3f800000,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(iVar10 + 0x51) != '\0') {
    return;
  }
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(iVar10 + 0x18) != '\0') {
    return;
  }
  uVar4 = **(undefined4 **)(_UNK_00b39b6c + 0xb39554 /* -> 0x02b1d9c8: string "Hit_Add" */);
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar6 = 7;
  if ((*(char *)(iVar10 + 0x21) != '\0') && (*(char *)(iVar9 + 0x40) == '\0')) {
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar10,0);
    fVar13 = fStack_60;
    fVar11 = fStack_64;
    fVar14 = fStack_68;
    if (*(int *)(iVar9 + 0xc) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,*(int *)(iVar9 + 0xc),0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_68,fVar14 - fStack_68,fVar11 - fStack_64,fVar13 - fStack_60,0,0);
    if (*(char *)(_UNK_00b39b70 + 0xb39634 /* -> 0x02c1ea49 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00b39650 + _UNK_00b39b74 /* 0x01ff3bc0 */));
      return;
    }
    if (*(char *)(_UNK_00b39b78 + 0xb39664 /* -> 0x02c1ea4b */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00b39678 + _UNK_00b39b7c /* 0x01ff3b84 */));
      return;
    }
    if (*(int *)(**(int **)(_UNK_00b39b80 + 0xb3968c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    fVar14 = SQRT(fStack_64 * fStack_64 + fStack_68 * fStack_68 + fStack_60 * fStack_60);
    uVar3 = in_fpscr & 0xfffffff | (uint)(fVar14 < _UNK_00b3993c /* 1e-05f */) << 0x1f |
            (uint)(fVar14 == _UNK_00b3993c /* 1e-05f */) << 0x1e;
    in_fpscr = uVar3 | (uint)(NAN(fVar14) || NAN(_UNK_00b3993c /* 1e-05f */)) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      pfVar2 = *(float **)(**(int **)(_UNK_00b39b84 + 0xb396d8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar14 = *pfVar2;
      fVar13 = pfVar2[1];
      fVar11 = pfVar2[2];
    }
    else {
      fVar11 = fStack_60 / fVar14;
      fVar13 = fStack_64 / fVar14;
      fVar14 = fStack_68 / fVar14;
    }
    uVar4 = il2cpp_FuserCombat__GetAnimDirection(iVar9,fVar14,fVar13,fVar11,1);
    uVar6 = 3;
  }
  if (*(int *)(iVar9 + 8) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(*(int *)(iVar9 + 8) + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Animator__Play(iVar10,uVar4,uVar6,0,0);
  iVar10 = **(int **)(**(int **)(_UNK_00b39b88 + 0xb39754 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (*(int *)(iVar9 + 0xc) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_68,*(int *)(iVar9 + 0xc),0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_GameManager__PlayerHurtAudio(iVar10,fStack_68,fStack_64,fStack_60,0);
  if (*(int *)(iVar9 + 8) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(*(int *)(iVar9 + 8) + 0x80);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(iVar10 + 0x48);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_RandomAudioClip__Play(iVar10,0);
  fVar14 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(iVar9 + 0x3c) = fVar14 + 8.0;
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  *(undefined4 *)(iVar10 + 0x10) = 0x20;
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_Fuser__BreakCombo(iVar10,0);
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar4 = il2cpp_EnemyNPC__AttackDamage(param_1,0);
  fVar14 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  if (*(char *)(_UNK_00b39b8c + 0xb39884 /* -> 0x02c1ead4 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00b39898 + _UNK_00b39b90 /* 0x01ff3964 */));
    return;
  }
  if (*(int *)(**(int **)(_UNK_00b39b94 + 0xb398b0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  dVar12 = modf((double)CONCAT44(extraout_s1,uVar4),SUB84((double)(fVar14 * 1.0),0));
  if (0.0 <= fVar14 * 1.0) {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != 0.5) {
      floor(dVar12);
      uVar4 = extraout_r0_01;
      uVar6 = extraout_r1_01;
      goto LAB_00b3994c;
    }
    dVar12 = 1.0;
  }
  else {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != -0.5) {
      ceil(dVar12);
      uVar4 = extraout_r0_00;
      uVar6 = extraout_r1_00;
LAB_00b3994c:
      dVar12 = (double)CONCAT44(uVar6,uVar4);
      goto LAB_00b39950;
    }
    dVar12 = -1.0;
  }
  dVar15 = (double)CONCAT44(fStack_64,fStack_68);
  uVar3 = FUN_00b05754(fStack_68,fStack_64);
  dVar12 = dVar15 + dVar12;
  if ((uVar3 & 1) == 0) {
    dVar12 = dVar15;
  }
LAB_00b39950:
  uVar4 = (undefined4)(longlong)dVar12;
  if (dVar12 == _UNK_00b39b58 /* 0x00000000 */) {
    uVar4 = 0x80000000;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = il2cpp_Fuser__TakeDamage(iVar10,uVar4,0);
  if (iVar10 != 0) {
    iVar10 = *(int *)(iVar9 + 0xc);
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar5,0);
    fVar13 = fStack_60;
    fVar11 = fStack_64;
    fVar14 = fStack_68;
    if (*(int *)(iVar9 + 0xc) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,*(int *)(iVar9 + 0xc),0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_68,fVar14 - fStack_68,fVar11 - fStack_64,fVar13 - fStack_60,0,0);
    fStack_4c = fStack_68;
    fStack_48 = fStack_64;
    fStack_44 = fStack_60;
    uStack_58 = 0;
    uStack_50 = 0;
    if (*(char *)(_UNK_00b39b98 + 0xb39a44 /* -> 0x02c1ea43 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00b39a68 + _UNK_00b39b9c /* 0x01ff37a8 */));
      return;
    }
    iVar5 = *(int *)(**(int **)(_UNK_00b39ba0 + 0xb39a8c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uStack_58 = *(undefined8 *)(iVar5 + 0x18);
    uStack_50 = *(undefined4 *)(iVar5 + 0x20);
    il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_68,&fStack_4c,&uStack_58,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar10,fStack_68,fStack_64,fStack_60,uStack_5c,0);
    il2cpp_FuserCombat__PlayDeadAnim(iVar9);
  }
  *(int *)(iVar9 + 0x5c) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar9 + 0x5c),param_1);
  if (*(int *)(iVar9 + 0x18) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  piVar7 = (int *)(*(int *)(iVar9 + 0x18) + 0x10);
  *piVar7 = param_1;
  thunk_FUN_00a42ab8(piVar7,param_1);
  if (*(int *)(iVar9 + 8) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar9 = *(int *)(*(int *)(iVar9 + 8) + 0x94);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  *(undefined4 *)(iVar9 + 0x34) = 0x3f400000;
  *(undefined1 *)(iVar9 + 0x30) = 1;
  return;
}


