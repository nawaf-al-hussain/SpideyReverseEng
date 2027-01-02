// GalleryViewer::<AddListeners>b__60_4
// ELF VA: 0xc18b2c  (Ghidra address 0xc28b2c, image base 0x10000)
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

void il2cpp_GalleryViewer___AddListeners_b__60_4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [24];
  
  pcVar6 = (char *)(_UNK_00c25f78 + 0xc25edc /* -> 0x02c1f0cb */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25f7c + 0xc25ef0 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x50) /* this->_viewer */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar7,0);
  if (iVar7 != 0) {
    iVar7 = *(int *)(param_1 + 0x9c) /* this->_photos */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) != 0) {
      iVar8 = *(int *)(param_1 + 0x9c) /* this->_photos */;
      iVar7 = *(int *)(param_1 + 0xb4) /* this->_viewIndex */;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = iVar7 + -1;
      iVar8 = *(int *)(iVar8 + 0xc) + -1;
      if (iVar7 < iVar8) {
        iVar8 = iVar7;
      }
      if (iVar7 < 0) {
        iVar8 = 0;
      }
      pcVar6 = (char *)(_UNK_00c2743c + 0xc27148 /* -> 0x02c1f0cc */);
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27440 + 0xc2715c /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27444 + 0xc27168 /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27448 + 0xc27174 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c2744c + 0xc27180 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27450 + 0xc2718c /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27454 + 0xc27198 /* -> 0x02b1f99c: string "{0} / {1}   <color=#898989>{2:dd MMM yyyy  HH:mm}</color>" */));
        *pcVar6 = '\x01';
      }
      iVar7 = *(int *)(param_1 + 0x9c) /* this->_photos */;
      *(int *)(param_1 + 0xb4) /* this->_viewIndex */ = iVar8;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item
                        (iVar7,iVar8,**(undefined4 **)(_UNK_00c27458 + 0xc271c4 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
      if (*(int *)(**(int **)(_UNK_00c2745c + 0xc271dc /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_PhotoGallery__GetDate(auStack_30,uVar2);
      iStack_34 = iVar8 + 1;
      piVar9 = *(int **)(param_1 + 0x60) /* this->_viewerInfo */;
      iVar7 = *(int *)(_UNK_00c27460 + 0xc27218 /* -> 0x02b1d400 */);
      uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&iStack_34);
      iVar10 = *(int *)(param_1 + 0x9c) /* this->_photos */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_38 = *(undefined4 *)(iVar10 + 0xc);
      uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&uStack_38);
      uVar5 = thunk_FUN_00a7de70(**(undefined4 **)(_UNK_00c27464 + 0xc27260 /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */),auStack_30);
      uVar3 = il2cpp_System_String__Format
                        (**(undefined4 **)(_UNK_00c27468 + 0xc27284 /* -> 0x02b1f99c: string "{0} / {1}   <color=#898989>{2:dd MMM yyyy  HH:mm}</color>" */),uVar3,uVar4,uVar5,0);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
      iVar7 = *(int *)(param_1 + 0x68) /* this->_viewerPrev */;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar7,0 < iVar8,0);
      iVar10 = *(int *)(param_1 + 0x9c) /* this->_photos */;
      iVar7 = *(int *)(param_1 + 0x6c) /* this->_viewerNext */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(iVar10 + 0xc);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar7,iVar8 < iVar10 + -1,0);
      iVar7 = *(int *)(param_1 + 0x68) /* this->_viewerPrev */;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      cVar1 = *(char *)(iVar7 + 0x9c);
      if (*(int *)(**(int **)(_UNK_00c2746c + 0xc2733c /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_GalleryViewer__SetAlpha(iVar7,cVar1 != '\0');
      iVar7 = *(int *)(param_1 + 0x6c) /* this->_viewerNext */;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GalleryViewer__SetAlpha(iVar7,*(undefined1 *)(iVar7 + 0x9c));
      il2cpp_GalleryViewer__RefreshFavoriteIcon(param_1);
      il2cpp_GalleryViewer__DestroyFull(param_1);
      iVar7 = *(int *)(param_1 + 0x54) /* this->_viewerImage */;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_RawImage__set_texture(iVar7,0,0);
      piVar9 = *(int **)(param_1 + 0x54) /* this->_viewerImage */;
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x178))(piVar9,0,0,0,0,*(undefined4 *)(*piVar9 + 0x17c));
      iVar7 = *(int *)(param_1 + 0x5c) /* this->_viewerLoading */;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
      *(int *)(param_1 + 0xb8) /* this->_viewVersion */ = *(int *)(param_1 + 0xb8) /* this->_viewVersion */ + 1;
      uVar2 = il2cpp_GalleryViewer___LoadFull(param_1,uVar2);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
      return;
    }
  }
  return;
}


