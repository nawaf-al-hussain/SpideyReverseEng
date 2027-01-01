// FuserCombat::UpdateCombat
// ELF VA: 0xb28374  (Ghidra address 0xb38374, image base 0x10000)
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

void il2cpp_FuserCombat__UpdateCombat
               (int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  float *pfVar18;
  int iVar19;
  char *pcVar20;
  undefined4 *puVar21;
  int *piVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  pcVar20 = (char *)(_UNK_00b390a4 + 0xb3839c /* -> 0x02c1eabd */);
  if (*pcVar20 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b390a8 + 0xb383b4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b390ac + 0xb383c0 /* -> 0x02b1d9b4: string "Attack" */));
    *pcVar20 = '\x01';
  }
  iVar13 = il2cpp_Fuser__get_Current(0);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(iVar13 + 0x50);
  iVar13 = il2cpp_Fuser__get_Current(0);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar2 = *(char *)(iVar13 + 0x52);
  iVar13 = il2cpp_Fuser__get_Current(0);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar3 = *(char *)(iVar13 + 0x58);
  iVar13 = il2cpp_Fuser__get_Current(0);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar19 = *(int *)(param_1 + 8);
  cVar4 = *(char *)(iVar13 + 0x51);
  if (iVar19 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(iVar19 + 0x90);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar13 + 0x34) < 1) {
    fVar24 = 1.0;
  }
  else {
    fVar24 = *(float *)(param_1 + 0x38) /* this->_combatDashCooldown */ /* this->_combatDashCooldown */;
    if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) goto LAB_00b384a4;
    fVar14 = (float)il2cpp_FuserCombat__DashCooldownMultiplier(param_1);
    fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar24 = fVar24 - fVar14 * fVar15;
  }
  param_3 = 0;
  *(float *)(param_1 + 0x38) /* this->_combatDashCooldown */ /* this->_combatDashCooldown */ = fVar24;
