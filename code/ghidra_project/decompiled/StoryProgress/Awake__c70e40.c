// StoryProgress::Awake
// ELF VA: 0xc70e40  (Ghidra address 0xc80e40, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (StoryProgress) ----
//   StoryProgress+0x0  StoryProgress_Titles
//   StoryProgress+0x4  KEY
//   StoryProgress+0x10  _storyParent
//   StoryProgress+0x14  _sideParent
//   StoryProgress+0x8  Instance
//   StoryProgress+0x18  currentProgress
//   StoryProgress+0x1c  autoLoad
//   StoryProgress+0x1d  startups
//   StoryProgress+0x1e  active
//   StoryProgress+0x1f  freeMode
//   StoryProgress+0x20  _objectives
//   StoryProgress+0x24  _currentChallenge
//   StoryProgress+0x28  _pizzaDeliveryChallenge
//   StoryProgress+0x2c  _mapTowerUnlock
//   StoryProgress+0x30  _traversalChallenges
//   StoryProgress+0x34  _pizzaDelivery
//   StoryProgress+0x38  _afterMapTower
//   StoryProgress+0x3c  _towerDialogues
//   StoryProgress+0x40  _unlockedTowers
//   StoryProgress+0x44  _IStinkDialogue
//   StoryProgress+0x48  _thisSuitIsAwesome
//   StoryProgress+0x4c  _improveSwingingSkills
//   StoryProgress+0x50  _letSwingLive
//   StoryProgress+0x54  CityChaosSmoke
//   StoryProgress+0x58  ReptileDreamLighting
//   StoryProgress+0x5c  Flood
//   StoryProgress+0x60  ShipyardProps
//   StoryProgress+0x64  ReptileDialogues
//   StoryProgress+0x68  _traversalChallenges_internal
//   StoryProgress+0x6c  _skill
//   StoryProgress+0x70  _currentCrime
//   StoryProgress+0x74  _globalCooldown
//   StoryProgress+0x78  _skipLoadLastSave
//   StoryProgress+0x7c  _tempData
//   StoryProgress+0x80  SkipStartupsIn
//   StoryProgress+0x84  _traversalDeleted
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

