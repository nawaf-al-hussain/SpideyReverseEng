// Minimap::BlankObjective
// ELF VA: 0xc1cec8  (Ghidra address 0xc2cec8, image base 0x10000)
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

void il2cpp_Minimap__BlankObjective(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  pcVar1 = (char *)(_UNK_00c2cfe0 + 0xc2cedc /* -> 0x02c1f0fe */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2cfe4 + 0xc2cef0 /* -> 0x02b1d30c: string "" */));
    *pcVar1 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x8c) /* this->objective_title */;
  *(undefined1 *)(param_1 + 0x98) /* this->_showObjective */ = 0;
  *(undefined4 *)(param_1 + 0x9c) /* this->objective_cooldown */ = 0;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar2 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  piVar3 = *(int **)(iVar2 + 0x14);
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = *(undefined4 **)(_UNK_00c2cfe8 + 0xc2cf44 /* -> 0x02b1d30c: string "" */);
  (**(code **)(*piVar3 + 0x2b0))(piVar3,*puVar5,*(undefined4 *)(*piVar3 + 0x2b4));
  iVar2 = *(int *)(param_1 + 0x90) /* this->objective_description */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar2 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  piVar3 = *(int **)(iVar2 + 0x14);
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar3 + 0x2b0))(piVar3,*puVar5,*(undefined4 *)(*piVar3 + 0x2b4));
  iVar2 = *(int *)(param_1 + 0x94) /* this->objective_icon */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar2 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar1 = (char *)(_UNK_0266bcec + 0x266bc70 /* -> 0x02c26649 */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_0266bcf0 + 0x266bc84 /* -> 0x02b39534: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<Behaviour>() */),0,0);
    *pcVar1 = '\x01';
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar2 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc /* -> 0x02c26650 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc /* -> 0x004c2640 */);
    *(code **)(_UNK_0266bcfc + 0x266bcdc /* -> 0x02c26650 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,0);
  return;
}


