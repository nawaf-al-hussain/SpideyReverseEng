// GalleryViewer::RefreshFavoriteIcon
// ELF VA: 0xc17514  (Ghidra address 0xc27514, image base 0x10000)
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

void il2cpp_GalleryViewer__RefreshFavoriteIcon(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  
  pcVar7 = (char *)(_UNK_00c27760 + 0xc2752c /* -> 0x02c1f0d0 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27764 + 0xc27540 /* -> 0x02b1d734: MethodInfo Method$UnityEngine.Component.GetComponent<Graphic>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27768 + 0xc2754c /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2776c + 0xc27558 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27770 + 0xc27564 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */));
    *pcVar7 = '\x01';
  }
  iVar8 = *(int *)(param_1 + 0xb4) /* this->_viewIndex */;
  if (iVar8 < 0) {
    iVar8 = *(int *)(param_1 + 0x74) /* this->_favIcon */;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x9c) /* this->_photos */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item
                      (iVar9,iVar8,**(undefined4 **)(_UNK_00c27774 + 0xc27598 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    if (*(int *)(**(int **)(_UNK_00c27778 + 0xc275b0 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_PhotoGallery__IsFavorite(uVar2);
    iVar8 = *(int *)(param_1 + 0x74) /* this->_favIcon */;
    if (iVar9 != 0) {
      puVar3 = (undefined4 *)(param_1 + 0x80) /* this->_starFilled */;
      bVar1 = false;
      goto LAB_00c275fc;
    }
  }
  puVar3 = (undefined4 *)(param_1 + 0x84) /* this->_starOutline */;
  bVar1 = true;
LAB_00c275fc:
  uVar2 = *puVar3;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar8,uVar2,0);
  piVar13 = *(int **)(_UNK_00c2777c + 0xc2762c /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */);
  piVar10 = *(int **)(param_1 + 0x74) /* this->_favIcon */;
  iVar8 = *piVar13;
  if (*(int *)(iVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar8 = *piVar13;
  }
  iVar8 = *(int *)(iVar8 + 0x5c);
  uVar12 = *(undefined4 *)(iVar8 + 0x24);
  uVar11 = *(undefined4 *)(iVar8 + 0x28);
  uVar14 = *(undefined4 *)(iVar8 + 0x2c);
  uVar2 = *(undefined4 *)(iVar8 + 0x30);
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar10 + 0x178))
            (piVar10,uVar12,uVar11,uVar14,uVar2,*(undefined4 *)(*piVar10 + 0x17c));
  iVar8 = *(int *)(param_1 + 0x70) /* this->_favButton */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar10 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar8,**(undefined4 **)(_UNK_00c27780 + 0xc276a8 /* -> 0x02b1d734: MethodInfo Method$UnityEngine.Component.GetComponent<Graphic>() */));
  iVar8 = *piVar13;
  if (bVar1) {
    if (*(int *)(iVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar8 = *piVar13;
    }
    iVar8 = *(int *)(iVar8 + 0x5c);
    puVar3 = (undefined4 *)(iVar8 + 0x20);
    puVar4 = (undefined4 *)(iVar8 + 0x1c);
    puVar5 = (undefined4 *)(iVar8 + 0x18);
    puVar6 = (undefined4 *)(iVar8 + 0x14);
  }
  else {
    if (*(int *)(iVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar8 = *piVar13;
    }
    iVar8 = *(int *)(iVar8 + 0x5c);
    puVar3 = (undefined4 *)(iVar8 + 0x10);
    puVar4 = (undefined4 *)(iVar8 + 0xc);
    puVar5 = (undefined4 *)(iVar8 + 8);
    puVar6 = (undefined4 *)(iVar8 + 4);
  }
  uVar14 = *puVar3;
  uVar2 = *puVar4;
  uVar11 = *puVar5;
  uVar12 = *puVar6;
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar10 + 0x178))
            (piVar10,uVar12,uVar11,uVar2,uVar14,*(undefined4 *)(*piVar10 + 0x17c));
  return;
}


