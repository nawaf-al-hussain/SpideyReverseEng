// GalleryViewer::Downscale
// ELF VA: 0xc16da8  (Ghidra address 0xc26da8, image base 0x10000)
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

int il2cpp_GalleryViewer__Downscale(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  uint uVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char *pcVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  double dStack_40;
  
  pcVar5 = (char *)(_UNK_00c27078 + 0xc26dc8 /* -> 0x02c1f0c8 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2707c + 0xc26ddc /* -> 0x02b1d1b8: UnityEngine.Graphics_TypeInfo (UnityEngine_Graphics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27080 + 0xc26de8 /* -> 0x02b1d5a8: UnityEngine.Texture2D_TypeInfo (UnityEngine_Texture2D_c*) */));
    *pcVar5 = '\x01';
  }
  if (param_1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = (**(code **)(*param_1 + 0xf0))(param_1,*(undefined4 *)(*param_1 + 0xf4));
  uVar2 = (**(code **)(*param_1 + 0xe0))(param_1,*(undefined4 *)(*param_1 + 0xe4));
  fVar9 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = (double)CONCAT44(extraout_s1,fVar7);
  pcVar5 = (char *)(_UNK_00c27084 + 0xc26e4c /* -> 0x02c1ead4 */);
  if (*pcVar5 == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(_UNK_00c27088 + 0xc26e64 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    dVar8 = (double)CONCAT44(extraout_s1_00,uVar1);
    *pcVar5 = '\x01';
  }
  fVar10 = (fVar9 * fVar7) / fVar10;
  if (*(int *)(**(int **)(_UNK_00c2708c + 0xc26e7c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    uVar1 = thunk_FUN_00a98308();
    dVar8 = (double)CONCAT44(extraout_s1_01,uVar1);
  }
  dVar8 = modf(dVar8,SUB84((double)fVar10,0));
  in_fpscr = in_fpscr & 0xfffffff;
  if (NAN(fVar10)) {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != -0.5) {
      ceil(dVar8);
      uVar1 = extraout_r0_00;
      uVar2 = extraout_r1_00;
LAB_00c26f14:
      dVar8 = (double)CONCAT44(uVar2,uVar1);
      goto LAB_00c26f18;
    }
    dVar8 = -1.0;
  }
  else {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != 0.5) {
      floor(dVar8);
      uVar1 = extraout_r0_01;
      uVar2 = extraout_r1_01;
      goto LAB_00c26f14;
    }
    dVar8 = 1.0;
  }
  uVar3 = FUN_00b05754(SUB84(dStack_40,0),(int)((ulonglong)dStack_40 >> 0x20));
  dVar8 = dStack_40 + dVar8;
  if ((uVar3 & 1) == 0) {
    dVar8 = dStack_40;
  }
LAB_00c26f18:
  iVar6 = (int)(longlong)dVar8;
  in_fpscr = in_fpscr & 0xfffffff;
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  if (dVar8 == _UNK_00c27070 /* 0x00000000 */) {
    iVar6 = 1;
  }
  uVar1 = il2cpp_UnityEngine_RenderTexture__GetTemporary(param_2,iVar6,0,0,0);
  if (*(int *)(**(int **)(_UNK_00c27090 + 0xc26f64 /* -> 0x02b1d1b8: UnityEngine.Graphics_TypeInfo (UnityEngine_Graphics_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Graphics__Blit(param_1,uVar1,0);
  uVar2 = il2cpp_UnityEngine_RenderTexture__get_active(0);
  il2cpp_UnityEngine_RenderTexture__set_active(uVar1,0);
  iVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c27094 + 0xc26fa8 /* -> 0x02b1d5a8: UnityEngine.Texture2D_TypeInfo (UnityEngine_Texture2D_c*) */));
  il2cpp_UnityEngine_Texture2D___ctor(iVar4,param_2,iVar6,3,0,0);
  uVar11 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Texture2D__ReadPixels(0,0,0,fVar9,uVar11,0,0,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Texture2D__ReadPixels(iVar4,0,0,fVar9,uVar11,0,0,0);
  }
  il2cpp_UnityEngine_Texture2D__Apply(iVar4,0,0,0);
  il2cpp_UnityEngine_RenderTexture__set_active(uVar2,0);
  il2cpp_UnityEngine_RenderTexture__ReleaseTemporary(uVar1,0);
  return iVar4;
}


