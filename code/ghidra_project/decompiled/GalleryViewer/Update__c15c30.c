// GalleryViewer::Update
// ELF VA: 0xc15c30  (Ghidra address 0xc25c30, image base 0x10000)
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

void il2cpp_GalleryViewer__Update(int param_1)

{
  bool bVar1;
  char cVar2;
  float extraout_r0;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined8 in_stack_ffffffd8;
  
  pcVar7 = (char *)(_UNK_00c25eb8 + 0xc25c4c /* -> 0x02c1f0c2 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25ebc + 0xc25c60 /* -> 0x02b1d7a8: UnityEngine.Rect_TypeInfo (UnityEngine_Rect_c*) */));
    *pcVar7 = '\x01';
  }
  if (*(char *)(param_1 + 0x94) /* this->_open */ != '\0') {
    iVar3 = il2cpp_UnityEngine_Input__GetKeyDown(0x1b,0);
    iVar8 = *(int *)(param_1 + 0x50) /* this->_viewer */;
    if (iVar3 != 0) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar8,0);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xb8) /* this->_viewVersion */ = *(int *)(param_1 + 0xb8) /* this->_viewVersion */ + 1;
        il2cpp_GalleryViewer__DestroyFull(param_1);
        iVar3 = *(int *)(param_1 + 0x54) /* this->_viewerImage */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_UI_RawImage__set_texture(iVar3,0,0);
        iVar3 = *(int *)(param_1 + 0x50) /* this->_viewer */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
        *(undefined4 *)(param_1 + 0xb4) /* this->_viewIndex */ = 0xffffffff;
        if (*(char *)(param_1 + 0x98) /* this->_listDirty */ == '\0') {
          return;
        }
        pcVar7 = (char *)(_UNK_00c25628 + 0xc253a0 /* -> 0x02c1f0c4 */);
        if (*pcVar7 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c2562c + 0xc253b4 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25630 + 0xc253c0 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25634 + 0xc253cc /* -> 0x02b1f938: string "1 PHOTO" */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25638 + 0xc253d8 /* -> 0x02b1f93c: string "No favorite photos yet.\nTap the star on a photo to add it here." */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c2563c + 0xc253e4 /* -> 0x02b1f940: string "{0} PHOTOS" */));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25640 + 0xc253f0 /* -> 0x02b1f944: string "No photos yet.\nOpen the Camera app to take some!" */));
          *pcVar7 = '\x01';
        }
        cVar2 = *(char *)(param_1 + 0x97) /* this->_favoritesOnly */;
        if (*(int *)(**(int **)(_UNK_00c25644 + 0xc25404 /* -> 0x02b1d818: PhotoGallery_TypeInfo (PhotoGallery_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar3 = il2cpp_PhotoGallery__GetPhotos(cVar2 != '\0');
        piVar5 = (int *)(param_1 + 0x9c) /* this->_photos */;
        *piVar5 = iVar3;
        thunk_FUN_00a42ab8(piVar5,iVar3);
        iVar3 = *piVar5;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar12 = *(float *)(iVar3 + 0xc);
        VectorSignedToFloat(fVar12,(byte)(in_fpscr >> 0x16) & 3);
        pcVar7 = (char *)(_UNK_00c25648 + 0xc25464 /* -> 0x02c1ead3 */);
        if (*pcVar7 == '\0') {
          fVar12 = (float)FUN_00a4122c(*(undefined4 *)(_UNK_00c2564c + 0xc25478 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
          *pcVar7 = '\x01';
        }
        if (*(int *)(**(int **)(_UNK_00c25650 + 0xc25490 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
          fVar12 = (float)thunk_FUN_00a98308();
        }
        ceilf(fVar12);
        iVar3 = *(int *)(param_1 + 0xa0) /* this->_page */;
        iVar8 = (int)extraout_r0;
        piVar9 = *(int **)(param_1 + 0x40) /* this->_countText */;
        bVar1 = extraout_r0 == _UNK_00c25624 /* 0x7f800000 */;
        iVar11 = *(int *)(param_1 + 0x9c) /* this->_photos */;
        *(undefined1 *)(param_1 + 0x98) /* this->_listDirty */ = 0;
        if (iVar8 < 2) {
          iVar8 = 1;
        }
        if (bVar1) {
          iVar8 = 1;
        }
        iVar4 = iVar8 + -1;
        if (iVar3 < iVar8 + -1) {
          iVar4 = iVar3;
        }
        if (iVar3 < 0) {
          iVar4 = 0;
        }
        *(int *)(param_1 + 0xa0) /* this->_page */ = iVar4;
        *(int *)(param_1 + 0xa4) /* this->_pageCount */ = iVar8;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar11 + 0xc) == 1) {
          uVar6 = **(undefined4 **)(_UNK_00c2565c + 0xc2551c /* -> 0x02b1f938: string "1 PHOTO" */);
        }
        else {
          iVar3 = *piVar5;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          uStack_34 = *(undefined4 *)(iVar3 + 0xc);
          uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c25654 + 0xc25540 /* -> 0x02b1d400 */) + 0x24),
                                     &uStack_34);
          uVar6 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c25658 + 0xc25560 /* -> 0x02b1f940: string "{0} PHOTOS" */),uVar6,0);
        }
        if (piVar9 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar6,*(undefined4 *)(*piVar9 + 0x2b4));
        iVar3 = *(int *)(param_1 + 0x9c) /* this->_photos */;
        iVar8 = *(int *)(param_1 + 0x28) /* this->_emptyState */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar8,iVar3 == 0,0);
        uVar6 = **(undefined4 **)(_UNK_00c25660 + 0xc255d0 /* -> 0x02b1f93c: string "No favorite photos yet.\nTap the star on a photo to add it here." */);
        piVar5 = *(int **)(param_1 + 0x2c) /* this->_emptyText */;
        cVar2 = *(char *)(param_1 + 0x97) /* this->_favoritesOnly */;
        uVar10 = **(undefined4 **)(_UNK_00c25664 + 0xc255dc /* -> 0x02b1f944: string "No photos yet.\nOpen the Camera app to take some!" */);
        if (piVar5 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        if (cVar2 == '\0') {
          uVar6 = uVar10;
        }
        (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar6,*(undefined4 *)(*piVar5 + 0x2b4));
        il2cpp_GalleryViewer__ShowPage(param_1);
        return;
      }
      pcVar7 = (char *)(_UNK_00c257e4 + 0xc256fc /* -> 0x02c1f0bf */);
      if (*pcVar7 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c257e8 + 0xc25710 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
        *pcVar7 = '\x01';
      }
      if (*(char *)(param_1 + 0x94) /* this->_open */ != '\0') {
        *(undefined1 *)(param_1 + 0x94) /* this->_open */ = 0;
        il2cpp_UnityEngine_MonoBehaviour__StopAllCoroutines(param_1,0);
        il2cpp_GalleryViewer__CloseViewer(param_1,0);
        il2cpp_GalleryViewer__ReleaseThumbs(param_1);
        piVar5 = (int *)(param_1 + 0x90) /* this->_onClosed */;
        iVar8 = *piVar5;
        *piVar5 = 0;
        thunk_FUN_00a42ab8(piVar5,0);
        cVar2 = *(char *)(param_1 + 0x95) /* this->_spawned */;
        iVar3 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
        if (cVar2 == '\0') {
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
        }
        else {
          if (*(int *)(**(int **)(_UNK_00c257ec + 0xc25788 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          il2cpp_UnityEngine_Object__Destroy(iVar3,0);
        }
        if (iVar8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00c257dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar8 + 0xc))(*(undefined4 *)(iVar8 + 0x20),*(undefined4 *)(iVar8 + 0x14));
          return;
        }
      }
      return;
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar8,0);
    iVar8 = il2cpp_UnityEngine_Input__GetKeyDown(0x114,0);
    if (iVar3 == 0) {
      if (iVar8 != 0) {
        iVar3 = *(int *)(param_1 + 0xa4) /* this->_pageCount */ + -1;
        iVar8 = *(int *)(param_1 + 0xa0) /* this->_page */ + -1;
        if (iVar8 < iVar3) {
          iVar3 = iVar8;
        }
        if (iVar8 < 0) {
          iVar3 = 0;
        }
        if (iVar3 != *(int *)(param_1 + 0xa0) /* this->_page */) {
          *(int *)(param_1 + 0xa0) /* this->_page */ = iVar3;
          il2cpp_GalleryViewer__ShowPage(param_1);
        }
      }
      iVar3 = il2cpp_UnityEngine_Input__GetKeyDown(0x113,0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_1 + 0xa4) /* this->_pageCount */ + -1;
        iVar8 = *(int *)(param_1 + 0xa0) /* this->_page */ + 1;
        if (iVar8 < iVar3) {
          iVar3 = iVar8;
        }
        if (iVar8 < 0) {
          iVar3 = 0;
        }
        if (iVar3 != *(int *)(param_1 + 0xa0) /* this->_page */) {
          *(int *)(param_1 + 0xa0) /* this->_page */ = iVar3;
          il2cpp_GalleryViewer__ShowPage(param_1);
        }
      }
    }
    else {
      if (iVar8 != 0) {
        il2cpp_GalleryViewer__StepViewer(param_1,0xffffffff);
      }
      iVar3 = il2cpp_UnityEngine_Input__GetKeyDown(0x113,0);
      if (iVar3 != 0) {
        il2cpp_GalleryViewer__StepViewer(param_1,1);
      }
    }
    iVar3 = *(int *)(param_1 + 0x14) /* this->_gridArea */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_RectTransform__get_rect(auStack_30,iVar3,0);
    fVar12 = (float)((ulonglong)in_stack_ffffffd8 >> 0x20);
    if (*(int *)(**(int **)(_UNK_00c25ec0 + 0xc25de8 /* -> 0x02b1d7a8: UnityEngine.Rect_TypeInfo (UnityEngine_Rect_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar14 = fVar12 - *(float *)(param_1 + 0xc4);
    fVar13 = (float)in_stack_ffffffd8 - *(float *)(param_1 + 0xc0) /* this->_lastGridSize */;
    if (_UNK_00c25eb4 /* 0x2edbe6fe */ <= fVar14 * fVar14 + fVar13 * fVar13) {
      *(float *)(param_1 + 0xc0) /* this->_lastGridSize */ = (float)in_stack_ffffffd8;
      *(float *)(param_1 + 0xc4) = fVar12;
      il2cpp_GalleryViewer__LayoutGrid(param_1);
    }
    fVar12 = *(float *)(param_1 + 0xbc) /* this->_toastTimer */;
    if (0.0 < fVar12) {
      fVar13 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
      fVar12 = fVar12 - fVar13;
      *(float *)(param_1 + 0xbc) /* this->_toastTimer */ = fVar12;
      if (fVar12 <= 0.0) {
        iVar3 = *(int *)(param_1 + 0x8c) /* this->_toast */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
      }
    }
  }
  return;
}


