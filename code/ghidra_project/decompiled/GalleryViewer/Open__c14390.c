// GalleryViewer::Open
// ELF VA: 0xc14390  (Ghidra address 0xc24390, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GalleryViewer) ----
//   GalleryViewer+0x0  _instance
//   GalleryViewer+0x10  _group
//   GalleryViewer+0x14  _gridArea
//   GalleryViewer+0x18  _grid
//   GalleryViewer+0x1c  _cells
//   GalleryViewer+0x20  _gridSize
//   GalleryViewer+0x28  _emptyState
//   GalleryViewer+0x2c  _emptyText
//   GalleryViewer+0x30  _closeButton
//   GalleryViewer+0x34  _favFilterButton
//   GalleryViewer+0x38  _favFilterBackground
//   GalleryViewer+0x3c  _favFilterIcon
//   GalleryViewer+0x40  _countText
//   GalleryViewer+0x44  _prevPage
//   GalleryViewer+0x48  _nextPage
//   GalleryViewer+0x4c  _pageText
//   GalleryViewer+0x50  _viewer
//   GalleryViewer+0x54  _viewerImage
//   GalleryViewer+0x58  _viewerFitter
//   GalleryViewer+0x5c  _viewerLoading
//   GalleryViewer+0x60  _viewerInfo
//   GalleryViewer+0x64  _viewerClose
//   GalleryViewer+0x68  _viewerPrev
//   GalleryViewer+0x6c  _viewerNext
//   GalleryViewer+0x70  _favButton
//   GalleryViewer+0x74  _favIcon
//   GalleryViewer+0x78  _exportButton
//   GalleryViewer+0x7c  _deleteButton
//   GalleryViewer+0x80  _starFilled
//   GalleryViewer+0x84  _starOutline
//   GalleryViewer+0x88  _messageBoxPrefab
//   GalleryViewer+0x8c  _toast
//   GalleryViewer+0x4  Yellow
//   GalleryViewer+0x14  Light
//   GalleryViewer+0x24  Dark
//   GalleryViewer+0x90  _onClosed
//   GalleryViewer+0x94  _open
//   GalleryViewer+0x95  _spawned
//   GalleryViewer+0x96  _listenersAdded
//   GalleryViewer+0x97  _favoritesOnly
//   GalleryViewer+0x98  _listDirty
//   GalleryViewer+0x9c  _photos
//   GalleryViewer+0xa0  _page
//   GalleryViewer+0xa4  _pageCount
//   GalleryViewer+0xa8  _thumbs
//   GalleryViewer+0xac  _pageVersion
//   GalleryViewer+0xb0  _fullTex
//   GalleryViewer+0xb4  _viewIndex
//   GalleryViewer+0xb8  _viewVersion
//   GalleryViewer+0xbc  _toastTimer
//   GalleryViewer+0xc0  _lastGridSize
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

undefined4 il2cpp_GalleryViewer__Open(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  pcVar2 = (char *)(_UNK_00c24684 + 0xc243a4 /* -> 0x02c1f0be */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24688 + 0xc243b8 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2468c + 0xc243c4 /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24690 + 0xc243d0 /* -> 0x02b1f8f4: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<GalleryViewer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24694 + 0xc243dc /* -> 0x02b1f8f8: MethodInfo Method$UnityEngine.Object.Instantiate<GalleryViewer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24698 + 0xc243e8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2469c + 0xc243f4 /* -> 0x02b1f8fc: MethodInfo Method$UnityEngine.Resources.Load<GalleryViewer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c246a0 + 0xc24400 /* -> 0x02b1f900: string "GalleryViewer" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c246a4 + 0xc2440c /* -> 0x02b1f904: string "GalleryViewer prefab missing at Resources/GalleryViewer" */));
    *pcVar2 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00c246a8 + 0xc24420 /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  piVar5 = *(int **)(_UNK_00c246ac + 0xc24440 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar3 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308(*piVar5);
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
  if (iVar1 != 0) {
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                      (1,**(undefined4 **)(_UNK_00c246b0 + 0xc24494 /* -> 0x02b1f8f4: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<GalleryViewer>() */));
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar4;
    }
    **(undefined4 **)(iVar1 + 0x5c) = uVar3;
    thunk_FUN_00a42ab8(*(undefined4 *)(*piVar4 + 0x5c),uVar3);
  }
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  uVar3 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308(*piVar5);
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
  if (iVar1 != 0) {
    uVar3 = il2cpp_UnityEngine_Resources__Load_object_
                      (**(undefined4 **)(_UNK_00c246b8 + 0xc24538 /* -> 0x02b1f900: string "GalleryViewer" */),
                       **(undefined4 **)(_UNK_00c246b4 + 0xc2452c /* -> 0x02b1f8fc: MethodInfo Method$UnityEngine.Resources.Load<GalleryViewer>() */));
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
    if (iVar1 != 0) {
      if (*(int *)(**(int **)(_UNK_00c246bc + 0xc24578 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__LogError(**(undefined4 **)(_UNK_00c246c0 + 0xc2459c /* -> 0x02b1f904: string "GalleryViewer prefab missing at Resources/GalleryViewer" */),0);
      if (param_1 == 0) {
        return 0;
      }
      (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x20) /* this->_gridSize */,*(undefined4 *)(param_1 + 0x14) /* this->_gridArea */);
      return 0;
    }
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar3,**(undefined4 **)(_UNK_00c246c4 + 0xc245dc /* -> 0x02b1f8f8: MethodInfo Method$UnityEngine.Object.Instantiate<GalleryViewer>() */));
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar4;
    }
    **(undefined4 **)(iVar1 + 0x5c) = uVar3;
    thunk_FUN_00a42ab8(*(undefined4 *)(*piVar4 + 0x5c),uVar3);
    iVar1 = **(int **)(*piVar4 + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x95) = 1;
  }
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GalleryViewer__Show(iVar1,param_1);
  return **(undefined4 **)(*piVar4 + 0x5c);
}


