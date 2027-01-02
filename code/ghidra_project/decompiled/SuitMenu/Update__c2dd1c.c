// SuitMenu::Update
// ELF VA: 0xc2dd1c  (Ghidra address 0xc3dd1c, image base 0x10000)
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

void il2cpp_SuitMenu__Update(int param_1)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fStack_48;
  float fStack_44;
  
  fVar10 = *(float *)(param_1 + 0x74) /* this->_suitNameSlider */;
  iVar5 = *(int *)(param_1 + 0x2c) /* this->_currentTab */;
  fVar4 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar3 = _UNK_00c3dedc /* 0x00000000 */;
  iVar6 = *(int *)(param_1 + 0x20) /* this->_suitName */;
  pcVar7 = (char *)(_UNK_00c3dee8 + 0xc3dd60 /* -> 0x02c1eaca */);
  cVar2 = *pcVar7;
  fVar4 = fVar4 * 8.0;
  fVar9 = 1.0;
  if (iVar5 == 0) {
    fVar9 = _UNK_00c3dedc /* 0x00000000 */;
  }
  bVar1 = fVar4 < 0.0;
  if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  if (bVar1) {
    fVar4 = _UNK_00c3dedc /* 0x00000000 */;
  }
  fVar10 = fVar10 + (fVar9 - fVar10) * fVar4;
  *(float *)(param_1 + 0x74) /* this->_suitNameSlider */ = fVar10;
  if (cVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3deec + 0xc3dda4 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    fVar10 = *(float *)(param_1 + 0x74) /* this->_suitNameSlider */;
    *pcVar7 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00c3def0 + 0xc3ddc4 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */);
  iVar5 = *(int *)(*piVar8 + 0x5c);
  fVar4 = fVar10 * *(float *)(iVar5 + 8) * _UNK_00c3dee0 /* -150f */;
  fVar9 = fVar10 * *(float *)(iVar5 + 0xc) * _UNK_00c3dee0 /* -150f */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar6,fVar4,fVar9,0);
  iVar5 = *(int *)(param_1 + 0x44) /* this->_equipEffect */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_48,iVar5,0);
  pcVar7 = (char *)(_UNK_00c3def4 + 0xc3de34 /* -> 0x02c1ece7 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3def8 + 0xc3de4c /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar7 = '\x01';
  }
  iVar6 = *(int *)(*piVar8 + 0x5c);
  fVar10 = *(float *)(iVar6 + 0x10);
  fVar9 = *(float *)(iVar6 + 0x14);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar4 = fVar4 + fVar4;
  bVar1 = fVar4 < 0.0;
  if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  if (bVar1) {
    fVar4 = fVar3;
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar5,fStack_48 + (fVar10 * _UNK_00c3dee4 /* 600f */ - fStack_48) * fVar4,
             fStack_44 + (fVar9 * _UNK_00c3dee4 /* 600f */ - fStack_44) * fVar4,0);
  return;
}


