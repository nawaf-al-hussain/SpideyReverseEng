// TranslationManager::ParseCsvLine
// ELF VA: 0xb3a140  (Ghidra address 0xb4a140, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_TranslationManager__ParseCsvLine(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pcVar9 = (char *)(_UNK_00b4a4b4 + 0xb4a158 /* -> 0x02c1eb22 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4b8 + 0xb4a16c /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4bc + 0xb4a178 /* -> 0x02b1dce0: MethodInfo Method$System.Collections.Generic.List<string>.ToArray() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4c0 + 0xb4a184 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4c4 + 0xb4a190 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4c8 + 0xb4a19c /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4cc + 0xb4a1a8 /* -> 0x02b1dce4: MethodInfo Method$System.Collections.Generic.List<string>.set_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4d0 + 0xb4a1b4 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a4d4 + 0xb4a1c0 /* -> 0x02b1dce8: System.Text.StringBuilder_TypeInfo (System_Text_StringBuilder_c*) */));
    *pcVar9 = '\x01';
  }
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b4a4d8 + 0xb4a1d4 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (iVar2,**(undefined4 **)(_UNK_00b4a4dc + 0xb4a1e8 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
  piVar3 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b4a4e0 + 0xb4a1fc /* -> 0x02b1dce8: System.Text.StringBuilder_TypeInfo (System_Text_StringBuilder_c*) */));
  iVar11 = 0;
  il2cpp_System_Text_StringBuilder___ctor(piVar3,0);
  bVar1 = false;
  do {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(param_2 + 8) <= iVar11) {
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(iVar2 + 8);
      uVar10 = *(uint *)(iVar2 + 0xc);
      piVar3 = *(int **)(_UNK_00b4a4e8 + 0xb4a3dc /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      iVar4 = *piVar3;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar11 + 0xc)) {
        *(uint *)(iVar2 + 0xc) = uVar10 + 1;
        puVar7 = (undefined4 *)(iVar11 + uVar10 * 4 + 0x10);
        *puVar7 = uVar6;
        thunk_FUN_00a42ab8(puVar7,uVar6);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar2,uVar6,*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38));
      }
      if (0 < *(int *)(iVar2 + 0xc)) {
        iVar11 = 0;
        puVar7 = *(undefined4 **)(_UNK_00b4a4ec + 0xb4a444 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */);
        puVar12 = *(undefined4 **)(_UNK_00b4a4f0 + 0xb4a44c /* -> 0x02b1dce4: MethodInfo Method$System.Collections.Generic.List<string>.set_Item() */);
        do {
          iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,iVar11,*puVar7);
          if (iVar4 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar6 = il2cpp_System_String__Trim(iVar4,0);
          il2cpp_System_Collections_Generic_List_object___set_Item(iVar2,iVar11,uVar6,*puVar12);
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(iVar2 + 0xc));
      }
      iVar11 = *(int *)(*(int *)(**(int **)(_UNK_00b4a4f4 + 0xb4a4a4 /* -> 0x02b1dce0: MethodInfo Method$System.Collections.Generic.List<string>.ToArray() */) + 0x10) + 0x60);
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar11 = *(int *)(iVar11 + 8);
        if ((*(ushort *)(iVar11 + 0xbd) & 1) == 0) {
          uVar6 = FUN_00a7acd8();
          return uVar6;
        }
        if (*(int *)(iVar11 + 0x74) == 0) {
          uVar6 = thunk_FUN_00a98308();
          return uVar6;
        }
        iVar11 = *(int *)(*(int *)(*(int *)(**(int **)(_UNK_00b4a4f4 + 0xb4a4a4 /* -> 0x02b1dce0: MethodInfo Method$System.Collections.Generic.List<string>.ToArray() */) + 0x10) + 0x60) + 8
                         );
        if ((*(ushort *)(iVar11 + 0xbd) & 1) == 0) {
          uVar6 = FUN_00a7acd8();
          return uVar6;
        }
        uVar6 = **(undefined4 **)(iVar11 + 0x5c);
      }
      else {
        iVar11 = *(int *)(iVar11 + 0xc);
        if ((*(ushort *)(iVar11 + 0xbd) & 1) == 0) {
          uVar6 = FUN_00a7acd8();
          return uVar6;
        }
        uVar6 = thunk_FUN_00a7d340(iVar11,*(int *)(iVar2 + 0xc));
        il2cpp_System_Array__Copy
                  (*(undefined4 *)(iVar2 + 8),0,uVar6,0,*(undefined4 *)(iVar2 + 0xc),0);
      }
      return uVar6;
    }
    iVar4 = il2cpp_System_String__get_Chars(param_2,iVar11,0);
    if (iVar4 == 0x2c) {
      if (bVar1) goto LAB_00b4a2b0;
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar2 + 8);
      uVar10 = *(uint *)(iVar2 + 0xc);
      piVar8 = *(int **)(_UNK_00b4a4e4 + 0xb4a328 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      iVar5 = *piVar8;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar4 + 0xc)) {
        *(uint *)(iVar2 + 0xc) = uVar10 + 1;
        puVar7 = (undefined4 *)(iVar4 + uVar10 * 4 + 0x10);
        *puVar7 = uVar6;
        thunk_FUN_00a42ab8(puVar7,uVar6);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar2,uVar6,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
      }
      bVar1 = false;
      il2cpp_System_Text_StringBuilder__Clear(piVar3,0);
    }
    else if (iVar4 == 0x22) {
      if (bVar1) {
        iVar4 = iVar11 + 1;
        if ((iVar4 < *(int *)(param_2 + 8)) &&
           (iVar5 = il2cpp_System_String__get_Chars(param_2,iVar4,0), iVar5 == 0x22)) {
          if (piVar3 == (int *)0x0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Text_StringBuilder__Append(piVar3,0x22,0);
          bVar1 = true;
          iVar11 = iVar4;
          goto LAB_00b4a384;
        }
      }
      bVar1 = (bool)(bVar1 ^ 1);
    }
    else {
LAB_00b4a2b0:
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Text_StringBuilder__Append(piVar3,iVar4,0);
    }
LAB_00b4a384:
    iVar11 = iVar11 + 1;
  } while( true );
}


