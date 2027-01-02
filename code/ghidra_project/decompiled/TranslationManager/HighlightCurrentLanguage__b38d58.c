// TranslationManager::HighlightCurrentLanguage
// ELF VA: 0xb38d58  (Ghidra address 0xb48d58, image base 0x10000)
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

void il2cpp_TranslationManager__HighlightCurrentLanguage(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  pcVar5 = (char *)(_UNK_00b48f0c + 0xb48d70 /* -> 0x02c1eb1b */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48f10 + 0xb48d84 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48f14 + 0xb48d90 /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48f18 + 0xb48d9c /* -> 0x02b1db4c: string "internal" */));
    *pcVar5 = '\x01';
  }
  uVar7 = 0;
  iVar10 = *(int *)(param_1 + 0x48) /* this->_createdInstances */;
  puVar12 = *(undefined4 **)(_UNK_00b48f1c + 0xb48dc0 /* -> 0x02b1db4c: string "internal" */);
  while( true ) {
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar7) break;
    if (*(uint *)(iVar10 + 0xc) <= uVar7) {
      thunk_FUN_00a84e94();
    }
    iVar8 = *(int *)(iVar10 + 0x10 + uVar7 * 4);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Object__get_name(iVar8,0);
    iVar2 = il2cpp_System_String__op_Inequality(uVar1,*puVar12,0);
    if (iVar2 != 0) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                  (0,**(undefined4 **)(_UNK_00b48f24 + 0xb48e4c /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
        thunk_FUN_00a84e44();
      }
      else {
        piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                  (iVar8,**(undefined4 **)(_UNK_00b48f20 + 0xb48e2c /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
      }
      uVar1 = il2cpp_UnityEngine_Object__get_name(iVar8,0);
      iVar8 = il2cpp_System_String__op_Equality(uVar1,*(undefined4 *)(param_1 + 0x14) /* this->currentLanguage */,0);
      uVar9 = 0x3f800000;
      uVar11 = 0x3f800000;
      uVar13 = 0x3f800000;
      uVar1 = 0x3f800000;
      if (iVar8 != 0) {
        piVar6 = *(int **)(_UNK_00b48f28 + 0xb48e9c /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
        iVar8 = *piVar6;
        if (*(int *)(iVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar8 = *piVar6;
        }
        puVar4 = *(undefined4 **)(iVar8 + 0x5c);
        uVar11 = puVar4[2];
        uVar9 = puVar4[3];
        uVar1 = *puVar4;
        uVar13 = puVar4[1];
      }
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar3 + 0x178))
                (piVar3,uVar1,uVar13,uVar11,uVar9,*(undefined4 *)(*piVar3 + 0x17c));
    }
    uVar7 = uVar7 + 1;
  }
  return;
}


