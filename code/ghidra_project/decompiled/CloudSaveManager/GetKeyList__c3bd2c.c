// CloudSaveManager::GetKeyList
// ELF VA: 0xc3bd2c  (Ghidra address 0xc4bd2c, image base 0x10000)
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CloudSaveManager__GetKeyList(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  pcVar7 = (char *)(_UNK_00c4c0fc + 0xc4bd40 /* -> 0x02c1f1ba */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c100 + 0xc4bd54 /* -> 0x02b1f9ac: MethodInfo Method$System.Collections.Generic.HashSet<string>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c104 + 0xc4bd60 /* -> 0x02b1fa38: MethodInfo Method$System.Collections.Generic.HashSet<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c108 + 0xc4bd6c /* -> 0x02b1fa3c: System.Collections.Generic.HashSet<string>_TypeInfo (System_Collections_Generic_HashSet_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c10c + 0xc4bd78 /* -> 0x02b1feb4: SuitHolder_var (Il2CppType*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c110 + 0xc4bd84 /* -> 0x02b1feb8: SuitHolder_TypeInfo (SuitHolder_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c114 + 0xc4bd90 /* -> 0x02b1ff64: string "_Suit_Ability_" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c118 + 0xc4bd9c /* -> 0x02b1ff6c: string "_STORYPROGRESS" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c11c + 0xc4bda8 /* -> 0x02b1ff70: string "Money" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c120 + 0xc4bdb4 /* -> 0x02b1febc: string "_Suit_" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c124 + 0xc4bdc0 /* -> 0x02b1ff74: string "_EquipedSuit" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c128 + 0xc4bdcc /* -> 0x02b1ff78: string "_STORYPROGRESS+" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c12c + 0xc4bdd8 /* -> 0x02b1fec0: string "Suit" */));
    *pcVar7 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c4c130 + 0xc4bdec /* -> 0x02b1fa3c: System.Collections.Generic.HashSet<string>_TypeInfo (System_Collections_Generic_HashSet_string__c*) */));
  il2cpp_System_Collections_Generic_HashSet_object____ctor
            (iVar1,**(undefined4 **)(_UNK_00c4c134 + 0xc4be00 /* -> 0x02b1fa38: MethodInfo Method$System.Collections.Generic.HashSet<string>..ctor() */));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    puVar8 = *(undefined4 **)(_UNK_00c4c148 + 0xc4be74 /* -> 0x02b1f9ac: MethodInfo Method$System.Collections.Generic.HashSet<string>.Add() */);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (0,**(undefined4 **)(_UNK_00c4c14c + 0xc4be80 /* -> 0x02b1ff6c: string "_STORYPROGRESS" */),*puVar8);
    thunk_FUN_00a84e44();
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (0,**(undefined4 **)(_UNK_00c4c150 + 0xc4be9c /* -> 0x02b1ff78: string "_STORYPROGRESS+" */),*puVar8);
    thunk_FUN_00a84e44();
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (0,**(undefined4 **)(_UNK_00c4c154 + 0xc4beb8 /* -> 0x02b1ff70: string "Money" */),*puVar8);
    thunk_FUN_00a84e44();
  }
  else {
    puVar8 = *(undefined4 **)(_UNK_00c4c138 + 0xc4be1c /* -> 0x02b1f9ac: MethodInfo Method$System.Collections.Generic.HashSet<string>.Add() */);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (iVar1,**(undefined4 **)(_UNK_00c4c13c + 0xc4be28 /* -> 0x02b1ff6c: string "_STORYPROGRESS" */),*puVar8);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (iVar1,**(undefined4 **)(_UNK_00c4c140 + 0xc4be3c /* -> 0x02b1ff78: string "_STORYPROGRESS+" */),*puVar8);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (iVar1,**(undefined4 **)(_UNK_00c4c144 + 0xc4be54 /* -> 0x02b1ff70: string "Money" */),*puVar8);
  }
  puVar8 = *(undefined4 **)(_UNK_00c4c158 + 0xc4bed0 /* -> 0x02b1f9ac: MethodInfo Method$System.Collections.Generic.HashSet<string>.Add() */);
  il2cpp_System_Collections_Generic_HashSet_object___Add
            (iVar1,**(undefined4 **)(_UNK_00c4c15c + 0xc4bedc /* -> 0x02b1ff74: string "_EquipedSuit" */),*puVar8);
  uVar10 = **(undefined4 **)(_UNK_00c4c164 + 0xc4befc /* -> 0x02b1feb4: SuitHolder_var (Il2CppType*) */);
  if (*(int *)(*(int *)(*(int *)(_UNK_00c4c160 + 0xc4bef0 /* -> 0x02b1d400 */) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar10 = il2cpp_System_Type__GetTypeFromHandle(uVar10,0);
  piVar2 = (int *)il2cpp_UnityEngine_Resources__Load
                            (**(undefined4 **)(_UNK_00c4c168 + 0xc4bf2c /* -> 0x02b1fec0: string "Suit" */),uVar10,0);
  if (piVar2 != (int *)0x0) {
    piVar9 = *(int **)(_UNK_00c4c16c + 0xc4bf48 /* -> 0x02b1feb8: SuitHolder_TypeInfo (SuitHolder_c*) */);
    iVar3 = *piVar2;
    iVar4 = *piVar9;
    uVar6 = (uint)*(byte *)(iVar3 + 0xb8);
    uVar5 = (uint)*(byte *)(iVar4 + 0xb8);
    if ((uVar6 < uVar5) || (*(int *)(*(int *)(iVar3 + 100) + uVar5 * 4 + -4) != iVar4)) {
      FUN_00a41868(piVar2);
      thunk_FUN_00a84e44();
      iVar4 = *piVar9;
      iVar3 = *piVar2;
      uVar5 = (uint)*(byte *)(iVar4 + 0xb8);
      uVar6 = (uint)*(byte *)(iVar3 + 0xb8);
    }
    if ((uVar5 <= uVar6) && (*(int *)(*(int *)(iVar3 + 100) + uVar5 * 4 + -4) == iVar4)) {
      iVar3 = piVar2[5];
      uVar5 = 0;
      puVar11 = *(undefined4 **)(_UNK_00c4c170 + 0xc4bfc0 /* -> 0x02b1febc: string "_Suit_" */);
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        iVar4 = *(int *)(iVar3 + 0x10 + uVar5 * 4);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar10 = il2cpp_UnityEngine_Object__get_name(iVar4,0);
        uVar10 = il2cpp_System_String__Concat(*puVar11,uVar10,0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_Collections_Generic_HashSet_object___Add(iVar1,uVar10,*puVar8);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar4 + 0x28) != '\0') {
          uVar10 = il2cpp_System_String__Concat
                             (**(undefined4 **)(_UNK_00c4c174 + 0xc4c054 /* -> 0x02b1ff64: string "_Suit_Ability_" */),
                              *(undefined4 *)(iVar4 + 0x2c),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Collections_Generic_HashSet_object___Add(iVar1,uVar10,*puVar8);
        }
        uVar5 = uVar5 + 1;
      }
      uVar5 = 0;
      iVar3 = il2cpp_FuserSkills__GetSkillKeys_InOrder(0);
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        uVar10 = *(undefined4 *)(iVar3 + 0x10 + uVar5 * 4);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_Collections_Generic_HashSet_object___Add(iVar1,uVar10,*puVar8);
        uVar5 = uVar5 + 1;
      }
      return iVar1;
    }
    FUN_00a41868(piVar2);
  }
  thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