LAB_00b384a4:
  if (cVar4 == '\0' && cVar3 == '\0') {
    iVar13 = il2cpp_Fuser__get_Current(0);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar13 + 0x10) == 0x20) {
      fVar24 = (float)il2cpp_UnityEngine_Time__get_time(0);
      fVar14 = *(float *)(param_1 + 0x3c) /* this->_combatModeCooldown */ /* this->_combatModeCooldown */;
      if (fVar24 != fVar14 && fVar24 < fVar14 == (NAN(fVar24) || NAN(fVar14))) {
        iVar13 = il2cpp_Fuser__get_Current(0);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined4 *)(iVar13 + 0x10) = 1;
      }
    }
    iVar13 = il2cpp_Fuser__get_Current(0);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar13 + 0x10) != 1) {
      iVar13 = il2cpp_Fuser__get_Current(0);
      if (iVar13 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar13 + 0x10) != 0x20) {
        return;
      }
    }
    if ((cVar2 == '\0') && (param_4 != 0)) {
      iVar13 = *(int *)(param_1 + 8);
      if (iVar13 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar19 = *(int *)(param_1 + 0x18) /* this->_manager */ /* this->_manager */;
      iVar13 = *(int *)(iVar13 + 0x10);
      if (iVar19 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_ManageEnemies__DodgeDirection
                (&uStack_78,iVar19,param_5,param_6,param_7,param_1 + 0x44,0);
      uVar16 = il2cpp_FuserCombat__GetAnimDirection
                         (param_1,(float)uStack_78,uStack_78._4_4_,(float)uStack_70,0);
      if (iVar13 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar13,uVar16,0);
      fVar24 = (float)il2cpp_UnityEngine_Time__get_time(0);
      *(float *)(param_1 + 0x34) /* this->_combatCooldown */ /* this->_combatCooldown */ = fVar24 + FLOAT_00b386bc /* 0.3g */ /* 0.3g */;
      fVar24 = (float)il2cpp_UnityEngine_Time__get_time(0);
      *(float *)(param_1 + 0x3c) /* this->_combatModeCooldown */ /* this->_combatModeCooldown */ = fVar24 + 8.0;
      iVar13 = il2cpp_Fuser__get_Current(0);
      if (iVar13 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar19 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar13 + 0x10) = 0x20;
      if (iVar19 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar13 = *(int *)(iVar19 + 0x10);
      if (iVar13 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__ResetTrigger
                (iVar13,**(undefined4 **)(_UNK_00b390b0 + 0xb38688 /* -> 0x02b1d9b4: string "Attack" */),0);
      iVar13 = il2cpp_Fuser__get_Current(0);
      uVar16 = il2cpp_UnityEngine_Time__get_time(0);
      if (iVar13 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar13 + 0x54) = uVar16;
    }
    else if (cVar2 != '\0') {
      pcVar20 = (char *)(_UNK_00b390b4 + 0xb386dc /* -> 0x02c1ea45 */);
      uVar26 = *(undefined8 *)(param_1 + 0x44) /* this->_dodgePoint */ /* this->_dodgePoint */;
      fVar24 = *(float *)(param_1 + 0x4c);
      if (*pcVar20 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b390b8 + 0xb386f8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar20 = '\x01';
      }
      puVar17 = *(undefined8 **)(**(int **)(_UNK_00b390bc + 0xb3870c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      uVar26 = FloatVectorSub(uVar26,*puVar17,2,0x20);
      fVar24 = fVar24 - *(float *)(puVar17 + 1);
      uVar26 = FloatVectorMult(uVar26,uVar26,2,0x20);
      if (FLOAT_00b38a88 /* 1e-10g */ /* 1e-10g */ <= (float)uVar26 + (float)((ulonglong)uVar26 >> 0x20) + fVar24 * fVar24) {
        fVar24 = (float)il2cpp_UnityEngine_Time__get_time(0);
        iVar13 = il2cpp_Fuser__get_Current(0);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar14 = *(float *)(iVar13 + 0x54) + 0.5;
        if (fVar24 != fVar14 && fVar24 < fVar14 == (NAN(fVar24) || NAN(fVar14))) {
          iVar13 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar13,0);
          uVar12 = uStack_70;
          uVar26 = uStack_78;
          iVar19 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          fVar24 = *(float *)(param_1 + 0x44) /* this->_dodgePoint */ /* this->_dodgePoint */;
          fVar14 = *(float *)(param_1 + 0x48);
          fVar15 = *(float *)(param_1 + 0x4c);
          if (iVar19 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar19,0);
          il2cpp_Vector3Extensions__SetY
                    (&uStack_78,fVar24 - (float)uStack_78,fVar14 - uStack_78._4_4_,
                     fVar15 - (float)uStack_70,0,0);
          pcVar20 = (char *)(_UNK_00b390c0 + 0xb3882c /* -> 0x02c1ea43 */);
          uStack_80 = CONCAT44(uStack_80._4_4_,(float)uStack_70);
          uStack_98 = 0;
          uStack_90 = 0;
          if (*pcVar20 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00b390c4 + 0xb38850 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar20 = '\x01';
          }
          iVar19 = *(int *)(**(int **)(_UNK_00b390c8 + 0xb38878 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          uStack_98 = *(undefined8 *)(iVar19 + 0x18);
          uStack_90 = *(undefined4 *)(iVar19 + 0x20);
          il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_78,&uStack_88,&uStack_98,0);
          fVar24 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
          uStack_88 = uStack_78;
          uStack_80 = uStack_70;
          uStack_78 = uVar26;
          uStack_70 = uVar12;
          il2cpp_UnityEngine_Quaternion__Internal_Slerp
                    (&uStack_98,&uStack_78,&uStack_88,fVar24 * 4.0,0);
          uVar6 = uStack_8c;
          uVar5 = uStack_90;
          uVar16 = (undefined4)uStack_98;
          uVar25 = uStack_98._4_4_;
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__set_rotation(iVar13,uVar16,uVar25,uVar5,uVar6,0);
        }
      }
    }
    if ((param_3 | param_2) == 1) {
      fVar24 = (float)il2cpp_UnityEngine_Time__get_time(0);
      fVar14 = *(float *)(param_1 + 0x34) /* this->_combatCooldown */ /* this->_combatCooldown */;
      if ((fVar24 != fVar14 && fVar24 < fVar14 == (NAN(fVar24) || NAN(fVar14))) &&
         ((cVar2 == '\0' && *(char *)(param_1 + 0x40) /* this->_movingToEnemy */ /* this->_movingToEnemy */ == '\0') && cVar3 == '\0')) {
        fVar24 = (float)il2cpp_UnityEngine_Time__get_time(0);
        *(float *)(param_1 + 0x34) /* this->_combatCooldown */ /* this->_combatCooldown */ = fVar24 + FLOAT_00b386bc /* 0.3g */ /* 0.3g */;
        fVar24 = (float)il2cpp_UnityEngine_Time__get_time(0);
        *(float *)(param_1 + 0x3c) /* this->_combatModeCooldown */ /* this->_combatModeCooldown */ = fVar24 + 8.0;
        iVar13 = il2cpp_Fuser__get_Current(0);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar19 = 0x20;
        *(undefined4 *)(iVar13 + 0x10) = 0x20;
        if (cVar1 == '\0' || param_2 == 0) {
          uVar16 = *(undefined4 *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          if (param_3 != 0) {
            iVar19 = 0x24;
          }
          iVar13 = *(int *)(param_1 + 0x18) /* this->_manager */ /* this->_manager */;
          uVar25 = *(undefined4 *)(param_1 + iVar19);
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar16 = il2cpp_ManageEnemies__FindEnemyTarget
                             (iVar13,uVar16,param_5,param_6,param_7,uVar25,
                              *(undefined4 *)(iVar13 + 0x28),0);
          puVar21 = (undefined4 *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */;
          *puVar21 = uVar16;
          thunk_FUN_00aada6c(puVar21,uVar16);
          uVar16 = *puVar21;
          if (*(int *)(**(int **)(_UNK_00b390d4 + 0xb38a1c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar13 = il2cpp_UnityEngine_Object__op_Inequality(uVar16,0,0);
          iVar19 = *(int *)(param_1 + 8);
          if (iVar13 == 0 || param_3 == 0) {
            if (iVar19 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar13 = *(int *)(iVar19 + 0x10);
            if (iVar13 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__SetTrigger
                      (iVar13,**(undefined4 **)(_UNK_00b390d8 + 0xb38a7c /* -> 0x02b1d9b4: string "Attack" */),0);
          }
          else {
            uVar16 = il2cpp_FuserCombat__DashToEnemy(param_1,*(undefined4 *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */);
            if (iVar19 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar19,uVar16,0);
            *(undefined4 *)(param_1 + 0x38) /* this->_combatDashCooldown */ /* this->_combatDashCooldown */ = 0x3f800000;
          }
        }
        else {
          iVar13 = *(int *)(param_1 + 8);
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar13 = *(int *)(iVar13 + 0x10);
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__SetTrigger
                    (iVar13,**(undefined4 **)(_UNK_00b390cc + 0xb38ac0 /* -> 0x02b1d9b4: string "Attack" */),0);
          iVar13 = *(int *)(param_1 + 0x18) /* this->_manager */ /* this->_manager */;
          uVar16 = *(undefined4 *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          uVar25 = *(undefined4 *)(param_1 + 0x20);
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar13 = il2cpp_ManageEnemies__FindEnemyTarget
                             (iVar13,uVar16,param_5,param_6,param_7,uVar25,
                              *(undefined4 *)(iVar13 + 0x28),0);
          if (*(int *)(**(int **)(_UNK_00b390d0 + 0xb38b1c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar19 = il2cpp_UnityEngine_Object__op_Inequality(iVar13,0,0);
          if (iVar19 != 0) {
            iVar19 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
            if (iVar19 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar19,0);
            uVar16 = (float)uStack_78;
            uVar25 = uStack_78._4_4_;
            uVar5 = (float)uStack_70;
            if (iVar13 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar19 = il2cpp_UnityEngine_Component__get_transform(iVar13,0);
            if (iVar19 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar19,0);
            fVar24 = (float)FUN_00b3b154(uVar16,uVar25,uVar5,(float)uStack_78,uStack_78._4_4_,
                                         (float)uStack_70,0);
            if (fVar24 < *(float *)(param_1 + 0x20)) {
              *(int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */ = iVar13;
              thunk_FUN_00aada6c((int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */,iVar13);
            }
          }
        }
        iVar13 = *(int *)(param_1 + 0x18) /* this->_manager */ /* this->_manager */;
        uVar16 = *(undefined4 *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        puVar21 = (undefined4 *)(iVar13 + 0x10);
        *puVar21 = uVar16;
        thunk_FUN_00aada6c(puVar21,uVar16);
      }
    }
    if (cVar1 != '\0') {
      uVar16 = *(undefined4 *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */;
      if (*(int *)(**(int **)(_UNK_00b390dc + 0xb38c60 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar13 = il2cpp_UnityEngine_Object__op_Inequality(uVar16,0,0);
      if (iVar13 != 0) {
        iVar13 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar13,0);
        iVar13 = *(int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */;
        fVar24 = (float)uStack_78;
        fVar14 = uStack_78._4_4_;
        fVar15 = (float)uStack_70;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar13 = il2cpp_UnityEngine_Component__get_transform(iVar13,0);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar13,0);
        fVar7 = (float)uStack_78;
        pcVar20 = (char *)(_UNK_00b390e0 + 0xb38d04 /* -> 0x02c1ea46 */);
        fVar8 = uStack_78._4_4_;
        fVar10 = (float)uStack_70;
        if (*pcVar20 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b390e4 + 0xb38d20 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
          *pcVar20 = '\x01';
        }
        piVar22 = *(int **)(_UNK_00b390e8 + 0xb38d34 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
        if (*(int *)(*piVar22 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar13 = *(int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar13 = il2cpp_UnityEngine_Component__get_transform(iVar13,0);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar13,0);
        iVar13 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
        fVar29 = (float)uStack_78;
        fVar28 = uStack_78._4_4_;
        fVar27 = (float)uStack_70;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar13,0);
        fVar23 = (float)uStack_78;
        fVar9 = uStack_78._4_4_;
        fVar11 = (float)uStack_70;
        pcVar20 = (char *)(_UNK_00b390ec + 0xb38dc4 /* -> 0x02c1ea49 */);
        if (*pcVar20 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b390f0 + 0xb38dd8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar20 = '\x01';
        }
        pcVar20 = (char *)(_UNK_00b390f4 + 0xb38dec /* -> 0x02c1ea4b */);
        if (*pcVar20 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b390f8 + 0xb38e00 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
          *pcVar20 = '\x01';
        }
        fVar27 = fVar27 - fVar11;
        fVar28 = fVar28 - fVar9;
        fVar29 = fVar29 - fVar23;
        if (*(int *)(*piVar22 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        fVar23 = SQRT(fVar28 * fVar28 + fVar29 * fVar29 + fVar27 * fVar27);
        if (fVar23 == FLOAT_00b390a0 /* 1e-05g */ /* 1e-05g */ ||
            fVar23 < FLOAT_00b390a0 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar23) || NAN(FLOAT_00b390a0 /* 1e-05g */ /* 1e-05g */))) {
          pfVar18 = *(float **)(**(int **)(_UNK_00b390fc + 0xb38e70 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          fVar29 = *pfVar18;
          fVar28 = pfVar18[1];
          fVar27 = pfVar18[2];
        }
        else {
          fVar27 = fVar27 / fVar23;
          fVar28 = fVar28 / fVar23;
          fVar29 = fVar29 / fVar23;
        }
        il2cpp_Vector3Extensions__SetY(&uStack_78,fVar29,fVar28,fVar27,0,0);
        pcVar20 = (char *)(_UNK_00b39100 + 0xb38ec4 /* -> 0x02c1ea43 */);
        uStack_80 = CONCAT44(uStack_80._4_4_,(float)uStack_70);
        uStack_98 = 0;
        uStack_90 = 0;
        if (*pcVar20 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b39104 + 0xb38ee8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar20 = '\x01';
        }
        iVar13 = *(int *)(**(int **)(_UNK_00b39108 + 0xb38f10 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
        uStack_98 = *(undefined8 *)(iVar13 + 0x18);
        uStack_90 = *(undefined4 *)(iVar13 + 0x20);
        il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_78,&uStack_88,&uStack_98,0);
        iVar13 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar14 = SQRT((fVar14 - fVar8) * (fVar14 - fVar8) + (fVar24 - fVar7) * (fVar24 - fVar7) +
                      (fVar15 - fVar10) * (fVar15 - fVar10));
        il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar13,0);
        fVar24 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        uStack_88 = uStack_78;
        uStack_80 = uStack_70;
        il2cpp_UnityEngine_Quaternion__Internal_Slerp
                  (&uStack_98,&uStack_78,&uStack_88,fVar24 * 8.0,0);
        uVar5 = uStack_90;
        uVar16 = (undefined4)uStack_98;
        uVar25 = uStack_98._4_4_;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_rotation(iVar13,uVar16,uVar25,uVar5,uStack_8c,0);
        fVar24 = *(float *)(param_1 + 0x1c) /* this->_enemySnap */ /* this->_enemySnap */;
        if ((fVar14 != fVar24 && fVar14 < fVar24 == (NAN(fVar14) || NAN(fVar24))) &&
           (fVar14 < *(float *)(param_1 + 0x20))) {
          iVar13 = *(int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */;
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar13 = *(int *)(iVar13 + 0x5c);
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar13 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar13,0);
          if (iVar13 != 0) {
            iVar13 = *(int *)(param_1 + 8);
            if (iVar13 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar13 = *(int *)(iVar13 + 0x14);
            fVar24 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
            if (iVar13 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_CharacterController__Move
                      (iVar13,fVar29 * fVar24 * 15.0,fVar28 * fVar24 * 15.0,fVar27 * fVar24 * 15.0,0
                      );
          }
        }
        iVar13 = *(int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */;
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(iVar13 + 0x3e) = 1;
      }
    }
  }
  return;
}


