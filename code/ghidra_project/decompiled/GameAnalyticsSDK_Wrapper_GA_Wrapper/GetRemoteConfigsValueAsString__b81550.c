// GameAnalyticsSDK_Wrapper_GA_Wrapper::GetRemoteConfigsValueAsString
// ELF VA: 0xb81550  (Ghidra address 0xb91550, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GameAnalyticsSDK_Wrapper_GA_Wrapper) ----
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

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__GetRemoteConfigsValueAsString
               (int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  uint unaff_r7;
  uint uVar13;
  int *piVar14;
  int aiStack_48 [2];
  undefined8 uStack_40;
  undefined4 uStack_34;
  int iStack_2c;
  undefined4 uStack_20;
  
  pcVar11 = (char *)(_UNK_00b915b0 + 0xb91568 /* -> 0x02c1ed3c */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b915b4 + 0xb9157c /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    *pcVar11 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b915b8 + 0xb91590 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar11 = (char *)(_UNK_00b8ed8c + 0xb8ec34 /* -> 0x02c1ed0a */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8ed90 + 0xb8ec48 /* -> 0x02b1e730: MethodInfo Method$UnityEngine.AndroidJavaObject.CallStatic<string>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8ed94 + 0xb8ec54 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8ed98 + 0xb8ec60 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8ed9c + 0xb8ec6c /* -> 0x02b1e734: string "getRemoteConfigsValueAsString" */));
    *pcVar11 = '\x01';
  }
  piVar10 = *(int **)(_UNK_00b8eda0 + 0xb8ec80 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */);
  iVar3 = *piVar10;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar10;
  }
  iVar3 = **(int **)(iVar3 + 0x5c);
  piVar10 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8eda4 + 0xb8eca4 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */),2);
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((param_1 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(param_1,*(undefined4 *)(*piVar10 + 0x20)), iVar4 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if (piVar10[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar10[4] = param_1;
  thunk_FUN_00a42ab8(piVar10 + 4,param_1);
  if ((param_2 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(param_2,*(undefined4 *)(*piVar10 + 0x20)), iVar4 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if ((uint)piVar10[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar10[5] = param_2;
  thunk_FUN_00a42ab8(piVar10 + 5,param_2);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = **(undefined4 **)(_UNK_00b8edac + 0xb8ed80 /* -> 0x02b1e734: string "getRemoteConfigsValueAsString" */);
  piVar6 = *(int **)(**(int **)(_UNK_00b8eda8 + 0xb8ed74 /* -> 0x02b1e730: MethodInfo Method$UnityEngine.AndroidJavaObject.CallStatic<string>() */) + 0x1c);
  if (piVar6 == (int *)0x0) {
    FUN_00a7ad34(**(int **)(_UNK_00b8eda8 + 0xb8ed74 /* -> 0x02b1e730: MethodInfo Method$UnityEngine.AndroidJavaObject.CallStatic<string>() */));
    return;
  }
  iVar4 = *piVar6;
  if (*(int *)(iVar4 + 0x1c) == 0) {
    FUN_00a7ad34(iVar4);
    return;
  }
  uVar8 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit(*(undefined4 *)(iVar3 + 0xc),0);
  uStack_20 = **(undefined4 **)(iVar4 + 0x1c);
  aiStack_48[0] = il2cpp_UnityEngine_AndroidJNIHelper__GetMethodID_object_(uVar8,uVar5,piVar10,1);
  iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
  piVar6 = aiStack_48;
  iStack_2c = **(int **)(_UNK_00cdf0a8 + 0xcde10c /* -> 0x02b20eb4 */);
  aiStack_48[1] = iVar3;
  if (*(int *)(iVar4 + 0x1c) == 0) {
    FUN_00a4122c(*(undefined4 *)(&UNK_00cde12c + _UNK_00cdf0ac /* 0x01e52fac */));
    return;
  }
  if (piVar10 != (int *)0x0) {
    unaff_r7 = piVar10[3];
  }
  piVar12 = (int *)0x0;
  uVar13 = 0;
  piVar14 = aiStack_48;
  if (piVar10 != (int *)0x0 && unaff_r7 != 0) {
    if ((unaff_r7 & 0x1fffffff) != 0) {
      piVar6 = aiStack_48 + unaff_r7 * -2;
      piVar12 = piVar6;
    }
    FUN_00b0638c(piVar12);
    if (0x7fffffff < unaff_r7) {
      il2cpp_System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    uVar13 = unaff_r7;
    piVar14 = piVar6;
  }
  il2cpp_UnityEngine_AndroidJNI__PushLocalFrame(uVar13 + 1,0);
  il2cpp_UnityEngine_AndroidJNIHelper__CreateJNIArgArray(piVar10,piVar12,uVar13,0);
  iVar3 = *(int *)(_UNK_00cdf0d0 + 0xcde218 /* -> 0x02b1d400 */);
  uStack_34 = 0;
  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
  piVar10 = *(int **)(_UNK_00cdf0d4 + 0xcde250 /* -> 0x02b210e4: UnityEngine.AndroidReflection_TypeInfo (UnityEngine_AndroidReflection_c*) */);
  if (*(int *)(*piVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar7 = il2cpp_UnityEngine_AndroidReflection__IsPrimitive(uVar5,0);
  iVar9 = *(int *)(*(int *)(iVar3 + 0x70) + 0x74);
  if (iVar7 == 0) {
    if (iVar9 == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
    uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x48) + 0x10,0);
    iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
    if (iVar7 == 0) {
      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
      uVar8 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(_UNK_00cdf0e0 + 0xcde55c /* -> 0x02b210d8: UnityEngine.AndroidJavaClass_var (Il2CppType*) */),0);
      iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
      if (iVar7 == 0) {
        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
        uVar8 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(_UNK_00cdf0e8 + 0xcde784 /* -> 0x02b210dc: UnityEngine.AndroidJavaObject_var (Il2CppType*) */),0)
        ;
        iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
        if (iVar7 == 0) {
          if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x50) + 0x10,0);
          uVar8 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
          if (*(int *)(*piVar10 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar7 = il2cpp_UnityEngine_AndroidReflection__IsAssignableFrom(uVar5,uVar8,0);
          if (iVar7 == 0) {
            if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            iVar3 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
            if (iVar3 == 0) {
              thunk_FUN_00aa1508(*(undefined4 *)(&UNK_00cdee48 + _UNK_00cdf0f4 /* 0x01e522ac */));
              return;
            }
            thunk_FUN_00aa1508(*(undefined4 *)(&UNK_00cdee60 + _UNK_00cdf0f0 /* 0x01e52294 */));
            return;
          }
          uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar3 = aiStack_48[0];
          *(undefined4 *)((int)piVar14 + -8) = 0;
          uVar5 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                            (uVar5,iVar3,piVar12,uVar13);
          il2cpp_UnityEngine_AndroidJavaObject__FromJavaArray_object_
                    (uVar5,*(undefined4 *)(*(int *)(iVar4 + 0x1c) + 8));
        }
        else {
          uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar3 = aiStack_48[0];
          *(undefined4 *)((int)piVar14 + -8) = 0;
          iVar3 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                            (uVar5,iVar3,piVar12,uVar13);
          if (iVar3 != 0) {
            thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00cdf0ec + 0xcde7e8 /* -> 0x02b210e0: UnityEngine.AndroidJavaObject_TypeInfo (UnityEngine_AndroidJavaObject_c*) */));
            return;
          }
        }
      }
      else {
        uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                          (*(undefined4 *)(aiStack_48[1] + 0xc),0);
        iVar3 = aiStack_48[0];
        *(undefined4 *)((int)piVar14 + -8) = 0;
        iVar3 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                          (uVar5,iVar3,piVar12,uVar13);
        if (iVar3 != 0) {
          thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00cdf0e4 + 0xcde5c0 /* -> 0x02b1e6d0: UnityEngine.AndroidJavaClass_TypeInfo (UnityEngine_AndroidJavaClass_c*) */));
          return;
        }
      }
    }
    else {
      uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
      iVar3 = aiStack_48[0];
      *(undefined4 *)((int)piVar14 + -8) = 0;
      iVar3 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticStringMethod(uVar5,iVar3,piVar12,uVar13);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
      if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
        FUN_00a7acd8(iVar4);
        return;
      }
      if ((iVar3 != 0) && (iVar7 = thunk_FUN_00a7e138(iVar3,iVar4), iVar7 == 0)) {
        FUN_00a41868(iVar3,iVar4);
        return;
      }
    }
  }
  else {
    if (iVar9 == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
    uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x24) + 0x10,0);
    iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
    if (iVar7 == 0) {
      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
      uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x14) + 0x10,0);
      iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
      if (iVar7 == 0) {
        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
        uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0xc) + 0x10,0);
        iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
        if (iVar7 == 0) {
          if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
          uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x18) + 0x10,0);
          iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
          if (iVar7 == 0) {
            if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
            uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x1c) + 0x10,0);
            iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
            if (iVar7 == 0) {
              if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                thunk_FUN_00a98308();
                return;
              }
              uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
              uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x34) + 0x10,0);
              iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
              if (iVar7 == 0) {
                if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                  thunk_FUN_00a98308();
                  return;
                }
                uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
                uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x3c) + 0x10,0);
                iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
                if (iVar7 == 0) {
                  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                    thunk_FUN_00a98308();
                    return;
                  }
                  uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0);
                  uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x40) + 0x10,0);
                  iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
                  if (iVar7 == 0) {
                    if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                      thunk_FUN_00a98308();
                      return;
                    }
                    uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar4 + 0x1c),0)
                    ;
                    uVar8 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x44) + 0x10,0);
                    iVar7 = il2cpp_System_Type__op_Equality(uVar5,uVar8,0);
                    if (iVar7 != 0) {
                      uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                      iVar7 = aiStack_48[0];
                      *(undefined4 *)((int)piVar14 + -8) = 0;
                      uVar2 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticCharMethod
                                        (uVar5,iVar7,piVar12,uVar13);
                      uStack_40 = CONCAT62(uStack_40._2_6_,uVar2);
                      uVar5 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x44),&uStack_40);
                      iVar3 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
                      if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                        FUN_00a7acd8(iVar3);
                        return;
                      }
                      FUN_0081bcd8(uVar5);
                    }
                  }
                  else {
                    uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                      (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                    iVar7 = aiStack_48[0];
                    *(undefined4 *)((int)piVar14 + -8) = 0;
                    uStack_40 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticDoubleMethod
                                          (uVar5,iVar7,piVar12,uVar13);
                    uVar5 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x40),&uStack_40);
                    iVar3 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
                    if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                      FUN_00a7acd8(iVar3);
                      return;
                    }
                    FUN_0081bcd8(uVar5);
                  }
                }
                else {
                  uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                    (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                  iVar7 = aiStack_48[0];
                  *(undefined4 *)((int)piVar14 + -8) = 0;
                  uVar5 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticFloatMethod
                                    (uVar5,iVar7,piVar12,uVar13);
                  uStack_40 = CONCAT44(uStack_40._4_4_,uVar5);
                  uVar5 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x3c),&uStack_40);
                  iVar3 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
                  if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                    FUN_00a7acd8(iVar3);
                    return;
                  }
                  FUN_0081bcd8(uVar5);
                }
              }
              else {
                uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                  (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                iVar7 = aiStack_48[0];
                *(undefined4 *)((int)piVar14 + -8) = 0;
                uStack_40 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticLongMethod
                                      (uVar5,iVar7,piVar12,uVar13);
                uVar5 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x34),&uStack_40);
                iVar3 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
                if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                  FUN_00a7acd8(iVar3);
                  return;
                }
                FUN_0081bcd8(uVar5);
              }
            }
            else {
              uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                (*(undefined4 *)(aiStack_48[1] + 0xc),0);
              iVar7 = aiStack_48[0];
              *(undefined4 *)((int)piVar14 + -8) = 0;
              uVar2 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticShortMethod
                                (uVar5,iVar7,piVar12,uVar13);
              uStack_40 = CONCAT62(uStack_40._2_6_,uVar2);
              uVar5 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x1c),&uStack_40);
              iVar3 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
              if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                FUN_00a7acd8(iVar3);
                return;
              }
              FUN_0081bcd8(uVar5);
            }
          }
          else {
            uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                              (*(undefined4 *)(aiStack_48[1] + 0xc),0);
            iVar7 = aiStack_48[0];
            *(undefined4 *)((int)piVar14 + -8) = 0;
            uVar1 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticSByteMethod
                              (uVar5,iVar7,piVar12,uVar13);
            uStack_40 = CONCAT71(uStack_40._1_7_,uVar1);
            iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x18),&uStack_40);
            iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
            if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
              FUN_00a7acd8(iVar4);
              return;
            }
            if ((iVar3 != 0) && (iVar7 = thunk_FUN_00a7e138(iVar3,iVar4), iVar7 == 0)) {
              FUN_00a41868(iVar3,iVar4);
              return;
            }
          }
        }
        else {
          if (*(int *)(**(int **)(_UNK_00cdf0d8 + 0xcde68c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          il2cpp_UnityEngine_Debug__LogWarning(**(undefined4 **)(_UNK_00cdf0dc + 0xcde6a8 /* -> 0x02b210f0: string "Return type <Byte> for Java method call is obsolete, use return type <SByte> instead" */),0);
          uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar7 = aiStack_48[0];
          *(undefined4 *)((int)piVar14 + -8) = 0;
          uVar1 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticSByteMethod
                            (uVar5,iVar7,piVar12,uVar13);
          uStack_40 = CONCAT71(uStack_40._1_7_,uVar1);
          iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0xc),&uStack_40);
          iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
          if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
            FUN_00a7acd8(iVar4);
            return;
          }
          if ((iVar3 != 0) && (iVar7 = thunk_FUN_00a7e138(iVar3,iVar4), iVar7 == 0)) {
            FUN_00a41868(iVar3,iVar4);
            return;
          }
        }
      }
      else {
        uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                          (*(undefined4 *)(aiStack_48[1] + 0xc),0);
        iVar7 = aiStack_48[0];
        *(undefined4 *)((int)piVar14 + -8) = 0;
        uVar1 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticBooleanMethod
                          (uVar5,iVar7,piVar12,uVar13);
        uStack_40 = CONCAT71(uStack_40._1_7_,uVar1);
        iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x14),&uStack_40);
        iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
        if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
          FUN_00a7acd8(iVar4);
          return;
        }
        if ((iVar3 != 0) && (iVar7 = thunk_FUN_00a7e138(iVar3,iVar4), iVar7 == 0)) {
          FUN_00a41868(iVar3,iVar4);
          return;
        }
      }
    }
    else {
      uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
      iVar7 = aiStack_48[0];
      *(undefined4 *)((int)piVar14 + -8) = 0;
      uVar5 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticIntMethod(uVar5,iVar7,piVar12,uVar13);
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar5);
      iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x24),&uStack_40);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
      if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
        FUN_00a7acd8(iVar4);
        return;
      }
      if ((iVar3 != 0) && (iVar7 = thunk_FUN_00a7e138(iVar3,iVar4), iVar7 == 0)) {
        FUN_00a41868(iVar3,iVar4);
        return;
      }
    }
  }
  il2cpp_UnityEngine_AndroidJNI__PopLocalFrame(0,0);
  if (**(int **)(_UNK_00cdf100 + 0xcdea10 /* -> 0x02b20eb4 */) == iStack_2c) {
    return;
  }
  __stack_chk_fail(iStack_2c);
  return;
}


