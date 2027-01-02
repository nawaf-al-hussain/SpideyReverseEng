// SuitEquip::EnableAbility
// ELF VA: 0xc79ef8  (Ghidra address 0xc89ef8, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__EnableAbility(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 uVar3;
  undefined4 unaff_r4;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  
  iVar1 = il2cpp_System_String__op_Equality(param_2,*(undefined4 *)(param_1 + 0x28) /* this->_equipedAbility */,0);
  if (iVar1 != 0) {
    return;
  }
  pcVar4 = (char *)(_UNK_00c8a0f0 + 0xc89f4c /* -> 0x02c1f32c */);
  uVar3 = extraout_r3;
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8a0f4 + 0xc89f60 /* -> 0x02b20c8c: string "_EquipedAbility" */));
    *pcVar4 = '\x01';
    uVar3 = extraout_r3_00;
  }
  iVar5 = *(int *)(_UNK_00c8a0f8 + 0xc89f78 /* -> 0x02b1d400 */);
  iVar1 = il2cpp_System_String__op_Equality
                    (param_2,**(undefined4 **)(*(int *)(iVar5 + 0x48) + 0x5c),0,uVar3,unaff_r4,
                     unaff_r5);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    if (iVar2 != 0 && iVar1 != 0) {
      puVar7 = (undefined4 *)(param_1 + 0x28) /* this->_equipedAbility */;
      *puVar7 = **(undefined4 **)(*(int *)(iVar5 + 0x48) + 0x5c);
      thunk_FUN_00a42ab8(puVar7);
      iVar1 = 4;
      uVar3 = extraout_r3_01;
      while( true ) {
        iVar5 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
          uVar3 = extraout_r3_02;
        }
        uVar6 = iVar1 - 4;
        if (*(int *)(iVar5 + 0xc) <= (int)uVar6) break;
        iVar5 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar5 = *(int *)(iVar5 + iVar1 * 4);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = *(int *)(iVar5 + 0x10);
        if (iVar5 != 0) {
          il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar5,0);
        }
        iVar5 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar5 = *(int *)(iVar5 + iVar1 * 4);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = il2cpp_System_String__op_Equality(*(undefined4 *)(iVar5 + 8),param_2,0);
        uVar3 = extraout_r3_03;
        if (iVar5 != 0) {
          iVar5 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            thunk_FUN_00a84e94();
          }
          iVar5 = *(int *)(iVar5 + iVar1 * 4);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar5 = *(int *)(iVar5 + 0xc);
          if (iVar5 != 0) {
            il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar5,0);
          }
          *puVar7 = param_2;
          thunk_FUN_00a42ab8(puVar7,param_2);
          uVar3 = extraout_r3_04;
        }
        iVar1 = iVar1 + 1;
      }
      iVar1 = il2cpp_UnityEngine_PlayerPrefs__TrySetSetString
                        (**(undefined4 **)(_UNK_00c8a0fc + 0xc8a0e4 /* -> 0x02b20c8c: string "_EquipedAbility" */),*puVar7,0,uVar3,unaff_r4,
                         unaff_lr);
      if (iVar1 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026667f4 + _UNK_02666830 /* 0x004e2c70 */));
        return;
      }
      return;
    }
  }
  return;
}


