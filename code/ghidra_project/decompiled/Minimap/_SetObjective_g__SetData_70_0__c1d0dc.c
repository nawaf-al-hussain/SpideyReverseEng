// Minimap::<SetObjective>g__SetData|70_0
// ELF VA: 0xc1d0dc  (Ghidra address 0xc2d0dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Minimap) ----
//   Minimap+0x10  _hideMinimap
//   Minimap+0x14  _deathScreen
//   Minimap+0x18  _rightControlsRoot
//   Minimap+0x1c  _hideRightControls
//   Minimap+0x20  _movementControls
//   Minimap+0x24  _combatControls
//   Minimap+0x28  ControlsOpacity
//   Minimap+0x2c  _zipUpButton
//   Minimap+0x30  _swingRunButton
//   Minimap+0x34  _jumpButton
//   Minimap+0x38  _zipPointButton
//   Minimap+0x3c  _swingSprite
//   Minimap+0x40  _runSprite
//   Minimap+0x44  _actionButton
//   Minimap+0x48  _actionSprites
//   Minimap+0x4c  currentActionIndex
//   Minimap+0x50  _dashAttackButton
//   Minimap+0x54  _comboTxt
//   Minimap+0x58  _comboColor
//   Minimap+0x5c  _comboWarning
//   Minimap+0x60  _comboSize
//   Minimap+0x64  _comboT
//   Minimap+0x68  _damagePulse
//   Minimap+0x6c  _heartPulse
//   Minimap+0x70  _pauseButton
//   Minimap+0x74  _showPauseButton
//   Minimap+0x78  _pauseIni
//   Minimap+0x80  _pauseHide
//   Minimap+0x88  objective_container
//   Minimap+0x8c  objective_title
//   Minimap+0x90  objective_description
//   Minimap+0x94  objective_icon
//   Minimap+0x98  _showObjective
//   Minimap+0x9c  objective_cooldown
//   Minimap+0xa0  _waypointPanel
//   Minimap+0xa4  _minimapRoot
//   Minimap+0xa8  _sideBar
//   Minimap+0xac  _showSideBar
//   Minimap+0xb0  _sideBarFill
//   Minimap+0xb4  _percentage
//   Minimap+0xb8  _pointCrosshair
//   Minimap+0xbc  _renderer
//   Minimap+0xc0  _legendsCanvas
//   Minimap+0xc4  _legendsButton
//   Minimap+0xc8  _showLegends
//   Minimap+0xcc  minimapVideoPlayer
//   Minimap+0xd0  minimapClips
//   Minimap+0xd4  minimapPlayerTimer
//   Minimap+0xd8  minimapPlayerIndex
//   Minimap+0xdc  _sideBarValue
//   Minimap+0xe0  _camera
//   Minimap+0xe4  _pointVisible
//   Minimap+0xe8  _pointPoint
//   Minimap+0xf4  _zoom
//   Minimap+0xf8  _w
//   Minimap+0xfc  _fuserState
//   Minimap+0x100  _fuser
//   Minimap+0x104  _skills
//   Minimap+0x108  _currentObjective
//   Minimap+0x10c  screenCentre
//   Minimap+0x118  screenBounds
//   Minimap+0x124  _vibrateOnce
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

