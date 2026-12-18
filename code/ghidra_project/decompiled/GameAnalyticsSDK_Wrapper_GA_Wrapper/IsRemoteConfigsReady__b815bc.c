// GameAnalyticsSDK_Wrapper_GA_Wrapper::IsRemoteConfigsReady
// ELF VA: 0xb815bc  (Ghidra address 0xb915bc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__IsRemoteConfigsReady(void)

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
  int iStack_38;
  undefined1 uStack_2d;
  int iStack_2c;
  undefined4 uStack_20;
  
  pcVar9 = (char *)(_UNK_00b9160c + 0xb915cc);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91610 + 0xb915e0));
    *pcVar9 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b91614 + 0xb915f4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar9 = (char *)(_UNK_00b8eec4 + 0xb8edc0);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8eec8 + 0xb8edd4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8eecc + 0xb8ede0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8eed0 + 0xb8edec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8eed4 + 0xb8edf8));
    *pcVar9 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00b8eed8 + 0xb8ee0c);
  iVar3 = *piVar8;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar8;
  }
  iVar10 = **(int **)(_UNK_00b8eedc + 0xb8ee2c);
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
  uVar6 = **(undefined4 **)(_UNK_00b8eee4 + 0xb8eeb8);
  piVar8 = *(int **)(**(int **)(_UNK_00b8eee0 + 0xb8eeac) + 0x1c);
  if (piVar8 == (int *)0x0) {
    FUN_00a7ad34(**(int **)(_UNK_00b8eee0 + 0xb8eeac));
    return;
  }
  iVar10 = *piVar8;
  if (*(int *)(iVar10 + 0x1c) == 0) {
    FUN_00a7ad34(iVar10);
    return;
  }
  uVar5 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit(*(undefined4 *)(iVar3 + 0xc),0);
  uStack_20 = **(undefined4 **)(iVar10 + 0x1c);
  aiStack_48[0] = il2cpp_UnityEngine_AndroidJNIHelper__GetMethodID_bool_(uVar5,uVar6,iVar4,1);
  iVar10 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
  piVar8 = aiStack_48;
  iStack_2c = **(int **)(_UNK_00cdbe54 + 0xcdae6c);
  aiStack_48[1] = iVar3;
  if (*(int *)(iVar10 + 0x1c) == 0) {
    FUN_00a4122c(*(undefined4 *)(&UNK_00cdae8c + _UNK_00cdbe58));
    return;
  }
  if (iVar4 != 0) {
    unaff_r7 = *(uint *)(iVar4 + 0xc);
  }
  piVar11 = (int *)0x0;
  uStack_2d = 0;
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
  iVar3 = *(int *)(_UNK_00cdbe7c + 0xcdaf7c);
  iStack_38 = 0;
  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
  piVar8 = *(int **)(_UNK_00cdbe80 + 0xcdafb4);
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
      uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(_UNK_00cdbe8c + 0xcdb2b4),0);
      iVar4 = il2cpp_System_Type__op_Equality(uVar6,uVar5,0);
      if (iVar4 == 0) {
        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar6 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(iVar10 + 0x1c),0);
        uVar5 = il2cpp_System_Type__GetTypeFromHandle(**(undefined4 **)(_UNK_00cdbe94 + 0xcdb4d4),0)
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
              thunk_FUN_00aa1508(*(undefined4 *)(&UNK_00cdbc10 + _UNK_00cdbea0));
              return;
            }
            thunk_FUN_00aa1508(*(undefined4 *)(&UNK_00cdbc28 + _UNK_00cdbe9c));
            return;
          }
          uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar3 = aiStack_48[0];
          *(undefined4 *)((int)piVar13 + -8) = 0;
          uVar6 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                            (uVar6,iVar3,piVar11,uVar12);
          il2cpp_UnityEngine_AndroidJavaObject__FromJavaArray_bool_
                    (uVar6,*(undefined4 *)(*(int *)(iVar10 + 0x1c) + 8));
          goto LAB_00cdb934;
        }
        uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                          (*(undefined4 *)(aiStack_48[1] + 0xc),0);
        iVar3 = aiStack_48[0];
        *(undefined4 *)((int)piVar13 + -8) = 0;
        iVar3 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticObjectMethod
                          (uVar6,iVar3,piVar11,uVar12);
        if (iVar3 != 0) {
          thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00cdbe98 + 0xcdb538));
          return;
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
          thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00cdbe90 + 0xcdb318));
          return;
        }
      }
      uStack_2d = 0;
    }
    else {
      uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
      iVar3 = aiStack_48[0];
      *(undefined4 *)((int)piVar13 + -8) = 0;
      piVar8 = (int *)il2cpp_UnityEngine_AndroidJNISafe__CallStaticStringMethod
                                (uVar6,iVar3,piVar11,uVar12);
      iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
      if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
        FUN_00a7acd8(iVar3);
        return;
      }
      if (piVar8 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(int *)(*piVar8 + 0x20) != *(int *)(iVar3 + 0x20)) {
        FUN_00a41868(piVar8,iVar3);
        return;
      }
      thunk_FUN_00a7e3ec(piVar8);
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
                    if (iVar4 == 0) {
                      uStack_2d = 0;
                    }
                    else {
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
                      FUN_00819708(uVar6);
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
                    FUN_00819708(uVar6);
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
                  FUN_00819708(uVar6);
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
                FUN_00819708(uVar6);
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
              FUN_00819708(uVar6);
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
            piVar8 = (int *)thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x18),&uStack_40);
            iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
            if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
              FUN_00a7acd8(iVar3);
              return;
            }
            if (piVar8 == (int *)0x0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(int *)(*piVar8 + 0x20) != *(int *)(iVar3 + 0x20)) {
              FUN_00a41868(piVar8,iVar3);
              return;
            }
            thunk_FUN_00a7e3ec(piVar8);
          }
        }
        else {
          if (*(int *)(**(int **)(_UNK_00cdbe84 + 0xcdb3e0) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          il2cpp_UnityEngine_Debug__LogWarning(**(undefined4 **)(_UNK_00cdbe88 + 0xcdb3fc),0);
          uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                            (*(undefined4 *)(aiStack_48[1] + 0xc),0);
          iVar4 = aiStack_48[0];
          *(undefined4 *)((int)piVar13 + -8) = 0;
          uVar1 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticSByteMethod
                            (uVar6,iVar4,piVar11,uVar12);
          uStack_40 = CONCAT71(uStack_40._1_7_,uVar1);
          piVar8 = (int *)thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0xc),&uStack_40);
          iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
          if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
            FUN_00a7acd8(iVar3);
            return;
          }
          if (piVar8 == (int *)0x0) {
            thunk_FUN_00a84e44();
            return;
          }
          if (*(int *)(*piVar8 + 0x20) != *(int *)(iVar3 + 0x20)) {
            FUN_00a41868(piVar8,iVar3);
            return;
          }
          thunk_FUN_00a7e3ec(piVar8);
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
        piVar8 = (int *)thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x14),&uStack_40);
        iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
        if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
          FUN_00a7acd8(iVar3);
          return;
        }
        if (piVar8 == (int *)0x0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(int *)(*piVar8 + 0x20) != *(int *)(iVar3 + 0x20)) {
          FUN_00a41868(piVar8,iVar3);
          return;
        }
        thunk_FUN_00a7e3ec(piVar8);
      }
    }
    else {
      uVar6 = il2cpp_UnityEngine_GlobalJavaObjectRef__op_Implicit
                        (*(undefined4 *)(aiStack_48[1] + 0xc),0);
      iVar4 = aiStack_48[0];
      *(undefined4 *)((int)piVar13 + -8) = 0;
      uVar6 = il2cpp_UnityEngine_AndroidJNISafe__CallStaticIntMethod(uVar6,iVar4,piVar11,uVar12);
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar6);
      piVar8 = (int *)thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x24),&uStack_40);
      iVar3 = *(int *)(*(int *)(iVar10 + 0x1c) + 4);
      if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
        FUN_00a7acd8(iVar3);
        return;
      }
      if (piVar8 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(int *)(*piVar8 + 0x20) != *(int *)(iVar3 + 0x20)) {
        FUN_00a41868(piVar8,iVar3);
        return;
      }
      thunk_FUN_00a7e3ec(piVar8);
    }
  }
LAB_00cdb934:
  il2cpp_UnityEngine_AndroidJNI__PopLocalFrame(0,0);
  if (iStack_38 != 0) {
    thunk_FUN_00a84dcc();
  }
  if (**(int **)(_UNK_00cdbeac + 0xcdb960) == iStack_2c) {
    return;
  }
  __stack_chk_fail(iStack_2c);
  return;
}


