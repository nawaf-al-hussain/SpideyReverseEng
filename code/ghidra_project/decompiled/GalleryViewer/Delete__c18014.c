// GalleryViewer::Delete
// ELF VA: 0xc18014  (Ghidra address 0xc28014, image base 0x10000)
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

void il2cpp_GalleryViewer__Delete(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint in_fpscr;
  float __x;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pcVar10 = (char *)(_UNK_00c281d8 + 0xc2802c /* -> 0x02c1f0d3 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281dc + 0xc28040 /* -> 0x02b1f9cc: MethodInfo Method$System.Collections.Generic.List<string>.IndexOf() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e0 + 0xc2804c /* -> 0x02b1e814: MethodInfo Method$System.Collections.Generic.List<string>.RemoveAt() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e4 + 0xc28058 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e8 + 0xc28064 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281ec + 0xc28070 /* -> 0x02b1f9d0: string "PHOTO DELETED" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281f0 + 0xc2807c /* -> 0x02b1f9d4: string "COULDN'T DELETE PHOTO" */));
    *pcVar10 = '\x01';
  }
  if (*(char *)(param_1 + 0x94) /* this->_open */ == '\0') {
    return;
  }
  if (*(int *)(**(int **)(_UNK_00c281f4 + 0xc2809c /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_PhotoGallery__Delete(param_2);
  if (iVar6 == 0) {
    uVar7 = **(undefined4 **)(_UNK_00c28204 + 0xc281bc /* -> 0x02b1f9d4: string "COULDN'T DELETE PHOTO" */);
    piVar12 = *(int **)(param_1 + 0x8c) /* this->_toast */;
    if (piVar12 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar7,*(undefined4 *)(*piVar12 + 0x2b4));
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
  iVar6 = *(int *)(param_1 + 0x9c) /* this->_photos */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_System_Collections_Generic_List_object___IndexOf
                    (iVar6,param_2,**(undefined4 **)(_UNK_00c281f8 + 0xc280dc /* -> 0x02b1f9cc: MethodInfo Method$System.Collections.Generic.List<string>.IndexOf() */));
  if (-1 < iVar6) {
    iVar11 = *(int *)(param_1 + 0x9c) /* this->_photos */;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___RemoveAt
              (iVar11,iVar6,**(undefined4 **)(_UNK_00c281fc + 0xc28110 /* -> 0x02b1e814: MethodInfo Method$System.Collections.Generic.List<string>.RemoveAt() */));
  }
  uVar7 = **(undefined4 **)(_UNK_00c28200 + 0xc28124 /* -> 0x02b1f9d0: string "PHOTO DELETED" */);
  *(undefined1 *)(param_1 + 0x98) /* this->_listDirty */ = 1;
  il2cpp_GalleryViewer__ShowToast(param_1,uVar7);
  iVar6 = *(int *)(param_1 + 0x9c) /* this->_photos */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar6 + 0xc) == 0) {
    *(int *)(param_1 + 0xb8) /* this->_viewVersion */ = *(int *)(param_1 + 0xb8) /* this->_viewVersion */ + 1;
    il2cpp_GalleryViewer__DestroyFull(param_1);
    iVar6 = *(int *)(param_1 + 0x54) /* this->_viewerImage */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_RawImage__set_texture(iVar6,0,0);
    iVar6 = *(int *)(param_1 + 0x50) /* this->_viewer */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
    *(undefined4 *)(param_1 + 0xb4) /* this->_viewIndex */ = 0xffffffff;
    if (*(char *)(param_1 + 0x98) /* this->_listDirty */ == '\0') {
      return;
    }
    pcVar10 = (char *)(_UNK_00c25628 + 0xc253a0 /* -> 0x02c1f0c4 */);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c2562c + 0xc253b4 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25630 + 0xc253c0 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25634 + 0xc253cc /* -> 0x02b1f938: string "1 PHOTO" */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25638 + 0xc253d8 /* -> 0x02b1f93c: string "No favorite photos yet.\nTap the star on a photo to add it here." */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c2563c + 0xc253e4 /* -> 0x02b1f940: string "{0} PHOTOS" */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25640 + 0xc253f0 /* -> 0x02b1f944: string "No photos yet.\nOpen the Camera app to take some!" */));
      *pcVar10 = '\x01';
    }
    cVar2 = *(char *)(param_1 + 0x97) /* this->_favoritesOnly */;
    if (*(int *)(**(int **)(_UNK_00c25644 + 0xc25404 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = il2cpp_PhotoGallery__GetPhotos(cVar2 != '\0');
    piVar12 = (int *)(param_1 + 0x9c) /* this->_photos */;
    *piVar12 = iVar6;
    thunk_FUN_00a42ab8(piVar12,iVar6);
    iVar6 = *piVar12;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    __x = *(float *)(iVar6 + 0xc);
    VectorSignedToFloat(__x,(byte)(in_fpscr >> 0x16) & 3);
    pcVar10 = (char *)(_UNK_00c25648 + 0xc25464 /* -> 0x02c1ead3 */);
    if (*pcVar10 == '\0') {
      __x = (float)FUN_00a4122c(*(undefined4 *)(_UNK_00c2564c + 0xc25478 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar10 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00c25650 + 0xc25490 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      __x = (float)thunk_FUN_00a98308();
    }
    ceilf(__x);
    iVar6 = *(int *)(param_1 + 0xa0) /* this->_page */;
    iVar11 = (int)extraout_r0;
    piVar9 = *(int **)(param_1 + 0x40) /* this->_countText */;
    bVar1 = extraout_r0 == _UNK_00c25624 /* 0x7f800000 */;
    iVar13 = *(int *)(param_1 + 0x9c) /* this->_photos */;
    *(undefined1 *)(param_1 + 0x98) /* this->_listDirty */ = 0;
    if (iVar11 < 2) {
      iVar11 = 1;
    }
    if (bVar1) {
      iVar11 = 1;
    }
    iVar8 = iVar11 + -1;
    if (iVar6 < iVar11 + -1) {
      iVar8 = iVar6;
    }
    if (iVar6 < 0) {
      iVar8 = 0;
    }
    *(int *)(param_1 + 0xa0) /* this->_page */ = iVar8;
    *(int *)(param_1 + 0xa4) /* this->_pageCount */ = iVar11;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar13 + 0xc) == 1) {
      uVar7 = **(undefined4 **)(_UNK_00c2565c + 0xc2551c /* -> 0x02b1f938: string "1 PHOTO" */);
    }
    else {
      iVar6 = *piVar12;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_34 = *(undefined4 *)(iVar6 + 0xc);
      uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c25654 + 0xc25540 /* -> 0x02b1d400 */) + 0x24),
                                 &uStack_34);
      uVar7 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c25658 + 0xc25560 /* -> 0x02b1f940: string "{0} PHOTOS" */),uVar7,0);
    }
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar7,*(undefined4 *)(*piVar9 + 0x2b4));
    iVar6 = *(int *)(param_1 + 0x9c) /* this->_photos */;
    iVar11 = *(int *)(param_1 + 0x28) /* this->_emptyState */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0xc);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar11,iVar6 == 0,0);
    uVar7 = **(undefined4 **)(_UNK_00c25660 + 0xc255d0 /* -> 0x02b1f93c: string "No favorite photos yet.\nTap the star on a photo to add it here." */);
    piVar12 = *(int **)(param_1 + 0x2c) /* this->_emptyText */;
    cVar2 = *(char *)(param_1 + 0x97) /* this->_favoritesOnly */;
    uVar3 = **(undefined4 **)(_UNK_00c25664 + 0xc255dc /* -> 0x02b1f944: string "No photos yet.\nOpen the Camera app to take some!" */);
    if (piVar12 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (cVar2 == '\0') {
      uVar7 = uVar3;
    }
    (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar7,*(undefined4 *)(*piVar12 + 0x2b4));
    il2cpp_GalleryViewer__ShowPage(param_1);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x50) /* this->_viewer */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar6,0);
  if (iVar6 == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0x9c) /* this->_photos */;
  iVar6 = *(int *)(param_1 + 0xb4) /* this->_viewIndex */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0xc) + -1;
  if (iVar6 < iVar11) {
    iVar11 = iVar6;
  }
  if (iVar6 < 0) {
    iVar11 = 0;
  }
  pcVar10 = (char *)(_UNK_00c2743c + 0xc27148 /* -> 0x02c1f0cc */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27440 + 0xc2715c /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27444 + 0xc27168 /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27448 + 0xc27174 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2744c + 0xc27180 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27450 + 0xc2718c /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27454 + 0xc27198 /* -> 0x02b1f99c: string "{0} / {1}   <color=#898989>{2:dd MMM yyyy  HH:mm}</color>" */));
    *pcVar10 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0x9c) /* this->_photos */;
  *(int *)(param_1 + 0xb4) /* this->_viewIndex */ = iVar11;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar6,iVar11,**(undefined4 **)(_UNK_00c27458 + 0xc271c4 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
  if (*(int *)(**(int **)(_UNK_00c2745c + 0xc271dc /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_PhotoGallery__GetDate((int)register0x00000054 + -0x30,uVar7);
  uStack_34 = iVar11 + 1;
  piVar12 = *(int **)(param_1 + 0x60) /* this->_viewerInfo */;
  iVar6 = *(int *)(_UNK_00c27460 + 0xc27218 /* -> 0x02b1d400 */);
  uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),&uStack_34);
  iVar13 = *(int *)(param_1 + 0x9c) /* this->_photos */;
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  uStack_38 = *(undefined4 *)(iVar13 + 0xc);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),&uStack_38);
  uVar5 = thunk_FUN_00a7de70(**(undefined4 **)(_UNK_00c27464 + 0xc27260 /* -> 0x02b1d810: System.DateTime_TypeInfo (System_DateTime_c*) */),
                             (int)register0x00000054 + -0x30);
  uVar3 = il2cpp_System_String__Format
                    (**(undefined4 **)(_UNK_00c27468 + 0xc27284 /* -> 0x02b1f99c: string "{0} / {1}   <color=#898989>{2:dd MMM yyyy  HH:mm}</color>" */),uVar3,uVar4,uVar5,0);
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar3,*(undefined4 *)(*piVar12 + 0x2b4));
  iVar6 = *(int *)(param_1 + 0x68) /* this->_viewerPrev */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar6,0 < iVar11,0);
  iVar13 = *(int *)(param_1 + 0x9c) /* this->_photos */;
  iVar6 = *(int *)(param_1 + 0x6c) /* this->_viewerNext */;
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(iVar13 + 0xc);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar6,iVar11 < iVar13 + -1,0);
  iVar6 = *(int *)(param_1 + 0x68) /* this->_viewerPrev */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar2 = *(char *)(iVar6 + 0x9c);
  if (*(int *)(**(int **)(_UNK_00c2746c + 0xc2733c /* -> 0x02b1f8f0: GalleryViewer_TypeInfo (GalleryViewer_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar6,cVar2 != '\0');
  iVar6 = *(int *)(param_1 + 0x6c) /* this->_viewerNext */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar6,*(undefined1 *)(iVar6 + 0x9c));
  il2cpp_GalleryViewer__RefreshFavoriteIcon(param_1);
  il2cpp_GalleryViewer__DestroyFull(param_1);
  iVar6 = *(int *)(param_1 + 0x54) /* this->_viewerImage */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_RawImage__set_texture(iVar6,0,0);
  piVar12 = *(int **)(param_1 + 0x54) /* this->_viewerImage */;
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar12 + 0x178))(piVar12,0,0,0,0,*(undefined4 *)(*piVar12 + 0x17c));
  iVar6 = *(int *)(param_1 + 0x5c) /* this->_viewerLoading */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  *(int *)(param_1 + 0xb8) /* this->_viewVersion */ = *(int *)(param_1 + 0xb8) /* this->_viewVersion */ + 1;
  uVar7 = il2cpp_GalleryViewer___LoadFull(param_1,uVar7);
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar7,0);
  return;
}