void il2cpp_Minimap___SetObjective_g__SetData_70_0(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  float *pfVar2;
  undefined4 uVar3;
  code *pcVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  int *piVar12;
  int *piVar13;
  float fVar14;
  undefined4 uVar15;
  int *piVar16;
  float fVar17;
  undefined1 auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  
  pcVar5 = (char *)(_UNK_00c2d3cc + 0xc2d0fc /* -> 0x02c1f103 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2d3d0 + 0xc2d110 /* -> 0x02b1e39c: string "\n" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2d3d4 + 0xc2d11c /* -> 0x02b1d478: string " " */));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0x8c) /* this->objective_title */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar6 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(param_3 + 4);
  piVar7 = *(int **)(iVar6 + param_2 * 4 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = *(undefined4 *)(iVar9 + 0xc);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar7 + 0x2b0))(piVar7,uVar10,*(undefined4 *)(*piVar7 + 0x2b4));
  iVar6 = *(int *)(param_1 + 0x90) /* this->objective_description */;
  if (param_2 == 1) {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar6 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    iVar9 = *(int *)(param_3 + 4);
    piVar7 = *(int **)(iVar6 + 0x14);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar9 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = il2cpp_System_String__Replace
                       (iVar6,**(undefined4 **)(_UNK_00c2d3dc + 0xc2d1ec /* -> 0x02b1e39c: string "\n" */),
                        **(undefined4 **)(_UNK_00c2d3d8 + 0xc2d1e0 /* -> 0x02b1d478: string " " */),0);
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    pcVar4 = *(code **)(*piVar7 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
  }
  else {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar6 + 0xc) <= param_2) {
      thunk_FUN_00a84e94();
    }
    iVar9 = *(int *)(param_3 + 4);
    piVar7 = *(int **)(iVar6 + param_2 * 4 + 0x10);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = *(undefined4 *)(iVar9 + 0x10);
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    pcVar4 = *(code **)(*piVar7 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
  }
  (*pcVar4)(piVar7,uVar10,uVar3);
  iVar6 = *(int *)(param_1 + 0x8c) /* this->objective_title */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar6 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(param_1 + 0x94) /* this->objective_icon */;
  piVar7 = *(int **)(iVar6 + param_2 * 4 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar9 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar6 = *(int *)(param_3 + 4);
  piVar12 = *(int **)(iVar9 + param_2 * 4 + 0x10);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = *(undefined4 *)(iVar6 + 0x18);
  uVar15 = *(undefined4 *)(iVar6 + 0x1c);
  uVar10 = *(undefined4 *)(iVar6 + 0x20);
  fVar8 = *(float *)(iVar6 + 0x24);
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  fStack_3c = *(float *)(*piVar12 + 0x17c);
  fStack_40 = fVar8;
  (**(code **)(*piVar12 + 0x178))(piVar12,uVar3,uVar15,uVar10);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  fStack_3c = *(float *)(*piVar7 + 0x17c);
  fStack_40 = fVar8;
  (**(code **)(*piVar7 + 0x178))(piVar7,uVar3,uVar15,uVar10);
  iVar6 = *(int *)(param_1 + 0x94) /* this->objective_icon */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar6 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(param_3 + 4);
  piVar7 = *(int **)(iVar6 + param_2 * 4 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar9 + 0x28);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  pcVar5 = (char *)(_UNK_0277b310 + 0x277af30 /* -> 0x02c27b96 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_0277b314 + 0x277af44 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */),iVar6,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_0277b318 + 0x277af50 /* -> 0x02b1d7a8: UnityEngine.Rect_TypeInfo (UnityEngine_Rect_c*) */));
    *pcVar5 = '\x01';
  }
  piVar12 = *(int **)(_UNK_0277b31c + 0x277af68 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  piVar16 = piVar7 + 0x20;
  iVar9 = *piVar16;
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Inequality(iVar9,0,0);
  if (iVar9 == 0) {
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__op_Inequality(iVar6,0,0);
    if (iVar9 == 0) {
      return;
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Sprite__get_rect(auStack_48,iVar6,0);
    fVar17 = fStack_3c;
    fVar8 = fStack_40;
    if (*(int *)(**(int **)(_UNK_0277b330 + 0x277b0c0 /* -> 0x02b1d7a8: UnityEngine.Rect_TypeInfo (UnityEngine_Rect_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    pcVar5 = (char *)(_UNK_0277b334 + 0x277b0e4 /* -> 0x02c1ea4e */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_0277b338 + 0x277b0f8 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
      *pcVar5 = '\x01';
    }
    pfVar2 = *(float **)(**(int **)(_UNK_0277b33c + 0x277b10c /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
    fVar17 = fVar17 - pfVar2[1];
    fVar8 = fVar8 - *pfVar2;
    *(bool *)(piVar7 + 9) = fVar17 * fVar17 + fVar8 * fVar8 < FLOAT_0277b30c /* 1e-10g */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar1 = 0;
    uVar10 = il2cpp_UnityEngine_Sprite__get_texture(iVar6,0);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__op_Equality(uVar10,0,0);
    if (iVar9 != 0) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = il2cpp_UnityEngine_Sprite__GetSecondaryTextureCount(iVar6,0);
      bVar1 = iVar9 == 0;
    }
  }
  else {
    iVar9 = *piVar16;
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__op_Inequality(iVar9,iVar6,0);
    if (iVar9 == 0) {
      return;
    }
    iVar9 = *piVar16;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Sprite__get_rect(auStack_48,iVar9,0);
    fVar17 = fStack_3c;
    fVar8 = fStack_40;
    piVar13 = *(int **)(_UNK_0277b320 + 0x277aff0 /* -> 0x02b1d7a8: UnityEngine.Rect_TypeInfo (UnityEngine_Rect_c*) */);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__op_Implicit(iVar6,0);
    if (iVar9 == 0) {
      pcVar5 = (char *)(_UNK_0277b324 + 0x277b1bc /* -> 0x02c1ea4e */);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_0277b328 + 0x277b1d0 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
        *pcVar5 = '\x01';
      }
      pfVar2 = *(float **)(**(int **)(_UNK_0277b32c + 0x277b1e4 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
      fVar11 = *pfVar2;
      fVar14 = pfVar2[1];
    }
    else {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Sprite__get_rect(auStack_48,iVar6,0);
      fVar14 = fStack_3c;
      fVar11 = fStack_40;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
    }
    iVar9 = piVar7[0x20];
    *(bool *)(piVar7 + 9) = fVar8 == fVar11 && fVar17 == fVar14;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 0;
    uVar10 = il2cpp_UnityEngine_Sprite__get_texture(iVar9,0);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__op_Implicit(iVar6,0);
    if (iVar9 != 0) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar3 = il2cpp_UnityEngine_Sprite__get_texture(iVar6,0);
    }
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    bVar1 = 0;
    iVar9 = il2cpp_UnityEngine_Object__op_Equality(uVar10,uVar3,0);
    if (iVar9 != 0) {
      bVar1 = il2cpp_UnityEngine_UI_Image__CheckSecondaryTexturesChanged(piVar7,iVar6);
      bVar1 = bVar1 ^ 1;
    }
  }
  piVar7[0x20] = iVar6;
  *(byte *)((int)piVar7 + 0x25) = bVar1;
  thunk_FUN_00aada6c(piVar16,iVar6);
  il2cpp_UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0(piVar7);
  (**(code **)(*piVar7 + 400))(piVar7,*(undefined4 *)(*piVar7 + 0x194));
  il2cpp_UnityEngine_UI_Image__TrackSprite(piVar7);
  return;
}


