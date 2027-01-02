// SuitMenu::CreateSuitStudioInstance
// ELF VA: 0xc2af24  (Ghidra address 0xc3af24, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SuitMenu) ----
//   SuitMenu+0x10  _pauseMenu
//   SuitMenu+0x14  _home
//   SuitMenu+0x18  _tabs
//   SuitMenu+0x1c  _abilityTab
//   SuitMenu+0x20  _suitName
//   SuitMenu+0x24  _renderer
//   SuitMenu+0x28  _suitRendererContainer
//   SuitMenu+0x2c  _currentTab
//   SuitMenu+0x30  _mainSuit
//   SuitMenu+0x34  _previewSuit
//   SuitMenu+0x38  _hologramSuit
//   SuitMenu+0x3c  _container
//   SuitMenu+0x40  _prefab
//   SuitMenu+0x44  _equipEffect
//   SuitMenu+0x48  EquipButton
//   SuitMenu+0x4c  _equipButtonTxt
//   SuitMenu+0x50  _equipLocked
//   SuitMenu+0x54  AbilityButton
//   SuitMenu+0x58  _abilityPreview
//   SuitMenu+0x5c  _abilityTitle
//   SuitMenu+0x60  _abilityDescription
//   SuitMenu+0x64  AbilityEquipButton
//   SuitMenu+0x68  _SuitNameTxt
//   SuitMenu+0x6c  _SuitDescriptionTxt
//   SuitMenu+0x70  _deleteButton
//   SuitMenu+0x74  _suitNameSlider
//   SuitMenu+0x78  adWatched
//   SuitMenu+0x7c  _suitInstances
//   SuitMenu+0x80  _suitInstancesOutlines
//   SuitMenu+0x84  _suits
//   SuitMenu+0x88  _NonSelectedColor
//   SuitMenu+0x98  _SelectedColor
//   SuitMenu+0xa8  currentSuit
//   SuitMenu+0x0  IS_SUIT_STUDIO_SKIN
//   SuitMenu+0xac  _suitStudioPrefab
//   SuitMenu+0xb0  _noSuitsText
//   SuitMenu+0xb4  ss_currentSuit
//   SuitMenu+0xb8  ss_suitPath
//   SuitMenu+0xbc  ss_thumbnailPath
//   SuitMenu+0xc0  ss_suitAccessoriesPath
//   SuitMenu+0xc4  ss_suitList
//   SuitMenu+0xc8  ss_suitAccessoriesList
//   SuitMenu+0xcc  ss_suitAccessoriesData
//   SuitMenu+0xd0  ss_instances
//   SuitMenu+0xd4  ss_current
//   SuitMenu+0xd8  ss_current_name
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

int il2cpp_SuitMenu__CreateSuitStudioInstance(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  pcVar6 = (char *)(_UNK_00c3b218 + 0xc3af3c /* -> 0x02c1f14c */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b21c + 0xc3af50 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b220 + 0xc3af5c /* -> 0x02b1f2ec: string "Thumbnail" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b224 + 0xc3af68 /* -> 0x02b1f2f0: string "SuitAccessories" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b228 + 0xc3af74 /* -> 0x02b1df00: string ".jpg" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b22c + 0xc3af80 /* -> 0x02b1df04: string ".jpeg" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b230 + 0xc3af8c /* -> 0x02b1f2f4: string "Suits" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b234 + 0xc3af98 /* -> 0x02b1de38: string ".png" */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0xb0) /* this->_noSuitsText */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = 0;
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00c3b238 + 0xc3afd4 /* -> 0x02b1f2f4: string "Suits" */),0);
  puVar8 = (undefined4 *)(param_1 + 0xb8) /* this->ss_suitPath */;
  *puVar8 = uVar1;
  thunk_FUN_00a42ab8(puVar8,uVar1);
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00c3b23c + 0xc3affc /* -> 0x02b1f2ec: string "Thumbnail" */),0);
  *(undefined4 *)(param_1 + 0xbc) /* this->ss_thumbnailPath */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00c3b240 + 0xc3b020 /* -> 0x02b1f2f0: string "SuitAccessories" */),0);
  *(undefined4 *)(param_1 + 0xc0) /* this->ss_suitAccessoriesPath */ = uVar1;
  thunk_FUN_00a42ab8();
  iVar7 = il2cpp_System_IO_Directory__Exists(*puVar8,0);
  if (iVar7 != 0) {
    iVar2 = il2cpp_System_IO_Directory__GetFiles(*(undefined4 *)(param_1 + 0xb8) /* this->ss_suitPath */,0);
    iVar5 = -1;
    while( true ) {
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar10) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      iVar9 = *(int *)(iVar2 + 0x10 + uVar10 * 4);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
        iVar3 = il2cpp_System_String__EndsWith(0,**(undefined4 **)(_UNK_00c3b244 + 0xc3b0f4 /* -> 0x02b1de38: string ".png" */),0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
          iVar3 = il2cpp_System_String__EndsWith(0,**(undefined4 **)(_UNK_00c3b248 + 0xc3b118 /* -> 0x02b1df00: string ".jpg" */),0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
            goto LAB_00c3b12c;
          }
        }
LAB_00c3b14c:
        iVar3 = *(int *)(param_1 + 0xc4) /* this->ss_suitList */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar11 = *(int *)(iVar3 + 8);
        uVar13 = *(uint *)(iVar3 + 0xc);
        piVar4 = *(int **)(_UNK_00c3b258 + 0xc3b188 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        iVar12 = *piVar4;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar13 < *(uint *)(iVar11 + 0xc)) {
          *(uint *)(iVar3 + 0xc) = uVar13 + 1;
          piVar4 = (int *)(iVar11 + uVar13 * 4 + 0x10);
          *piVar4 = iVar9;
          thunk_FUN_00a42ab8(piVar4,iVar9);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar3,iVar9,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x10) + 0x60) + 0x38));
        }
        iVar5 = iVar5 + 1;
        il2cpp_SuitMenu___CreateSuitStudioInstance_g__CreateInstance_47_0(param_1,iVar9,iVar5);
      }
      else {
        iVar3 = il2cpp_System_String__EndsWith(iVar9,**(undefined4 **)(_UNK_00c3b24c + 0xc3b0ac /* -> 0x02b1de38: string ".png" */),0);
        if ((iVar3 != 0) ||
           (iVar3 = il2cpp_System_String__EndsWith
                              (iVar9,**(undefined4 **)(_UNK_00c3b250 + 0xc3b0cc /* -> 0x02b1df00: string ".jpg" */),0), iVar3 != 0))
        goto LAB_00c3b14c;
LAB_00c3b12c:
        iVar3 = il2cpp_System_String__EndsWith(iVar9,**(undefined4 **)(_UNK_00c3b254 + 0xc3b13c /* -> 0x02b1df04: string ".jpeg" */),0);
        if (iVar3 != 0) goto LAB_00c3b14c;
      }
      uVar10 = uVar10 + 1;
    }
    il2cpp_SuitMenu___CreateSuitStudioInstance_g__CollectAccessories_47_1(param_1);
    il2cpp_UnityEngine_Canvas__ForceUpdateCanvases(0);
  }
  return iVar7;
}


