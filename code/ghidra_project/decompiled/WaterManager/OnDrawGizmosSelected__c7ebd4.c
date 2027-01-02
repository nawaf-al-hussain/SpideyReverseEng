// WaterManager::OnDrawGizmosSelected
// ELF VA: 0xc7ebd4  (Ghidra address 0xc8ebd4, image base 0x10000)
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

void il2cpp_WaterManager__OnDrawGizmosSelected(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  bool bVar13;
  float fVar14;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar5 = (char *)(_UNK_00c8ef08 + 0xc8ebf4 /* -> 0x02c1f34f */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8ef0c + 0xc8ec08 /* -> 0x02b1f824: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8ef10 + 0xc8ec14 /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */));
    *pcVar5 = '\x01';
  }
  il2cpp_ColorExtensions__SetAlpha(&fStack_58,0,0x3f800000,0x3f800000,0x3f800000,0x3e99999a,0);
  il2cpp_UnityEngine_Gizmos__set_color(fStack_58,fStack_54,fStack_50,fStack_4c,0);
  iVar4 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar4,0);
  fVar3 = fStack_50;
  fVar2 = fStack_54;
  fVar1 = fStack_58;
  pcVar5 = (char *)(_UNK_00c8ef14 + 0xc8ec94 /* -> 0x02c1eacb */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8ef18 + 0xc8ecb0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar5 = '\x01';
  }
  fVar14 = *(float *)(param_1 + 0x24);
  iVar4 = *(int *)(**(int **)(_UNK_00c8ef1c + 0xc8ecc8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  il2cpp_UnityEngine_Gizmos__DrawCube
            (fVar1 + *(float *)(iVar4 + 0x24) * fVar14 * 0.5,
             fVar2 + *(float *)(iVar4 + 0x28) * fVar14 * 0.5,
             fVar3 + *(float *)(iVar4 + 0x2c) * fVar14 * 0.5,*(undefined4 *)(param_1 + 0x20) /* this->_size */,fVar14,
             *(undefined4 *)(param_1 + 0x28),0);
  iVar4 = *(int *)(param_1 + 0x4c) /* this->_pools */;
  if ((iVar4 != 0) && (0 < *(int *)(iVar4 + 0xc))) {
    iVar7 = 0;
    puVar11 = *(undefined4 **)(_UNK_00c8ef20 + 0xc8ed40 /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */);
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar7) break;
      iVar4 = *(int *)(param_1 + 0x4c) /* this->_pools */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_List_Bounds___get_Item(&fStack_58,iVar4,iVar7,*puVar11);
      fVar3 = fStack_50;
      fVar2 = fStack_54;
      fVar1 = fStack_58;
      iVar4 = *(int *)(param_1 + 0x4c) /* this->_pools */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_List_Bounds___get_Item(&fStack_58,iVar4,iVar7,*puVar11);
      il2cpp_UnityEngine_Gizmos__DrawCube
                (fVar1,fVar2,fVar3,fStack_4c + fStack_4c,fStack_48 + fStack_48,fStack_44 + fStack_44
                 ,0);
      iVar4 = *(int *)(param_1 + 0x4c) /* this->_pools */;
      iVar7 = iVar7 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x54) /* this->_excludeRegion */;
    bVar13 = iVar4 != 0;
    if (bVar13) {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    if (bVar13 && iVar4 != 0) {
      il2cpp_ColorExtensions__SetAlpha(&fStack_58,0x3f800000,0,0,0x3f800000,0x3e99999a,0);
      il2cpp_UnityEngine_Gizmos__set_color(fStack_58,fStack_54,fStack_50,fStack_4c,0);
      iVar4 = 0;
      uVar6 = 0;
      while( true ) {
        iVar7 = *(int *)(param_1 + 0x54) /* this->_excludeRegion */;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar7 + 0xc) <= (int)uVar6) break;
        iVar7 = *(int *)(param_1 + 0x54) /* this->_excludeRegion */;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar7 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar7 = iVar7 + iVar4;
        iVar8 = *(int *)(param_1 + 0x54) /* this->_excludeRegion */;
        uVar10 = *(undefined4 *)(iVar7 + 0x10);
        uVar12 = *(undefined4 *)(iVar7 + 0x14);
        uVar9 = *(undefined4 *)(iVar7 + 0x18);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar8 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar8 = iVar8 + iVar4;
        il2cpp_UnityEngine_Gizmos__DrawCube
                  (uVar10,uVar12,uVar9,*(float *)(iVar8 + 0x1c) + *(float *)(iVar8 + 0x1c),
                   *(float *)(iVar8 + 0x20) + *(float *)(iVar8 + 0x20),
                   *(float *)(iVar8 + 0x24) + *(float *)(iVar8 + 0x24),0);
        iVar4 = iVar4 + 0x18;
        uVar6 = uVar6 + 1;
      }
    }
  }
  return;
}


