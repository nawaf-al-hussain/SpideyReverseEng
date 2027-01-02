// Unloaded::<LoadBundleFiles>b__11_0
// ELF VA: 0xbeb330  (Ghidra address 0xbfb330, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Unloaded) ----
//   Unloaded+0x10  _loading
//   Unloaded+0x14  _debugTxt
//   Unloaded+0x18  _progressBar
//   Unloaded+0x0  Instance
//   Unloaded+0x1c  controller
//   Unloaded+0x20  properties
//   Unloaded+0x24  loadedTextures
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

void il2cpp_Unloaded___LoadBundleFiles_b__11_0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uStack_1c;
  
  pcVar4 = (char *)(_UNK_00bfb570 + 0xbfb34c /* -> 0x02c1ef90 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb574 + 0xbfb360 /* -> 0x02b1f4d4: MethodInfo Method$UnityEngine.AssetBundle.LoadAsset<RuntimeAnimatorController>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb578 + 0xbfb36c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb57c + 0xbfb378 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb580 + 0xbfb384 /* -> 0x02b1f4d8: string "<color=red>Error: Animation Controller Not Found!</color> > Failed to read data: YW5pbWF0aW9u \nPlease report at: <color=yellow>contact@rusergames.com" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb584 + 0xbfb390 /* -> 0x02b1f4dc: string "Decrypted bundle length: " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb588 + 0xbfb39c /* -> 0x02b1f4e0: string "FuserController" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb58c + 0xbfb3a8 /* -> 0x02b1f4e4: string "<color=red>Error: Invalid AssetBundle data - YW5pbWF0aW9u</color>\nPlease report at: <color=yellow>contact@rusergames.com</color>" */));
    *pcVar4 = '\x01';
  }
  uStack_1c = 0;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uStack_1c = *(undefined4 *)(param_2 + 0xc);
  uVar1 = il2cpp_System_Int32__ToString(&uStack_1c,0);
  uVar1 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bfb590 + 0xbfb3ec /* -> 0x02b1f4dc: string "Decrypted bundle length: " */),uVar1,0);
  if (*(int *)(**(int **)(_UNK_00bfb594 + 0xbfb400 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Debug__Log(uVar1,0);
  iVar2 = il2cpp_UnityEngine_AssetBundle__LoadFromMemory(param_2,0);
  piVar6 = *(int **)(_UNK_00bfb598 + 0xbfb438 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(iVar2,0,0);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_AssetBundle__LoadAsset_object_
                      (iVar2,**(undefined4 **)(_UNK_00bfb5a4 + 0xbfb4b8 /* -> 0x02b1f4e0: string "FuserController" */),
                       **(undefined4 **)(_UNK_00bfb5a0 + 0xbfb4ac /* -> 0x02b1f4d4: MethodInfo Method$UnityEngine.AssetBundle.LoadAsset<RuntimeAnimatorController>() */));
    puVar5 = (undefined4 *)(param_1 + 0x1c) /* this->controller */;
    *puVar5 = uVar1;
    thunk_FUN_00a42ab8(puVar5,uVar1);
    uVar1 = *puVar5;
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar1,0,0);
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = 0;
    }
    else {
      piVar6 = *(int **)(param_1 + 0x14) /* this->_debugTxt */;
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar6 + 0x2b0))
                (piVar6,**(undefined4 **)(_UNK_00bfb5a8 + 0xbfb524 /* -> 0x02b1f4d8: string "<color=red>Error: Animation Controller Not Found!</color> > Failed to read data: YW5pbWF0aW9u \nPlease report at: <color=yellow>contact@rusergames.com" */),*(undefined4 *)(*piVar6 + 0x2b4)
                );
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = 1;
    }
    il2cpp_UnityEngine_AssetBundle__Unload(iVar2,uVar1,0);
  }
  else {
    piVar6 = *(int **)(param_1 + 0x14) /* this->_debugTxt */;
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar6 + 0x2b0))
              (piVar6,**(undefined4 **)(_UNK_00bfb59c + 0xbfb480 /* -> 0x02b1f4e4: string "<color=red>Error: Invalid AssetBundle data - YW5pbWF0aW9u</color>\nPlease report at: <color=yellow>contact@rusergames.com</color>" */),*(undefined4 *)(*piVar6 + 0x2b4));
  }
  return;
}


