// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::Get
// ELF VA: 0x1c2faf4  (Ghidra address 0x1c3faf4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs) ----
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

int il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Get
              (int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint extraout_r1;
  int extraout_r3;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint unaff_r7;
  int unaff_r11;
  uint extraout_r12;
  undefined4 *puVar13;
  undefined1 uVar14;
  bool bVar15;
  undefined1 uVar16;
  bool bVar17;
  undefined4 uStack_28;
  
  puVar13 = &uStack_28;
  pcVar10 = (char *)(iRam01c3fec4 + 0x1c3fb10);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(iRam01c3fec8 + 0x1c3fb24));
    FUN_00a4122c(*(undefined4 *)(iRam01c3fecc + 0x1c3fb30));
    FUN_00a4122c(*(undefined4 *)(iRam01c3fed0 + 0x1c3fb3c));
    FUN_00a4122c(*(undefined4 *)(iRam01c3fed4 + 0x1c3fb48));
    *pcVar10 = '\x01';
  }
  uVar2 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetKeyName(param_2);
  iVar3 = il2cpp_UnityEngine_PlayerPrefs__HasKey(uVar2,0);
  if (iVar3 == 0) {
    if (param_1 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = 0;
    iVar3 = il2cpp_System_Type__get_IsValueType(param_1,0);
    if (iVar3 != 0) {
      if (*(char *)(_UNK_01e335f8 + 0x1e33490 /* -> 0x02c21ec0 */) == '\0') {
        iVar3 = FUN_00a4122c(*(undefined4 *)(&UNK_01e334a4 + _UNK_01e335fc /* 0x00cfdc1c */));
        return iVar3;
      }
      if (param_1 == (int *)0x0) {
        iVar3 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e33554 + _UNK_01e33604 /* 0x00cfaef0 */));
        return iVar3;
      }
      piVar6 = (int *)(**(code **)(*param_1 + 0x1b0))(param_1,*(undefined4 *)(*param_1 + 0x1b4));
      iVar3 = **(int **)(_UNK_01e33600 + 0x1e334e0 /* -> 0x02b210c0: System.RuntimeType_TypeInfo (System_RuntimeType_c*) */);
      piVar5 = (int *)0x0;
      if (piVar6 != (int *)0x0) {
        if ((uint)*(byte *)(iVar3 + 0xb8) <= (uint)*(byte *)(*piVar6 + 0xb8)) {
          if (*(int *)(*(int *)(*piVar6 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3) {
            piVar6 = (int *)0x0;
          }
          piVar5 = piVar6;
        }
      }
      if (*(int *)(iVar3 + 0x74) == 0) {
        iVar3 = thunk_FUN_00a98308();
        return iVar3;
      }
      if (piVar5 == (int *)0x0) {
        iVar3 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e3359c + _UNK_01e33610 /* 0x00d0158c */));
        return iVar3;
      }
      uStack_28 = 1;
      iVar3 = il2cpp_System_RuntimeType__CreateInstanceDefaultCtor(piVar5,1,0,0);
      return iVar3;
    }
  }
  else {
    uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetString(uVar2,0);
    if (*(int *)(**(int **)(iRam01c3fed8 + 0x1c3fb88) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_System_Convert__FromBase64String(uVar2,0);
    if (*(int *)(**(int **)(iRam01c3fedc + 0x1c3fbb4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_System_String__IsNullOrEmpty(*(undefined4 *)(iVar3 + 0x10),0);
    if (iVar3 == 0) {
      piVar5 = (int *)il2cpp_System_Text_Encoding__get_UTF8(0);
      if (*(int *)(**(int **)(iRam01c3fee0 + 0x1c3fd70) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar3 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      if (piVar5 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = (**(code **)(*piVar5 + 0x150))(piVar5,uVar2,*(undefined4 *)(*piVar5 + 0x154));
      unaff_r11 = uVar4 + 0x10;
      unaff_r7 = 0;
      while( true ) {
        if (uVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(uVar4 + 0xc) <= (int)unaff_r7) break;
        if (*(uint *)(uVar4 + 0xc) <= unaff_r7) {
          thunk_FUN_00a84e94();
        }
        bVar1 = *(byte *)(unaff_r11 + unaff_r7);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
          thunk_FUN_00a84e44();
        }
        uVar7 = *(uint *)(iVar3 + 0xc);
        FUN_00b05db4(unaff_r7,uVar7);
        if (uVar7 <= extraout_r1) {
          thunk_FUN_00a84e94();
        }
        *(byte *)(unaff_r11 + unaff_r7) = *(byte *)(iVar3 + extraout_r1 + 0x10) ^ bVar1;
        unaff_r7 = unaff_r7 + 1;
      }
    }
    piVar5 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(iRam01c3fee4 + 0x1c3fbf8));
    il2cpp_GUPS_AntiCheat_Core_Binary_BinaryReader___ctor(piVar5,uVar4);
    piVar6 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(iRam01c3fee8 + 0x1c3fc14));
    il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_PreferenceStorageItem___ctor();
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar6 + 0xe0))(piVar6,piVar5,*(undefined4 *)(*piVar6 + 0xe4));
    bVar1 = *(byte *)(piVar6 + 2);
    uVar7 = il2cpp_GUPS_AntiCheat_Core_Storage_StorageHelper__GetStorageType(param_1);
    uVar16 = uVar7 <= bVar1;
    uVar14 = bVar1 == uVar7;
    if (!(bool)uVar14) {
      thunk_FUN_00aa1508(*(undefined4 *)(iRam01c3feec + 0x1c3fe44));
      uVar2 = thunk_FUN_00a7e24c();
      uVar8 = *(undefined4 *)(iRam01c3fef0 + 0x1c3fe58);
LAB_01c3fe94:
      uVar8 = thunk_FUN_00aa1508(uVar8);
      il2cpp_System_Exception___ctor(uVar2,uVar8,0);
      uVar8 = thunk_FUN_00aa1508(*(undefined4 *)(iRam01c3fef4 + 0x1c3feb4));
      FUN_00a41360(uVar2,uVar8);
      iVar3 = 0x1c3fec4;
      piVar9 = (int *)FUN_00a411d4();
      bVar15 = false;
      bVar17 = (bool)uVar16;
      if ((bool)uVar14) {
        uVar7 = uVar4 >> 10;
        bVar17 = 0x1c3fecc < uVar7 || uVar7 + 0xfe3c0134 < (uint)(byte)uVar16;
        bVar15 = uVar7 == !(bool)uVar16 + 0x1c3fecc;
      }
      if (bVar15) {
        iRam01c3fed8 = (extraout_r12 >> (uVar4 & 0x1f) | extraout_r12 << 0x20 - (uVar4 & 0x1f)) -
                       (!bVar17 + 0x1c3fed0);
        iVar3 = (int)param_1 * 8 -
                ((((uint)piVar9 >> 3 | (int)piVar9 << 0x1d) - (!bVar17 + 0x1c3fec4)) + (uint)!bVar17
                );
        iRam01c3fef0 = ((uint)param_1 >> 0x11) - (!bVar17 + 0x1c3feec);
        puVar13 = (undefined4 *)(((uint)piVar9 >> 0x13) - (iVar3 + (uint)!bVar17));
        iRam01c3fedc = extraout_r3;
      }
      *(int *)((int)puVar13 + -4) = iVar3;
      *(int *)((int)puVar13 + -8) = unaff_r11;
      *(uint *)((int)puVar13 + -0xc) = unaff_r7;
      *(int **)((int)puVar13 + -0x10) = piVar5;
      *(int **)((int)puVar13 + -0x14) = piVar6;
      *(undefined4 *)((int)puVar13 + -0x18) = uVar2;
      if (*(char *)(_UNK_01c40808 + 0x1c3ff20 /* -> 0x02c2109f */) == '\0') {
        iVar3 = FUN_00a4122c(*(undefined4 *)(&UNK_01c3ff34 + _UNK_01c4080c /* 0x00ef25b0 */));
        return iVar3;
      }
      iVar3 = *(int *)(_UNK_01c40844 + 0x1c3ffe4 /* -> 0x02b1d400 */);
      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
        iVar3 = thunk_FUN_00a98308();
        return iVar3;
      }
      iVar11 = il2cpp_System_Type__op_Equality(piVar9,0,0);
      if (iVar11 != 0) {
        iVar3 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01c40740 + _UNK_01c40880 /* 0x00eedd04 */));
        return iVar3;
      }
      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
        iVar3 = thunk_FUN_00a98308();
        return iVar3;
      }
      iVar12 = 0;
      uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0xc) + 0x10,0);
      iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
      if (iVar11 == 0) {
        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
          iVar3 = thunk_FUN_00a98308();
          return iVar3;
        }
        uVar2 = il2cpp_System_Type__GetTypeFromHandle
                          (**(undefined4 **)(_UNK_01c40848 + 0x1c40060 /* -> 0x02b224e4: byte[]_var (Il2CppType*) */),0);
        iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
        iVar12 = 1;
        if (iVar11 == 0) {
          if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
            iVar3 = thunk_FUN_00a98308();
            return iVar3;
          }
          uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x14) + 0x10,0);
          iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
          iVar12 = 2;
          if (iVar11 == 0) {
            if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
              iVar3 = thunk_FUN_00a98308();
              return iVar3;
            }
            uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x1c) + 0x10,0);
            iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
            iVar12 = 3;
            if (iVar11 == 0) {
              if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                iVar3 = thunk_FUN_00a98308();
                return iVar3;
              }
              uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x24) + 0x10,0);
              iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
              iVar12 = 4;
              if (iVar11 == 0) {
                if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                  iVar3 = thunk_FUN_00a98308();
                  return iVar3;
                }
                uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x34) + 0x10,0);
                iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                iVar12 = 5;
                if (iVar11 == 0) {
                  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                    iVar3 = thunk_FUN_00a98308();
                    return iVar3;
                  }
                  uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x20) + 0x10,0);
                  iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                  iVar12 = 6;
                  if (iVar11 == 0) {
                    if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                      iVar3 = thunk_FUN_00a98308();
                      return iVar3;
                    }
                    uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x28) + 0x10,0);
                    iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                    iVar12 = 7;
                    if (iVar11 == 0) {
                      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                        iVar3 = thunk_FUN_00a98308();
                        return iVar3;
                      }
                      uVar2 = il2cpp_System_Type__GetTypeFromHandle(*(int *)(iVar3 + 0x38) + 0x10,0)
                      ;
                      iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                      iVar12 = 8;
                      if (iVar11 == 0) {
                        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                          iVar3 = thunk_FUN_00a98308();
                          return iVar3;
                        }
                        uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                          (*(int *)(iVar3 + 0x3c) + 0x10,0);
                        iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                        iVar12 = 9;
                        if (iVar11 == 0) {
                          if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                            iVar3 = thunk_FUN_00a98308();
                            return iVar3;
                          }
                          uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                            (*(int *)(iVar3 + 0x40) + 0x10,0);
                          iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                          iVar12 = 10;
                          if (iVar11 == 0) {
                            if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                              iVar3 = thunk_FUN_00a98308();
                              return iVar3;
                            }
                            uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                              (**(undefined4 **)(_UNK_01c4084c + 0x1c4030c /* -> 0x02b224ec: System.Decimal_var (Il2CppType*) */),0);
                            iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                            iVar12 = 0xb;
                            if (iVar11 == 0) {
                              if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                iVar3 = thunk_FUN_00a98308();
                                return iVar3;
                              }
                              uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                (*(int *)(iVar3 + 0x44) + 0x10,0);
                              iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                              iVar12 = 0xc;
                              if (iVar11 == 0) {
                                if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                  iVar3 = thunk_FUN_00a98308();
                                  return iVar3;
                                }
                                uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                  (*(int *)(iVar3 + 0x48) + 0x10,0);
                                iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                                iVar12 = 0xd;
                                if (iVar11 == 0) {
                                  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                    iVar3 = thunk_FUN_00a98308();
                                    return iVar3;
                                  }
                                  uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                    (**(undefined4 **)(_UNK_01c40850 + 0x1c403dc /* -> 0x02b216fc: UnityEngine.Color_var (Il2CppType*) */),0)
                                  ;
                                  iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                                  iVar12 = 0xe;
                                  if (iVar11 == 0) {
                                    if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                      iVar3 = thunk_FUN_00a98308();
                                      return iVar3;
                                    }
                                    uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                      (**(undefined4 **)(_UNK_01c40854 + 0x1c40424 /* -> 0x02b224e8: UnityEngine.Color32_var (Il2CppType*) */),
                                                       0);
                                    iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                                    iVar12 = 0xf;
                                    if (iVar11 == 0) {
                                      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                        iVar3 = thunk_FUN_00a98308();
                                        return iVar3;
                                      }
                                      uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                        (**(undefined4 **)
                                                           (_UNK_01c40858 + 0x1c4046c /* -> 0x02b22508: UnityEngine.Vector2_var (Il2CppType*) */),0);
                                      iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                                      iVar12 = 0x10;
                                      if (iVar11 == 0) {
                                        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                          iVar3 = thunk_FUN_00a98308();
                                          return iVar3;
                                        }
                                        uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                          (**(undefined4 **)
                                                             (_UNK_01c4085c + 0x1c404b4 /* -> 0x02b22504: UnityEngine.Vector2Int_var (Il2CppType*) */),0);
                                        iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                                        iVar12 = 0x11;
                                        if (iVar11 == 0) {
                                          if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                            iVar3 = thunk_FUN_00a98308();
                                            return iVar3;
                                          }
                                          uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                            (**(undefined4 **)
                                                               (_UNK_01c40860 + 0x1c404fc /* -> 0x02b22510: UnityEngine.Vector3_var (Il2CppType*) */),0);
                                          iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0);
                                          iVar12 = 0x12;
                                          if (iVar11 == 0) {
                                            if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                              iVar3 = thunk_FUN_00a98308();
                                              return iVar3;
                                            }
                                            uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                              (**(undefined4 **)
                                                                 (_UNK_01c40864 + 0x1c40544 /* -> 0x02b2250c: UnityEngine.Vector3Int_var (Il2CppType*) */),0);
                                            iVar11 = il2cpp_System_Type__op_Equality(piVar9,uVar2,0)
                                            ;
                                            iVar12 = 0x13;
                                            if (iVar11 == 0) {
                                              if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                                iVar3 = thunk_FUN_00a98308();
                                                return iVar3;
                                              }
                                              uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                                (**(undefined4 **)
                                                                   (_UNK_01c40868 + 0x1c4058c /* -> 0x02b22514: UnityEngine.Vector4_var (Il2CppType*) */),0);
                                              iVar11 = il2cpp_System_Type__op_Equality
                                                                 (piVar9,uVar2,0);
                                              iVar12 = 0x14;
                                              if (iVar11 == 0) {
                                                if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0) {
                                                  iVar3 = thunk_FUN_00a98308();
                                                  return iVar3;
                                                }
                                                uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                                  (**(undefined4 **)
                                                                     (_UNK_01c4086c + 0x1c405d4 /* -> 0x02b224f8: UnityEngine.Quaternion_var (Il2CppType*) */),0);
                                                iVar11 = il2cpp_System_Type__op_Equality
                                                                   (piVar9,uVar2,0);
                                                iVar12 = 0x15;
                                                if (iVar11 == 0) {
                                                  if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0)
                                                  {
                                                    iVar3 = thunk_FUN_00a98308();
                                                    return iVar3;
                                                  }
                                                  uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                                    (**(undefined4 **)
                                                                       (_UNK_01c40870 + 0x1c4061c /* -> 0x02b22500: UnityEngine.Rect_var (Il2CppType*) */),0
                                                                    );
                                                  iVar11 = il2cpp_System_Type__op_Equality
                                                                     (piVar9,uVar2,0);
                                                  iVar12 = 0x16;
                                                  if (iVar11 == 0) {
                                                    if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) == 0
                                                       ) {
                                                      iVar3 = thunk_FUN_00a98308();
                                                      return iVar3;
                                                    }
                                                    uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                                      (**(undefined4 **)
                                                                         (_UNK_01c40874 + 0x1c40664 /* -> 0x02b224f4: UnityEngine.Plane_var (Il2CppType*) */)
                                                                       ,0);
                                                    iVar11 = il2cpp_System_Type__op_Equality
                                                                       (piVar9,uVar2,0);
                                                    iVar12 = 0x17;
                                                    if (iVar11 == 0) {
                                                      if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74) ==
                                                          0) {
                                                        iVar3 = thunk_FUN_00a98308();
                                                        return iVar3;
                                                      }
                                                      uVar2 = il2cpp_System_Type__GetTypeFromHandle
                                                                        (**(undefined4 **)
                                                                           (_UNK_01c40878 /* 0x00ef1e50 */ +
                                                                           0x1c406ac),0);
                                                      iVar11 = il2cpp_System_Type__op_Equality
                                                                         (piVar9,uVar2,0);
                                                      iVar12 = 0x18;
                                                      if (iVar11 == 0) {
                                                        if (*(int *)(*(int *)(iVar3 + 0x70) + 0x74)
                                                            == 0) {
                                                          iVar3 = thunk_FUN_00a98308();
                                                          return iVar3;
                                                        }
                                                        uVar2 = 
                                                  il2cpp_System_Type__GetTypeFromHandle
                                                            (**(undefined4 **)
                                                               (_UNK_01c4087c + 0x1c406f4 /* -> 0x02b224f0: UnityEngine.Matrix4x4_var (Il2CppType*) */),0);
                                                  iVar3 = il2cpp_System_Type__op_Equality
                                                                    (piVar9,uVar2,0);
                                                  iVar12 = 0x19;
                                                  if (iVar3 == 0) {
                                                    FUN_0081bb68(piVar9);
                                                    (**(code **)(*piVar9 + 400))
                                                              (piVar9,*(undefined4 *)
                                                                       (*piVar9 + 0x194));
                                                    iVar3 = thunk_FUN_00aa1508(*(undefined4 *)
                                                                                (&UNK_01c407ac +
                                                                                _UNK_01c4088c /* 0x00ef1cdc */));
                                                    return iVar3;
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      return iVar12;
    }
    piVar5 = *(int **)(iRam01c3fef8 + 0x1c3fc68);
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0xc) != '\0') {
      uVar2 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_PreferenceStorageItem__ComputeSignature
                        (piVar6);
      iVar3 = il2cpp_GUPS_AntiCheat_Core_Hash_HashHelper__CompareHashes(piVar6[5],uVar2);
      uVar14 = iVar3 == 0;
      uVar16 = 1;
      if ((bool)uVar14) {
        thunk_FUN_00aa1508(*(undefined4 *)(iRam01c3fefc + 0x1c3fe64));
        uVar2 = thunk_FUN_00a7e24c();
        uVar8 = *(undefined4 *)(iRam01c3ff00 + 0x1c3fe78);
        goto LAB_01c3fe94;
      }
    }
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = piVar6[4];
      uVar2 = il2cpp_UnityEngine_SystemInfo__get_deviceUniqueIdentifier(0);
      iVar3 = il2cpp_System_String__op_Inequality(iVar3,uVar2,0);
      uVar14 = iVar3 == 0;
      uVar16 = 1;
      if (!(bool)uVar14) {
        thunk_FUN_00aa1508(*(undefined4 *)(iRam01c3ff04 + 0x1c3fe84));
        uVar2 = thunk_FUN_00a7e24c();
        uVar8 = *(undefined4 *)(iRam01c3ff08 + 0x1c3fe98);
        goto LAB_01c3fe94;
      }
    }
    iVar11 = piVar6[3];
  }
  return iVar11;
}


