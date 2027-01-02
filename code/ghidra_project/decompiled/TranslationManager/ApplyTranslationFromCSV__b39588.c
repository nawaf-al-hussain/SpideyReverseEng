// TranslationManager::ApplyTranslationFromCSV
// ELF VA: 0xb39588  (Ghidra address 0xb49588, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (TranslationManager) ----
//   TranslationManager+0x10  applyInstant
//   TranslationManager+0x14  currentLanguage
//   TranslationManager+0x18  onLanguageChange
//   TranslationManager+0x1c  _currentLangText
//   TranslationManager+0x20  _languageSelectionScreen
//   TranslationManager+0x24  _container
//   TranslationManager+0x28  _instance
//   TranslationManager+0x2c  _refresh
//   TranslationManager+0x30  holder
//   TranslationManager+0x34  _txtFG
//   TranslationManager+0x38  _txtBG
//   TranslationManager+0x3c  defaultFontAsset
//   TranslationManager+0x40  additional_currentLangText
//   TranslationManager+0x44  _savedLanguagesData
//   TranslationManager+0x48  _createdInstances
//   TranslationManager+0x4c  _fontPath
//   TranslationManager+0x50  _csvPath
//   TranslationManager+0x54  _cooldown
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

/* WARNING: Removing unreachable block (ram,0x00b49f00) */
/* WARNING: Removing unreachable block (ram,0x00b49f98) */
/* WARNING: Removing unreachable block (ram,0x00b49f8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__ApplyTranslationFromCSV(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  pcVar8 = (char *)(_UNK_00b4a054 + 0xb495a4 /* -> 0x02c1eb21 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a058 + 0xb495b8 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a05c + 0xb495c4 /* -> 0x02b1dc8c: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a060 + 0xb495d0 /* -> 0x02b1dc90: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a064 + 0xb495dc /* -> 0x02b1dc94: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a068 + 0xb495e8 /* -> 0x02b1dc98: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.set_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a06c + 0xb495f4 /* -> 0x02b1dc9c: System.Collections.Generic.Dictionary<string, string>_TypeInfo (System_Collections_Generic_Dictionary_string__string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a070 + 0xb49600 /* -> 0x02b1dca0: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData>.Dispose() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a074 + 0xb4960c /* -> 0x02b1dca4: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData.Subtitle>.Dispose() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a078 + 0xb49618 /* -> 0x02b1dca8: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData.Subtitle>.MoveNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a07c + 0xb49624 /* -> 0x02b1dcac: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData>.MoveNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a080 + 0xb49630 /* -> 0x02b1dcb0: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData>.get_Current() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a084 + 0xb4963c /* -> 0x02b1dcb4: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData.Subtitle>.get_Current() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a088 + 0xb49648 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a08c + 0xb49654 /* -> 0x02b1da70: MethodInfo Method$System.Collections.Generic.List<string>.Clear() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a090 + 0xb49660 /* -> 0x02b1dcbc: MethodInfo Method$System.Collections.Generic.List<SubtitleData>.GetEnumerator() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a094 + 0xb4966c /* -> 0x02b1dcc0: MethodInfo Method$System.Collections.Generic.List<SubtitleData.Subtitle>.GetEnumerator() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a098 + 0xb49678 /* -> 0x02b1d2a8: System.Text.RegularExpressions.Regex_TypeInfo (System_Text_RegularExpressions_Regex_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a09c + 0xb49684 /* -> 0x02b1dcc4: System.StringComparer_TypeInfo (System_StringComparer_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0a0 + 0xb49690 /* -> 0x02b1dcc8: string "<color=#ffc600>Not Translated yet:</color> " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0a4 + 0xb4969c /* -> 0x02b1dccc: string "🔁 Applied translations for " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0a8 + 0xb496a8 /* -> 0x02b1dcd0: string """ */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0ac + 0xb496b4 /* -> 0x02b1dcd4: string "<[^>]*>" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0b0 + 0xb496c0 /* -> 0x02b1d30c: string "" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0b4 + 0xb496cc /* -> 0x02b1dcd8: string "CSV parse problem at line {0}: {1}" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0b8 + 0xb496d8 /* -> 0x02b1dcdc: string """" */));
    *pcVar8 = '\x01';
  }
  puStack_44 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = *(int **)(_UNK_00b4a0bc + 0xb496f8 /* -> 0x02b1dcc4: System.StringComparer_TypeInfo (System_StringComparer_c*) */);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  puStack_34 = puStack_44;
  uStack_30 = uStack_40;
  iStack_2c = iStack_3c;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar8 = (char *)(_UNK_00b4a0c0 + 0xb49724 /* -> 0x02c1eb5d */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0c4 + 0xb49738 /* -> 0x02b1dcc4: System.StringComparer_TypeInfo (System_StringComparer_c*) */));
    *pcVar8 = '\x01';
  }
  iVar1 = *piVar9;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar9;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0xc);
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b4a0c8 + 0xb49768 /* -> 0x02b1dc9c: System.Collections.Generic.Dictionary<string, string>_TypeInfo (System_Collections_Generic_Dictionary_string__string__c*) */));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (iVar1,uVar10,**(undefined4 **)(_UNK_00b4a0cc + 0xb49784 /* -> 0x02b1dc94: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>..ctor() */));
  iVar14 = 5;
  do {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = iVar14 - 4;
    if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar12) {
      iVar14 = *(int *)(param_1 + 0x30) /* this->holder */;
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *(int *)(iVar14 + 0xc);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_List_object___GetEnumerator
                (&uStack_60,iVar14,**(undefined4 **)(_UNK_00b4a100 + 0xb49b94 /* -> 0x02b1dcbc: MethodInfo Method$System.Collections.Generic.List<SubtitleData>.GetEnumerator() */));
      uStack_38 = uStack_60;
      puStack_34 = puStack_5c;
      uStack_30 = uStack_58;
      iStack_2c = iStack_54;
      puVar13 = *(undefined4 **)(_UNK_00b4a104 + 0xb49bc0 /* -> 0x02b1dca8: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData.Subtitle>.MoveNext() */);
      while (iVar2 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                               (&uStack_38,**(undefined4 **)(_UNK_00b4a12c + 0xb49bc8 /* -> 0x02b1dcac: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData>.MoveNext() */)),
            iVar14 = iStack_2c, iVar2 != 0) {
        if (iStack_2c == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = *(int *)(iVar14 + 0x14);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar11 = *(int *)(iVar2 + 0xc);
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        if (0 < iVar11) {
          il2cpp_System_Array__Clear(*(undefined4 *)(iVar2 + 8),0,iVar11,0);
        }
        iVar2 = *(int *)(iVar14 + 0x10);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_Collections_Generic_List_object___GetEnumerator
                  (&uStack_60,iVar2,**(undefined4 **)(_UNK_00b4a108 + 0xb49c3c /* -> 0x02b1dcc0: MethodInfo Method$System.Collections.Generic.List<SubtitleData.Subtitle>.GetEnumerator() */));
        uStack_48 = uStack_60;
        puStack_44 = puStack_5c;
        uStack_40 = uStack_58;
        iStack_3c = iStack_54;
        uStack_60 = 0;
        puStack_5c = &uStack_48;
        while (iVar11 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                                  (&uStack_48,*puVar13), iVar2 = iStack_3c, iVar11 != 0) {
          if (iStack_3c == 0) {
            thunk_FUN_00a84e44();
          }
          iVar2 = *(int *)(iVar2 + 0xc);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar10 = il2cpp_System_String__Trim(iVar2,0);
          iVar2 = il2cpp_System_String__IsNullOrEmpty(uVar10,0);
          if (iVar2 == 0) {
            uStack_4c = 0;
            if (iVar1 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar2 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                              (iVar1,uVar10,&uStack_4c,**(undefined4 **)(_UNK_00b4a114 + 0xb49d48 /* -> 0x02b1dc90: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue() */));
            if (iVar2 == 0) {
              uVar6 = il2cpp_TranslationManager__NormalizeKey(0,uVar10);
              if (iVar1 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                        (iVar1,uVar6,&uStack_4c,**(undefined4 **)(_UNK_00b4a118 + 0xb49d84 /* -> 0x02b1dc90: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue() */));
            }
            iVar2 = il2cpp_System_String__IsNullOrEmpty(uStack_4c,0);
            uVar6 = uStack_4c;
            iVar11 = *(int *)(iVar14 + 0x14);
            if (iVar2 == 0) {
              if (iVar11 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar4 = *(int *)(iVar11 + 8);
              uVar12 = *(uint *)(iVar11 + 0xc);
              piVar9 = *(int **)(_UNK_00b4a11c + 0xb49e74 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
              *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
              iVar2 = *piVar9;
              if (iVar4 == 0) {
                thunk_FUN_00a84e44();
              }
              if (uVar12 < *(uint *)(iVar4 + 0xc)) {
                *(uint *)(iVar11 + 0xc) = uVar12 + 1;
                puVar7 = (undefined4 *)(iVar4 + uVar12 * 4 + 0x10);
                *puVar7 = uVar6;
                thunk_FUN_00a42ab8(puVar7,uVar6);
              }
              else {
                il2cpp_System_Collections_Generic_List_object___AddWithResize
                          (iVar11,uVar6,
                           *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x60) + 0x38));
              }
            }
            else {
              uVar10 = il2cpp_System_String__Concat
                                 (**(undefined4 **)(_UNK_00b4a120 + 0xb49db8 /* -> 0x02b1dcc8: string "<color=#ffc600>Not Translated yet:</color> " */),uVar10,0);
              if (iVar11 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar4 = *(int *)(iVar11 + 8);
              uVar12 = *(uint *)(iVar11 + 0xc);
              piVar9 = *(int **)(_UNK_00b4a124 + 0xb49df4 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
              *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
              iVar2 = *piVar9;
              if (iVar4 == 0) {
                thunk_FUN_00a84e44();
              }
              if (uVar12 < *(uint *)(iVar4 + 0xc)) {
                *(uint *)(iVar11 + 0xc) = uVar12 + 1;
                puVar7 = (undefined4 *)(iVar4 + uVar12 * 4 + 0x10);
                *puVar7 = uVar10;
                thunk_FUN_00a42ab8(puVar7,uVar10);
              }
              else {
                il2cpp_System_Collections_Generic_List_object___AddWithResize
                          (iVar11,uVar10,
                           *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x60) + 0x38));
              }
            }
          }
          else {
            iVar2 = *(int *)(iVar14 + 0x14);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar11 = *(int *)(iVar2 + 8);
            uVar12 = *(uint *)(iVar2 + 0xc);
            iVar4 = **(int **)(_UNK_00b4a10c + 0xb49cd4 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
            puVar7 = *(undefined4 **)(_UNK_00b4a110 + 0xb49cf4 /* -> 0x02b1d30c: string "" */);
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
            uVar10 = *puVar7;
            if (iVar11 == 0) {
              thunk_FUN_00a84e44();
            }
            if (uVar12 < *(uint *)(iVar11 + 0xc)) {
              *(uint *)(iVar2 + 0xc) = uVar12 + 1;
              puVar7 = (undefined4 *)(iVar11 + uVar12 * 4 + 0x10);
              *puVar7 = uVar10;
              thunk_FUN_00a42ab8(puVar7,uVar10);
            }
            else {
              il2cpp_System_Collections_Generic_List_object___AddWithResize
                        (iVar2,uVar10,
                         *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38));
            }
          }
        }
        il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
                  (&uStack_48,**(undefined4 **)(_UNK_00b4a128 + 0xb49ef4 /* -> 0x02b1dca4: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData.Subtitle>.Dispose() */));
      }
      il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
                (&uStack_38,**(undefined4 **)(_UNK_00b4a130 + 0xb49f7c /* -> 0x02b1dca0: MethodInfo Method$System.Collections.Generic.List.Enumerator<SubtitleData>.Dispose() */));
      uVar10 = il2cpp_System_String__Concat
                         (**(undefined4 **)(_UNK_00b4a134 + 0xb49fb0 /* -> 0x02b1dccc: string "🔁 Applied translations for " */),
                          *(undefined4 *)(param_1 + 0x14) /* this->currentLanguage */,0);
      if (*(int *)(**(int **)(_UNK_00b4a138 + 0xb49fcc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__Log(uVar10,0);
      return;
    }
    if (*(uint *)(param_2 + 0xc) <= uVar12) {
      thunk_FUN_00a84e94();
    }
    iVar2 = il2cpp_System_String__IsNullOrWhiteSpace(*(undefined4 *)(param_2 + iVar14 * 4),0);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(param_2 + 0xc);
      if (uVar3 <= uVar12) {
        uVar3 = thunk_FUN_00a84e94();
      }
      iVar2 = il2cpp_TranslationManager__ParseCsvLine(uVar3,*(undefined4 *)(param_2 + iVar14 * 4));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0xc) < 2) {
        uStack_60 = uVar12;
        uVar10 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b4a0d0 + 0xb498ac /* -> 0x02b1d400 */) + 0x24),
                                    &uStack_60);
        if (*(uint *)(param_2 + 0xc) <= uVar12) {
          thunk_FUN_00a84e94();
        }
        uVar10 = il2cpp_System_String__Format
                           (**(undefined4 **)(_UNK_00b4a0d4 + 0xb498dc /* -> 0x02b1dcd8: string "CSV parse problem at line {0}: {1}" */),uVar10,
                            *(undefined4 *)(param_2 + iVar14 * 4),0);
        if (*(int *)(**(int **)(_UNK_00b4a0d8 + 0xb498f4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__LogWarning(uVar10,0);
      }
      else {
        iVar11 = *(int *)(iVar2 + 0x10);
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar11 = il2cpp_System_String__Trim(iVar11,0);
        puVar13 = *(undefined4 **)(_UNK_00b4a0dc + 0xb49838 /* -> 0x02b1dcd0: string """ */);
        if (*(uint *)(iVar2 + 0xc) < 2) {
          thunk_FUN_00a84e94();
        }
        iVar2 = *(int *)(iVar2 + 0x14);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_System_String__Trim(iVar2,0);
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
          iVar4 = 0;
          iVar5 = il2cpp_System_String__StartsWith(0,*puVar13,0);
          if (iVar5 != 0) {
            thunk_FUN_00a84e44();
            iVar4 = 0;
            iVar5 = il2cpp_System_String__EndsWith(0,*puVar13,0);
            if (iVar5 != 0) {
              thunk_FUN_00a84e44();
              goto LAB_00b49958;
            }
          }
        }
        else {
          iVar4 = il2cpp_System_String__StartsWith(iVar11,*puVar13,0);
          if ((iVar4 == 0) ||
             (iVar4 = il2cpp_System_String__EndsWith(iVar11,*puVar13,0), iVar4 == 0)) {
            iVar4 = iVar11;
          }
          else {
LAB_00b49958:
            iVar11 = il2cpp_System_String__Substring(iVar11,1,*(int *)(iVar11 + 8) + -2,0);
            if (iVar11 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar4 = il2cpp_System_String__Replace
                              (iVar11,**(undefined4 **)(_UNK_00b4a0e0 + 0xb49994 /* -> 0x02b1dcdc: string """" */),*puVar13,0);
          }
        }
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          iVar11 = 0;
          iVar5 = il2cpp_System_String__StartsWith(0,*puVar13,0);
          if (iVar5 != 0) {
            thunk_FUN_00a84e44();
            iVar11 = 0;
            iVar5 = il2cpp_System_String__EndsWith(0,*puVar13,0);
            if (iVar5 != 0) {
              thunk_FUN_00a84e44();
              goto LAB_00b49a24;
            }
          }
        }
        else {
          iVar11 = il2cpp_System_String__StartsWith(iVar2,*puVar13,0);
          if ((iVar11 == 0) ||
             (iVar11 = il2cpp_System_String__EndsWith(iVar2,*puVar13,0), iVar11 == 0)) {
            iVar11 = iVar2;
          }
          else {
LAB_00b49a24:
            iVar2 = il2cpp_System_String__Substring(iVar2,1,*(int *)(iVar2 + 8) + -2,0);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar11 = il2cpp_System_String__Replace
                               (iVar2,**(undefined4 **)(_UNK_00b4a0e4 + 0xb49a60 /* -> 0x02b1dcdc: string """" */),*puVar13,0);
          }
        }
        if (*(int *)(**(int **)(_UNK_00b4a0e8 + 0xb49a78 /* -> 0x02b1d2a8: System.Text.RegularExpressions.Regex_TypeInfo (System_Text_RegularExpressions_Regex_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar10 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                           (iVar4,**(undefined4 **)(_UNK_00b4a0f0 + 0xb49aa4 /* -> 0x02b1dcd4: string "<[^>]*>" */),
                            **(undefined4 **)(_UNK_00b4a0ec + 0xb49a98 /* -> 0x02b1d30c: string "" */),0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar6 = il2cpp_System_Collections_Generic_Dictionary_object__object___set_Item
                          (iVar1,uVar10,iVar11,**(undefined4 **)(_UNK_00b4a0f4 + 0xb49ad0 /* -> 0x02b1dc98: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.set_Item() */));
        uVar10 = il2cpp_TranslationManager__NormalizeKey(uVar6,uVar10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          iVar2 = il2cpp_System_Collections_Generic_Dictionary_object__object___ContainsKey
                            (0,uVar10,**(undefined4 **)(_UNK_00b4a0f8 + 0xb49b28 /* -> 0x02b1dc8c: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey() */));
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
            goto LAB_00b49b3c;
          }
        }
        else {
          iVar2 = il2cpp_System_Collections_Generic_Dictionary_object__object___ContainsKey
                            (iVar1,uVar10,**(undefined4 **)(_UNK_00b4a13c + 0xb49b00 /* -> 0x02b1dc8c: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey() */));
          if (iVar2 == 0) {
LAB_00b49b3c:
            il2cpp_System_Collections_Generic_Dictionary_object__object___set_Item
                      (iVar1,uVar10,iVar11,**(undefined4 **)(_UNK_00b4a0fc + 0xb49b50 /* -> 0x02b1dc98: MethodInfo Method$System.Collections.Generic.Dictionary<string, string>.set_Item() */));
          }
        }
      }
    }
    iVar14 = iVar14 + 1;
  } while( true );
}


