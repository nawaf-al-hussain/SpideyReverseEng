// FuserSkills::GetSkillKeys_InOrder
// ELF VA: 0xbe1000  (Ghidra address 0xbf1000, image base 0x10000)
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



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_FuserSkills__GetSkillKeys_InOrder(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  char *pcVar6;
  undefined4 unaff_r5;
  undefined4 uVar7;
  undefined4 unaff_r6;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 in_lr;
  
  pcVar6 = (char *)(_UNK_00bf1230 + 0xbf1014 /* -> 0x02c1ef4c */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1234 + 0xbf1028 /* -> 0x02b1f27c: MethodInfo Method$System.Reflection.CustomAttributeExtensions.GetCustomAttribute<IntStepperAttribute>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1238 + 0xbf1034 /* -> 0x02b1f284: FuserSkills_var (Il2CppType*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf123c + 0xbf1040 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1240 + 0xbf104c /* -> 0x02b1dce0: MethodInfo Method$System.Collections.Generic.List<string>.ToArray() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1244 + 0xbf1058 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf1248 + 0xbf1064 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf124c + 0xbf1070 /* -> 0x02b1f280: string "Upgrade_" */));
    *pcVar6 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf1250 + 0xbf1084 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (iVar1,**(undefined4 **)(_UNK_00bf1254 + 0xbf1098 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
  uVar7 = **(undefined4 **)(_UNK_00bf125c + 0xbf10b8 /* -> 0x02b1f284: FuserSkills_var (Il2CppType*) */);
  if (*(int *)(*(int *)(*(int *)(_UNK_00bf1258 + 0xbf10ac /* -> 0x02b1d400 */) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar8 = 0;
  piVar2 = (int *)il2cpp_System_Type__GetTypeFromHandle(uVar7,0);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = (**(code **)(*piVar2 + 0x350))(piVar2,0x14,*(undefined4 *)(*piVar2 + 0x354));
  while( true ) {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar8) {
      thunk_FUN_00a84e94();
    }
    piVar2 = *(int **)(iVar3 + 0x10 + uVar8 * 4);
    iVar4 = il2cpp_System_Reflection_CustomAttributeExtensions__GetCustomAttribute_object_
                      (piVar2,**(undefined4 **)(_UNK_00bf1260 + 0xbf1138 /* -> 0x02b1f27c: MethodInfo Method$System.Reflection.CustomAttributeExtensions.GetCustomAttribute<IntStepperAttribute>() */));
    if (iVar4 != 0) {
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar7 = (**(code **)(*piVar2 + 0x100))(piVar2,*(undefined4 *)(*piVar2 + 0x104));
      uVar7 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf1264 + 0xbf1180 /* -> 0x02b1f280: string "Upgrade_" */),uVar7,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      piVar2 = *(int **)(_UNK_00bf1268 + 0xbf11b4 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      iVar4 = *piVar2;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar9 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        puVar5 = (undefined4 *)(iVar9 + uVar10 * 4 + 0x10);
        *puVar5 = uVar7;
        thunk_FUN_00aada6c(puVar5,uVar7);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar1,uVar7,*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38));
      }
    }
    uVar8 = uVar8 + 1;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = **(int **)(_UNK_00bf126c + 0xbf1220 /* -> 0x02b1dce0: MethodInfo Method$System.Collections.Generic.List<string>.ToArray() */);
  iVar9 = *(int *)(iVar1 + 0xc);
  iVar3 = *(int *)(*(int *)(iVar4 + 0x10) + 0x60);
  if (iVar9 == 0) {
    iVar1 = *(int *)(iVar3 + 8);
    if ((*(ushort *)(iVar1 + 0xbd) & 1) == 0) {
      iVar1 = FUN_00a7acd8();
    }
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = *(int *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 8);
    if ((*(ushort *)(iVar1 + 0xbd) & 1) == 0) {
      iVar1 = FUN_00a7acd8();
    }
    uVar7 = **(undefined4 **)(iVar1 + 0x5c);
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xc);
    if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
      iVar3 = FUN_00a7acd8();
    }
    uVar7 = thunk_FUN_00a7d340(iVar3,iVar9);
    il2cpp_System_Array__Copy
              (*(undefined4 *)(iVar1 + 8),0,uVar7,0,*(undefined4 *)(iVar1 + 0xc),0,unaff_r4,unaff_r5
               ,unaff_r6,in_lr);
  }
  return uVar7;
}


