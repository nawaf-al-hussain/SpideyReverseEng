// FuserSkills::SaveUpgrades
// ELF VA: 0xbe13d0  (Ghidra address 0xbf13d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSkills) ----
//   FuserSkills+0x0  _current
//   FuserSkills+0x10  Swing
//   FuserSkills+0x14  WaterSurf
//   FuserSkills+0x18  WallSlideDown
//   FuserSkills+0x1c  WallSlideUp
//   FuserSkills+0x20  PowerJump
//   FuserSkills+0x24  PointLaunch
//   FuserSkills+0x28  Dodge
//   FuserSkills+0x2c  Takedown
//   FuserSkills+0x30  Combat
//   FuserSkills+0x34  DashAttack
//   FuserSkills+0x38  CornerDive
//   FuserSkills+0x3c  AirZip
//   FuserSkills+0x40  SlingShot
//   FuserSkills+0x44  SkillDataInOrder
//   FuserSkills+0x48  _jumpMultiplier
//   FuserSkills+0x4c  _swingSpeed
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

void il2cpp_FuserSkills__SaveUpgrades(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  pcVar6 = (char *)(iRam00bf155c + 0xbf13e8);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1560 + 0xbf13fc /* -> 0x02b1f27c: MethodInfo Method$System.Reflection.CustomAttributeExtensions.GetCustomAttribute<IntStepperAttribute>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1564 + 0xbf1408 /* -> 0x02b1f280: string "Upgrade_" */));
    *pcVar6 = '\x01';
  }
  uVar7 = 0;
  piVar1 = (int *)il2cpp_System_Object__GetType(param_1,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = (**(code **)(*piVar1 + 0x350))(piVar1,0x14,*(undefined4 *)(*piVar1 + 0x354));
  puVar8 = *(undefined4 **)(_UNK_00bf1568 + 0xbf145c /* -> 0x02b1f27c: MethodInfo Method$System.Reflection.CustomAttributeExtensions.GetCustomAttribute<IntStepperAttribute>() */);
  do {
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar7) {
      il2cpp_UnityEngine_PlayerPrefs__Save(0);
      pcVar6 = (char *)(_UNK_00bf0d80 + 0xbf0ccc /* -> 0x02c1ef53 */);
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bf0d84 + 0xbf0ce0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
        *pcVar6 = '\x01';
      }
      iVar2 = **(int **)(**(int **)(_UNK_00bf0d88 + 0xbf0cf4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0xf8);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x3c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_FuserInterations__LoadDiveSkill(iVar2,0);
      iVar2 = il2cpp_Fuser__get_Current();
      uVar7 = *(uint *)(param_1 + 0x10) /* this->Swing */ /* this->Swing */;
      iVar3 = *(int *)(param_1 + 0x4c) /* this->_swingSpeed */ /* this->_swingSpeed */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar7) {
        thunk_FUN_00a84e94();
      }
      uVar4 = *(undefined4 *)(iVar3 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar2 + 0x3c) = uVar4;
      return;
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar7) {
      thunk_FUN_00a84e94();
    }
    piVar1 = *(int **)(iVar2 + 0x10 + uVar7 * 4);
    iVar3 = il2cpp_System_Reflection_CustomAttributeExtensions__GetCustomAttribute_object_
                      (piVar1,*puVar8);
    if (iVar3 != 0) {
      if (piVar1 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = (**(code **)(*piVar1 + 0x100))(piVar1,*(undefined4 *)(*piVar1 + 0x104));
      uVar4 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf156c + 0xbf14c8 /* -> 0x02b1f280: string "Upgrade_" */),uVar4,0);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x180))
                                (piVar1,param_1,*(undefined4 *)(*piVar1 + 0x184));
      iVar3 = *(int *)(*(int *)(_UNK_00bf1570 + 0xbf14fc /* -> 0x02b1d400 */) + 0x24);
      if (piVar1 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(*piVar1 + 0x20) != *(int *)(iVar3 + 0x20)) {
        FUN_00a41868(piVar1,iVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar5 = (undefined4 *)thunk_FUN_00a7e3ec(piVar1);
      il2cpp_UnityEngine_PlayerPrefs__SetInt(uVar4,*puVar5,0);
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


