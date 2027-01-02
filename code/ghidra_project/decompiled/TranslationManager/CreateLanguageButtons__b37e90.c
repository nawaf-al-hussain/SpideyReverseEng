// TranslationManager::CreateLanguageButtons
// ELF VA: 0xb37e90  (Ghidra address 0xb47e90, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (TranslationManager) ----
//   TranslationManager+0x10  applyInstant
//   TranslationManager+0x14  currentLanguage
//   TranslationManager+0x18  onLanguageChange
//   TranslationManager+0x1c  _currentLangText
//   TranslationManager+0x20  _languageSelectionScreen
//   TranslationManager+0x24  _container
//   TranslationManager+0x28  _instance
//   TranslationManager+0x2c  _refresh
//   TranslationManager+0x30  holder
//   TranslationManager+0x34  _txtFG
//   TranslationManager+0x38  _txtBG
//   TranslationManager+0x3c  defaultFontAsset
//   TranslationManager+0x40  additional_currentLangText
//   TranslationManager+0x44  _savedLanguagesData
//   TranslationManager+0x48  _createdInstances
//   TranslationManager+0x4c  _fontPath
//   TranslationManager+0x50  _csvPath
//   TranslationManager+0x54  _cooldown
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

void il2cpp_TranslationManager__CreateLanguageButtons(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  pcVar5 = (char *)(_UNK_00b48c74 + 0xb47ea8 /* -> 0x02c1eb1a */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c78 + 0xb47ebc /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c7c + 0xb47ec8 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c80 + 0xb47ed4 /* -> 0x02b1db5c: UnityEngine.GameObject[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c84 + 0xb47ee0 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c88 + 0xb47eec /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c8c + 0xb47ef8 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c90 + 0xb47f04 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c94 + 0xb47f10 /* -> 0x02b1dc50: MethodInfo Method$TranslationManager.<CreateLanguageButtons>b__30_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c98 + 0xb47f1c /* -> 0x02b1dc54: MethodInfo Method$TranslationManager.<>c.<CreateLanguageButtons>b__30_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c9c + 0xb47f28 /* -> 0x02b1dc58: MethodInfo Method$TranslationManager.<>c__DisplayClass30_0.<CreateLanguageButtons>b__2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48ca0 + 0xb47f34 /* -> 0x02b1dc5c: TranslationManager.<>c__DisplayClass30_0_TypeInfo (TranslationManager___c__DisplayClass30_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48ca4 + 0xb47f40 /* -> 0x02b1dc60: TranslationManager.<>c_TypeInfo (TranslationManager___c_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48ca8 + 0xb47f4c /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cac + 0xb47f58 /* -> 0x02b1db70: string "+" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cb0 + 0xb47f64 /* -> 0x02b1db4c: string "internal" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cb4 + 0xb47f70 /* -> 0x02b1db74: string "Built-in" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cb8 + 0xb47f7c /* -> 0x02b1db78: string "<SIZE=50%>ADD YOUR\n<SIZE=49%>LANGUAGE" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cbc + 0xb47f88 /* -> 0x02b1daf0: string "English" */));
    *pcVar5 = '\x01';
  }
  piVar1 = (int *)(param_1 + 0x48) /* this->_createdInstances */;
  iVar7 = *piVar1;
  if ((iVar7 != 0) && (uVar2 = *(uint *)(iVar7 + 0xc), 0 < (int)uVar2)) {
    uVar12 = 0;
    piVar14 = *(int **)(_UNK_00b48cc0 + 0xb47fc8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    do {
      if (uVar2 <= uVar12) {
        thunk_FUN_00a84e94();
      }
      uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar12 * 4);
      if (*(int *)(*piVar14 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar6,0);
      uVar2 = *(uint *)(iVar7 + 0xc);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar2);
  }
  iVar7 = *(int *)(param_1 + 0x44) /* this->_savedLanguagesData */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0xc);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b48cc4 + 0xb48038 /* -> 0x02b1db5c: UnityEngine.GameObject[]_TypeInfo (Il2CppClass*) */),*(int *)(iVar7 + 0xc) + 2);
  *(undefined4 *)(param_1 + 0x48) /* this->_createdInstances */ = uVar6;
  thunk_FUN_00a42ab8(piVar1,uVar6);
  uVar6 = *(undefined4 *)(param_1 + 0x24) /* this->_container */;
  uVar13 = *(undefined4 *)(param_1 + 0x28) /* this->_instance */;
  iVar10 = *(int *)(param_1 + 0x48) /* this->_createdInstances */;
  if (*(int *)(**(int **)(_UNK_00b48cc8 + 0xb48064 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar13,uVar6,**(undefined4 **)(_UNK_00b48ccc + 0xb48090 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar10 + 0x10) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar10 + 0x10),uVar6);
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar10,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00b48cd0 + 0xb4812c /* -> 0x02b1daf0: string "English" */);
  il2cpp_UnityEngine_Object__set_name(iVar10,*puVar11,0);
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar10,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar14 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar10,**(undefined4 **)(_UNK_00b48cd4 + 0xb481a8 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  if (piVar14 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar14 + 0x2b0))(piVar14,*puVar11,*(undefined4 *)(*piVar14 + 0x2b4));
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar10,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,1,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar14 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar10,**(undefined4 **)(_UNK_00b48cd8 + 0xb48250 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  if (piVar14 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar14 + 0x2b0))
            (piVar14,**(undefined4 **)(_UNK_00b48cdc + 0xb48278 /* -> 0x02b1db74: string "Built-in" */),*(undefined4 *)(*piVar14 + 0x2b4));
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                     (iVar10,**(undefined4 **)(_UNK_00b48ce0 + 0xb482c4 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar10 + 0xb4);
  uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48ce4 + 0xb482e8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar6,param_1,**(undefined4 **)(_UNK_00b48ce8 + 0xb48308 /* -> 0x02b1dc50: MethodInfo Method$TranslationManager.<CreateLanguageButtons>b__30_0() */),0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar10,uVar6,0);
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar10,1,0);
  if (*(int *)(iVar7 + 0xc) == 0) {
    return;
  }
  if (0 < *(int *)(iVar7 + 0xc)) {
    iVar10 = 0x14;
    uVar2 = 0;
    do {
      iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48cec + 0xb483a0 /* -> 0x02b1dc5c: TranslationManager.<>c__DisplayClass30_0_TypeInfo (TranslationManager___c__DisplayClass30_0_c*) */));
      il2cpp_System_Object___ctor(iVar3,0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(int *)(iVar3 + 0xc) = param_1;
      thunk_FUN_00a42ab8((int *)(iVar3 + 0xc),param_1);
      if (*(uint *)(iVar7 + 0xc) <= uVar2) {
        thunk_FUN_00a84e94();
      }
      piVar14 = (int *)(iVar3 + 8);
      *piVar14 = *(int *)(iVar7 + 0x10 + uVar2 * 4);
      thunk_FUN_00a42ab8(piVar14);
      uVar6 = *(undefined4 *)(param_1 + 0x24) /* this->_container */;
      uVar13 = *(undefined4 *)(param_1 + 0x28) /* this->_instance */;
      iVar8 = *(int *)(param_1 + 0x48) /* this->_createdInstances */;
      if (*(int *)(**(int **)(_UNK_00b48cf0 + 0xb48400 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                        (uVar13,uVar6,**(undefined4 **)(_UNK_00b48cf4 + 0xb4842c /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar12 = uVar2 + 1;
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      *(undefined4 *)(iVar8 + uVar2 * 4 + 0x14) = uVar6;
      thunk_FUN_00a42ab8(iVar8 + iVar10,uVar6);
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__get_transform(iVar8,0);
      iVar9 = *piVar14;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = *(undefined4 *)(iVar9 + 8);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Object__set_name(iVar8,uVar6,0);
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,0,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar4 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                                (iVar8,**(undefined4 **)(_UNK_00b48cf8 + 0xb48560 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
      iVar8 = *piVar14;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = *(undefined4 *)(iVar8 + 8);
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar6,*(undefined4 *)(*piVar4 + 0x2b4));
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,1,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar4 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                                (iVar8,**(undefined4 **)(_UNK_00b48cfc + 0xb48620 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
      iVar8 = *piVar14;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = *(undefined4 *)(iVar8 + 0xc);
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar6,*(undefined4 *)(*piVar4 + 0x2b4));
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                        (iVar8,**(undefined4 **)(_UNK_00b48d00 + 0xb486a8 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0xb4);
      uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48d04 + 0xb486cc /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
      il2cpp_UnityEngine_Events_UnityAction___ctor
                (uVar6,iVar3,**(undefined4 **)(_UNK_00b48d08 + 0xb486ec /* -> 0x02b1dc58: MethodInfo Method$TranslationManager.<>c__DisplayClass30_0.<CreateLanguageButtons>b__2() */),0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar8,uVar6,0);
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar3 = *(int *)(iVar3 + uVar2 * 4 + 0x14);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar3,1,0);
      iVar10 = iVar10 + 4;
      uVar2 = uVar12;
    } while ((int)uVar12 < *(int *)(iVar7 + 0xc));
  }
  iVar7 = *piVar1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x24) /* this->_container */;
  uVar13 = *(undefined4 *)(param_1 + 0x28) /* this->_instance */;
  if (*(int *)(**(int **)(_UNK_00b48d0c + 0xb4878c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = iVar7 - 1;
  iVar7 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar13,uVar6,**(undefined4 **)(_UNK_00b48d10 + 0xb487b8 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar10 + 0xc) <= uVar2) {
    thunk_FUN_00a84e94();
  }
  piVar1 = (int *)(iVar10 + uVar2 * 4 + 0x10);
  *piVar1 = iVar7;
  thunk_FUN_00a42ab8(piVar1,iVar7);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Object__set_name(0,**(undefined4 **)(_UNK_00b48d18 + 0xb48838 /* -> 0x02b1db4c: string "internal" */),0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Object__set_name(iVar7,**(undefined4 **)(_UNK_00b48d14 + 0xb48810 /* -> 0x02b1db4c: string "internal" */),0);
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Component__GetComponent_object_
                     (iVar10,**(undefined4 **)(_UNK_00b48d1c + 0xb4888c /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_TMPro_TMP_Text__set_fontSize(iVar10,0x42040000,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Component__GetComponent_object_
                     (iVar10,**(undefined4 **)(_UNK_00b48d20 + 0xb4890c /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_TMPro_TMP_Text__set_enableAutoSizing(iVar10,0,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar10,**(undefined4 **)(_UNK_00b48d24 + 0xb48988 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))
            (piVar1,**(undefined4 **)(_UNK_00b48d28 + 0xb489b0 /* -> 0x02b1db78: string "<SIZE=50%>ADD YOUR\n<SIZE=49%>LANGUAGE" */),*(undefined4 *)(*piVar1 + 0x2b4));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar10,**(undefined4 **)(_UNK_00b48d2c + 0xb48a14 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  piVar14 = *(int **)(_UNK_00b48d30 + 0xb48a2c /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
  iVar10 = *piVar14;
  if (*(int *)(iVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar10 = *piVar14;
  }
  puVar11 = *(undefined4 **)(iVar10 + 0x5c);
  uVar16 = *puVar11;
  uVar6 = puVar11[1];
  uVar13 = puVar11[2];
  uVar15 = puVar11[3];
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar16,uVar6,uVar13,uVar15,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,1,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar10,**(undefined4 **)(_UNK_00b48d34 + 0xb48ad4 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))
            (piVar1,**(undefined4 **)(_UNK_00b48d38 + 0xb48afc /* -> 0x02b1db70: string "+" */),*(undefined4 *)(*piVar1 + 0x2b4));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                            (iVar7,**(undefined4 **)(_UNK_00b48d3c + 0xb48b24 /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
  iVar10 = *(int *)(*piVar14 + 0x5c);
  uVar6 = *(undefined4 *)(iVar10 + 0x10);
  uVar13 = *(undefined4 *)(iVar10 + 0x14);
  uVar15 = *(undefined4 *)(iVar10 + 0x18);
  uVar16 = *(undefined4 *)(iVar10 + 0x1c);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar6,uVar13,uVar15,uVar16,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                     (iVar7,**(undefined4 **)(_UNK_00b48d40 + 0xb48b88 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = *(int **)(_UNK_00b48d44 + 0xb48bac /* -> 0x02b1dc60: TranslationManager.<>c_TypeInfo (TranslationManager___c_c*) */);
  iVar3 = *(int *)(iVar10 + 0xb4);
  iVar10 = *piVar1;
  if (*(int *)(iVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar10 = *piVar1;
  }
  puVar11 = *(undefined4 **)(iVar10 + 0x5c);
  iVar8 = puVar11[1];
  if (iVar8 == 0) {
    if (*(int *)(iVar10 + 0x74) == 0) {
      thunk_FUN_00a98308();
      puVar11 = *(undefined4 **)(*piVar1 + 0x5c);
    }
    uVar6 = *puVar11;
    iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48d48 + 0xb48bf8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (iVar8,uVar6,**(undefined4 **)(_UNK_00b48d4c + 0xb48c18 /* -> 0x02b1dc54: MethodInfo Method$TranslationManager.<>c.<CreateLanguageButtons>b__30_1() */),0);
    piVar1 = (int *)(*(int *)(*piVar1 + 0x5c) + 4);
    *piVar1 = iVar8;
    thunk_FUN_00a42ab8(piVar1,iVar8);
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,iVar8,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34 /* -> 0x02c26698 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4 /* 0x004d8a10 */));
    return;
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(iVar7 + 8);
  if (iVar10 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar7,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
    *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar10,1);
  return;
}


