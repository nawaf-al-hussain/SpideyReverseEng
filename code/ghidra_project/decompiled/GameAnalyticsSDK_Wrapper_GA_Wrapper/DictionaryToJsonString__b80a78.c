// GameAnalyticsSDK_Wrapper_GA_Wrapper::DictionaryToJsonString
// ELF VA: 0xb80a78  (Ghidra address 0xb90a78, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x00b90d4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int **ppiStack_2c;
  int *piStack_28;
  
  pcVar10 = (char *)(_UNK_00b90da4 + 0xb90a90 /* -> 0x02c1ed44 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90da8 + 0xb90aa4 /* -> 0x02b1e788: System.Collections.Hashtable_TypeInfo (System_Collections_Hashtable_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90dac + 0xb90ab0 /* -> 0x02b1dbbc: System.IDisposable_TypeInfo (System_IDisposable_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90db0 + 0xb90abc /* -> 0x02b1e78c: System.Collections.Generic.IEnumerable<KeyValuePair<string, object>>_TypeInfo (System_Collections_Generic_IEnumerable_KeyValuePair_string__object___c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90db4 + 0xb90ac8 /* -> 0x02b1e790: System.Collections.Generic.IEnumerator<KeyValuePair<string, object>>_TypeInfo (System_Collections_Generic_IEnumerator_KeyValuePair_string__object___c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90db8 + 0xb90ad4 /* -> 0x02b1e4a8: System.Collections.IEnumerator_TypeInfo (System_Collections_IEnumerator_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90dbc + 0xb90ae0 /* -> 0x02b1e794: MethodInfo Method$System.Collections.Generic.KeyValuePair<string, object>.get_Key() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90dc0 + 0xb90aec /* -> 0x02b1e798: MethodInfo Method$System.Collections.Generic.KeyValuePair<string, object>.get_Value() */));
    *pcVar10 = '\x01';
  }
  piStack_28 = (int *)0x0;
  piVar4 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b90dc4 + 0xb90b04 /* -> 0x02b1e788: System.Collections.Hashtable_TypeInfo (System_Collections_Hashtable_c*) */));
  il2cpp_System_Collections_Hashtable___ctor(piVar4,0);
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(int *)(iVar5 + 0x58) + 4);
      do {
        if (piVar8[-1] == **(int **)(_UNK_00b90dc8 + 0xb90b30 /* -> 0x02b1e78c: System.Collections.Generic.IEnumerable<KeyValuePair<string, object>>_TypeInfo (System_Collections_Generic_IEnumerable_KeyValuePair_string__object___c*) */)) {
          puVar6 = (undefined4 *)(iVar5 + *piVar8 * 8 + 0xc0);
          goto LAB_00b90b78;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 2;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined4 *)FUN_00a7b0a8(param_1,**(int **)(_UNK_00b90dc8 + 0xb90b30 /* -> 0x02b1e78c: System.Collections.Generic.IEnumerable<KeyValuePair<string, object>>_TypeInfo (System_Collections_Generic_IEnumerable_KeyValuePair_string__object___c*) */),0);
LAB_00b90b78:
    piStack_28 = (int *)(*(code *)*puVar6)(param_1,puVar6[1]);
    ppiStack_2c = &piStack_28;
    uStack_30 = 0;
    piVar11 = *(int **)(_UNK_00b90dcc + 0xb90bac /* -> 0x02b1e4a8: System.Collections.IEnumerator_TypeInfo (System_Collections_IEnumerator_c*) */);
    piVar8 = *(int **)(_UNK_00b90dd0 + 0xb90bb4 /* -> 0x02b1e790: System.Collections.Generic.IEnumerator<KeyValuePair<string, object>>_TypeInfo (System_Collections_Generic_IEnumerator_KeyValuePair_string__object___c*) */);
    do {
      piVar3 = piStack_28;
      if (piStack_28 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = *piVar3;
      uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
      if (uVar7 != 0) {
        piVar9 = (int *)(*(int *)(iVar5 + 0x58) + 4);
        do {
          if (piVar9[-1] == *piVar11) {
            puVar6 = (undefined4 *)(iVar5 + *piVar9 * 8 + 0xc0);
            goto LAB_00b90c10;
          }
          uVar7 = uVar7 - 1;
          piVar9 = piVar9 + 2;
        } while (uVar7 != 0);
      }
      puVar6 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar11,0);
LAB_00b90c10:
      iVar5 = (*(code *)*puVar6)(piVar3,puVar6[1]);
      piVar3 = piStack_28;
      if (iVar5 == 0) goto LAB_00b90ccc;
      if (piStack_28 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = *piVar3;
      uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
      if (uVar7 != 0) {
        piVar9 = (int *)(*(int *)(iVar5 + 0x58) + 4);
        do {
          if (piVar9[-1] == *piVar8) {
            puVar6 = (undefined4 *)(iVar5 + *piVar9 * 8 + 0xc0);
            goto LAB_00b90c88;
          }
          uVar7 = uVar7 - 1;
          piVar9 = piVar9 + 2;
        } while (uVar7 != 0);
      }
      puVar6 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar8,0);
LAB_00b90c88:
      (*(code *)*puVar6)(&uStack_38,piVar3,puVar6[1]);
      uVar2 = uStack_34;
      uVar1 = uStack_38;
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar4 + 0x170))(piVar4,uVar1,uVar2,*(undefined4 *)(*piVar4 + 0x174));
    } while( true );
  }
  goto LAB_00b90d54;
LAB_00b90ccc:
  if (piStack_28 != (int *)0x0) {
    iVar5 = *piStack_28;
    uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(int *)(iVar5 + 0x58) + 4);
      do {
        if (piVar8[-1] == **(int **)(_UNK_00b90dd4 + 0xb90cec /* -> 0x02b1dbbc: System.IDisposable_TypeInfo (System_IDisposable_c*) */)) {
          puVar6 = (undefined4 *)(iVar5 + *piVar8 * 8 + 0xc0);
          goto LAB_00b90d34;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 2;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined4 *)FUN_00a7b0a8(piStack_28,**(int **)(_UNK_00b90dd4 + 0xb90cec /* -> 0x02b1dbbc: System.IDisposable_TypeInfo (System_IDisposable_c*) */),0);
LAB_00b90d34:
    (*(code *)*puVar6)(piVar3,puVar6[1]);
  }
LAB_00b90d54:
  il2cpp_GameAnalyticsSDK_Utilities_GA_MiniJSON_Serializer__Serialize(piVar4);
  return;
}


