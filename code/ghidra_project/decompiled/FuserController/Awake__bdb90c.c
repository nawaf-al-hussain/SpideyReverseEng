// FuserController::Awake
// ELF VA: 0xbdb90c  (Ghidra address 0xbeb90c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int extraout_r12;
  bool bVar6;
  undefined4 in_cr12;
  
  pcVar3 = (char *)(iRam00bebcb0 + 0xbeb924);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcb4 + 0xbeb938 /* -> 0x02b1f1e4: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<FuserBlink>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcb8 + 0xbeb944 /* -> 0x02b1f1e8: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<FuserSFX>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcbc + 0xbeb950 /* -> 0x02b1f1ec: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<SuitEquip>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcc0 + 0xbeb95c /* -> 0x02b1f1f0: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<WebLine>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcc4 + 0xbeb968 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcc8 + 0xbeb974 /* -> 0x02b1f1f4: MethodInfo Method$UnityEngine.Component.GetComponent<CharacterController>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebccc + 0xbeb980 /* -> 0x02b1f1f8: MethodInfo Method$UnityEngine.GameObject.AddComponent<HitCapsule>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcd0 + 0xbeb98c /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcd4 + 0xbeb998 /* -> 0x02b1f1fc: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CamControl>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcd8 + 0xbeb9a4 /* -> 0x02b1f200: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<WaterManager>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcdc + 0xbeb9b0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebce0 + 0xbeb9bc /* -> 0x02b1f204: string "PlayerHitCapsule" */));
    *pcVar3 = '\x01';
  }
  uVar1 = il2cpp_FuserSkills__get_Current();
  *(undefined4 *)(param_1 + 0x90) /* this->_skills */ = uVar1;
  thunk_FUN_00a42ab8();
  iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bebce4 + 0xbeb9e4 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
  piVar4 = (int *)(param_1 + 0x10) /* this->anim */;
  *piVar4 = iVar2;
  thunk_FUN_00a42ab8(piVar4,iVar2);
  iVar2 = *piVar4;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0,0);
  *(undefined4 *)(param_1 + 0x84) /* this->_hips */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x84) /* this->_hips */,uVar1);
  iVar2 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0x12,0);
  *(undefined4 *)(param_1 + 0x88) /* this->_rightHand */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x88) /* this->_rightHand */,uVar1);
  iVar2 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0x11,0);
  *(undefined4 *)(param_1 + 0x8c) /* this->_leftHand */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bebce8 + 0xbebaa4 /* -> 0x02b1f1f4: MethodInfo Method$UnityEngine.Component.GetComponent<CharacterController>() */));
  *(undefined4 *)(param_1 + 0x14) /* this->characterController */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebcec + 0xbebac8 /* -> 0x02b1f1e4: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<FuserBlink>() */));
  *(undefined4 *)(param_1 + 0x94) /* this->_blink */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebcf0 + 0xbebaec /* -> 0x02b1f1f0: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<WebLine>() */));
  *(undefined4 *)(param_1 + 0x18) /* this->webLine */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebcf4 + 0xbebb10 /* -> 0x02b1f1ec: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<SuitEquip>() */));
  *(undefined4 *)(param_1 + 0x28) /* this->suit */ = uVar1;
  thunk_FUN_00a42ab8();
  if (*(int *)(**(int **)(_UNK_00bebcf8 + 0xbebb34 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00bebcfc + 0xbebb50 /* -> 0x02b1f200: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<WaterManager>() */));
  *(undefined4 *)(param_1 + 0x9c) /* this->_waterManager */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Camera__get_main(0);
  *(undefined4 *)(param_1 + 0x1c) /* this->cam */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebd00 + 0xbebb88 /* -> 0x02b1f1e8: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<FuserSFX>() */));
  *(undefined4 *)(param_1 + 0x80) /* this->sfx */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00bebd04 + 0xbebbac /* -> 0x02b1f1fc: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CamControl>() */));
  *(undefined4 *)(param_1 + 0x20) /* this->camControl */ = uVar1;
  thunk_FUN_00a42ab8();
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bebd08 + 0xbebbcc /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
  il2cpp_UnityEngine_GameObject___ctor(iVar2,**(undefined4 **)(_UNK_00bebd0c + 0xbebbe4 /* -> 0x02b1f204: string "PlayerHitCapsule" */),0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                    (iVar2,**(undefined4 **)(_UNK_00bebd10 + 0xbebc04 /* -> 0x02b1f1f8: MethodInfo Method$UnityEngine.GameObject.AddComponent<HitCapsule>() */));
  piVar4 = (int *)(param_1 + 0x98) /* this->_hitCapsule */;
  *piVar4 = iVar2;
  thunk_FUN_00a42ab8(piVar4,iVar2);
  iVar2 = *(int *)(param_1 + 0x14) /* this->characterController */;
  iVar5 = *piVar4;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_CharacterController__get_height(iVar2,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *piVar4;
  *(undefined4 *)(iVar5 + 0x14) = uVar1;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    iVar2 = *piVar4;
    bVar6 = true;
    uRam00000010 = 0x3f0ccccd;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
      if (!bVar6) {
        coprocessor_storelong(0xc,in_cr12,extraout_r12 + 0x334);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x10) = 0x3f0ccccd;
  }
  *(float *)(iVar2 + 0x1c) = fRam00bebcac + *(float *)(iVar2 + 0x14) * 0.5;
  return;
}


