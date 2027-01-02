// SuitEquip::SuitAttach
// ELF VA: 0xc7c1f0  (Ghidra address 0xc8c1f0, image base 0x10000)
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

void il2cpp_SuitEquip__SuitAttach(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar3 = (char *)(_UNK_00c8c620 + 0xc8c20c /* -> 0x02c1f33b */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c624 + 0xc8c220 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c628 + 0xc8c22c /* -> 0x02b20ca8: MethodInfo Method$UnityEngine.GameObject.GetComponentsInChildren<Transform>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c62c + 0xc8c238 /* -> 0x02b20cac: UnityEngine.HumanBodyBones_TypeInfo (UnityEngine_HumanBodyBones_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c630 + 0xc8c244 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c634 + 0xc8c250 /* -> 0x02b1f594: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c638 + 0xc8c25c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c63c + 0xc8c268 /* -> 0x02b20cb0: string " is Missing for Attachment" */));
    *pcVar3 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(param_2 + 8);
  if (*(int *)(**(int **)(_UNK_00c8c640 + 0xc8c288 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar8,**(undefined4 **)(_UNK_00c8c644 + 0xc8c2a8 /* -> 0x02b1f594: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  iVar10 = *(int *)(param_1 + 0x3c) /* this->_createdAttachments */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar10 + 8);
  uVar9 = *(uint *)(iVar10 + 0xc);
  piVar2 = *(int **)(_UNK_00c8c648 + 0xc8c2e4 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
  *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
  iVar5 = *piVar2;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar9 < *(uint *)(iVar4 + 0xc)) {
    *(uint *)(iVar10 + 0xc) = uVar9 + 1;
    piVar2 = (int *)(iVar4 + uVar9 * 4 + 0x10);
    *piVar2 = iVar1;
    thunk_FUN_00a42ab8(piVar2,iVar1);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar10,iVar1,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
  }
  iVar10 = *(int *)(param_1 + 0x10) /* this->animator */;
  uVar8 = *(undefined4 *)(param_2 + 0xc);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar10,uVar8,0);
  iVar10 = il2cpp_UnityEngine_Object__op_Equality(uVar8,0,0);
  if (iVar10 == 0) {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar10,uVar8,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar1,0);
    uVar6 = *(undefined4 *)(param_2 + 0x10);
    uVar8 = *(undefined4 *)(param_2 + 0x14);
    uVar11 = *(undefined4 *)(param_2 + 0x18);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar10,uVar6,uVar8,uVar11,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar1,0);
    uVar11 = *(undefined4 *)(param_2 + 0x1c);
    uVar8 = *(undefined4 *)(param_2 + 0x20);
    uVar6 = *(undefined4 *)(param_2 + 0x24);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar10,uVar11,uVar8,uVar6,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar10 = il2cpp_UnityEngine_GameObject__GetComponentsInChildren_object_
                         (0,**(undefined4 **)(_UNK_00c8c65c + 0xc8c4ec /* -> 0x02b20ca8: MethodInfo Method$UnityEngine.GameObject.GetComponentsInChildren<Transform>() */));
      thunk_FUN_00a84e44();
    }
    else {
      iVar10 = il2cpp_UnityEngine_GameObject__GetComponentsInChildren_object_
                         (iVar1,**(undefined4 **)(_UNK_00c8c658 + 0xc8c4cc /* -> 0x02b20ca8: MethodInfo Method$UnityEngine.GameObject.GetComponentsInChildren<Transform>() */));
    }
    iVar1 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar1,0);
    iVar4 = *(int *)(param_1 + 0x14) /* this->Default_SkinnedMeshRender */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = il2cpp_UnityEngine_GameObject__get_layer(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__set_layer(iVar1,uVar8,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = *(uint *)(iVar10 + 0xc);
    if (0 < (int)uVar9) {
      uVar7 = 0;
      do {
        if (uVar9 <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar1 = *(int *)(iVar10 + 0x10 + uVar7 * 4);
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
        uVar8 = il2cpp_UnityEngine_GameObject__get_layer(iVar4,0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__set_layer(iVar1,uVar8,0);
        uVar9 = *(uint *)(iVar10 + 0xc);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar9);
    }
  }
  else {
    uStack_28 = *(undefined4 *)(param_2 + 0xc);
    uStack_30 = **(undefined4 **)(_UNK_00c8c64c + 0xc8c37c /* -> 0x02b20cac: UnityEngine.HumanBodyBones_TypeInfo (UnityEngine_HumanBodyBones_c*) */);
    uStack_2c = 0xffffffff;
    uVar8 = il2cpp_System_Enum__ToString(&uStack_30,0);
    uVar8 = il2cpp_System_String__Concat(uVar8,**(undefined4 **)(_UNK_00c8c650 + 0xc8c3a8 /* -> 0x02b20cb0: string " is Missing for Attachment" */),0);
    if (*(int *)(**(int **)(_UNK_00c8c654 + 0xc8c3bc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__LogError(uVar8,param_1,0);
  }
  return;
}


