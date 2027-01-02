// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetAvailableCustomDimensions01
// ELF VA: 0xb80174  (Ghidra address 0xb90174, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GameAnalyticsSDK_Wrapper_GA_Wrapper) ----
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

/* WARNING: Removing unreachable block (ram,0x00b89cb8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetAvailableCustomDimensions01(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  
  pcVar9 = (char *)(_UNK_00b901cc + 0xb90188 /* -> 0x02c1ed1b */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b901d0 + 0xb9019c /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    *pcVar9 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b901d4 + 0xb901b0 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar9 = (char *)(_UNK_00b89e28 + 0xb899b0 /* -> 0x02c1ece9 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e2c + 0xb899c4 /* -> 0x02b1e698: System.Collections.ArrayList_TypeInfo (System_Collections_ArrayList_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e30 + 0xb899d0 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e34 + 0xb899dc /* -> 0x02b1dbbc: System.IDisposable_TypeInfo (System_IDisposable_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e38 + 0xb899e8 /* -> 0x02b1e69c: System.Collections.Generic.IEnumerable<object>_TypeInfo (System_Collections_Generic_IEnumerable_object__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e3c + 0xb899f4 /* -> 0x02b1e6a0: System.Collections.Generic.IEnumerator<object>_TypeInfo (System_Collections_Generic_IEnumerator_object__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e40 + 0xb89a00 /* -> 0x02b1e4a8: System.Collections.IEnumerator_TypeInfo (System_Collections_IEnumerator_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e44 + 0xb89a0c /* -> 0x02b1e6a4: System.Collections.Generic.IList<object>_TypeInfo (System_Collections_Generic_IList_object__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e48 + 0xb89a18 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e4c + 0xb89a24 /* -> 0x02b1e6a8: string "configureAvailableCustomDimensions01" */));
    *pcVar9 = '\x01';
  }
  uVar8 = 0;
  if (param_1 != 0) {
    uVar8 = il2cpp_GameAnalyticsSDK_Utilities_GA_MiniJSON_Parser__Parse(param_1);
  }
  piVar1 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b89e50 + 0xb89a54 /* -> 0x02b1e698: System.Collections.ArrayList_TypeInfo (System_Collections_ArrayList_c*) */));
  il2cpp_System_Collections_ArrayList___ctor(piVar1,0);
  puVar11 = *(undefined4 **)(_UNK_00b89e54 + 0xb89a74 /* -> 0x02b1e6a4: System.Collections.Generic.IList<object>_TypeInfo (System_Collections_Generic_IList_object__c*) */);
  iVar2 = thunk_FUN_00a7e138(uVar8,*puVar11);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = **(int **)(_UNK_00b89e58 + 0xb89a90 /* -> 0x02b1e69c: System.Collections.Generic.IEnumerable<object>_TypeInfo (System_Collections_Generic_IEnumerable_object__c*) */);
  piVar3 = (int *)thunk_FUN_00a7e138(uVar8,*puVar11);
  iVar2 = *piVar3;
  uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar6[-1] == iVar10) {
        puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
        goto LAB_00b89af0;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,iVar10,0);
LAB_00b89af0:
  piVar3 = (int *)(*(code *)*puVar11)(piVar3,puVar11[1]);
  piVar6 = *(int **)(_UNK_00b89e5c + 0xb89b20 /* -> 0x02b1e4a8: System.Collections.IEnumerator_TypeInfo (System_Collections_IEnumerator_c*) */);
  piVar12 = *(int **)(_UNK_00b89e60 + 0xb89b28 /* -> 0x02b1e6a0: System.Collections.Generic.IEnumerator<object>_TypeInfo (System_Collections_Generic_IEnumerator_object__c*) */);
  do {
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *piVar3;
    uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(int *)(iVar2 + 0x58) + 4);
      do {
        if (piVar7[-1] == *piVar6) {
          puVar11 = (undefined4 *)(iVar2 + *piVar7 * 8 + 0xc0);
          goto LAB_00b89b84;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar6,0);
LAB_00b89b84:
    iVar2 = (*(code *)*puVar11)(piVar3,puVar11[1]);
    if (iVar2 == 0) break;
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *piVar3;
    uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(int *)(iVar2 + 0x58) + 4);
      do {
        if (piVar7[-1] == *piVar12) {
          puVar11 = (undefined4 *)(iVar2 + *piVar7 * 8 + 0xc0);
          goto LAB_00b89bfc;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar12,0);
LAB_00b89bfc:
    uVar8 = (*(code *)*puVar11)(piVar3,puVar11[1]);
    if (piVar1 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar1 + 0x1a8))(piVar1,uVar8,*(undefined4 *)(*piVar1 + 0x1ac));
  } while( true );
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
      do {
        if (piVar6[-1] == **(int **)(_UNK_00b89e64 + 0xb89c58 /* -> 0x02b1dbbc: System.IDisposable_TypeInfo (System_IDisposable_c*) */)) {
          puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
          goto LAB_00b89ca0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,**(int **)(_UNK_00b89e64 + 0xb89c58 /* -> 0x02b1dbbc: System.IDisposable_TypeInfo (System_IDisposable_c*) */),0);
LAB_00b89ca0:
    (*(code *)*puVar11)(piVar3,puVar11[1]);
  }
  piVar3 = *(int **)(_UNK_00b89e68 + 0xb89ccc /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */);
  iVar2 = *piVar3;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar3;
  }
  iVar10 = **(int **)(iVar2 + 0x5c);
  piVar3 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b89e6c + 0xb89cf0 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */),1);
  iVar2 = *(int *)(*(int *)(_UNK_00b89e70 + 0xb89d0c /* -> 0x02b1d400 */) + 0x48);
  if (*(int *)(*(int *)(*(int *)(_UNK_00b89e70 + 0xb89d0c /* -> 0x02b1d400 */) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar8 = il2cpp_System_Type__GetTypeFromHandle(iVar2 + 0x10,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = (**(code **)(*piVar1 + 0x238))(piVar1,uVar8,*(undefined4 *)(*piVar1 + 0x23c));
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar2 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
    uVar8 = thunk_FUN_00a86108();
    FUN_00a41360(uVar8,0);
  }
  if (piVar3[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar3[4] = iVar2;
  thunk_FUN_00a42ab8(piVar3 + 4,iVar2);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar10,**(undefined4 **)(_UNK_00b89e74 + 0xb89dd4 /* -> 0x02b1e6a8: string "configureAvailableCustomDimensions01" */),piVar3,0);
  return;
}


