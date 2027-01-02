// WaterManager::ParticleY
// ELF VA: 0xc7e4dc  (Ghidra address 0xc8e4dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WaterManager) ----
//   WaterManager+0x0  Instance
//   WaterManager+0x10  _baseCollision
//   WaterManager+0x14  waterParticlePrefab
//   WaterManager+0x18  playerWaterParticle
//   WaterManager+0x1c  particleOffset
//   WaterManager+0x20  _size
//   WaterManager+0x2c  _y
//   WaterManager+0x30  _fuser
//   WaterManager+0x34  _bounds
//   WaterManager+0x4c  _pools
//   WaterManager+0x50  _poolOffsets
//   WaterManager+0x54  _excludeRegion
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

void il2cpp_WaterManager__ParticleY
               (undefined8 *param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  float fStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  
  pcVar2 = (char *)(_UNK_00c8e688 + 0xc8e508 /* -> 0x02c1f34c */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e68c + 0xc8e51c /* -> 0x02b1f824: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e690 + 0xc8e528 /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e694 + 0xc8e534 /* -> 0x02b1e35c: MethodInfo Method$System.Collections.Generic.List<float>.get_Item() */));
    *pcVar2 = '\x01';
  }
  iVar3 = 0;
  uStack_58 = 0;
  fStack_54 = 0.0;
  uStack_50 = 0;
  uStack_48 = 0;
  while( true ) {
    iVar4 = *(int *)(param_2 + 0x4c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= iVar3) {
      fVar5 = *(float *)(param_2 + 0x2c);
      goto LAB_00c8e650;
    }
    iVar4 = *(int *)(param_2 + 0x4c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_Bounds___get_Item
              (&uStack_70,iVar4,iVar3,**(undefined4 **)(_UNK_00c8e698 + 0xc8e5a0 /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */));
    param_4 = fStack_6c;
    uStack_58 = uStack_70;
    fStack_54 = fStack_6c;
    uStack_48 = uStack_60;
    uStack_34 = param_5;
    fStack_38 = fStack_6c;
    uStack_3c = param_3;
    iVar4 = il2cpp_UnityEngine_Bounds__Internal_Contains(&uStack_58,&uStack_3c,0);
    if (iVar4 != 0) break;
    iVar3 = iVar3 + 1;
  }
  iVar4 = *(int *)(param_2 + 0x50);
  fVar5 = fStack_54 + (float)uStack_48;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar1 = (float)il2cpp_System_Collections_Generic_List_float___get_Item
                           (iVar4,iVar3,**(undefined4 **)(_UNK_00c8e69c + 0xc8e634 /* -> 0x02b1e35c: MethodInfo Method$System.Collections.Generic.List<float>.get_Item() */));
  fVar5 = fVar5 + fVar1;
LAB_00c8e650:
  il2cpp_Vector3Extensions__SetY(&uStack_70,param_3,param_4,param_5,fVar5,0);
  *(undefined4 *)(param_1 + 1) = uStack_68;
  *param_1 = CONCAT44(fStack_6c,uStack_70);
  return;
}


