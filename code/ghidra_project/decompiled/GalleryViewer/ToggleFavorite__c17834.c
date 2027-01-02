// GalleryViewer::ToggleFavorite
// ELF VA: 0xc17834  (Ghidra address 0xc27834, image base 0x10000)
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

void il2cpp_GalleryViewer__ToggleFavorite(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 unaff_lr;
  
  pcVar5 = (char *)(_UNK_00c279bc + 0xc27848 /* -> 0x02c1f0cf */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279c0 + 0xc2785c /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279c4 + 0xc27868 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279c8 + 0xc27874 /* -> 0x02b1f9a4: string "REMOVED FROM FAVORITES" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279cc + 0xc27880 /* -> 0x02b1f9a8: string "ADDED TO FAVORITES" */));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0xb4) /* this->_viewIndex */;
  if (iVar6 < 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x9c) /* this->_photos */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar7,iVar6,**(undefined4 **)(_UNK_00c279d0 + 0xc278b4 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
  if (*(int *)(**(int **)(_UNK_00c279d4 + 0xc278cc /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = il2cpp_PhotoGallery__IsFavorite(uVar1);
  il2cpp_PhotoGallery__SetFavorite(uVar1,uVar2 ^ 1);
  il2cpp_GalleryViewer__RefreshFavoriteIcon(param_1);
  *(undefined1 *)(param_1 + 0x98) /* this->_listDirty */ = 1;
  uVar9 = *(int *)(param_1 + 0xb4) /* this->_viewIndex */ + *(int *)(param_1 + 0xa0) /* this->_page */ * -10;
  if (-1 < (int)uVar9) {
    iVar6 = *(int *)(param_1 + 0x1c) /* this->_cells */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)uVar9 < *(int *)(iVar6 + 0xc)) {
      iVar6 = *(int *)(param_1 + 0x1c) /* this->_cells */;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      iVar6 = *(int *)(iVar6 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar6 + 0x18);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,uVar2 ^ 1,0);
    }
  }
  puVar3 = *(undefined4 **)(_UNK_00c279dc + 0xc279a8 /* -> 0x02b1f9a8: string "ADDED TO FAVORITES" */);
  if (uVar2 != 0) {
    puVar3 = *(undefined4 **)(_UNK_00c279d8 + 0xc279a0 /* -> 0x02b1f9a4: string "REMOVED FROM FAVORITES" */);
  }
  uVar1 = *puVar3;
  piVar8 = *(int **)(param_1 + 0x8c) /* this->_toast */;
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  pcVar4 = *(code **)(*piVar8 + 0x2b0);
  (*pcVar4)(piVar8,uVar1,*(undefined4 *)(*piVar8 + 0x2b4),pcVar4,unaff_r4,unaff_r5,unaff_r6,unaff_lr
           );
  iVar6 = *(int *)(param_1 + 0x8c) /* this->_toast */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar6 = *(int *)(param_1 + 0x8c) /* this->_toast */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_TMPro_TMP_Text__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar6,0);
  *(undefined4 *)(param_1 + 0xbc) /* this->_toastTimer */ = 0x3fe66666;
  return;
}


