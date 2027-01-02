// ValuePulseModifier::AddInOutEvent
// ELF VA: 0xb4ab90  (Ghidra address 0xb5ab90, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ValuePulseModifier) ----
//   ValuePulseModifier+0x8  pulseEvents
//   ValuePulseModifier+0xc  lerpSpeed
//   ValuePulseModifier+0x10  onValueChanged
//   ValuePulseModifier+0x14  <TotalValue>k__BackingField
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

void il2cpp_ValuePulseModifier__AddInOutEvent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  
  pcVar8 = (char *)(_UNK_00b5ad34 + 0xb5abb4 /* -> 0x02c1eb93 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5ad38 + 0xb5abd0 /* -> 0x02b1df10: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5ad3c + 0xb5abdc /* -> 0x02b1df14: ValuePulseModifier.PulseEvent_TypeInfo (ValuePulseModifier_PulseEvent_c*) */));
    *pcVar8 = '\x01';
  }
  iVar9 = 0;
  iVar3 = il2cpp_UnityEngine_AnimationCurve__EaseInOut(0,0,0x3f800000,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AnimationCurve__AddKey(iVar3,param_5,0x3f800000,0);
  do {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      iVar4 = il2cpp_UnityEngine_AnimationCurve__get_length(0,0);
      if (iVar4 <= iVar9) {
LAB_00b5ac7c:
        iVar9 = *(int *)(param_1 + 8);
        uVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b5ad40 + 0xb5ac88 /* -> 0x02b1df14: ValuePulseModifier.PulseEvent_TypeInfo (ValuePulseModifier_PulseEvent_c*) */));
        il2cpp_ValuePulseModifier_PulseEvent___ctor(uVar5,param_2,param_3,iVar3,param_4);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar9 + 8);
        uVar10 = *(uint *)(iVar9 + 0xc);
        piVar7 = *(int **)(_UNK_00b5ad44 + 0xb5acd4 /* -> 0x02b1df10: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.Add() */);
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
        iVar4 = *piVar7;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar10 < *(uint *)(iVar3 + 0xc)) {
          *(uint *)(iVar9 + 0xc) = uVar10 + 1;
          puVar6 = (undefined4 *)(iVar3 + uVar10 * 4 + 0x10);
          *puVar6 = uVar5;
        }
        else {
          uVar10 = *(uint *)(iVar9 + 0xc);
          il2cpp_System_Collections_Generic_List_object___EnsureCapacity
                    (iVar9,uVar10 + 1,
                     *(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38) +
                                        0x10) + 0x60) + 0x3c));
          iVar3 = *(int *)(iVar9 + 8);
          *(uint *)(iVar9 + 0xc) = uVar10 + 1;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar3 + 0xc) <= uVar10) {
            thunk_FUN_00a84e94();
          }
          puVar6 = (undefined4 *)(iVar3 + uVar10 * 4 + 0x10);
          *puVar6 = uVar5;
        }
        if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
          return;
        }
        puVar2 = (uint *)(&UNK_00ad1d04 + _UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar6 >> 0x11) * 4);
        do {
          bVar1 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar1);
        *puVar2 = *puVar2 | 1 << ((uint)((int)puVar6 << 0xf) >> 0x1b);
        return;
      }
      thunk_FUN_00a84e44();
    }
    else {
      iVar4 = il2cpp_UnityEngine_AnimationCurve__get_length(iVar3,0);
      if (iVar4 <= iVar9) goto LAB_00b5ac7c;
    }
    il2cpp_UnityEngine_AnimationCurve__SmoothTangents(iVar3,iVar9,0,0);
    iVar9 = iVar9 + 1;
  } while( true );
}


