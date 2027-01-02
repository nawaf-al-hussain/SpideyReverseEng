// SuitEquip::TransferSkin
// ELF VA: 0xc7a3b4  (Ghidra address 0xc8a3b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SuitEquip) ----
//   SuitEquip+0x10  animator
//   SuitEquip+0x14  Default_SkinnedMeshRender
//   SuitEquip+0x18  boneDict
//   SuitEquip+0x1c  Created_SkinnedMeshRender
//   SuitEquip+0x20  EffectMaterial
//   SuitEquip+0x24  _main
//   SuitEquip+0x25  _autoLoad
//   SuitEquip+0x26  _cached
//   SuitEquip+0x0  _suitHolder
//   SuitEquip+0x28  _equipedAbility
//   SuitEquip+0x2c  _abilities
//   SuitEquip+0x30  _talk
//   SuitEquip+0x34  _blink
//   SuitEquip+0x38  _props
//   SuitEquip+0x3c  _createdAttachments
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

void il2cpp_SuitEquip__TransferSkin(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iStack_2c;
  undefined4 uStack_28;
  
  pcVar10 = (char *)(_UNK_00c8b090 + 0xc8a3d0 /* -> 0x02c1f33a */);
  if (*pcVar10 == '\0') {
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
    *pcVar10 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c8b0bc + 0xc8a468 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uStack_28 = 0;
  iStack_2c = 0;
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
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
    iVar1 = **(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar11 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
    if (piVar11 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *piVar11;
    uVar8 = (uint)*(ushort *)(iVar1 + 0xb6);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(int *)(iVar1 + 0x58) + 4);
      do {
        if (piVar9[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
          puVar6 = (undefined4 *)(iVar1 + *piVar9 * 8 + 0xd8);
          goto LAB_02627a10;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 2;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined4 *)FUN_00a7b0a8(piVar11,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(piVar11,0,uVar2,puVar6[1]);
    return;
  }
  if (*(char *)(param_1 + 0x26) /* this->_cached */ == '\0') {
    il2cpp_SuitEquip__CacheBones(param_1);
  }
  piVar9 = (int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
  iVar1 = *piVar9;
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar1 != 0) {
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar2,0);
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar3,**(undefined4 **)(_UNK_00c8b0c8 + 0xc8a5c4 /* -> 0x02b20c94: MethodInfo Method$UnityEngine.Object.Instantiate<SkinnedMeshRenderer>() */));
  *piVar9 = iVar1;
  thunk_FUN_00a42ab8(piVar9,iVar1);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar10 = (char *)(_UNK_00c8b0cc + 0xc8a608 /* -> 0x02c1ea45 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0d0 + 0xc8a61c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar10 = '\x01';
  }
  puVar6 = *(undefined4 **)(**(int **)(_UNK_00c8b0d4 + 0xc8a634 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  uVar12 = puVar6[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar2,uVar3,uVar12,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar10 = (char *)(_UNK_00c8b0d8 + 0xc8a68c /* -> 0x02c1ea48 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0dc + 0xc8a6a0 /* -> 0x02b1d2a4: UnityEngine.Quaternion_TypeInfo (UnityEngine_Quaternion_c*) */));
    *pcVar10 = '\x01';
  }
  puVar6 = *(undefined4 **)(**(int **)(_UNK_00c8b0e0 + 0xc8a6b8 /* -> 0x02b1d2a4: UnityEngine.Quaternion_TypeInfo (UnityEngine_Quaternion_c*) */) + 0x5c);
  uVar13 = *puVar6;
  uVar2 = puVar6[3];
  uVar3 = puVar6[1];
  uVar12 = puVar6[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localRotation(iVar1,uVar13,uVar3,uVar12,uVar2,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar10 = (char *)(_UNK_00c8b0e4 + 0xc8a71c /* -> 0x02c1ead1 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0e8 + 0xc8a730 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar10 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00c8b0ec + 0xc8a748 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  uVar12 = *(undefined4 *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar1,uVar2,uVar3,uVar12,0);
  iVar1 = *piVar9;
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar1,uVar2,0);
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = 0;
  iVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar11 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c8b0f0 + 0xc8a7e0 /* -> 0x02b1d4dc: UnityEngine.Transform[]_TypeInfo (Il2CppClass*) */),
                                      *(undefined4 *)(iVar1 + 0xc));
  piVar5 = piVar11 + 4;
  while( true ) {
    if (piVar11 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (piVar11[3] <= (int)uVar8) break;
    iVar4 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(param_1 + 0x18) /* this->boneDict */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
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
         (iVar4 = thunk_FUN_00a7e138(iStack_2c,*(undefined4 *)(*piVar11 + 0x20)), iVar4 == 0)) {
        uVar2 = thunk_FUN_00a86108();
        FUN_00a41360(uVar2,0);
      }
      if ((uint)piVar11[3] <= uVar8) {
        thunk_FUN_00a84e94();
      }
      *piVar5 = iVar1;
      thunk_FUN_00a42ab8(piVar5,iVar1);
    }
    piVar5 = piVar5 + 1;
    uVar8 = uVar8 + 1;
  }
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_bones(iVar1,piVar11,0);
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar1,0);
  piVar11 = *(int **)(_UNK_00c8b0f8 + 0xc8a950 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(param_1 + 0x18) /* this->boneDict */;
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
                      (iVar1,uVar2,&uStack_28,**(undefined4 **)(_UNK_00c8b0fc + 0xc8a9d8 /* -> 0x02b20c90: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.TryGetValue() */));
    uVar2 = uStack_28;
    if (iVar1 != 0) {
      iVar1 = *piVar9;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_SkinnedMeshRenderer__set_rootBone(iVar1,uVar2,0);
    }
  }
  iVar4 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  iVar1 = *(int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_shadowCastingMode(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_shadowCastingMode(iVar1,uVar2,0);
  iVar4 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  iVar1 = *(int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_receiveShadows(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_receiveShadows(iVar1,uVar2,0);
  iVar4 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  iVar1 = *(int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_quality(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(iVar1,uVar2,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen(iVar1,1,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  iVar4 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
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
  iVar1 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,0,0);
  if (*(int *)(param_2 + 0x20) < 0) {
LAB_00c8abf8:
    uVar2 = *(undefined4 *)(param_1 + 0x30) /* this->_talk */;
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x30) /* this->_talk */;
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
    uVar2 = *(undefined4 *)(param_1 + 0x30) /* this->_talk */;
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8abf8;
    iVar1 = *(int *)(param_1 + 0x30) /* this->_talk */;
    uVar2 = *(undefined4 *)(param_2 + 0x20);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(param_1 + 0x30) /* this->_talk */;
      iVar4 = *(int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
      uRam00000024 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar9;
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x20);
    *piVar5 = iVar4;
LAB_00c8ac78:
    thunk_FUN_00a42ab8(piVar5,iVar4);
  }
  if (*(int *)(param_2 + 0x24) < 0) {
LAB_00c8acd4:
    uVar2 = *(undefined4 *)(param_1 + 0x34) /* this->_blink */;
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    iVar1 = 0;
    if (iVar4 == 0) goto LAB_00c8ad58;
    iVar1 = *(int *)(param_1 + 0x34) /* this->_blink */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = 0;
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x34) /* this->_blink */;
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8acd4;
    iVar1 = *(int *)(param_1 + 0x34) /* this->_blink */;
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(param_1 + 0x34) /* this->_blink */;
      iVar4 = *(int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
      uRam00000014 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar9;
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = iVar4;
  }
  iVar1 = thunk_FUN_00a42ab8(piVar5,iVar4);
LAB_00c8ad58:
  iVar4 = *(int *)(param_1 + 0x38) /* this->_props */;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar8 = 0;
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= (int)uVar8) break;
      iVar1 = *(int *)(param_1 + 0x38) /* this->_props */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      uVar2 = *(undefined4 *)(param_2 + 0x40);
      iVar1 = *(int *)(iVar1 + uVar8 * 4 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitPropOffsetter__ApplyPose(iVar1,uVar2);
      iVar4 = *(int *)(param_1 + 0x38) /* this->_props */;
      uVar8 = uVar8 + 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c) /* this->_createdAttachments */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar1 + 0xc)) {
    iVar1 = 0;
    puVar6 = *(undefined4 **)(_UNK_00c8b100 + 0xc8ad98 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x3c) /* this->_createdAttachments */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar1) break;
      iVar4 = *(int *)(param_1 + 0x3c) /* this->_createdAttachments */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar1,*puVar6);
      if (*(int *)(*piVar11 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      iVar1 = iVar1 + 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c) /* this->_createdAttachments */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar1 + 0xc);
  iVar4 = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  if (0 < iVar7) {
    iVar4 = il2cpp_System_Array__Clear(*(undefined4 *)(iVar1 + 8),0,iVar7,0);
  }
  if (param_2 == 0) {
    iVar4 = thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && iVar4 != 0) {
    uVar8 = 0;
    while( true ) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= (int)uVar8) break;
      iVar1 = *(int *)(param_2 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      il2cpp_SuitEquip__SuitAttach(param_1,*(undefined4 *)(iVar1 + uVar8 * 4 + 0x10));
      iVar1 = *(int *)(param_2 + 0x10);
      uVar8 = uVar8 + 1;
    }
  }
  il2cpp_SuitEquip__DisableAbility(param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x20) /* this->EffectMaterial */;
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = 0;
    piVar5 = (int *)il2cpp_UnityEngine_Renderer__get_sharedMaterials(iVar1,0);
    puVar6 = *(undefined4 **)(_UNK_00c8b104 + 0xc8aec0 /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */);
    piVar11 = piVar5 + 4;
    while( true ) {
      if (piVar5 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (piVar5[3] <= (int)uVar8) break;
      uVar2 = *(undefined4 *)(param_1 + 0x20) /* this->EffectMaterial */;
      iVar1 = thunk_FUN_00a7e24c(*puVar6);
      il2cpp_UnityEngine_Material___ctor(iVar1,uVar2,0);
      if ((uint)piVar5[3] <= uVar8) {
        thunk_FUN_00a84e94();
      }
      iVar4 = *piVar11;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Material__get_mainTexture(iVar4,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_Material__set_mainTexture(0,uVar2,0);
      }
      else {
        il2cpp_UnityEngine_Material__set_mainTexture(iVar1,uVar2,0);
        iVar4 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20));
        if (iVar4 == 0) {
          uVar2 = thunk_FUN_00a86108();
          FUN_00a41360(uVar2,0);
        }
      }
      if ((uint)piVar5[3] <= uVar8) {
        thunk_FUN_00a84e94();
      }
      *piVar11 = iVar1;
      thunk_FUN_00a42ab8(piVar11,iVar1);
      uVar8 = uVar8 + 1;
      piVar11 = piVar11 + 1;
    }
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar1,piVar5,0);
  }
  return;
}