void il2cpp_StoryProgress__Awake(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r2;
  code *UNRECOVERED_JUMPTABLE_00;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  uint unaff_r8;
  int unaff_r11;
  int extraout_r12;
  bool bVar9;
  undefined4 in_cr12;
  undefined8 uVar10;
  
  pcVar6 = (char *)(_UNK_00c811f8 + 0xc80e54 /* -> 0x02c1f2f6 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c811fc + 0xc80e68 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81200 + 0xc80e74 /* -> 0x02b1f464: MethodInfo Method$System.Collections.Generic.List<GameObject>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81204 + 0xc80e80 /* -> 0x02b1f468: System.Collections.Generic.List<GameObject>_TypeInfo (System_Collections_Generic_List_GameObject__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81208 + 0xc80e8c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8120c + 0xc80e98 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81210 + 0xc80ea4 /* -> 0x02b1db70: string "+" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81214 + 0xc80eb0 /* -> 0x02b1ff6c: string "_STORYPROGRESS" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81218 + 0xc80ebc /* -> 0x02b20a40: string "StoryMode" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8121c + 0xc80ec8 /* -> 0x02b20a44: string "_STORYPROGRESS_Timeline" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81220 + 0xc80ed4 /* -> 0x02b20a48: string "SideMode" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81224 + 0xc80ee0 /* -> 0x02b1d30c: string "" */));
    *pcVar6 = '\x01';
  }
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c81228 + 0xc80ef4 /* -> 0x02b1f468: System.Collections.Generic.List<GameObject>_TypeInfo (System_Collections_Generic_List_GameObject__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c8122c + 0xc80f08 /* -> 0x02b1f464: MethodInfo Method$System.Collections.Generic.List<GameObject>..ctor() */));
  *(undefined4 *)(param_1 + 0x68) /* this->_traversalChallenges_internal */ = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x68) /* this->_traversalChallenges_internal */,uVar2);
  piVar7 = *(int **)(_UNK_00c81230 + 0xc80f2c /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
  iVar3 = *piVar7;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar7;
  }
  piVar8 = *(int **)(_UNK_00c81234 + 0xc80f4c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  iVar5 = *piVar8;
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 8);
  if (*(int *)(iVar5 + 0x74) == 0) {
    thunk_FUN_00a98308(iVar5);
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar3 != 0) {
    iVar3 = *piVar7;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar3 = *piVar7;
    }
    iVar5 = *piVar8;
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 8);
    if (*(int *)(iVar5 + 0x74) == 0) {
      thunk_FUN_00a98308(iVar5);
    }
    il2cpp_UnityEngine_Object__Destroy(uVar2,0);
  }
  iVar3 = *piVar7;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar7;
  }
  piVar8 = (int *)(*(int *)(iVar3 + 0x5c) + 8);
  *piVar8 = param_1;
  thunk_FUN_00a42ab8(piVar8,param_1);
  iVar3 = il2cpp_VariablePass__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar4 = *(undefined4 **)(_UNK_00c81240 + 0xc81028 /* -> 0x02b1db70: string "+" */);
  if (*(char *)(iVar3 + 0x11) == '\0') {
    puVar4 = *(undefined4 **)(_UNK_00c8123c + 0xc81020 /* -> 0x02b1d30c: string "" */);
  }
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c81238 + 0xc8100c /* -> 0x02b1ff6c: string "_STORYPROGRESS" */),*puVar4,0);
  iVar3 = *piVar7;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar7;
  }
  puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x5c) + 4);
  *puVar4 = uVar2;
  thunk_FUN_00a42ab8(puVar4,uVar2);
  iVar3 = il2cpp_VariablePass__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (-1 < iVar3) {
    iVar5 = *piVar7;
    if (*(int *)(iVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar5 = *piVar7;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 4) = **(undefined4 **)(_UNK_00c81244 + 0xc810a8 /* -> 0x02b20a44: string "_STORYPROGRESS_Timeline" */);
    thunk_FUN_00a42ab8();
    il2cpp_UnityEngine_PlayerPrefs__SetInt(*(undefined4 *)(*(int *)(*piVar7 + 0x5c) + 4),iVar3,0);
  }
  *(undefined2 *)(param_1 + 0x1c) /* this->autoLoad */ = 0x101;
  iVar3 = il2cpp_VariablePass__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar4 = *(undefined4 **)(_UNK_00c81248 + 0xc810f0 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */);
  *(undefined1 *)(param_1 + 0x1f) /* this->freeMode */ = *(undefined1 *)(iVar3 + 0x10);
  iVar3 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_UnityEngine_GameObject___ctor(iVar3,**(undefined4 **)(_UNK_00c8124c + 0xc81110 /* -> 0x02b20a40: string "StoryMode" */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar3,0);
  piVar7 = (int *)(param_1 + 0x10) /* this->_storyParent */;
  *piVar7 = iVar3;
  thunk_FUN_00a42ab8(piVar7,iVar3);
  iVar3 = *piVar7;
  uVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetParent(iVar3,uVar2,0);
  iVar3 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_UnityEngine_GameObject___ctor(iVar3,**(undefined4 **)(_UNK_00c81250 + 0xc81190 /* -> 0x02b20a48: string "SideMode" */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar3,0);
  piVar7 = (int *)(param_1 + 0x14) /* this->_sideParent */;
  *piVar7 = iVar3;
  thunk_FUN_00a42ab8(piVar7,iVar3);
  iVar5 = *piVar7;
  iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iRam02683230 + 0x2683184) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02683198 + iRam02683234));
    return;
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar5 = *(int *)(iVar5 + 8);
  bVar9 = iVar5 == 0;
  if (bVar9) {
    uVar10 = il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException();
    if (bVar9 && unaff_r11 == 1 >> (unaff_r8 & 0xff)) {
      uVar1 = extraout_r12 - ((uint)uVar10 >> 0xb) & 0x1f;
      iVar3 = extraout_r12 - (1U >> uVar1 | 1 << 0x20 - uVar1);
    }
    coprocessor_storelong2(4,in_cr12,iVar3 + 0x130);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_0268329c + 0x2683268 /* -> 0x02c26a1c */);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026832a0 + 0x2683278 /* -> 0x004cf654 */);
      *(code **)(_UNK_026832a4 + 0x2683288 /* -> 0x02c26a1c */) = UNRECOVERED_JUMPTABLE_00;
    }
                    /* WARNING: Could not recover jumptable at 0x02683298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)((uint)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_r2);
    return;
  }
  if (*(int *)(**(int **)(iRam0268323c + 0x26831d0) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 8);
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iRam02683240 + 0x26831f8);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(iRam02683244 + 0x2683208);
    *(code **)(iRam02683248 + 0x2683218) = UNRECOVERED_JUMPTABLE_00;
  }
                    /* WARNING: Could not recover jumptable at 0x02683228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(iVar5,uVar2,1);
  return;
}


