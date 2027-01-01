// FuserZipToPoint.<ZipHand>d__25::MoveNext
// ELF VA: 0xbd9ccc  (Ghidra address 0xbe9ccc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipToPoint.<ZipHand>d__25) ----
//   FuserZipToPoint.<ZipHand>d__25+0x8  <>1__state
//   FuserZipToPoint.<ZipHand>d__25+0xc  <>2__current
//   FuserZipToPoint.<ZipHand>d__25+0x10  <>4__this
//   FuserZipToPoint.<ZipHand>d__25+0x14  anim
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

undefined4 il2cpp_FuserZipToPoint__ZipHand_d__25__MoveNext(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  pcVar5 = (char *)(_UNK_00bea144 + 0xbe9cec /* -> 0x02c1ef27 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bea148 + 0xbe9d00 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bea14c + 0xbe9d0c /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bea150 + 0xbe9d18 /* -> 0x02b1f02c: string "SwingMirror" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bea154 + 0xbe9d24 /* -> 0x02b1f1a4: string "Zip To Point" */));
    *pcVar5 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0x10) /* this-><>4__this */ /* this-><>4__this */;
  if (iVar2 == 2) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar8 + 0x7c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x18);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StopAndCreateFake(iVar2,0);
    iVar2 = *(int *)(iVar8 + 0x7c);
    *(undefined1 *)(iVar8 + 0x74) = 1;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x7c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar8 + 0x80);
    *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_40,iVar7,0);
    iVar2 = *(int *)(iVar8 + 0x7c);
    *(undefined4 *)(iVar8 + 0x34) = uStack_38;
    *(ulonglong *)(iVar8 + 0x2c) = CONCAT44(uStack_3c,fStack_40);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x30);
    pcVar5 = (char *)(_UNK_00bea168 + 0xbea078 /* -> 0x02c1ea45 */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bea16c + 0xbea08c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar5 = '\x01';
    }
    puVar4 = *(undefined8 **)(**(int **)(_UNK_00bea170 + 0xbea0a4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uVar11 = *puVar4;
    uVar6 = *(undefined4 *)(puVar4 + 1);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar2 + 0x40) = uVar6;
    *(undefined8 *)(iVar2 + 0x38) = uVar11;
    iVar2 = *(int *)(iVar8 + 0x7c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x20);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x4c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = 0;
    il2cpp_ValuePulseModifier__AddInOutEvent
              (iVar2,0x41a00000,0x3fc00000,**(undefined4 **)(_UNK_00bea174 + 0xbea11c /* -> 0x02b1f1a4: string "Zip To Point" */),0x3dcccccd,0)
    ;
  }
  else if (iVar2 == 1) {
    iVar2 = **(int **)(**(int **)(_UNK_00bea15c + 0xbe9e0c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0xc4);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar8 + 0x80);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_40,iVar7,0);
    fVar1 = fStack_40;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_RandomAudioClip__Play(iVar2,fVar1,uStack_3c,uStack_38,0,0,0);
    iVar2 = *(int *)(iVar8 + 0x80);
    uVar6 = *(undefined4 *)(iVar8 + 0x50);
    uVar9 = *(undefined4 *)(iVar8 + 0x54);
    uVar10 = *(undefined4 *)(iVar8 + 0x58);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__InverseTransformPoint(&fStack_40,iVar2,uVar6,uVar9,uVar10,0);
    iVar2 = *(int *)(iVar8 + 0x7c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x18);
    uVar9 = *(undefined4 *)(iVar8 + 0x50);
    uVar10 = *(undefined4 *)(iVar8 + 0x54);
    uVar6 = *(undefined4 *)(iVar8 + 0x58);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StartGrapple
              (iVar2,uVar9,uVar10,uVar6,fStack_40 != 0.0 && fStack_40 < 0.0 == NAN(fStack_40),1,0);
    iVar2 = *(int *)(iVar8 + 0x7c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetBool
              (iVar2,**(undefined4 **)(_UNK_00bea160 + 0xbe9f68 /* -> 0x02b1f02c: string "SwingMirror" */),
               fStack_40 != 0.0 && fStack_40 < 0.0 == NAN(fStack_40),0);
    uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bea164 + 0xbe9f80 /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */));
    il2cpp_UnityEngine_WaitForSeconds___ctor(uVar6,0x3e99999a,0);
    *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar6;
    thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar6);
    uVar6 = 1;
    *(undefined4 *)(param_1 + 8) = 2;
  }
  else {
    uVar6 = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar8 + 0x7c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x10);
      uVar6 = *(undefined4 *)(param_1 + 0x14) /* this->anim */ /* this->anim */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar2,uVar6,0x3cf5c28f,0);
      iVar2 = il2cpp_Fuser__get_Current();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar3 = *(undefined4 **)(_UNK_00bea158 + 0xbe9dc4 /* -> 0x02b1d228: UnityEngine.WaitForSeconds_TypeInfo (UnityEngine_WaitForSeconds_c*) */);
      *(undefined1 *)(iVar2 + 0x46) = 0;
      uVar6 = thunk_FUN_00a7e24c(*puVar3);
      il2cpp_UnityEngine_WaitForSeconds___ctor(uVar6,0x3dcccccd,0);
      *(undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */ = uVar6;
      thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this-><>2__current */ /* this-><>2__current */,uVar6);
      uVar6 = 1;
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  return uVar6;
}


