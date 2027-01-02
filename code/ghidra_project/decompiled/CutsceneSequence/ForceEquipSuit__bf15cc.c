// CutsceneSequence::ForceEquipSuit
// ELF VA: 0xbf15cc  (Ghidra address 0xc015cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CutsceneSequence) ----
//   CutsceneSequence+0x10  _startEvent
//   CutsceneSequence+0x18  _triggerPlayerSequnceOnStartEvent
//   CutsceneSequence+0x19  _autoPlayOnStart
//   CutsceneSequence+0x1a  _destroyCreatedCrimes
//   CutsceneSequence+0x1c  _triggerEvents
//   CutsceneSequence+0x20  _endEvent
//   CutsceneSequence+0x28  manualEnd
//   CutsceneSequence+0x2c  duration
//   CutsceneSequence+0x30  _pivot
//   CutsceneSequence+0x34  _manualResetAnimationOnEnd
//   CutsceneSequence+0x38  _yOffset
//   CutsceneSequence+0x3c  _transitionSmooth
//   CutsceneSequence+0x40  _matchHipsOnEnd
//   CutsceneSequence+0x44  _hipsDrive
//   CutsceneSequence+0x48  _camDrive
//   CutsceneSequence+0x4c  _fov
//   CutsceneSequence+0x50  _blender
//   CutsceneSequence+0x51  _autoExposure
//   CutsceneSequence+0x52  _liveCamera
//   CutsceneSequence+0x54  _subtitles
//   CutsceneSequence+0x58  _props
//   CutsceneSequence+0x5c  LetterBox_onStart
//   CutsceneSequence+0x5d  LetterBox_onEnd
//   CutsceneSequence+0x60  _cam
//   CutsceneSequence+0x64  crossFadeValue
//   CutsceneSequence+0x68  _hips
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

