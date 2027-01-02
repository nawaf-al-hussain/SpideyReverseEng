// ValuePulseModifier::Update
// ELF VA: 0xb4ae6c  (Ghidra address 0xb5ae6c, image base 0x10000)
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

void il2cpp_ValuePulseModifier__Update(int param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  pcVar7 = (char *)(_UNK_00b5b06c + 0xb5ae88 /* -> 0x02c1eb95 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5b070 + 0xb5ae9c /* -> 0x02b1df20: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.RemoveAt() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5b074 + 0xb5aea8 /* -> 0x02b1df24: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5b078 + 0xb5aeb4 /* -> 0x02b1df28: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5b07c + 0xb5aec0 /* -> 0x02b1df2c: MethodInfo Method$UnityEngine.Events.UnityEvent<float>.Invoke() */));
    *pcVar7 = '\x01';
  }
  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar8 + 0xc);
  fVar17 = FLOAT_00b5b068 /* 0g */;
  if (-1 < iVar8 + -1) {
    puVar9 = *(undefined4 **)(_UNK_00b5b080 + 0xb5aef8 /* -> 0x02b1df28: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.get_Item() */);
    puVar14 = *(undefined4 **)(_UNK_00b5b084 + 0xb5af00 /* -> 0x02b1df20: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.RemoveAt() */);
    do {
      iVar12 = *(int *)(param_1 + 8);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = iVar8 + -1;
      iVar12 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar12,iVar8,*puVar9);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_ValuePulseModifier_PulseEvent__Update(iVar12,param_2);
      iVar12 = *(int *)(param_1 + 8);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar12,iVar8,*puVar9);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar18 = *(float *)(iVar12 + 0x20);
      iVar12 = *(int *)(param_1 + 8);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar12,iVar8,*puVar9);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar16 = *(float *)(iVar12 + 0x1c);
      if ((fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) && (*(char *)(iVar12 + 0x18) == '\0')) {
        iVar12 = *(int *)(param_1 + 8);
        if (iVar12 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_Collections_Generic_List_object___RemoveAt(iVar12,iVar8,*puVar14);
      }
      fVar17 = fVar17 + fVar18;
    } while (0 < iVar8);
  }
  fVar18 = *(float *)(param_1 + 0xc) /* this->lerpSpeed */;
  if (fVar18 == 30.0 || fVar18 < 30.0 != NAN(fVar18)) {
    fVar18 = fVar18 * param_2;
    bVar1 = fVar18 < 0.0;
    if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
      fVar18 = 1.0;
    }
    if (bVar1) {
      fVar18 = FLOAT_00b5b068 /* 0g */;
    }
    fVar17 = *(float *)(param_1 + 0x14) /* this-><TotalValue>k__BackingField */ + fVar18 * (fVar17 - *(float *)(param_1 + 0x14) /* this-><TotalValue>k__BackingField */);
  }
  iVar8 = *(int *)(param_1 + 0x10) /* this->onValueChanged */;
  *(float *)(param_1 + 0x14) /* this-><TotalValue>k__BackingField */ = fVar17;
  if (iVar8 == 0) {
    return;
  }
  iVar12 = **(int **)(_UNK_00b5b088 + 0xb5b054 /* -> 0x02b1df2c: MethodInfo Method$UnityEngine.Events.UnityEvent<float>.Invoke() */);
  pcVar7 = (char *)(_UNK_01b5a1c0 + 0x1b59f68 /* -> 0x02c20d3f */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_01b5a1c4 + 0x1b59f7c /* -> 0x02b221ec: UnityEngine.Events.InvokableCall_TypeInfo (UnityEngine_Events_InvokableCall_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_01b5a1c8 + 0x1b59f88 /* -> 0x02b221f0: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_01b5a1cc + 0x1b59f94 /* -> 0x02b221f4: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_01b5a1d0 + 0x1b59fa0 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */));
    *pcVar7 = '\x01';
  }
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = 0;
  iVar2 = il2cpp_UnityEngine_Events_UnityEventBase__PrepareInvoke(iVar8,0);
  pfVar15 = (float *)(iVar8 + 0x14);
  puVar9 = *(undefined4 **)(_UNK_01b5a1d4 + 0x1b59fe0 /* -> 0x02b221f4: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.get_Item() */);
  do {
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) <= iVar11) {
      return;
    }
    piVar3 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,iVar11,*puVar9);
    iVar8 = *(int *)(*(int *)(*(int *)(iVar12 + 0x10) + 0x60) + 0x14);
    if ((*(ushort *)(iVar8 + 0xbd) & 1) == 0) {
      iVar8 = FUN_00a7acd8();
    }
    if (piVar3 == (int *)0x0) {
LAB_01b5a054:
      piVar3 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,iVar11,*puVar9)
      ;
      if (piVar3 == (int *)0x0) {
LAB_01b5a0a0:
        piVar3 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar2,iVar11,*puVar9);
        piVar10 = (int *)*pfVar15;
        if (piVar10 == (int *)0x0) {
          fVar18 = (float)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_01b5a1dc + 0x1b5a0d0 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */),1);
          *pfVar15 = fVar18;
          thunk_FUN_00aada6c(pfVar15,fVar18);
          piVar10 = (int *)*pfVar15;
        }
        iVar8 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x10) + 0x60) + 0x20),
                                   &stack0xffffffcc);
        if (piVar10 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        if ((iVar8 != 0) &&
           (iVar5 = thunk_FUN_00a7e138(iVar8,*(undefined4 *)(*piVar10 + 0x20)), iVar5 == 0)) {
          uVar4 = thunk_FUN_00a86108();
          FUN_00a41360(uVar4,0);
        }
        if (piVar10[3] == 0) {
          thunk_FUN_00a84e94();
        }
        piVar10[4] = iVar8;
        thunk_FUN_00aada6c(piVar10 + 4,iVar8);
        fVar18 = *pfVar15;
        if (piVar3 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        pcVar13 = *(code **)(*piVar3 + 0xe0);
        uVar4 = *(undefined4 *)(*piVar3 + 0xe4);
        goto LAB_01b5a180;
      }
      uVar6 = (uint)*(byte *)(**(int **)(_UNK_01b5a1d8 + 0x1b5a078 /* -> 0x02b221ec: UnityEngine.Events.InvokableCall_TypeInfo (UnityEngine_Events_InvokableCall_c*) */) + 0xb8);
      if ((*(byte *)(*piVar3 + 0xb8) < uVar6) ||
         (*(int *)(*(int *)(*piVar3 + 100) + uVar6 * 4 + -4) !=
          **(int **)(_UNK_01b5a1d8 + 0x1b5a078 /* -> 0x02b221ec: UnityEngine.Events.InvokableCall_TypeInfo (UnityEngine_Events_InvokableCall_c*) */))) goto LAB_01b5a0a0;
      il2cpp_UnityEngine_Events_InvokableCall__Invoke(piVar3,0);
    }
    else {
      iVar5 = *piVar3;
      if (((uint)*(byte *)(iVar5 + 0xb8) < (uint)*(byte *)(iVar8 + 0xb8)) ||
         (*(int *)(*(int *)(iVar5 + 100) + (uint)*(byte *)(iVar8 + 0xb8) * 4 + -4) != iVar8))
      goto LAB_01b5a054;
      pcVar13 = *(code **)(iVar5 + 0xf0);
      uVar4 = *(undefined4 *)(iVar5 + 0xf4);
      fVar18 = fVar17;
LAB_01b5a180:
      (*pcVar13)(piVar3,fVar18,uVar4);
    }
    iVar11 = iVar11 + 1;
  } while( true );
}


