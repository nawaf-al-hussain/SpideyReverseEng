// GalleryViewer::LayoutGrid
// ELF VA: 0xc15fb0  (Ghidra address 0xc25fb0, image base 0x10000)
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

void il2cpp_GalleryViewer__LayoutGrid(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pcVar1 = (char *)(_UNK_00c26190 + 0xc25fc8 /* -> 0x02c1f0c3 */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26194 + 0xc25fdc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar1 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x18) /* this->_grid */;
  iVar4 = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    iVar4 = *(int *)(param_1 + 0x18) /* this->_grid */;
  }
  fVar10 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x24) /* this->Dark */,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x24) /* this->Dark */ + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x20) /* this->_gridSize */,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x20) /* this->_gridSize */ + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (*(float *)(param_1 + 0xc0) /* this->_lastGridSize */ - *(float *)(iVar2 + 0x4c) * fVar9) / fVar11;
  fVar8 = (((*(float *)(param_1 + 0xc4) - *(float *)(iVar2 + 0x50) * fVar8) / fVar10) * 16.0) / 9.0;
  if (fVar11 < fVar8) {
    fVar8 = fVar11;
  }
  if (fVar8 < 10.0) {
    fVar8 = 10.0;
  }
  fVar9 = fVar8 * 9.0 * _UNK_00c2618c /* 0.0625f */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_GridLayoutGroup__set_cellSize(iVar4,fVar8,fVar9,0);
  iVar4 = 4;
  piVar7 = *(int **)(_UNK_00c26198 + 0xc260b0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x1c) /* this->_cells */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = iVar4 - 4;
    if (*(int *)(iVar2 + 0xc) <= (int)uVar6) break;
    iVar2 = *(int *)(param_1 + 0xa8) /* this->_thumbs */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar6) {
      thunk_FUN_00a84e94();
    }
    uVar5 = *(undefined4 *)(iVar2 + iVar4 * 4);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x1c) /* this->_cells */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar2 = *(int *)(iVar2 + iVar4 * 4);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(param_1 + 0xa8) /* this->_thumbs */;
      uVar5 = *(undefined4 *)(iVar2 + 0x14);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      il2cpp_GalleryThumbnail__Crop(uVar5,*(undefined4 *)(iVar3 + iVar4 * 4));
    }
    iVar4 = iVar4 + 1;
  }
  return;
}


