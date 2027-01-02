// SuitEquip::CacheBones
// ELF VA: 0xc79b80  (Ghidra address 0xc89b80, image base 0x10000)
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

void il2cpp_SuitEquip__CacheBones(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  pcVar5 = (char *)(_UNK_00c89e4c + 0xc89b98 /* -> 0x02c1f32d */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e50 + 0xc89bac /* -> 0x02b20c74: MethodInfo Method$UnityEngine.Component.GetComponent<FuserBlink>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e54 + 0xc89bb8 /* -> 0x02b20c78: MethodInfo Method$UnityEngine.Component.GetComponent<FuserTalk>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e58 + 0xc89bc4 /* -> 0x02b20c7c: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.ContainsKey() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e5c + 0xc89bd0 /* -> 0x02b20c80: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e60 + 0xc89bdc /* -> 0x02b20c84: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.set_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e64 + 0xc89be8 /* -> 0x02b20c88: System.Collections.Generic.Dictionary<string, Transform>_TypeInfo (System_Collections_Generic_Dictionary_string__Transform__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e68 + 0xc89bf4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar5 = '\x01';
  }
  if (*(char *)(param_1 + 0x26) /* this->_cached */ == '\0') {
    iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c89e6c + 0xc89c14 /* -> 0x02b20c88: System.Collections.Generic.Dictionary<string, Transform>_TypeInfo (System_Collections_Generic_Dictionary_string__Transform__c*) */));
    il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
              (iVar2,**(undefined4 **)(_UNK_00c89e70 + 0xc89c28 /* -> 0x02b20c80: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>..ctor() */));
    piVar9 = (int *)(param_1 + 0x18) /* this->boneDict */;
    *piVar9 = iVar2;
    thunk_FUN_00a42ab8(piVar9,iVar2);
    iVar2 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = 0;
    iVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar2,0);
    piVar8 = *(int **)(_UNK_00c89e74 + 0xc89c78 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    while( true ) {
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar6) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar7 = *(int *)(iVar2 + 0x10 + uVar6 * 4);
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar3 = il2cpp_UnityEngine_Object__op_Equality(iVar7,0,0);
      if (iVar3 == 0) {
        iVar3 = *piVar9;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar4 = il2cpp_UnityEngine_Object__get_name(iVar7,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_System_Collections_Generic_Dictionary_object__object___ContainsKey
                          (iVar3,uVar4,**(undefined4 **)(_UNK_00c89e78 + 0xc89d04 /* -> 0x02b20c7c: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.ContainsKey() */));
        if (iVar3 == 0) {
          iVar3 = *piVar9;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar4 = il2cpp_UnityEngine_Object__get_name(iVar7,0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Collections_Generic_Dictionary_object__object___set_Item
                    (iVar3,uVar4,iVar7,**(undefined4 **)(_UNK_00c89e7c + 0xc89d54 /* -> 0x02b20c84: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.set_Item() */));
        }
      }
      uVar6 = uVar6 + 1;
    }
    uVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (param_1,**(undefined4 **)(_UNK_00c89e80 + 0xc89d70 /* -> 0x02b20c78: MethodInfo Method$UnityEngine.Component.GetComponent<FuserTalk>() */));
    *(undefined4 *)(param_1 + 0x30) /* this->_talk */ = uVar4;
    thunk_FUN_00a42ab8();
    uVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (param_1,**(undefined4 **)(_UNK_00c89e84 + 0xc89d98 /* -> 0x02b20c74: MethodInfo Method$UnityEngine.Component.GetComponent<FuserBlink>() */));
    *(undefined4 *)(param_1 + 0x34) /* this->_blink */ = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x34) /* this->_blink */,uVar4);
    *(undefined1 *)(param_1 + 0x26) /* this->_cached */ = 1;
    bVar11 = *(char *)(param_1 + 0x24) /* this->_main */ != '\0';
    cVar1 = '\0';
    if (bVar11) {
      cVar1 = *(char *)(param_1 + 0x25) /* this->_autoLoad */;
    }
    if (bVar11 && cVar1 != '\0') {
      uVar4 = il2cpp_SuitEquip__GetEquippedAbility();
      il2cpp_SuitEquip__RefreshFree(param_1);
      iVar2 = il2cpp_SuitEquip__get_SuitHolder();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x14);
      uVar6 = il2cpp_SuitEquip__EquipedSuitIndex();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      il2cpp_SuitEquip__TransferSkin(param_1,*(undefined4 *)(iVar2 + uVar6 * 4 + 0x10));
      pcVar5 = (char *)(_UNK_00c8a0f0 + 0xc89f4c /* -> 0x02c1f32c */);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c8a0f4 + 0xc89f60 /* -> 0x02b20c8c: string "_EquipedAbility" */));
        *pcVar5 = '\x01';
      }
      iVar7 = *(int *)(_UNK_00c8a0f8 + 0xc89f78 /* -> 0x02b1d400 */);
      iVar2 = il2cpp_System_String__op_Equality
                        (uVar4,**(undefined4 **)(*(int *)(iVar7 + 0x48) + 0x5c),0);
      if (iVar2 == 0) {
        iVar3 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0xc);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          puVar10 = (undefined4 *)(param_1 + 0x28) /* this->_equipedAbility */;
          *puVar10 = **(undefined4 **)(*(int *)(iVar7 + 0x48) + 0x5c);
          thunk_FUN_00a42ab8(puVar10);
          iVar2 = 4;
          while( true ) {
            iVar7 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar6 = iVar2 - 4;
            if (*(int *)(iVar7 + 0xc) <= (int)uVar6) break;
            iVar7 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar6) {
              thunk_FUN_00a84e94();
            }
            iVar7 = *(int *)(iVar7 + iVar2 * 4);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar7 = *(int *)(iVar7 + 0x10);
            if (iVar7 != 0) {
              il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar7,0);
            }
            iVar7 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar6) {
              thunk_FUN_00a84e94();
            }
            iVar7 = *(int *)(iVar7 + iVar2 * 4);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar7 = il2cpp_System_String__op_Equality(*(undefined4 *)(iVar7 + 8),uVar4,0);
            if (iVar7 != 0) {
              iVar7 = *(int *)(param_1 + 0x2c) /* this->_abilities */;
              if (iVar7 == 0) {
                thunk_FUN_00a84e44();
              }
              if (*(uint *)(iVar7 + 0xc) <= uVar6) {
                thunk_FUN_00a84e94();
              }
              iVar7 = *(int *)(iVar7 + iVar2 * 4);
              if (iVar7 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar7 = *(int *)(iVar7 + 0xc);
              if (iVar7 != 0) {
                il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar7,0);
              }
              *puVar10 = uVar4;
              thunk_FUN_00a42ab8(puVar10,uVar4);
            }
            iVar2 = iVar2 + 1;
          }
          iVar2 = il2cpp_UnityEngine_PlayerPrefs__TrySetSetString
                            (**(undefined4 **)(_UNK_00c8a0fc + 0xc8a0e4 /* -> 0x02b20c8c: string "_EquipedAbility" */),*puVar10,0);
          if (iVar2 == 0) {
            thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026667f4 + _UNK_02666830 /* 0x004e2c70 */));
            return;
          }
          return;
        }
      }
      return;
    }
  }
  return;
}


