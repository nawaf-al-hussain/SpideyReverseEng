// CloudSaveManager::GetDataToSave
// ELF VA: 0xc3b660  (Ghidra address 0xc4b660, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CloudSaveManager) ----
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

int il2cpp_CloudSaveManager__GetDataToSave(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar6 = (char *)(_UNK_00c4bb88 + 0xc4b674 /* -> 0x02c1f1b3 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb8c + 0xc4b688 /* -> 0x02b1ff60: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb90 + 0xc4b694 /* -> 0x02b1e7b4: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb94 + 0xc4b6a0 /* -> 0x02b1e7bc: System.Collections.Generic.Dictionary<string, object>_TypeInfo (System_Collections_Generic_Dictionary_string__object__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb98 + 0xc4b6ac /* -> 0x02b1feb4: SuitHolder_var (Il2CppType*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb9c + 0xc4b6b8 /* -> 0x02b1feb8: SuitHolder_TypeInfo (SuitHolder_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bba0 + 0xc4b6c4 /* -> 0x02b1ff64: string "_Suit_Ability_" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bba4 + 0xc4b6d0 /* -> 0x02b1ff68: string "_STORYPROGRESS_PLUS" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bba8 + 0xc4b6dc /* -> 0x02b1ff6c: string "_STORYPROGRESS" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbac + 0xc4b6e8 /* -> 0x02b1ff70: string "Money" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbb0 + 0xc4b6f4 /* -> 0x02b1febc: string "_Suit_" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbb4 + 0xc4b700 /* -> 0x02b1ff74: string "_EquipedSuit" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbb8 + 0xc4b70c /* -> 0x02b1ff78: string "_STORYPROGRESS+" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbbc + 0xc4b718 /* -> 0x02b1fec0: string "Suit" */));
    *pcVar6 = '\x01';
  }
  iVar10 = *(int *)(_UNK_00c4bbc0 + 0xc4b72c /* -> 0x02b1d400 */);
  uVar7 = **(undefined4 **)(_UNK_00c4bbc4 + 0xc4b738 /* -> 0x02b1feb4: SuitHolder_var (Il2CppType*) */);
  if (*(int *)(*(int *)(iVar10 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar7 = il2cpp_System_Type__GetTypeFromHandle(uVar7,0);
  piVar1 = (int *)il2cpp_UnityEngine_Resources__Load
                            (**(undefined4 **)(_UNK_00c4bbc8 + 0xc4b76c /* -> 0x02b1fec0: string "Suit" */),uVar7,0);
  piVar11 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(**(int **)(_UNK_00c4bbcc + 0xc4b784 /* -> 0x02b1feb8: SuitHolder_TypeInfo (SuitHolder_c*) */) + 0xb8);
    if ((*(byte *)(*piVar1 + 0xb8) < uVar5) ||
       (*(int *)(*(int *)(*piVar1 + 100) + uVar5 * 4 + -4) != **(int **)(_UNK_00c4bbcc + 0xc4b784 /* -> 0x02b1feb8: SuitHolder_TypeInfo (SuitHolder_c*) */)))
    {
      FUN_00a41868();
    }
    else {
      piVar11 = piVar1;
    }
  }
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c4bbd0 + 0xc4b7bc /* -> 0x02b1e7bc: System.Collections.Generic.Dictionary<string, object>_TypeInfo (System_Collections_Generic_Dictionary_string__object__c*) */));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (iVar2,**(undefined4 **)(_UNK_00c4bbd4 + 0xc4b7d0 /* -> 0x02b1e7b4: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>..ctor() */));
  uVar5 = 0;
  iVar3 = il2cpp_FuserSkills__GetSkillKeys_InOrder(0);
  puVar9 = *(undefined4 **)(_UNK_00c4bbd8 + 0xc4b7f4 /* -> 0x02b1ff6c: string "_STORYPROGRESS" */);
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(*puVar9);
  uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*puVar9,0,0);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar10 + 0x24),&uStack_28);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add
            (iVar2,uVar7,uVar4,**(undefined4 **)(_UNK_00c4bbdc + 0xc4b844 /* -> 0x02b1ff60: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>.Add() */));
  while( true ) {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(*(undefined4 *)(iVar3 + 0x10 + uVar5 * 4))
    ;
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt
                          (*(undefined4 *)(iVar3 + 0x10 + uVar5 * 4),0,0);
    uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c4bbe0 + 0xc4b8b0 /* -> 0x02b1d400 */) + 0x24),&uStack_28
                              );
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar2,uVar7,uVar4,**(undefined4 **)(_UNK_00c4bbe4 + 0xc4b8e4 /* -> 0x02b1ff60: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>.Add() */));
    uVar5 = uVar5 + 1;
  }
  if (piVar11 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = piVar11[5];
  uVar5 = 0;
  while( true ) {
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar10 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(iVar10 + 0x10 + uVar5 * 4);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar7 = il2cpp_UnityEngine_Object__get_name(iVar3,0);
    uVar7 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c4bbe8 + 0xc4b964 /* -> 0x02b1febc: string "_Suit_" */),uVar7,0);
    uVar4 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey();
    uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt(uVar7,0,0);
    uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c4bbec + 0xc4b990 /* -> 0x02b1d400 */) + 0x24),&uStack_28
                              );
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar2,uVar4,uVar7,**(undefined4 **)(_UNK_00c4bbf0 + 0xc4b9c4 /* -> 0x02b1ff60: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>.Add() */));
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x28) != '\0') {
      uVar7 = il2cpp_System_String__Concat
                        (**(undefined4 **)(_UNK_00c4bbf4 + 0xc4b9f4 /* -> 0x02b1ff64: string "_Suit_Ability_" */),*(undefined4 *)(iVar3 + 0x2c),0
                        );
      uVar4 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey();
      uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt(uVar7,0,0);
      uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c4bbf8 + 0xc4ba24 /* -> 0x02b1d400 */) + 0x24),
                                 &uStack_28);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_Dictionary_object__object___Add
                (iVar2,uVar4,uVar7,**(undefined4 **)(_UNK_00c4bbfc + 0xc4ba58 /* -> 0x02b1ff60: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>.Add() */));
    }
    uVar5 = uVar5 + 1;
  }
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(**(undefined4 **)(_UNK_00c4bc00 + 0xc4ba74 /* -> 0x02b1ff68: string "_STORYPROGRESS_PLUS" */))
  ;
  uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt
                        (**(undefined4 **)(_UNK_00c4bc04 + 0xc4ba90 /* -> 0x02b1ff78: string "_STORYPROGRESS+" */),0,0);
  iVar10 = *(int *)(_UNK_00c4bc08 + 0xc4baa4 /* -> 0x02b1d400 */);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar10 + 0x24),&uStack_28);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00c4bc0c + 0xc4bad8 /* -> 0x02b1ff60: MethodInfo Method$System.Collections.Generic.Dictionary<string, object>.Add() */);
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add(iVar2,uVar7,uVar4,*puVar9);
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(**(undefined4 **)(_UNK_00c4bc10 + 0xc4bae8 /* -> 0x02b1ff70: string "Money" */))
  ;
  uStack_2c = il2cpp_MetaManager__GetCurrentMoney(0);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar10 + 0x24),&uStack_2c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add(iVar2,uVar7,uVar4,*puVar9);
  puVar8 = *(undefined4 **)(_UNK_00c4bc14 + 0xc4bb3c /* -> 0x02b1ff74: string "_EquipedSuit" */);
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(*puVar8);
  uVar4 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar8,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add(iVar2,uVar7,uVar4,*puVar9);
  return iVar2;
}


