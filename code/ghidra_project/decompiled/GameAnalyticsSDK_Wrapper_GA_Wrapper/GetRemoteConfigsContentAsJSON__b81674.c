// GameAnalyticsSDK_Wrapper_GA_Wrapper::GetRemoteConfigsContentAsJSON
// ELF VA: 0xb81674  (Ghidra address 0xb91674, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__GetRemoteConfigsContentAsJSON(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  uint unaff_r7;
  uint uVar12;
  int *piVar13;
  int aiStack_48 [2];
  undefined8 uStack_40;
  undefined4 uStack_34;
  int iStack_2c;
  undefined4 uStack_20;
  
  pcVar9 = (char *)(_UNK_00b916c4 + 0xb91684);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b916c8 + 0xb91698));
    *pcVar9 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b916cc + 0xb916ac) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar9 = (char *)(_UNK_00b91668 + 0xb91628);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b9166c + 0xb9163c));
    *pcVar9 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b91670 + 0xb91650) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar9 = (char *)(_UNK_00b8effc + 0xb8eef8);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8f000 + 0xb8ef0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8f004 + 0xb8ef18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8f008 + 0xb8ef24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8f00c + 0xb8ef30));
    *pcVar9 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00b8f010 + 0xb8ef44);
  iVar3 = *piVar8;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar8;
  }
  iVar10 = **(int **)(_UNK_00b8f014 + 0xb8ef64);
  iVar4 = *(int *)(iVar10 + 0x1c);
  iVar3 = **(int **)(iVar3 + 0x5c);
  if (iVar4 == 0) {
    FUN_00a7ad34(iVar10);
    iVar4 = *(int *)(iVar10 + 0x1c);
  }
  iVar4 = *(int *)(iVar4 + 8);
  if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
    iVar4 = FUN_00a7acd8();
  }
  if (*(int *)(iVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = *(int *)(*(int *)(iVar10 + 0x1c) + 8);
  if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
    iVar4 = FUN_00a7acd8();
  }
  iVar4 = **(int **)(iVar4 + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = **(undefined4 **)(_UNK_00b8f01c + 0xb8eff0);
  piVar8 = *(int **)(**(int **)(_UNK_00b8f018 + 0xb8efe4) + 0x1c);
  if (piVar8 == (int *)0x0) {
    FUN_00a7ad34(**(int **)(_UNK_00b8f018 + 0xb8efe4));
    return;
  }
  iVar10 = *piVar8;
  if (*(int *)(iVar10 + 0x1c) == 0) {
    FUN_00a7ad34(iVar10);
    return;
  }
  uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit(*(undefined4 *)(iVar3 + 0xc),0);
  uStack_20 = **(undefined4 **)(iVar10 + 0x1c);
  aiStack_48[0] = il2cpp_UnityEngine_AndroidJNIHelper__GetMethodID_object_(uVar5,uVar6,iVar4,1);
  iVar10 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
  piVar8 = aiStack_48;
  iStack_2c = **(int **)(_UNK_00cdf0a8 + 0xcde10c);
  aiStack_48[1] = iVar3;
  if (*(int *)(iVar10 + 0x1c) == 0) {
    FUN_00a4122c(*(undefined4 *)(&UNK_00cde12c + _UNK_00cdf0ac));
    return;
  }
  if (iVar4 != 0) {
    unaff_r7 = *(uint *)(iVar4 + 0xc);
  }
  piVar11 = (int *)0x0;
  uVar12 = 0;
  piVar13 = aiStack_48;
  if (iVar4 != 0 && unaff_r7 != 0) {
    if ((unaff_r7 & 0x1fffffff) != 0) {
      piVar8 = aiStack_48 + unaff_r7 * -2;
      piVar11 = piVar8;
    }
    FUN_00b0638c(piVar11);
    if (0x7fffffff < unaff_r7) {
      il2cpp_System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    uVar12 = unaff_r7;
    piVar13 = piVar8;
  }
  il2cpp_UnityEngine_AndroidJNI__PushLocalFrame(uVar12 + 1,0);
  il2cpp_UnityEngine_AndroidJNIHelper__CreateJNIArgArray(iVar4,piVar11,uVar12,0);
  iVar3 = *(int *)(_UNK_00cdf0d0 + 0xcde218);
  uStack_34 = 0;
  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
  piVar8 = *(int **)(_UNK_00cdf0d4 + 0xcde250);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_AndroidReflection__IsPrimitive(uVar6,0);
  iVar7 = *(int *)(*(int *)(iVar3 + 0x70) + 0x74);
  if (iVar4 == 0) {
    if (iVar7 == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
    uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x48) + 0x10,0);
    iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
    if (iVar4 == 0) {
      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
      uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(_UNK_00cdf0e0 + 0xcde55c),0);
      iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
      if (iVar4 == 0) {
        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
        uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(_UNK_00cdf0e8 + 0xcde784),0)
        ;
        iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
        if (iVar4 == 0) {
          if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          uVar6 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x50) + 0x10,0);
          uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
          if (*(int *)(*piVar8 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar4 = il2cpp_UnityEngine_AndroidReflection__IsAssignableFrom(uVar6,uVar5,0);
          if (iVar4 == 0) {
            if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            iVar3 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
            if (iVar3 == 0) {
              thunk_FUN_00aa1508(*(undefined4 *)(&UNK_00cdee48 + _UNK_00cdf0f4));
              return;
            }
            thunk_FUN_00aa1508(*(undefined4 *)(&UNK_00cdee60 + _UNK_00cdf0f0));
            return;
          }
          uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar3 = aiStack_48[0];
          *(undefined4 *)((int)piVar13 + -8) = 0;
          uVar6 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                            (uVar6,iVar3,piVar11,uVar12);
          il2cpp_UnityEngine_AndroidJavaObject__FromJavaArray_object_
                    (uVar6,*(undefined4 *)(*(int *)(iVar10 + 0x1c) + 8));
        }
        else {
          uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar3 = aiStack_48[0];
          *(undefined4 *)((int)piVar13 + -8) = 0;
          iVar3 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                            (uVar6,iVar3,piVar11,uVar12);
          if (iVar3 != 0) {
            thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00cdf0ec + 0xcde7e8));
            return;
          }
        }
      }
      else {
        uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                          (*(undefined4 *)(aiStack_48[1] + 0xc),0);
        iVar3 = aiStack_48[0];
        *(undefined4 *)((int)piVar13 + -8) = 0;
        iVar3 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                          (uVar6,iVar3,piVar11,uVar12);
        if (iVar3 != 0) {
          thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00cdf0e4 + 0xcde5c0));
          return;
        }
      }
    }
    else {
      uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
      iVar3 = aiStack_48[0];
      *(undefined4 *)((int)piVar13 + -8) = 0;
      iVar3 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticStringMethod(uVar6,iVar3,piVar11,uVar12);
      iVar4 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
      if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
        FUN_00a7acd8(iVar4);
        return;
      }
      if ((iVar3 != 0) && (iVar10 = thunk_FUN_00a7e138(iVar3,iVar4), iVar10 == 0)) {
        FUN_00a41868(iVar3,iVar4);
        return;
      }
    }
  }
  else {
    if (iVar7 == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
    uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x24) + 0x10,0);
    iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
    if (iVar4 == 0) {
      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
      uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x14) + 0x10,0);
      iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
      if (iVar4 == 0) {
        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
        uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0xc) + 0x10,0);
        iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
        if (iVar4 == 0) {
          if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
          uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x18) + 0x10,0);
          iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
          if (iVar4 == 0) {
            if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
            uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x1c) + 0x10,0);
            iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
            if (iVar4 == 0) {
              if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                thunk_FUN_00a98308();
                return;
              }
              uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
              uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x34) + 0x10,0);
              iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
              if (iVar4 == 0) {
                if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                  thunk_FUN_00a98308();
                  return;
                }
                uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
                uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x3c) + 0x10,0);
                iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
                if (iVar4 == 0) {
                  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                    thunk_FUN_00a98308();
                    return;
                  }
                  uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
                  uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x40) + 0x10,0);
                  iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
                  if (iVar4 == 0) {
                    if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                      thunk_FUN_00a98308();
                      return;
                    }
                    uVar6 = il2cpp_System_Type__GetTypeFromHandle
                                      (**(undefined4 **)(iVar10 + 0x1c),0);
                    uVar5 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x44) + 0x10,0);
                    iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
                    if (iVar4 != 0) {
                      uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                      iVar4 = aiStack_48[0];
                      *(undefined4 *)((int)piVar13 + -8) = 0;
                      uVar2 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticCharMethod
                                        (uVar6,iVar4,piVar11,uVar12);
                      uStack_40 = CONCAT62(uStack_40._2_6_,uVar2);
                      uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x44),&uStack_40);
                      iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
                      if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                        FUN_00a7acd8(iVar3);
                        return;
                      }
                      FUN_0081bcd8(uVar6);
                    }
                  }
                  else {
                    uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                      (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                    iVar4 = aiStack_48[0];
                    *(undefined4 *)((int)piVar13 + -8) = 0;
                    uStack_40 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticDoubleMethod
                                          (uVar6,iVar4,piVar11,uVar12);
                    uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x40),&uStack_40);
                    iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
                    if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                      FUN_00a7acd8(iVar3);
                      return;
                    }
                    FUN_0081bcd8(uVar6);
                  }
                }
                else {
                  uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                    (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                  iVar4 = aiStack_48[0];
                  *(undefined4 *)((int)piVar13 + -8) = 0;
                  uVar6 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticFloatMethod
                                    (uVar6,iVar4,piVar11,uVar12);
                  uStack_40 = CONCAT44(uStack_40._4_4_,uVar6);
                  uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x3c),&uStack_40);
                  iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
                  if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                    FUN_00a7acd8(iVar3);
                    return;
                  }
                  FUN_0081bcd8(uVar6);
                }
              }
              else {
                uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                  (*(undefined4 *)(aiStack_48[1] + 0xc),0);
                iVar4 = aiStack_48[0];
                *(undefined4 *)((int)piVar13 + -8) = 0;
                uStack_40 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticLongMethod
                                      (uVar6,iVar4,piVar11,uVar12);
                uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x34),&uStack_40);
                iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
                if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                  FUN_00a7acd8(iVar3);
                  return;
                }
                FUN_0081bcd8(uVar6);
              }
            }
            else {
              uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                                (*(undefined4 *)(aiStack_48[1] + 0xc),0);
              iVar4 = aiStack_48[0];
              *(undefined4 *)((int)piVar13 + -8) = 0;
              uVar2 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticShortMethod
                                (uVar6,iVar4,piVar11,uVar12);
              uStack_40 = CONCAT62(uStack_40._2_6_,uVar2);
              uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x1c),&uStack_40);
              iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
              if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
                FUN_00a7acd8(iVar3);
                return;
              }
              FUN_0081bcd8(uVar6);
            }
          }
          else {
            uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                              (*(undefined4 *)(aiStack_48[1] + 0xc),0);
            iVar4 = aiStack_48[0];
            *(undefined4 *)((int)piVar13 + -8) = 0;
            uVar1 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticSByteMethod
                              (uVar6,iVar4,piVar11,uVar12);
            uStack_40 = CONCAT71(uStack_40._1_7_,uVar1);
            iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x18),&uStack_40);
            iVar4 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
            if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
              FUN_00a7acd8(iVar4);
              return;
            }
            if ((iVar3 != 0) && (iVar10 = thunk_FUN_00a7e138(iVar3,iVar4), iVar10 == 0)) {
              FUN_00a41868(iVar3,iVar4);
              return;
            }
          }
        }
        else {
          if (*(int *)(**(int **)(_UNK_00cdf0d8 + 0xcde68c) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          il2cpp_UnityEngine_Debug__LogWarning(**(undefined4 **)(_UNK_00cdf0dc + 0xcde6a8),0);
          uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar4 = aiStack_48[0];
          *(undefined4 *)((int)piVar13 + -8) = 0;
          uVar1 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticSByteMethod
                            (uVar6,iVar4,piVar11,uVar12);
          uStack_40 = CONCAT71(uStack_40._1_7_,uVar1);
          iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0xc),&uStack_40);
          iVar4 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
          if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
            FUN_00a7acd8(iVar4);
            return;
          }
          if ((iVar3 != 0) && (iVar10 = thunk_FUN_00a7e138(iVar3,iVar4), iVar10 == 0)) {
            FUN_00a41868(iVar3,iVar4);
            return;
          }
        }
      }
      else {
        uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                          (*(undefined4 *)(aiStack_48[1] + 0xc),0);
        iVar4 = aiStack_48[0];
        *(undefined4 *)((int)piVar13 + -8) = 0;
        uVar1 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticBooleanMethod
                          (uVar6,iVar4,piVar11,uVar12);
        uStack_40 = CONCAT71(uStack_40._1_7_,uVar1);
        iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x14),&uStack_40);
        iVar4 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
        if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
          FUN_00a7acd8(iVar4);
          return;
        }
        if ((iVar3 != 0) && (iVar10 = thunk_FUN_00a7e138(iVar3,iVar4), iVar10 == 0)) {
          FUN_00a41868(iVar3,iVar4);
          return;
        }
      }
    }
    else {
      uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
      iVar4 = aiStack_48[0];
      *(undefined4 *)((int)piVar13 + -8) = 0;
      uVar6 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticIntMethod(uVar6,iVar4,piVar11,uVar12);
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar6);
      iVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x24),&uStack_40);
      iVar4 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
      if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
        FUN_00a7acd8(iVar4);
        return;
      }
      if ((iVar3 != 0) && (iVar10 = thunk_FUN_00a7e138(iVar3,iVar4), iVar10 == 0)) {
        FUN_00a41868(iVar3,iVar4);
        return;
      }
    }
  }
  il2cpp_UnityEngine_AndroidJNI__PopLocalFrame(0,0);
  if (**(int **)(_UNK_00cdf100 + 0xcdea10) == iStack_2c) {
    return;
  }
  __stack_chk_fail(iStack_2c);
  return;
}


