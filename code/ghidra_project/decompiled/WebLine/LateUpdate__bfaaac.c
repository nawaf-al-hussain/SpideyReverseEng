// WebLine::LateUpdate
// ELF VA: 0xbfaaac  (Ghidra address 0xc0aaac, image base 0x10000)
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

void il2cpp_WebLine__LateUpdate
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_r6;
  int iVar5;
  undefined4 *puVar6;
  undefined4 in_lr;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  
  pcVar3 = (char *)(_UNK_00c0ac44 + 0xc0aac4 /* -> 0x02c1f01a */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0ac48 + 0xc0aad8 /* -> 0x02b1f5ec: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0ac4c + 0xc0aae4 /* -> 0x02b1f5f0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.get_Item() */));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x2c) /* this->_leftHand */;
  uVar10 = *(undefined4 *)(param_1 + 0x48) /* this->_speedMultiplier */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine_SingleWeb__UpdateAnimation(iVar4,uVar10);
  iVar4 = *(int *)(param_1 + 0x30) /* this->_rightHand */;
  uVar10 = *(undefined4 *)(param_1 + 0x48) /* this->_speedMultiplier */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine_SingleWeb__UpdateAnimation(iVar4,uVar10);
  iVar4 = *(int *)(param_1 + 0x34) /* this->_instances */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar4 + 0xc)) {
    iVar4 = 0;
    puVar6 = *(undefined4 **)(_UNK_00c0ac50 + 0xc0ab58 /* -> 0x02b1f5f0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.get_Item() */);
    while( true ) {
      iVar5 = *(int *)(param_1 + 0x34) /* this->_instances */;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar5 + 0xc) <= iVar4) break;
      iVar5 = *(int *)(param_1 + 0x34) /* this->_instances */;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar5,iVar4,*puVar6);
      uVar10 = *(undefined4 *)(param_1 + 0x48) /* this->_speedMultiplier */;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine_SingleWeb__UpdateAnimation(iVar5,uVar10);
      iVar4 = iVar4 + 1;
    }
  }
  iVar4 = *(int *)(param_1 + 0x4c) /* this->_webTightFX */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar1 = (float)il2cpp_UnityEngine_AudioSource__get_volume(iVar4,0);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar8 = FLOAT_00c0ac40 /* 0g */ - fVar1;
  fVar9 = fVar2 * 5.0;
  if (fVar8 < 0.0 != NAN(fVar8)) {
    fVar9 = -(fVar2 * 5.0);
  }
  fVar7 = FLOAT_00c0ac40 /* 0g */;
  if (fVar2 * 5.0 < ABS(fVar8)) {
    fVar7 = fVar1 + fVar9;
  }
  pcVar3 = (char *)(_UNK_0261376c + 0x26136f0 /* -> 0x02c2584c */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_02613770 + 0x2613704 /* -> 0x02b38cd4: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<AudioSource>() */),fVar7,0,param_4,unaff_r4,unaff_r5,
                 unaff_r6,in_lr);
    *pcVar3 = '\x01';
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar4 + 8);
  if (iVar5 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar4,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02613774 + 0x261373c /* -> 0x02c25880 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02613778 + 0x261374c /* -> 0x004b8ca3 */);
    *(code **)(_UNK_0261377c + 0x261375c /* -> 0x02c25880 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02613768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,fVar7);
  return;
}


