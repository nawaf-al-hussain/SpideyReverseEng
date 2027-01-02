// ReptileBoss::LateUpdate
// ELF VA: 0xc06630  (Ghidra address 0xc16630, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ReptileBoss) ----
//   ReptileBoss+0x0  MaxHealth
//   ReptileBoss+0x10  _manager
//   ReptileBoss+0x14  agent
//   ReptileBoss+0x18  _fuser
//   ReptileBoss+0x1c  SpitSFX
//   ReptileBoss+0x20  SpitPoint
//   ReptileBoss+0x24  tongueLoop
//   ReptileBoss+0x28  tongueBones
//   ReptileBoss+0x2c  tongueFactor
//   ReptileBoss+0x30  Siliva
//   ReptileBoss+0x34  RunSpeed
//   ReptileBoss+0x38  AttackRange
//   ReptileBoss+0x3c  AttackTime
//   ReptileBoss+0x44  anim
//   ReptileBoss+0x48  GranadePrefab
//   ReptileBoss+0x4c  GranadePoint
//   ReptileBoss+0x50  DashSpeed
//   ReptileBoss+0x54  DashArrow
//   ReptileBoss+0x58  DashArrowMaterial
//   ReptileBoss+0x5c  combatBounds
//   ReptileBoss+0x60  excludeBounds
//   ReptileBoss+0x64  Egg
//   ReptileBoss+0x68  SmallFries
//   ReptileBoss+0x6c  EggEffect
//   ReptileBoss+0x70  HealthBar
//   ReptileBoss+0x74  HealthBarValue
//   ReptileBoss+0x78  Hurt
//   ReptileBoss+0x7c  Claw
//   ReptileBoss+0x80  ClawSwipe
//   ReptileBoss+0x84  Footstep
//   ReptileBoss+0x88  _tongueAttack
//   ReptileBoss+0x89  _dashAttack
//   ReptileBoss+0x8a  _dashAttackMove
//   ReptileBoss+0x8b  _isSpitting
//   ReptileBoss+0x8c  _dashDir
//   ReptileBoss+0x98  currentSpawn
//   ReptileBoss+0x9c  attackSpeed
//   ReptileBoss+0xa0  _tick1
//   ReptileBoss+0xa4  _attackTimer
//   ReptileBoss+0xa8  _healthLerp
//   ReptileBoss+0xac  EggCount
//   ReptileBoss+0xb4  BurstCount
//   ReptileBoss+0xbc  BombCounter
//   ReptileBoss+0xc0  DashCounter
//   ReptileBoss+0xc4  Run
//   ReptileBoss+0xc5  attackAnim
//   ReptileBoss+0xc8  enemyNPCs
//   ReptileBoss+0xcc  _dashHitCooldown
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_ReptileBoss__LateUpdate(int param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float extraout_r0;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  uint in_fpscr;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined4 extraout_s1;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 in_q5 [16];
  undefined1 auVar27 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  
  pcVar8 = (char *)(iRam00c16ad4 + 0xc1664c);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16ad8 + 0xc16660 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar8 = '\x01';
  }
  piVar13 = *(int **)(_UNK_00c16adc + 0xc16674 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar9 = *(undefined4 *)(param_1 + 0x74) /* this->HealthBarValue */;
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
  auVar27 = in_q5._4_12_;
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x74) /* this->HealthBarValue */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      auVar27 = in_q5._4_12_;
    }
    auVar29._0_4_ = *(undefined4 *)(param_1 + 0xa8) /* this->_healthLerp */;
    auVar29._4_12_ = auVar27;
    auVar23._12_4_ = auVar27._8_4_;
    auVar23._0_8_ = auVar29._0_8_;
    auVar23._8_4_ = *(undefined4 *)(iVar3 + 0x94);
    fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar6 = fRam00c16ab8;
    fVar4 = fVar4 * 5.0;
    uVar15 = in_fpscr & 0xfffffff | (uint)(fVar4 < 0.0) << 0x1f;
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    if (SUB41(uVar15 >> 0x1f,0)) {
      fVar4 = fRam00c16ab8;
    }
    il2cpp_UnityEngine_UI_Image__set_fillAmount
              (iVar3,auVar23._8_4_ + (auVar23._0_4_ - auVar23._8_4_) * fVar4,0);
    piVar10 = *(int **)(param_1 + 0x74) /* this->HealthBarValue */;
    if (piVar10 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar10 + 0x170))(&fStack_70,piVar10,*(undefined4 *)(*piVar10 + 0x174));
    auVar24._4_4_ = fStack_6c;
    auVar24._0_4_ = fStack_70;
    auVar24._8_4_ = fStack_68;
    auVar24._12_4_ = uStack_64;
    fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    auVar28._8_8_ = uRam00c16ac8;
    auVar28._0_8_ = uRam00c16ac0;
    auVar29 = FloatVectorSub(auVar28,auVar24,2,0x20);
    fVar5 = fVar5 * 6.0;
    in_fpscr = uVar15 & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f;
    fVar4 = fVar5;
    if (1.0 < fVar5) {
      fVar4 = 1.0;
    }
    if (SUB41(in_fpscr >> 0x1f,0)) {
      fVar4 = fVar6;
    }
    auVar1._8_8_ = CONCAT44(fVar4,fVar4);
    auVar1._0_8_ = CONCAT44(fVar4,fVar4);
    in_q5 = FloatVectorMultiplyAccumulate(auVar29,auVar1,2,0x10);
    (**(code **)(*piVar10 + 0x178))
              (fVar5,extraout_s1,fVar4,piVar10,in_q5._0_4_,in_q5._4_4_,in_q5._8_4_);
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar3 + 0x5a) = 1;
  il2cpp_ReptileBoss__CheckerEverySecond(param_1);
  if (*(char *)(param_1 + 0x89) /* this->_dashAttack */ != '\0') {
    iVar3 = *(int *)(param_1 + 0x58) /* this->DashArrowMaterial */;
    fVar6 = (float)il2cpp_UnityEngine_Time__get_time(0);
    floorf(0.75);
    fVar6 = fVar6 * 0.75 - extraout_r0;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f;
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    if (SUB41(in_fpscr >> 0x1f,0)) {
      fVar6 = fRam00c16ad0;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Material__set_mainTextureOffset(iVar3,-fVar6,0,0);
  }
  iVar3 = *(int *)(param_1 + 0x28) /* this->tongueBones */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (1 < *(int *)(iVar3 + 0xc)) {
    uVar9 = *(undefined4 *)(param_1 + 0x18) /* this->_fuser */;
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar9,0,0);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x28) /* this->tongueBones */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        thunk_FUN_00a84e94();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar3,0);
      fVar4 = fStack_6c;
      fVar6 = fStack_70;
      iVar3 = *(int *)(param_1 + 0x18) /* this->_fuser */;
      auVar25._4_12_ = in_q5._4_12_;
      auVar25._0_4_ = fStack_68;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar3,0);
      pcVar8 = (char *)(_UNK_00c16ae0 + 0xc1692c /* -> 0x02c1ea43 */);
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c16ae4 + 0xc16948 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar8 = '\x01';
      }
      fVar5 = fRam00c16ad0;
      auVar26._12_4_ = auVar25._12_4_;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_4_ = 0x3f800000;
      fVar22 = auVar25._0_4_;
      iVar12 = 5;
      fVar16 = *(float *)(param_1 + 0x2c) /* this->tongueFactor */;
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f;
      iVar3 = *(int *)(**(int **)(_UNK_00c16ae8 + 0xc1696c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar21 = *(float *)(iVar3 + 0x20);
      fVar18 = *(float *)(iVar3 + 0x18);
      fVar20 = *(float *)(iVar3 + 0x1c);
      if (1.0 < fVar16) {
        fVar16 = 1.0;
      }
      if (SUB41(uVar15 >> 0x1f,0)) {
        fVar16 = fRam00c16ad0;
      }
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x28) /* this->tongueBones */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar11 = iVar12 - 4;
        if (*(int *)(iVar3 + 0xc) <= (int)uVar11) break;
        iVar3 = *(int *)(param_1 + 0x28) /* this->tongueBones */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
          iVar3 = *(int *)(param_1 + 0x28) /* this->tongueBones */;
          bVar14 = true;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
            if (!bVar14) {
              software_interrupt(0x800000);
              software_interrupt(0x800000);
            }
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          fVar17 = (float)VectorSignedToFloat(uVar11,(byte)(uVar15 >> 0x16) & 3);
          uVar7 = *(uint *)(iVar3 + 0xc);
          uVar2 = uRam0000000c;
        }
        else {
          uVar7 = *(uint *)(iVar3 + 0xc);
          fVar17 = (float)VectorSignedToFloat(uVar11,(byte)(uVar15 >> 0x16) & 3);
          uVar2 = uVar7;
        }
        fVar19 = (float)VectorSignedToFloat(uVar2 - 1,(byte)(uVar15 >> 0x16) & 3);
        fVar17 = fVar17 / fVar19;
        if (uVar7 <= uVar11) {
          thunk_FUN_00a84e94();
        }
        iVar3 = *(int *)(iVar3 + iVar12 * 4);
        uVar15 = uVar15 & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f;
        if (auVar26._8_4_ < fVar17) {
          fVar17 = auVar26._8_4_;
        }
        if (SUB41(uVar15 >> 0x1f,0)) {
          fVar17 = fVar5;
        }
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_position
                  (iVar3,fVar6 + ((fVar6 + ((fStack_70 + fVar18) - fVar6) * fVar16) - fVar6) *
                                 fVar17,
                   fVar4 + ((fVar4 + ((fStack_6c + fVar20) - fVar4) * fVar16) - fVar4) * fVar17,
                   auVar26._0_4_ +
                   ((fVar22 + ((fStack_68 + fVar21) - fVar22) * fVar16) - fVar22) * fVar17);
        iVar12 = iVar12 + 1;
      }
    }
  }
  return;
}


