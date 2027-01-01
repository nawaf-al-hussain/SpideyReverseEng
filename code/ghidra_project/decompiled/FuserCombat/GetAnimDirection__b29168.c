// FuserCombat::GetAnimDirection
// ELF VA: 0xb29168  (Ghidra address 0xb39168, image base 0x10000)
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

undefined4
il2cpp_FuserCombat__GetAnimDirection
          (int param_1,float param_2,float param_3,float param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar4 = (char *)(_UNK_00b393c4 + 0xb3918c /* -> 0x02c1eabe */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393c8 + 0xb391a4 /* -> 0x02b1d9b8: string "Hit_F" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393cc + 0xb391b0 /* -> 0x02b1d9bc: string "FlipB" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393d0 + 0xb391bc /* -> 0x02b1d9c0: string "FlipL" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393d4 + 0xb391c8 /* -> 0x02b1d9c4: string "FlipF" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393d8 + 0xb391d4 /* -> 0x02b1d9c8: string "Hit_Add" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393dc + 0xb391e0 /* -> 0x02b1d9cc: string "Hit_B" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393e0 + 0xb391ec /* -> 0x02b1d9d0: string "Hit_L" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393e4 + 0xb391f8 /* -> 0x02b1d9d4: string "FlipR" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393e8 + 0xb39204 /* -> 0x02b1d9d8: string "Hit_R" */));
    *pcVar4 = '\x01';
  }
  pcVar4 = (char *)(_UNK_00b393ec + 0xb39218 /* -> 0x02c1ea4b */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b393f0 + 0xb3922c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b393f4 + 0xb3924c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar5 = SQRT(param_3 * param_3 + param_2 * param_2 + param_4 * param_4);
  fVar6 = FLOAT_00b393b4 /* 0g */ /* 0g */;
  fVar8 = FLOAT_00b393b4 /* 0g */ /* 0g */;
  fVar7 = FLOAT_00b393b4 /* 0g */ /* 0g */;
  if (fVar5 != FLOAT_00b393b8 /* 1e-05g */ /* 1e-05g */ && fVar5 < FLOAT_00b393b8 /* 1e-05g */ /* 1e-05g */ == (NAN(fVar5) || NAN(FLOAT_00b393b8 /* 1e-05g */ /* 1e-05g */))) {
    fVar6 = param_4 / fVar5;
    fVar8 = param_3 / fVar5;
    fVar7 = param_2 / fVar5;
  }
  iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_4c,iVar3,0);
  iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  fVar5 = fVar8 * fStack_48 + fVar7 * fStack_4c + fVar6 * fStack_44;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_4c,iVar3,0);
  if (fVar5 == FLOAT_00b393bc /* 0.7g */ /* 0.7g */ || fVar5 < FLOAT_00b393bc /* 0.7g */ /* 0.7g */ != (NAN(fVar5) || NAN(FLOAT_00b393bc /* 0.7g */ /* 0.7g */))) {
    if (fVar5 < FLOAT_00b393c0 /* -0.7g */ /* -0.7g */) {
      puVar2 = *(undefined4 **)(_UNK_00b393fc + 0xb39334 /* -> 0x02b1d9cc: string "Hit_B" */);
      puVar1 = *(undefined4 **)(_UNK_00b39400 + 0xb3933c /* -> 0x02b1d9bc: string "FlipB" */);
      goto LAB_00b39390;
    }
    fVar6 = fVar8 * fStack_48 + fVar7 * fStack_4c + fVar6 * fStack_44;
    if (fVar6 != FLOAT_00b393bc /* 0.7g */ /* 0.7g */ && fVar6 < FLOAT_00b393bc /* 0.7g */ /* 0.7g */ == (NAN(fVar6) || NAN(FLOAT_00b393bc /* 0.7g */ /* 0.7g */))) {
      puVar2 = *(undefined4 **)(_UNK_00b39404 + 0xb3936c /* -> 0x02b1d9d8: string "Hit_R" */);
      puVar1 = *(undefined4 **)(_UNK_00b39408 + 0xb39374 /* -> 0x02b1d9d4: string "FlipR" */);
      goto LAB_00b39390;
    }
    if (fVar6 < FLOAT_00b393c0 /* -0.7g */ /* -0.7g */) {
      puVar2 = *(undefined4 **)(_UNK_00b3940c + 0xb3938c /* -> 0x02b1d9d0: string "Hit_L" */);
      puVar1 = *(undefined4 **)(_UNK_00b39410 + 0xb39394 /* -> 0x02b1d9c0: string "FlipL" */);
      goto LAB_00b39390;
    }
    puVar2 = *(undefined4 **)((int)&FLOAT_00b393b4 /* 0g */ /* 0g */ + _UNK_00b39414 /* 0x01ff4614 */ /* 0x01ff4614 */);
  }
  else {
    puVar2 = *(undefined4 **)(_UNK_00b393f8 + 0xb39310 /* -> 0x02b1d9b8: string "Hit_F" */);
  }
  puVar1 = *(undefined4 **)(_UNK_00b39418 + 0xb39318 /* -> 0x02b1d9c4: string "FlipF" */);
LAB_00b39390:
  if (param_5 != 0) {
    puVar1 = puVar2;
  }
  return *puVar1;
}


