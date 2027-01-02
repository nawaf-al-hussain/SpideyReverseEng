// WebLine::Awake
// ELF VA: 0xbfa458  (Ghidra address 0xc0a458, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WebLine) ----
//   WebLine+0x10  _prefab
//   WebLine+0x14  _offset
//   WebLine+0x20  _property
//   WebLine+0x24  _webTightOverTime
//   WebLine+0x28  _zapSound
//   WebLine+0x2c  _leftHand
//   WebLine+0x30  _rightHand
//   WebLine+0x34  _instances
//   WebLine+0x38  _anim
//   WebLine+0x3c  _handR
//   WebLine+0x40  _handL
//   WebLine+0x44  fuser
//   WebLine+0x48  _speedMultiplier
//   WebLine+0x4c  _webTightFX
//   WebLine+0x0  value__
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

void il2cpp_WebLine__Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  pcVar5 = (char *)(_UNK_00c0a6b8 + 0xc0a470 /* -> 0x02c1f019 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0a6bc + 0xc0a484 /* -> 0x02b1f658: MethodInfo Method$UnityEngine.Component.GetComponentInParent<Animator>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0a6c0 + 0xc0a490 /* -> 0x02b1f65c: MethodInfo Method$UnityEngine.Component.GetComponentInParent<FuserController>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0a6c4 + 0xc0a49c /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0a6c8 + 0xc0a4a8 /* -> 0x02b1f6b0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0a6cc + 0xc0a4b4 /* -> 0x02b1f6b4: System.Collections.Generic.List<WebLine.SingleWeb>_TypeInfo (System_Collections_Generic_List_WebLine_SingleWeb__c*) */));
    *pcVar5 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c0a6d0 + 0xc0a4c8 /* -> 0x02b1f6b4: System.Collections.Generic.List<WebLine.SingleWeb>_TypeInfo (System_Collections_Generic_List_WebLine_SingleWeb__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00c0a6d4 + 0xc0a4dc /* -> 0x02b1f6b0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>..ctor() */));
  *(undefined4 *)(param_1 + 0x34) /* this->_instances */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x34) /* this->_instances */,uVar1);
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInParent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0a6d8 + 0xc0a500 /* -> 0x02b1f65c: MethodInfo Method$UnityEngine.Component.GetComponentInParent<FuserController>() */));
  *(undefined4 *)(param_1 + 0x44) /* this->fuser */ = uVar1;
  thunk_FUN_00aada6c();
  iVar2 = il2cpp_UnityEngine_Component__GetComponentInParent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0a6dc + 0xc0a524 /* -> 0x02b1f658: MethodInfo Method$UnityEngine.Component.GetComponentInParent<Animator>() */));
  piVar6 = (int *)(param_1 + 0x38) /* this->_anim */;
  *piVar6 = iVar2;
  thunk_FUN_00aada6c(piVar6,iVar2);
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0a6e0 + 0xc0a54c /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
  *(undefined4 *)(param_1 + 0x4c) /* this->_webTightFX */ = uVar1;
  thunk_FUN_00aada6c();
  iVar2 = *piVar6;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0x11,0);
  *(undefined4 *)(param_1 + 0x40) /* this->_handL */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x40) /* this->_handL */,uVar1);
  iVar2 = *(int *)(param_1 + 0x38) /* this->_anim */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0x12,0);
  puVar7 = (undefined4 *)(param_1 + 0x3c) /* this->_handR */;
  *puVar7 = uVar1;
  thunk_FUN_00aada6c(puVar7,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x10) /* this->_prefab */;
  iVar2 = *(int *)(param_1 + 0x2c) /* this->_leftHand */;
  uVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  uVar9 = *puVar7;
  uVar8 = *(undefined4 *)(param_1 + 0x14) /* this->_offset */;
  uVar11 = *(undefined4 *)(param_1 + 0x18);
  uVar10 = *(undefined4 *)(param_1 + 0x1c);
  uVar12 = *(undefined4 *)(param_1 + 0x20) /* this->_property */;
  uVar13 = *(undefined4 *)(param_1 + 0x28) /* this->_zapSound */;
  uVar4 = *(undefined4 *)(param_1 + 0x40) /* this->_handL */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine_SingleWeb__Initialize
            (iVar2,uVar1,uVar3,uVar4,uVar9,uVar8,uVar11,uVar10,uVar12,uVar13,0);
  uVar1 = *(undefined4 *)(param_1 + 0x10) /* this->_prefab */;
  iVar2 = *(int *)(param_1 + 0x30) /* this->_rightHand */;
  uVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  uVar11 = *(undefined4 *)(param_1 + 0x14) /* this->_offset */;
  uVar10 = *(undefined4 *)(param_1 + 0x28) /* this->_zapSound */;
  uVar4 = *(undefined4 *)(param_1 + 0x3c) /* this->_handR */;
  uVar8 = *(undefined4 *)(param_1 + 0x40) /* this->_handL */;
  uVar9 = *(undefined4 *)(param_1 + 0x18);
  uVar12 = *(undefined4 *)(param_1 + 0x1c);
  uVar13 = *(undefined4 *)(param_1 + 0x20) /* this->_property */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine_SingleWeb__Initialize
            (iVar2,uVar1,uVar3,uVar4,uVar8,uVar11,uVar9,uVar12,uVar13,uVar10,0);
  return;
}


