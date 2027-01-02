// SubtitleData::.ctor
// ELF VA: 0xb302e0  (Ghidra address 0xb402e0, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SubtitleData___ctor(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar2 = (char *)(_UNK_00b403b4 + 0xb402f4 /* -> 0x02c1eaec */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403b8 + 0xb40308 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403bc + 0xb40314 /* -> 0x02b1da8c: MethodInfo Method$System.Collections.Generic.List<SubtitleData.Subtitle>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403c0 + 0xb40320 /* -> 0x02b1da90: System.Collections.Generic.List<SubtitleData.Subtitle>_TypeInfo (System_Collections_Generic_List_SubtitleData_Subtitle__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b403c4 + 0xb4032c /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
    *pcVar2 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b403c8 + 0xb40340 /* -> 0x02b1da90: System.Collections.Generic.List<SubtitleData.Subtitle>_TypeInfo (System_Collections_Generic_List_SubtitleData_Subtitle__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00b403cc + 0xb40354 /* -> 0x02b1da8c: MethodInfo Method$System.Collections.Generic.List<SubtitleData.Subtitle>..ctor() */));
  *(undefined4 *)(param_1 + 0x10) /* this->subtitles */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x10) /* this->subtitles */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b403d0 + 0xb40378 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00b403d4 + 0xb4038c /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
  *(undefined4 *)(param_1 + 0x14) /* this->translatedSubs */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x14) /* this->translatedSubs */,uVar1);
  if (*(char *)(_UNK_026745b8 + 0x267453c /* -> 0x02c2675d */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02674550 + _UNK_026745bc /* 0x004b8c58 */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_026745c0 + 0x2674564 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  il2cpp_System_Object___ctor
            (param_1,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026745c4 + 0x267458c /* -> 0x02c26760 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026745c8 + 0x267459c /* -> 0x004b6815 */);
    *(code **)(_UNK_026745cc + 0x26745ac /* -> 0x02c26760 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026745b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}


