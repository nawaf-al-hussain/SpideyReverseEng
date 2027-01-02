// ReptileBoss::OnTriggerStay
// ELF VA: 0xc08594  (Ghidra address 0xc18594, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__OnTriggerStay(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  bool bVar7;
  float fVar8;
  
  pcVar5 = (char *)(_UNK_00c18764 + 0xc185b0 /* -> 0x02c1f07d */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18768 + 0xc185c4 /* -> 0x02b1dac4: MethodInfo Method$UnityEngine.Component.GetComponent<FuserController>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1876c + 0xc185d0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18770 + 0xc185dc /* -> 0x02b1d758: string "Player" */));
    *pcVar5 = '\x01';
  }
  cVar1 = *(char *)(param_1 + 0x8a) /* this->_dashAttackMove */;
  bVar7 = cVar1 == '\0';
  if (bVar7) {
    cVar1 = *(char *)(param_1 + 0x8b) /* this->_isSpitting */;
  }
  if (!bVar7 || cVar1 != '\0') {
    fVar8 = *(float *)(param_1 + 0xcc) /* this->_dashHitCooldown */;
    fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
    if (fVar8 <= fVar2) {
      if (param_2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Component__CompareTag
                        (param_2,**(undefined4 **)(_UNK_00c18774 + 0xc18630 /* -> 0x02b1d758: string "Player" */),0);
      if (iVar3 != 0) {
        iVar3 = il2cpp_Fuser__get_Current(0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar3 + 0x52) == '\0') {
          if (param_2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                            (param_2,**(undefined4 **)(_UNK_00c18778 + 0xc1867c /* -> 0x02b1dac4: MethodInfo Method$UnityEngine.Component.GetComponent<FuserController>() */));
          if (*(int *)(**(int **)(_UNK_00c1877c + 0xc18694 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar3,0,0);
          if (iVar4 == 0) {
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar4 = *(int *)(iVar3 + 0x48);
            uVar6 = *(undefined4 *)(param_1 + 0x10) /* this->_manager */;
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserCombat__GetHit(iVar4,uVar6,0x40000000,0);
            fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
            iVar3 = *(int *)(iVar3 + 0x48);
            *(float *)(param_1 + 0xcc) /* this->_dashHitCooldown */ = fVar2 + 1.0;
            uVar6 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserCombat__GetHitByCar(iVar3,uVar6,0,0);
            iVar3 = *(int *)(param_1 + 0x10) /* this->_manager */;
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            pcVar5 = (char *)(_UNK_00c0f468 + 0xc0f3ac /* -> 0x02c1f038 */);
            if (*pcVar5 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00c0f46c + 0xc0f3c0 /* -> 0x02b1f6a4: MethodInfo Method$UniqueRandomPicker<AudioClip>.GetNext() */));
              *pcVar5 = '\x01';
            }
            if (*(int *)(iVar3 + 0x88) == 0) {
              return;
            }
            iVar4 = *(int *)(iVar3 + 0xc0);
            uVar6 = il2cpp_UniqueRandomPicker_object___GetNext
                              (*(int *)(iVar3 + 0x88),**(undefined4 **)(_UNK_00c0f470 + 0xc0f3e0 /* -> 0x02b1f6a4: MethodInfo Method$UniqueRandomPicker<AudioClip>.GetNext() */));
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_AudioSource__set_clip(iVar4,uVar6,0);
            iVar4 = *(int *)(iVar3 + 0xc0);
            uVar6 = il2cpp_UnityEngine_Random__Range(0x3f7ae148,0x3f8ccccd,0);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_AudioSource__set_pitch(iVar4,uVar6,0);
            iVar3 = *(int *)(iVar3 + 0xc0);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_AudioSource__PlayHelper
                      (iVar3,0,0,0,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
            return;
          }
        }
      }
    }
  }
  return;
}


