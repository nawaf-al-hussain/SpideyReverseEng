// GalleryViewer::AddListeners
// ELF VA: 0xc14c3c  (Ghidra address 0xc24c3c, image base 0x10000)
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

void il2cpp_GalleryViewer__AddListeners(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  pcVar3 = (char *)(_UNK_00c2518c + 0xc24c54 /* -> 0x02c1f0c1 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25190 + 0xc24c68 /* -> 0x02b1f908: MethodInfo Method$GalleryViewer.Close() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25194 + 0xc24c74 /* -> 0x02b1f90c: MethodInfo Method$GalleryViewer.ConfirmDelete() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25198 + 0xc24c80 /* -> 0x02b1f910: MethodInfo Method$GalleryViewer.Export() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2519c + 0xc24c8c /* -> 0x02b1f914: MethodInfo Method$GalleryViewer.ToggleFavorite() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251a0 + 0xc24c98 /* -> 0x02b1f918: MethodInfo Method$GalleryViewer.<AddListeners>b__60_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251a4 + 0xc24ca4 /* -> 0x02b1f91c: MethodInfo Method$GalleryViewer.<AddListeners>b__60_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251a8 + 0xc24cb0 /* -> 0x02b1f920: MethodInfo Method$GalleryViewer.<AddListeners>b__60_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251ac + 0xc24cbc /* -> 0x02b1f924: MethodInfo Method$GalleryViewer.<AddListeners>b__60_3() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251b0 + 0xc24cc8 /* -> 0x02b1f928: MethodInfo Method$GalleryViewer.<AddListeners>b__60_4() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251b4 + 0xc24cd4 /* -> 0x02b1f92c: MethodInfo Method$GalleryViewer.<AddListeners>b__60_5() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251b8 + 0xc24ce0 /* -> 0x02b1f930: MethodInfo Method$GalleryViewer.<>c__DisplayClass60_0.<AddListeners>b__6() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251bc + 0xc24cec /* -> 0x02b1f934: GalleryViewer.<>c__DisplayClass60_0_TypeInfo (GalleryViewer___c__DisplayClass60_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251c0 + 0xc24cf8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    *pcVar3 = '\x01';
  }
  if (*(char *)(param_1 + 0x96) /* this->_listenersAdded */ != '\0') {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x30) /* this->_closeButton */;
  *(undefined1 *)(param_1 + 0x96) /* this->_listenersAdded */ = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar8 = *(undefined4 **)(_UNK_00c251c4 + 0xc24d38 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251c8 + 0xc24d58 /* -> 0x02b1f908: MethodInfo Method$GalleryViewer.Close() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x34) /* this->_favFilterButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251cc + 0xc24db0 /* -> 0x02b1f918: MethodInfo Method$GalleryViewer.<AddListeners>b__60_0() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x44) /* this->_prevPage */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251d0 + 0xc24e08 /* -> 0x02b1f91c: MethodInfo Method$GalleryViewer.<AddListeners>b__60_1() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x48) /* this->_nextPage */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  uVar5 = 0;
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251d4 + 0xc24e64 /* -> 0x02b1f920: MethodInfo Method$GalleryViewer.<AddListeners>b__60_2() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  puVar9 = *(undefined4 **)(_UNK_00c251d8 + 0xc24e94 /* -> 0x02b1f934: GalleryViewer.<>c__DisplayClass60_0_TypeInfo (GalleryViewer___c__DisplayClass60_0_c*) */);
  puVar10 = *(undefined4 **)(_UNK_00c251dc + 0xc24e9c /* -> 0x02b1f930: MethodInfo Method$GalleryViewer.<>c__DisplayClass60_0.<AddListeners>b__6() */);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x1c) /* this->_cells */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
    iVar4 = thunk_FUN_00a7e24c(*puVar9);
    il2cpp_System_Object___ctor(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar4 + 0xc) = param_1;
    thunk_FUN_00a42ab8((int *)(iVar4 + 0xc),param_1);
    iVar6 = *(int *)(param_1 + 0x1c) /* this->_cells */;
    *(uint *)(iVar4 + 8) = uVar5;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar6 = *(int *)(iVar6 + uVar5 * 4 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0xb4);
    uVar1 = thunk_FUN_00a7e24c(*puVar8);
    il2cpp_UnityEngine_Events_UnityAction___ctor(uVar1,iVar4,*puVar10,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar1,0);
    uVar5 = uVar5 + 1;
  }
  iVar4 = *(int *)(param_1 + 100);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251e0 + 0xc24fa8 /* -> 0x02b1f924: MethodInfo Method$GalleryViewer.<AddListeners>b__60_3() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x68) /* this->_viewerPrev */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251e4 + 0xc25000 /* -> 0x02b1f928: MethodInfo Method$GalleryViewer.<AddListeners>b__60_4() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x6c) /* this->_viewerNext */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251e8 + 0xc25058 /* -> 0x02b1f92c: MethodInfo Method$GalleryViewer.<AddListeners>b__60_5() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x70) /* this->_favButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251ec + 0xc250b0 /* -> 0x02b1f914: MethodInfo Method$GalleryViewer.ToggleFavorite() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x78) /* this->_exportButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251f0 + 0xc25108 /* -> 0x02b1f910: MethodInfo Method$GalleryViewer.Export() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x7c) /* this->_deleteButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251f4 + 0xc25160 /* -> 0x02b1f90c: MethodInfo Method$GalleryViewer.ConfirmDelete() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_026877a8 + 0x2687704 /* -> 0x02c26aa0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac /* 0x004c2144 */));
    return;
  }
  iVar6 = *(int *)(iVar4 + 0xc);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar7 = *(int *)(iVar6 + 8);
  uVar5 = *(uint *)(iVar6 + 0xc);
  piVar2 = *(int **)(_UNK_026877b0 + 0x2687750 /* -> 0x02b3985c: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.Add() */);
  *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (uVar5 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar6 + 0xc) = uVar5 + 1;
    puVar8 = (undefined4 *)(iVar7 + uVar5 * 4 + 0x10);
    *puVar8 = uVar1;
    thunk_FUN_00a42ab8(puVar8,uVar1);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar6,uVar1,*(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x10) + 0x60) + 0x38));
  }
  *(undefined1 *)(iVar4 + 0x14) = 1;
  return;
}