void il2cpp_CutsceneSequence__ForceEquipSuit(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iStack_2c;
  undefined4 auStack_28 [4];
  
  pcVar11 = (char *)(_UNK_00c01650 + 0xc015e0 /* -> 0x02c1efc3 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01654 + 0xc015f4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    *pcVar11 = '\x01';
  }
  iVar12 = **(int **)(**(int **)(_UNK_00c01658 + 0xc01608 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(iVar12 + 0xf8);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(iVar12 + 0x28);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SuitEquip__SetEquipedSuitIndex(param_2,param_2,0);
  iVar6 = il2cpp_SuitEquip__get_SuitHolder();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x14);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar6 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar6 = *(int *)(iVar6 + param_2 * 4 + 0x10);
  pcVar11 = (char *)(_UNK_00c8b090 + 0xc8a3d0 /* -> 0x02c1f33a */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b094 + 0xc8a3e4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b098 + 0xc8a3f0 /* -> 0x02b20c90: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.TryGetValue() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b09c + 0xc8a3fc /* -> 0x02b20350: MethodInfo Method$System.Collections.Generic.List<GameObject>.Clear() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0a0 + 0xc8a408 /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0a4 + 0xc8a414 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0a8 + 0xc8a420 /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0ac + 0xc8a42c /* -> 0x02b20c94: MethodInfo Method$UnityEngine.Object.Instantiate<SkinnedMeshRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0b0 + 0xc8a438 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0b4 + 0xc8a444 /* -> 0x02b1d4dc: UnityEngine.Transform[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0b8 + 0xc8a450 /* -> 0x02b20c98: string "Suit Data is null" */));
    *pcVar11 = '\x01';
  }
  piVar13 = *(int **)(_UNK_00c8b0bc + 0xc8a468 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  auStack_28[0] = 0;
  iStack_2c = 0;
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar6,0,0);
  if (iVar1 != 0) {
    if (*(int *)(**(int **)(_UNK_00c8b0c0 + 0xc8a4a4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar2 = **(undefined4 **)(_UNK_00c8b0c4 + 0xc8a4c4 /* -> 0x02b20c98: string "Suit Data is null" */);
    if (*(char *)(_UNK_02627a2c + 0x2627920 /* -> 0x02c25c87 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30 /* 0x00505990 */),0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    if (*(char *)(_UNK_02627a3c + 0x2627970 /* -> 0x02c24ba0 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40 /* 0x00505940 */));
      return;
    }
    iVar12 = **(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
    if (*(int *)(iVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar13 = *(int **)(*(int *)(iVar12 + 0x5c) + 4);
    if (piVar13 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar12 = *piVar13;
    uVar9 = (uint)*(ushort *)(iVar12 + 0xb6);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(int *)(iVar12 + 0x58) + 4);
      do {
        if (piVar10[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
          puVar7 = (undefined4 *)(iVar12 + *piVar10 * 8 + 0xd8);
          goto LAB_02627a10;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 2;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined4 *)FUN_00a7b0a8(piVar13,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(piVar13,0,uVar2,puVar7[1]);
    return;
  }
  if (*(char *)(iVar12 + 0x26) == '\0') {
    il2cpp_SuitEquip__CacheBones(iVar12);
  }
  piVar10 = (int *)(iVar12 + 0x1c);
  iVar1 = *piVar10;
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar1 != 0) {
    iVar1 = *piVar10;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar2,0);
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar12 + 0x14);
  uVar2 = *(undefined4 *)(iVar6 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar3,**(undefined4 **)(_UNK_00c8b0c8 + 0xc8a5c4 /* -> 0x02b20c94: MethodInfo Method$UnityEngine.Object.Instantiate<SkinnedMeshRenderer>() */));
  *piVar10 = iVar1;
  thunk_FUN_00a42ab8(piVar10,iVar1);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar11 = (char *)(_UNK_00c8b0cc + 0xc8a608 /* -> 0x02c1ea45 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0d0 + 0xc8a61c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar11 = '\x01';
  }
  puVar7 = *(undefined4 **)(**(int **)(_UNK_00c8b0d4 + 0xc8a634 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar2 = *puVar7;
  uVar3 = puVar7[1];
  uVar14 = puVar7[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar2,uVar3,uVar14,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar11 = (char *)(_UNK_00c8b0d8 + 0xc8a68c /* -> 0x02c1ea48 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0dc + 0xc8a6a0 /* -> 0x02b1d2a4: UnityEngine.Quaternion_TypeInfo (UnityEngine_Quaternion_c*) */));
    *pcVar11 = '\x01';
  }
  puVar7 = *(undefined4 **)(**(int **)(_UNK_00c8b0e0 + 0xc8a6b8 /* -> 0x02b1d2a4: UnityEngine.Quaternion_TypeInfo (UnityEngine_Quaternion_c*) */) + 0x5c);
  uVar15 = *puVar7;
  uVar2 = puVar7[3];
  uVar3 = puVar7[1];
  uVar14 = puVar7[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localRotation(iVar1,uVar15,uVar3,uVar14,uVar2,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar11 = (char *)(_UNK_00c8b0e4 + 0xc8a71c /* -> 0x02c1ead1 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0e8 + 0xc8a730 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar11 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00c8b0ec + 0xc8a748 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  uVar14 = *(undefined4 *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar1,uVar2,uVar3,uVar14,0);
  iVar1 = *piVar10;
  uVar2 = *(undefined4 *)(iVar6 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar1,uVar2,0);
  iVar1 = *(int *)(iVar6 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar9 = 0;
  iVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar13 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c8b0f0 + 0xc8a7e0 /* -> 0x02b1d4dc: UnityEngine.Transform[]_TypeInfo (Il2CppClass*) */),
                                      *(undefined4 *)(iVar1 + 0xc));
  piVar5 = piVar13 + 4;
  while( true ) {
    if (piVar13 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (piVar13[3] <= (int)uVar9) break;
    iVar4 = *(int *)(iVar6 + 0xc);
    iVar1 = *(int *)(iVar12 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Object__get_name(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar1,uVar2,&iStack_2c,**(undefined4 **)(_UNK_00c8b0f4 + 0xc8a890 /* -> 0x02b20c90: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.TryGetValue() */));
    iVar1 = iStack_2c;
    if (iVar4 != 0) {
      if ((iStack_2c != 0) &&
         (iVar4 = thunk_FUN_00a7e138(iStack_2c,*(undefined4 *)(*piVar13 + 0x20)), iVar4 == 0)) {
        uVar2 = thunk_FUN_00a86108();
        FUN_00a41360(uVar2,0);
      }
      if ((uint)piVar13[3] <= uVar9) {
        thunk_FUN_00a84e94();
      }
      *piVar5 = iVar1;
      thunk_FUN_00a42ab8(piVar5,iVar1);
    }
    piVar5 = piVar5 + 1;
    uVar9 = uVar9 + 1;
  }
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_bones(iVar1,piVar13,0);
  iVar1 = *(int *)(iVar6 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar1,0);
  piVar13 = *(int **)(_UNK_00c8b0f8 + 0xc8a950 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar6 + 0xc);
    iVar1 = *(int *)(iVar12 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Object__get_name(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar1,uVar2,auStack_28,**(undefined4 **)(_UNK_00c8b0fc + 0xc8a9d8 /* -> 0x02b20c90: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.TryGetValue() */));
    uVar2 = auStack_28[0];
    if (iVar1 != 0) {
      iVar1 = *piVar10;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_SkinnedMeshRenderer__set_rootBone(iVar1,uVar2,0);
    }
  }
  iVar4 = *(int *)(iVar12 + 0x14);
  iVar1 = *(int *)(iVar12 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_shadowCastingMode(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_shadowCastingMode(iVar1,uVar2,0);
  iVar4 = *(int *)(iVar12 + 0x14);
  iVar1 = *(int *)(iVar12 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_receiveShadows(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_receiveShadows(iVar1,uVar2,0);
  iVar4 = *(int *)(iVar12 + 0x14);
  iVar1 = *(int *)(iVar12 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_quality(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(iVar1,uVar2,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen(iVar1,1,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  iVar4 = *(int *)(iVar12 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_GameObject__get_layer(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__set_layer(iVar1,uVar2,0);
  iVar1 = *(int *)(iVar12 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,0,0);
  if (*(int *)(iVar6 + 0x20) < 0) {
LAB_00c8abf8:
    uVar2 = *(undefined4 *)(iVar12 + 0x30);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar12 + 0x30);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = 0;
      piVar5 = (int *)(iVar1 + 0x20);
      *piVar5 = 0;
      goto LAB_00c8ac78;
    }
  }
  else {
    uVar2 = *(undefined4 *)(iVar12 + 0x30);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8abf8;
    iVar1 = *(int *)(iVar12 + 0x30);
    uVar2 = *(undefined4 *)(iVar6 + 0x20);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(iVar12 + 0x30);
      iVar4 = *(int *)(iVar12 + 0x1c);
      uRam00000024 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar10;
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x20);
    *piVar5 = iVar4;
LAB_00c8ac78:
    thunk_FUN_00a42ab8(piVar5,iVar4);
  }
  if (*(int *)(iVar6 + 0x24) < 0) {
LAB_00c8acd4:
    uVar2 = *(undefined4 *)(iVar12 + 0x34);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    iVar1 = 0;
    if (iVar4 == 0) goto LAB_00c8ad58;
    iVar1 = *(int *)(iVar12 + 0x34);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = 0;
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar12 + 0x34);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8acd4;
    iVar1 = *(int *)(iVar12 + 0x34);
    uVar2 = *(undefined4 *)(iVar6 + 0x24);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(iVar12 + 0x34);
      iVar4 = *(int *)(iVar12 + 0x1c);
      uRam00000014 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar10;
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = iVar4;
  }
  iVar1 = thunk_FUN_00a42ab8(piVar5,iVar4);
LAB_00c8ad58:
  iVar4 = *(int *)(iVar12 + 0x38);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar9 = 0;
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= (int)uVar9) break;
      iVar1 = *(int *)(iVar12 + 0x38);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      uVar2 = *(undefined4 *)(iVar6 + 0x40);
      iVar1 = *(int *)(iVar1 + uVar9 * 4 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitPropOffsetter__ApplyPose(iVar1,uVar2);
      iVar4 = *(int *)(iVar12 + 0x38);
      uVar9 = uVar9 + 1;
    }
  }
  iVar1 = *(int *)(iVar12 + 0x3c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar1 + 0xc)) {
    iVar1 = 0;
    puVar7 = *(undefined4 **)(_UNK_00c8b100 + 0xc8ad98 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
    while( true ) {
      iVar4 = *(int *)(iVar12 + 0x3c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar1) break;
      iVar4 = *(int *)(iVar12 + 0x3c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar1,*puVar7);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      iVar1 = iVar1 + 1;
    }
  }
  iVar1 = *(int *)(iVar12 + 0x3c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar1 + 0xc);
  iVar4 = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  if (0 < iVar8) {
    iVar4 = il2cpp_System_Array__Clear(*(undefined4 *)(iVar1 + 8),0,iVar8,0);
  }
  if (iVar6 == 0) {
    iVar4 = thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar6 + 0x10);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && iVar4 != 0) {
    uVar9 = 0;
    while( true ) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= (int)uVar9) break;
      iVar1 = *(int *)(iVar6 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      il2cpp_SuitEquip__SuitAttach(iVar12,*(undefined4 *)(iVar1 + uVar9 * 4 + 0x10));
      iVar1 = *(int *)(iVar6 + 0x10);
      uVar9 = uVar9 + 1;
    }
  }
  il2cpp_SuitEquip__DisableAbility(iVar12);
  uVar2 = *(undefined4 *)(iVar12 + 0x20);
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar6 != 0) {
    iVar6 = *piVar10;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = 0;
    piVar5 = (int *)il2cpp_UnityEngine_Renderer__get_sharedMaterials(iVar6,0);
    puVar7 = *(undefined4 **)(_UNK_00c8b104 + 0xc8aec0 /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */);
    piVar13 = piVar5 + 4;
    while( true ) {
      if (piVar5 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (piVar5[3] <= (int)uVar9) break;
      uVar2 = *(undefined4 *)(iVar12 + 0x20);
      iVar6 = thunk_FUN_00a7e24c(*puVar7);
      il2cpp_UnityEngine_Material___ctor(iVar6,uVar2,0);
      if ((uint)piVar5[3] <= uVar9) {
        thunk_FUN_00a84e94();
      }
      iVar1 = *piVar13;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Material__get_mainTexture(iVar1,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_Material__set_mainTexture(0,uVar2,0);
      }
      else {
        il2cpp_UnityEngine_Material__set_mainTexture(iVar6,uVar2,0);
        iVar1 = thunk_FUN_00a7e138(iVar6,*(undefined4 *)(*piVar5 + 0x20));
        if (iVar1 == 0) {
          uVar2 = thunk_FUN_00a86108();
          FUN_00a41360(uVar2,0);
        }
      }
      if ((uint)piVar5[3] <= uVar9) {
        thunk_FUN_00a84e94();
      }
      *piVar13 = iVar6;
      thunk_FUN_00a42ab8(piVar13,iVar6);
      uVar9 = uVar9 + 1;
      piVar13 = piVar13 + 1;
    }
    iVar12 = *piVar10;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar12,piVar5,0);
  }
  return;
}


