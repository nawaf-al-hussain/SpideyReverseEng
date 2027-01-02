// EnemyNPC::CheckBox
// ELF VA: 0xbfdb64  (Ghidra address 0xc0db64, image base 0x10000)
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

void il2cpp_EnemyNPC__CheckBox(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  float afStack_34 [2];
  float fStack_2c;
  
  pcVar8 = (char *)(_UNK_00c0dde0 + 0xc0db80 /* -> 0x02c1f032 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0dde4 + 0xc0db94 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    *pcVar8 = '\x01';
  }
  if (*(char *)(param_1 + 0x3c) /* this->isDead */ == '\0') {
    iVar9 = *(int *)(param_1 + 0x90) /* this->_manager */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar9 + 0x34) == '\0') {
      iVar9 = *(int *)(param_1 + 0x90) /* this->_manager */;
      uVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      uVar10 = *(undefined4 *)(param_1 + 0x50) /* this->HitBoxIndex */;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = il2cpp_ManageEnemies__CheckHitBox(iVar9,uVar3,uVar10);
      if (iVar9 != 0) {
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
        il2cpp_FuserCombat__GetHit(iVar9,param_1,0x3f800000,0);
        iVar9 = *(int *)(param_1 + 0x2c) /* this->onHitPlayer */;
        if (iVar9 != 0) {
          if (*(char *)(_UNK_02688a04 + 0x268887c /* -> 0x02c26aad */) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_02688890 + _UNK_02688a08 /* 0x004a995c */));
            return;
          }
          iVar4 = il2cpp_UnityEngine_Events_UnityEventBase__PrepareInvoke(iVar9,0);
          piVar11 = (int *)(iVar9 + 0x14);
          iVar9 = 0;
          puVar12 = *(undefined4 **)(_UNK_02688a18 + 0x26888dc /* -> 0x02b221f4: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.get_Item() */);
          piVar13 = *(int **)(_UNK_02688a1c + 0x26888e4 /* -> 0x02b221ec: UnityEngine.Events.InvokableCall_TypeInfo (UnityEngine_Events_InvokableCall_c*) */);
          puVar14 = *(undefined4 **)(_UNK_02688a20 + 0x26888ec /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */);
          do {
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(int *)(iVar4 + 0xc) <= iVar9) {
              return;
            }
            piVar5 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                      (iVar4,iVar9,*puVar12);
            if (piVar5 == (int *)0x0) {
LAB_02688944:
              piVar5 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                        (iVar4,iVar9,*puVar12);
              if (piVar5 != (int *)0x0) {
                iVar6 = *piVar13;
                uVar7 = (uint)*(byte *)(iVar6 + 0xb8);
                if ((uVar7 <= *(byte *)(*piVar5 + 0xb8)) &&
                   (*(int *)(*(int *)(*piVar5 + 100) + uVar7 * 4 + -4) == iVar6)) goto LAB_026889f0;
              }
              piVar5 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                        (iVar4,iVar9,*puVar12);
              iVar6 = *piVar11;
              if (iVar6 == 0) {
                iVar6 = thunk_FUN_00a7d340(*puVar14,0);
                *piVar11 = iVar6;
                thunk_FUN_00a42ab8(piVar11,iVar6);
                iVar6 = *piVar11;
              }
              if (piVar5 == (int *)0x0) {
                thunk_FUN_00a84e44();
                return;
              }
              (**(code **)(*piVar5 + 0xe0))(piVar5,iVar6,*(undefined4 *)(*piVar5 + 0xe4));
            }
            else {
              iVar6 = *piVar13;
              uVar7 = (uint)*(byte *)(iVar6 + 0xb8);
              if ((*(byte *)(*piVar5 + 0xb8) < uVar7) ||
                 (*(int *)(*(int *)(*piVar5 + 100) + uVar7 * 4 + -4) != iVar6)) goto LAB_02688944;
LAB_026889f0:
              il2cpp_UnityEngine_Events_InvokableCall__Invoke();
            }
            iVar9 = iVar9 + 1;
          } while( true );
        }
      }
    }
    else {
      iVar9 = il2cpp_FuserSkills__get_Current(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (0 < *(int *)(iVar9 + 0x28)) {
        fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
        iVar9 = il2cpp_Fuser__get_Current(0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        if (fVar2 < *(float *)(iVar9 + 0x54) + 0.5) {
          iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(afStack_34,iVar9,0);
          fVar1 = fStack_2c;
          fVar2 = afStack_34[0];
          iVar9 = *(int *)(param_1 + 0x90) /* this->_manager */;
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = *(int *)(iVar9 + 0x30);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(afStack_34,iVar9,0);
          if (SQRT((fVar1 - fStack_2c) * (fVar1 - fStack_2c) +
                   (fVar2 - afStack_34[0]) * (fVar2 - afStack_34[0])) < *(float *)(param_1 + 100)) {
            iVar9 = **(int **)(**(int **)(_UNK_00c0dde8 + 0xc0dce8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_GameManager__AutoSlowMo(iVar9,0x3f800000,0x3e4ccccd,0);
            iVar9 = il2cpp_FuserTracker__get_Current(0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserTracker__IncreaseTrackerValue(iVar9,8,0);
          }
        }
      }
    }
  }
  return;
}


