// SuitEquip::DisableAbility
// ELF VA: 0xc7a100  (Ghidra address 0xc8a100, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SuitEquip) ----
//   SuitEquip+0x10  animator
//   SuitEquip+0x14  Default_SkinnedMeshRender
//   SuitEquip+0x18  boneDict
//   SuitEquip+0x1c  Created_SkinnedMeshRender
//   SuitEquip+0x20  EffectMaterial
//   SuitEquip+0x24  _main
//   SuitEquip+0x25  _autoLoad
//   SuitEquip+0x26  _cached
//   SuitEquip+0x0  _suitHolder
//   SuitEquip+0x28  _equipedAbility
//   SuitEquip+0x2c  _abilities
//   SuitEquip+0x30  _talk
//   SuitEquip+0x34  _blink
//   SuitEquip+0x38  _props
//   SuitEquip+0x3c  _createdAttachments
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

/* WARNING: Removing unreachable block (ram,0x00c8a078) */
/* WARNING: Removing unreachable block (ram,0x00c8a084) */
/* WARNING: Removing unreachable block (ram,0x00c8a088) */
/* WARNING: Removing unreachable block (ram,0x00c8a094) */
/* WARNING: Removing unreachable block (ram,0x00c8a098) */
/* WARNING: Removing unreachable block (ram,0x00c8a0a4) */
/* WARNING: Removing unreachable block (ram,0x00c8a0a8) */
/* WARNING: Removing unreachable block (ram,0x00c8a0b4) */
/* WARNING: Removing unreachable block (ram,0x00c8a0bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__DisableAbility(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r4;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 unaff_lr;
  
  iVar2 = il2cpp_System_String__op_Equality
                    (*(undefined4 *)(param_1 + 0x28) /* this->_equipedAbility */,
                     **(undefined4 **)(*(int *)(*(int *)(_UNK_00c8a144 + 0xc8a118 /* -> 0x02b1d400 */) + 0x48) + 0x5c),0
                    );
  if (iVar2 != 0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x28) /* this->_equipedAbility */;
  pcVar5 = (char *)(_UNK_00c8a0f0 + 0xc89f4c /* -> 0x02c1f32c */);
  uVar4 = extraout_r3_03;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8a0f4 + 0xc89f60 /* -> 0x02b20c8c: string "_EquipedAbility" */));
    *pcVar5 = '\x01';
    uVar4 = extraout_r3;
  }
  iVar6 = *(int *)(_UNK_00c8a0f8 + 0xc89f78 /* -> 0x02b1d400 */);
  iVar2 = il2cpp_System_String__op_Equality
                    (uVar3,**(undefined4 **)(*(int *)(iVar6 + 0x48) + 0x5c),0,uVar4,unaff_r4);
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    if (iVar1 != 0 && iVar2 != 0) {
      puVar8 = (undefined4 *)(param_1 + 0x28) /* this->_equipedAbility */;
      *puVar8 = **(undefined4 **)(*(int *)(iVar6 + 0x48) + 0x5c);
      thunk_FUN_00a42ab8(puVar8);
      iVar2 = 4;
      uVar4 = extraout_r3_00;
      while( true ) {
        iVar6 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          uVar4 = extraout_r3_01;
        }
        uVar7 = iVar2 - 4;
        if (*(int *)(iVar6 + 0xc) <= (int)uVar7) break;
        iVar6 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar6 = *(int *)(iVar6 + iVar2 * 4);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar6 + 0x10);
        if (iVar6 != 0) {
          il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar6,0);
        }
        iVar6 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar6 = *(int *)(iVar6 + iVar2 * 4);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_String__op_Equality(*(undefined4 *)(iVar6 + 8),uVar3,0);
        iVar2 = iVar2 + 1;
        uVar4 = extraout_r3_02;
      }
      iVar2 = il2cpp_UnityEngine_PlayerPrefs__TrySetSetString
                        (**(undefined4 **)(_UNK_00c8a0fc + 0xc8a0e4 /* -> 0x02b20c8c: string "_EquipedAbility" */),*puVar8,0,uVar4,unaff_r4,
                         unaff_lr);
      if (iVar2 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026667f4 + _UNK_02666830 /* 0x004e2c70 */));
        return;
      }
      return;
    }
  }
  return;
}


