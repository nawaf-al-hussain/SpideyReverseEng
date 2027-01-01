// FuserSkills::Upgrade
// ELF VA: 0xbe1c60  (Ghidra address 0xbf1c60, image base 0x10000)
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

undefined4 il2cpp_FuserSkills__Upgrade(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iStack_24;
  
  pcVar6 = (char *)(iRam00bf1f20 + 0xbf1c80);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1f24 + 0xbf1c94 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1f28 + 0xbf1ca0 /* -> 0x02b1f28c: string "Skill Not Available : " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1f2c + 0xbf1cac /* -> 0x02b1f294: string "Cost array too short for: " */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x44) /* this->SkillDataInOrder */ /* this->SkillDataInOrder */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  *param_3 = 0xffffffff;
  iVar7 = *(int *)(iVar7 + param_2 * 4 + 0x10);
  piVar1 = (int *)il2cpp_System_Object__GetType(param_1,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(iVar7 + 0x10);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0x348))(piVar1,uVar8,0x14,*(undefined4 *)(*piVar1 + 0x34c))
  ;
  iVar2 = il2cpp_System_Reflection_FieldInfo__op_Equality(piVar1,0,0);
  if (iVar2 == 0) {
    if (piVar1 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0x180))(piVar1,param_1,*(undefined4 *)(*piVar1 + 0x184));
    iVar10 = *(int *)(_UNK_00bf1f38 + 0xbf1dc8 /* -> 0x02b1d400 */);
    iVar2 = *(int *)(iVar10 + 0x24);
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(*piVar3 + 0x20) != *(int *)(iVar2 + 0x20)) {
      FUN_00a41868(piVar3,iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar4 = (uint *)thunk_FUN_00a7e3ec(piVar3);
    iVar2 = *(int *)(iVar7 + 0x1c);
    uVar9 = *puVar4;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = 1;
    if ((int)uVar9 < *(int *)(iVar2 + 0xc)) {
      iVar2 = *(int *)(iVar7 + 0x1c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)uVar9 < *(int *)(iVar2 + 0xc)) {
        iVar2 = *(int *)(iVar7 + 0x1c);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar9) {
          thunk_FUN_00a84e94();
        }
        uVar8 = *(undefined4 *)(iVar2 + uVar9 * 4 + 0x10);
        *param_3 = uVar8;
        iVar2 = il2cpp_MetaManager__HasEnoughMoney(uVar8,0);
        uVar8 = 5;
        if (iVar2 != 0) {
          iVar7 = *(int *)(iVar7 + 0x1c);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iStack_24 = *(int *)(iVar7 + 0xc);
          if ((int)(uVar9 + 1) < iStack_24) {
            iStack_24 = uVar9 + 1;
          }
          uVar5 = thunk_FUN_00a7de70(*(undefined4 *)(iVar10 + 0x24),&iStack_24);
          uVar8 = 0;
          il2cpp_System_Reflection_FieldInfo__SetValue(piVar1,param_1,uVar5,0);
          il2cpp_FuserSkills__SaveUpgrades(param_1);
        }
      }
      else {
        uVar8 = il2cpp_System_String__Concat
                          (**(undefined4 **)(_UNK_00bf1f3c + 0xbf1ed0 /* -> 0x02b1f294: string "Cost array too short for: " */),*(undefined4 *)(iVar7 + 0x10)
                           ,0);
        if (*(int *)(**(int **)(_UNK_00bf1f40 + 0xbf1ee8 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__LogError(uVar8,0);
        uVar8 = 4;
      }
    }
  }
  else {
    uVar8 = il2cpp_System_String__Concat
                      (**(undefined4 **)(_UNK_00bf1f30 + 0xbf1d54 /* -> 0x02b1f28c: string "Skill Not Available : " */),*(undefined4 *)(iVar7 + 0x10),0);
    if (*(int *)(**(int **)(_UNK_00bf1f34 + 0xbf1d6c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__LogError(uVar8,0);
    uVar8 = 2;
  }
  return uVar8;
}


