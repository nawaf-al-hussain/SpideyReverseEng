// SubtitleData::GetSubtitleUsingTime
// ELF VA: 0xb300c0  (Ghidra address 0xb400c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SubtitleData) ----
//   SubtitleData+0xc  audioClip
//   SubtitleData+0x10  subtitles
//   SubtitleData+0x14  translatedSubs
//   SubtitleData+0x18  useAudioTrack
//   SubtitleData+0x1c  secondAudioTrack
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

undefined4 il2cpp_SubtitleData__GetSubtitleUsingTime(int param_1,float param_2)

{
  float fVar1;
  float extraout_r1;
  float fVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar3 = *(int *)(param_1 + 0xc) /* this->audioClip */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar1 = (float)il2cpp_UnityEngine_AudioClip__get_length(iVar3,0);
  pcVar5 = (char *)(iRam00b402bc + 0xb40128);
  fVar2 = param_2 / fVar1;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c0 + 0xb4013c /* -> 0x02b1da7c: MethodInfo Method$System.Collections.Generic.List<SubtitleData.Subtitle>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c4 + 0xb40148 /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c8 + 0xb40154 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402cc + 0xb40160 /* -> 0x02b1da88: MethodInfo Method$System.Collections.Generic.List<SubtitleData.Subtitle>.get_Item() */));
    *pcVar5 = '\x01';
    fVar2 = extraout_r1;
  }
  iVar3 = *(int *)(param_1 + 0x10) /* this->subtitles */;
  if (iVar3 != 0) {
    fVar2 = *(float *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && fVar2 != 0.0) {
    iVar7 = *(int *)(param_1 + 0x14) /* this->translatedSubs */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      iVar3 = *(int *)(param_1 + 0x10) /* this->subtitles */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    iVar4 = 0;
    iVar3 = *(int *)(iVar3 + 0xc);
    iVar7 = *(int *)(iVar7 + 0xc);
    uVar6 = **(undefined4 **)(*(int *)(*(int *)(_UNK_00b402d4 + 0xb401d0 /* -> 0x02b1d400 */) + 0x48) + 0x5c);
    puVar9 = *(undefined4 **)(_UNK_00b402d8 + 0xb401ec /* -> 0x02b1da88: MethodInfo Method$System.Collections.Generic.List<SubtitleData.Subtitle>.get_Item() */);
    puVar10 = *(undefined4 **)(_UNK_00b402dc + 0xb401f4 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */);
    while( true ) {
      iVar8 = *(int *)(param_1 + 0x10) /* this->subtitles */;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar8 + 0xc) <= iVar4) break;
      iVar8 = *(int *)(param_1 + 0x10) /* this->subtitles */;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar4,*puVar9);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (param_2 / fVar1 < *(float *)(iVar8 + 8)) {
        return uVar6;
      }
      if (iVar7 == iVar3) {
        iVar8 = *(int *)(param_1 + 0x14) /* this->translatedSubs */;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar4,*puVar10);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x10) /* this->subtitles */;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar4,*puVar9);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar6 = *(undefined4 *)(iVar8 + 0xc);
      }
      iVar4 = iVar4 + 1;
    }
  }
  else {
    uVar6 = **(undefined4 **)(*(int *)(*(int *)(_UNK_00b402d0 + 0xb40188 /* -> 0x02b1d400 */) + 0x48) + 0x5c);
  }
  return uVar6;
}


