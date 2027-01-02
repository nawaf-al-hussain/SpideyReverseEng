// SuitEquip::TransferAccessory
// ELF VA: 0xc7b89c  (Ghidra address 0xc8b89c, image base 0x10000)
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

void il2cpp_SuitEquip__TransferAccessory(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iStack_2c;
  undefined4 uStack_28;
  
  pcVar5 = (char *)(_UNK_00c8bf78 + 0xc8b8bc /* -> 0x02c1f338 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf7c + 0xc8b8d0 /* -> 0x02b20c90: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.TryGetValue() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf80 + 0xc8b8dc /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf84 + 0xc8b8e8 /* -> 0x02b20ca0: MethodInfo Method$UnityEngine.Object.Instantiate<Material>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf88 + 0xc8b8f4 /* -> 0x02b20c94: MethodInfo Method$UnityEngine.Object.Instantiate<SkinnedMeshRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf8c + 0xc8b900 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf90 + 0xc8b90c /* -> 0x02b1d4dc: UnityEngine.Transform[]_TypeInfo (Il2CppClass*) */));
    *pcVar5 = '\x01';
  }
  uStack_28 = 0;
  iStack_2c = 0;
  uVar1 = il2cpp_Utilities__GetTextureFromPath(param_3,1,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
  uVar6 = *(undefined4 *)(param_2 + 0x14);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
  if (*(int *)(**(int **)(_UNK_00c8bf94 + 0xc8b970 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar6,uVar2,**(undefined4 **)(_UNK_00c8bf98 + 0xc8b990 /* -> 0x02b20c94: MethodInfo Method$UnityEngine.Object.Instantiate<SkinnedMeshRenderer>() */));
  iVar7 = *(int *)(param_2 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar7,0);
  iVar7 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar6,**(undefined4 **)(_UNK_00c8bf9c + 0xc8b9c4 /* -> 0x02b20ca0: MethodInfo Method$UnityEngine.Object.Instantiate<Material>() */));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Material__set_mainTexture(iVar7,uVar1,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Renderer__set_sharedMaterial(0,iVar7,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Renderer__set_sharedMaterial(iVar9,iVar7,0);
  }
  uVar10 = 0;
  iVar7 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar9,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar3 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c8bfa0 + 0xc8ba4c /* -> 0x02b1d4dc: UnityEngine.Transform[]_TypeInfo (Il2CppClass*) */),
                                     *(undefined4 *)(iVar7 + 0xc));
  piVar4 = piVar3 + 4;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (piVar3[3] <= (int)uVar10) break;
    iVar7 = *(int *)(param_2 + 0x14);
    iVar8 = *(int *)(param_1 + 0x18) /* this->boneDict */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar10) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Object__get_name(iVar7,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar8,uVar1,&iStack_2c,**(undefined4 **)(_UNK_00c8bfa4 + 0xc8bafc /* -> 0x02b20c90: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.TryGetValue() */));
    iVar7 = iStack_2c;
    if (iVar8 != 0) {
      if ((iStack_2c != 0) &&
         (iVar8 = thunk_FUN_00a7e138(iStack_2c,*(undefined4 *)(*piVar3 + 0x20)), iVar8 == 0)) {
        uVar1 = thunk_FUN_00a86108();
        FUN_00a41360(uVar1,0);
      }
      if ((uint)piVar3[3] <= uVar10) {
        thunk_FUN_00a84e94();
      }
      *piVar4 = iVar7;
      thunk_FUN_00a42ab8(piVar4,iVar7);
    }
    piVar4 = piVar4 + 1;
    uVar10 = uVar10 + 1;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_bones(iVar9,piVar3,0);
  iVar7 = *(int *)(param_2 + 0x14);
  piVar3 = *(int **)(_UNK_00c8bfa8 + 0xc8bb9c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar7,0);
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar7 != 0) {
    iVar8 = *(int *)(param_2 + 0x14);
    iVar7 = *(int *)(param_1 + 0x18) /* this->boneDict */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar8,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Object__get_name(iVar8,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar7,uVar1,&uStack_28,**(undefined4 **)(_UNK_00c8bfac + 0xc8bc3c /* -> 0x02b20c90: MethodInfo Method$System.Collections.Generic.Dictionary<string, Transform>.TryGetValue() */));
    uVar1 = uStack_28;
    if (iVar7 != 0) {
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_SkinnedMeshRenderer__set_rootBone(iVar9,uVar1,0);
    }
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar9,0);
  iVar8 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_GameObject__get_layer(iVar8,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__set_layer(iVar7,uVar1,0);
  iVar7 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Renderer__get_shadowCastingMode(iVar7,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_shadowCastingMode(iVar9,uVar1,0);
  iVar7 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Renderer__get_receiveShadows(iVar7,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_receiveShadows(iVar9,uVar1,0);
  iVar7 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_quality(iVar7,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(0,uVar1,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(iVar9,uVar1,0);
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen(iVar9,1,0);
  uVar1 = *(undefined4 *)(param_1 + 0x20) /* this->EffectMaterial */;
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar7 != 0) {
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = 0;
    piVar4 = (int *)il2cpp_UnityEngine_Renderer__get_sharedMaterials(iVar9,0);
    puVar11 = *(undefined4 **)(_UNK_00c8bfb0 + 0xc8be1c /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */);
    piVar3 = piVar4 + 4;
    while( true ) {
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (piVar4[3] <= (int)uVar10) break;
      uVar1 = *(undefined4 *)(param_1 + 0x20) /* this->EffectMaterial */;
      iVar7 = thunk_FUN_00a7e24c(*puVar11);
      il2cpp_UnityEngine_Material___ctor(iVar7,uVar1,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        iVar8 = il2cpp_UnityEngine_Material__get_renderQueue(0,0);
        thunk_FUN_00a84e44();
      }
      else {
        iVar8 = il2cpp_UnityEngine_Material__get_renderQueue(iVar7,0);
      }
      il2cpp_UnityEngine_Material__set_renderQueue(iVar7,iVar8 + -1,0);
      if ((uint)piVar4[3] <= uVar10) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *piVar3;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = il2cpp_UnityEngine_Material__get_mainTexture(iVar8,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_Material__set_mainTexture(0,uVar1,0);
      }
      else {
        il2cpp_UnityEngine_Material__set_mainTexture(iVar7,uVar1,0);
        iVar8 = thunk_FUN_00a7e138(iVar7,*(undefined4 *)(*piVar4 + 0x20));
        if (iVar8 == 0) {
          uVar1 = thunk_FUN_00a86108();
          FUN_00a41360(uVar1,0);
        }
      }
      if ((uint)piVar4[3] <= uVar10) {
        thunk_FUN_00a84e94();
      }
      *piVar3 = iVar7;
      thunk_FUN_00a42ab8(piVar3,iVar7);
      uVar10 = uVar10 + 1;
      piVar3 = piVar3 + 1;
    }
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar9,piVar4,0);
  }
  il2cpp_SuitEquip__FixAccessory(param_1,param_2);
  return;
}


