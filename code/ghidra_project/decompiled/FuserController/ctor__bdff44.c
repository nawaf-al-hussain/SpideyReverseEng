// FuserController::ctor
// ELF VA: 0xbdff44  (Ghidra address 0xbeff44, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

int il2cpp_FuserController___ctor
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  undefined4 unaff_r11;
  undefined4 in_lr;
  
  pcVar3 = (char *)(_UNK_00bf0190 + 0xbeff58 /* -> 0x02c1ef46 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0194 + 0xbeff6c /* -> 0x02b1f24c: FuserCombat_TypeInfo (FuserCombat_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0198 + 0xbeff78 /* -> 0x02b1f250: FuserGlide_TypeInfo (FuserGlide_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf019c + 0xbeff84 /* -> 0x02b1f254: FuserGrapplePoint_TypeInfo (FuserGrapplePoint_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01a0 + 0xbeff90 /* -> 0x02b1f258: FuserIK_TypeInfo (FuserIK_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01a4 + 0xbeff9c /* -> 0x02b1f25c: FuserInterations_TypeInfo (FuserInterations_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01a8 + 0xbeffa8 /* -> 0x02b1f260: FuserMovement_TypeInfo (FuserMovement_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01ac + 0xbeffb4 /* -> 0x02b1f264: FuserSwing_TypeInfo (FuserSwing_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01b0 + 0xbeffc0 /* -> 0x02b1f268: FuserWallCrawl_TypeInfo (FuserWallCrawl_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01b4 + 0xbeffcc /* -> 0x02b1f26c: FuserZipToPoint_TypeInfo (FuserZipToPoint_c*) */));
    *pcVar3 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01b8 + 0xbeffe0 /* -> 0x02b1f260: FuserMovement_TypeInfo (FuserMovement_c*) */));
  il2cpp_FuserMovement___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x30) /* this->movement */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x30) /* this->movement */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01bc + 0xbf000c /* -> 0x02b1f258: FuserIK_TypeInfo (FuserIK_c*) */));
  il2cpp_FuserIK___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) /* this->inverseKinematics */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x34) /* this->inverseKinematics */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01c0 + 0xbf0038 /* -> 0x02b1f250: FuserGlide_TypeInfo (FuserGlide_c*) */));
  il2cpp_FuserGlide___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x38) /* this->glide */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x38) /* this->glide */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01c4 + 0xbf0064 /* -> 0x02b1f25c: FuserInterations_TypeInfo (FuserInterations_c*) */));
  il2cpp_FuserInterations___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x3c) /* this->interations */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x3c) /* this->interations */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01c8 + 0xbf0090 /* -> 0x02b1f268: FuserWallCrawl_TypeInfo (FuserWallCrawl_c*) */));
  il2cpp_FuserWallCrawl___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x40) /* this->wallCrawl */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x40) /* this->wallCrawl */,uVar1);
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01cc + 0xbf00bc /* -> 0x02b1f26c: FuserZipToPoint_TypeInfo (FuserZipToPoint_c*) */));
  *(undefined4 *)(iVar2 + 0x24) = 0x41200000;
  *(undefined4 *)(iVar2 + 8) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0xc) = 0x42c80000;
  il2cpp_System_Object___ctor(iVar2,0);
  *(int *)(param_1 + 0x44) /* this->zipToPoint */ = iVar2;
  thunk_FUN_00aada6c((int *)(param_1 + 0x44) /* this->zipToPoint */,iVar2);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01d0 + 0xbf0108 /* -> 0x02b1f24c: FuserCombat_TypeInfo (FuserCombat_c*) */));
  il2cpp_FuserCombat___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x48) /* this->combat */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x48) /* this->combat */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01d4 + 0xbf0134 /* -> 0x02b1f254: FuserGrapplePoint_TypeInfo (FuserGrapplePoint_c*) */));
  il2cpp_FuserGrapplePoint___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x54) /* this->grappleSearch */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x54) /* this->grappleSearch */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01d8 + 0xbf0160 /* -> 0x02b1f264: FuserSwing_TypeInfo (FuserSwing_c*) */));
  il2cpp_FuserSwing___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x58) /* this->swing */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x58) /* this->swing */,uVar1);
  pcVar3 = (char *)(_UNK_0266bea0 + 0x266be58 /* -> 0x02c26663 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_0266bea4 + 0x266be6c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */),0,param_3,param_4,unaff_r4,unaff_r5,
                 unaff_r11,in_lr);
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  return param_1;
}


