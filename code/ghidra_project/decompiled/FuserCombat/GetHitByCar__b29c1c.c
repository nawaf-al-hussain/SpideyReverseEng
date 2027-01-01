// FuserCombat::GetHitByCar
// ELF VA: 0xb29c1c  (Ghidra address 0xb39c1c, image base 0x10000)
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

void il2cpp_FuserCombat__GetHitByCar(int param_1,int param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined8 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar10 = (char *)(_UNK_00b3a178 + 0xb39c44 /* -> 0x02c1eac1 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3a17c + 0xb39c58 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3a180 + 0xb39c64 /* -> 0x02b1d9e4: string "Hit_Car" */));
    *pcVar10 = '\x01';
  }
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x58) == '\0') {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar6 + 0x10) != 0x40) {
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar6 + 0x10) != 2) {
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar6 + 0x10) != 8) {
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x44);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserZipToPoint__CancleCrouch(iVar6,0);
          iVar6 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          if (param_2 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_forward(&uStack_68,param_2,0);
          fVar5 = fStack_60;
          fVar1 = (float)uStack_68;
          fVar3 = uStack_68._4_4_;
          if (param_2 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_right(&uStack_68,param_2,0);
          il2cpp_Vector3Extensions__SetY
                    (&uStack_68,fVar1 + (float)uStack_68,fVar3 + uStack_68._4_4_,fVar5 + fStack_60,0
                     ,0);
          fVar5 = fStack_60;
          fVar1 = (float)uStack_68;
          pcVar10 = (char *)(_UNK_00b3a184 + 0xb39db8 /* -> 0x02c1ea49 */);
          fVar3 = uStack_68._4_4_;
          if (*pcVar10 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00b3a188 + 0xb39dd4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar10 = '\x01';
          }
          pcVar10 = (char *)(_UNK_00b3a18c + 0xb39de8 /* -> 0x02c1ea4b */);
          if (*pcVar10 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00b3a190 + 0xb39dfc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
            *pcVar10 = '\x01';
          }
          if (*(int *)(**(int **)(_UNK_00b3a194 + 0xb39e10 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          fStack_4c = SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar5 * fVar5);
          if (fStack_4c == FLOAT_00b3a174 /* 1e-05g */ /* 1e-05g */ ||
              fStack_4c < FLOAT_00b3a174 /* 1e-05g */ /* 1e-05g */ != (NAN(fStack_4c) || NAN(FLOAT_00b3a174 /* 1e-05g */ /* 1e-05g */))) {
            pfVar7 = *(float **)(**(int **)(_UNK_00b3a198 + 0xb39e5c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
            fStack_4c = *pfVar7;
            fStack_48 = pfVar7[1];
            fStack_44 = pfVar7[2];
          }
          else {
            fStack_44 = fVar5 / fStack_4c;
            fStack_48 = fVar3 / fStack_4c;
            fStack_4c = fVar1 / fStack_4c;
          }
          pcVar10 = (char *)(_UNK_00b3a19c + 0xb39e80 /* -> 0x02c1ea43 */);
          uStack_58 = 0;
          uStack_50 = 0;
          if (*pcVar10 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00b3a1a0 + 0xb39ea8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar10 = '\x01';
          }
          iVar8 = *(int *)(**(int **)(_UNK_00b3a1a4 + 0xb39ecc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          uStack_58 = *(undefined8 *)(iVar8 + 0x18);
          uStack_50 = *(undefined4 *)(iVar8 + 0x20);
          il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_68,&fStack_4c,&uStack_58,0);
          fVar1 = fStack_60;
          uVar2 = (float)uStack_68;
          uVar4 = uStack_68._4_4_;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__set_rotation(iVar6,uVar2,uVar4,fVar1,uStack_5c,0);
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__Play(iVar6,**(undefined4 **)(_UNK_00b3a1a8 + 0xb39f50 /* -> 0x02b1d9e4: string "Hit_Car" */),3,0,0)
          ;
          iVar6 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          iVar8 = **(int **)(**(int **)(_UNK_00b3a1ac + 0xb39f6c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar6,0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_GameManager__PlayerHurtAudio(iVar8,(float)uStack_68,uStack_68._4_4_,fStack_60,0);
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x80);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x48);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_RandomAudioClip__Play(iVar6,0);
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          pcVar10 = (char *)(_UNK_00b3a1b0 + 0xb3a020 /* -> 0x02c1ea45 */);
          if (*pcVar10 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00b3a1b4 + 0xb3a034 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar10 = '\x01';
          }
          puVar9 = *(undefined8 **)(**(int **)(_UNK_00b3a1b8 + 0xb3a04c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          uStack_68 = *puVar9;
          fStack_60 = *(float *)(puVar9 + 1);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(float *)(iVar6 + 0x40) = fStack_60;
          *(undefined8 *)(iVar6 + 0x38) = uStack_68;
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar8 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar6 + 0x58) = 0xc1700000;
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar8 + 0x30);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserMovement__JumpHoldReset(iVar6,1,0);
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x94);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar6 + 0x34) = 0x3fc00000;
          *(undefined1 *)(iVar6 + 0x30) = 1;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Fuser__BreakCombo(iVar6,0);
          if (param_3 != 0) {
            iVar6 = il2cpp_Fuser__get_Current(0);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar6 = il2cpp_Fuser__TakeDamage(iVar6,100,0);
            if (iVar6 != 0) {
              il2cpp_FuserCombat__PlayDeadAnim(param_1);
            }
          }
        }
      }
    }
  }
  return;
}


