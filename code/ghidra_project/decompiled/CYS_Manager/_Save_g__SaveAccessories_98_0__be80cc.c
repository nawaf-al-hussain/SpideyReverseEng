// CYS_Manager::<Save>g__SaveAccessories|98_0
// ELF VA: 0xbe80cc  (Ghidra address 0xbf80cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CYS_Manager) ----
//   CYS_Manager+0x10  CamControl
//   CYS_Manager+0x14  Painter
//   CYS_Manager+0x18  Suit
//   CYS_Manager+0x1c  MirrorSymmetry
//   CYS_Manager+0x20  ThumbnailCam
//   CYS_Manager+0x24  Fader
//   CYS_Manager+0x28  CameraMode
//   CYS_Manager+0x2c  ModeButton
//   CYS_Manager+0x30  ModesIcon
//   CYS_Manager+0x34  UndoRedo
//   CYS_Manager+0x38  CameraReset
//   CYS_Manager+0x3c  Mirror
//   CYS_Manager+0x40  ShowContainer
//   CYS_Manager+0x44  Container
//   CYS_Manager+0x48  ShowContainerButton
//   CYS_Manager+0x4c  ShowContainerButtonRect
//   CYS_Manager+0x50  CurrentTab
//   CYS_Manager+0x54  HideContainerButton
//   CYS_Manager+0x58  Tab_Buttons
//   CYS_Manager+0x5c  Tabs
//   CYS_Manager+0x60  BrushButton
//   CYS_Manager+0x64  ShowBrushPanel
//   CYS_Manager+0x68  BrushPanel
//   CYS_Manager+0x6c  BrushContainer
//   CYS_Manager+0x70  BrushTemplate
//   CYS_Manager+0x74  Brushes
//   CYS_Manager+0x78  AllBrushes
//   CYS_Manager+0x7c  BrushPath
//   CYS_Manager+0x80  BrushObject
//   CYS_Manager+0x84  UnEquipedAccessories
//   CYS_Manager+0x88  EquipedAccessories
//   CYS_Manager+0x8c  EquipedAccessoriesObject
//   CYS_Manager+0x90  SelectedAccessory
//   CYS_Manager+0x94  AccessoryIsolated
//   CYS_Manager+0x98  SelectedAccessoryName
//   CYS_Manager+0x9c  SelectedAccessoryThumbnail
//   CYS_Manager+0xa0  AccessoryButtons
//   CYS_Manager+0xa4  ShowEquipAccPanel
//   CYS_Manager+0xa8  EquipAccPanel
//   CYS_Manager+0xac  EquipedAccessoriesContainer
//   CYS_Manager+0xb0  ShowUnequipAccPanel
//   CYS_Manager+0xb4  UnequipAccPanel
//   CYS_Manager+0xb8  UnEquipedAccessoriesContainer
//   CYS_Manager+0xbc  AccessoryTemplate
//   CYS_Manager+0xc0  AccessoryAdd
//   CYS_Manager+0xc4  CameraSensitivity
//   CYS_Manager+0xc8  BrushSize
//   CYS_Manager+0xcc  BrushAngle
//   CYS_Manager+0xd0  DownloadURL
//   CYS_Manager+0xd4  ShowSavePanel
//   CYS_Manager+0xd8  SavePanel
//   CYS_Manager+0xdc  SaveInputField
//   CYS_Manager+0xe0  MessageContainer
//   CYS_Manager+0xe4  MessageBoxTemplate
//   CYS_Manager+0xe8  _uiSFX
//   CYS_Manager+0xec  _brushPath
//   CYS_Manager+0xf0  _thumbnailPath
//   CYS_Manager+0xf4  _suitPath
//   CYS_Manager+0xf8  _suitAccessoriesPath
//   CYS_Manager+0xfc  currentBrushIndex
//   CYS_Manager+0x100  _uiSource
//   CYS_Manager+0x104  _loading
//   CYS_Manager+0x108  _createdAccessoryInstances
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

/* WARNING: Removing unreachable block (ram,0x00bf867c) */
/* WARNING: Removing unreachable block (ram,0x00bf8674) */
/* WARNING: Removing unreachable block (ram,0x00bf8684) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void il2cpp_CYS_Manager___Save_g__SaveAccessories_98_0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  pcVar6 = (char *)(_UNK_00bf8914 + 0xbf80e8 /* -> 0x02c1ef82 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8918 + 0xbf80fc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf891c + 0xbf8108 /* -> 0x02b1f394: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.Dispose() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8920 + 0xbf8114 /* -> 0x02b1f398: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.MoveNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8924 + 0xbf8120 /* -> 0x02b1f39c: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.get_Current() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8928 + 0xbf812c /* -> 0x02b1d894: MethodInfo Method$UnityEngine.GameObject.GetComponent<Renderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf892c + 0xbf8138 /* -> 0x02b1f3a4: MethodInfo Method$System.Collections.Generic.List<GameObject>.GetEnumerator() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8930 + 0xbf8144 /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8934 + 0xbf8150 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8938 + 0xbf815c /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf893c + 0xbf8168 /* -> 0x02b1f434: string "Skipping " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8940 + 0xbf8174 /* -> 0x02b1f438: string ": No mainTexture assigned." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8944 + 0xbf8180 /* -> 0x02b1f43c: string " saved to: " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8948 + 0xbf818c /* -> 0x02b1f440: string "[" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf894c + 0xbf8198 /* -> 0x02b1f444: string ": Failed to convert texture." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8950 + 0xbf81a4 /* -> 0x02b1f448: string ": Missing Renderer or Material." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8954 + 0xbf81b0 /* -> 0x02b1f44c: string "].png" */));
    *pcVar6 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = *(int *)(param_1 + 0x8c) /* this->EquipedAccessoriesObject */;
  uStack_3c = 0;
  iStack_38 = 0;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  uStack_40 = 0;
  if (iVar1 != 0 && iVar2 != 0) {
    iVar2 = il2cpp_System_IO_Directory__Exists(*(undefined4 *)(param_1 + 0xf8) /* this->_suitAccessoriesPath */);
    if (iVar2 == 0) {
      il2cpp_System_IO_Directory__CreateDirectory(*(undefined4 *)(param_1 + 0xf8) /* this->_suitAccessoriesPath */,0);
    }
    iVar2 = *(int *)(param_1 + 0x8c) /* this->EquipedAccessoriesObject */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___GetEnumerator
              (&iStack_58,iVar2,**(undefined4 **)(_UNK_00bf8958 + 0xbf8234 /* -> 0x02b1f3a4: MethodInfo Method$System.Collections.Generic.List<GameObject>.GetEnumerator() */));
    iStack_38 = iStack_58;
    uStack_34 = piStack_54;
    uStack_30 = uStack_50;
    iStack_2c = iStack_4c;
    iStack_58 = 0;
    puVar9 = *(undefined4 **)(_UNK_00bf895c + 0xbf825c /* -> 0x02b1f398: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.MoveNext() */);
    piVar10 = *(int **)(_UNK_00bf8960 + 0xbf8264 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    piVar8 = *(int **)(_UNK_00bf8964 + 0xbf826c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
    piStack_54 = &iStack_38;
LAB_00bf8268:
    iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext(&iStack_38,*puVar9);
    iVar1 = iStack_2c;
    iVar2 = iStack_58;
    if (iVar3 != 0) {
      if (*(int *)(*piVar10 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
      if (iVar2 == 0) {
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                          (iVar1,**(undefined4 **)(_UNK_00bf8968 + 0xbf82c4 /* -> 0x02b1d894: MethodInfo Method$UnityEngine.GameObject.GetComponent<Renderer>() */));
        if (*(int *)(*piVar10 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar3 = il2cpp_UnityEngine_Object__op_Equality(iVar2,0,0);
        if (iVar3 == 0) {
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar4 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar2,0);
          if (*(int *)(*piVar10 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
          if (iVar3 == 0) {
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar2 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar2,0);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar4 = il2cpp_UnityEngine_Material__get_mainTexture(iVar2,0);
            if (*(int *)(*piVar10 + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
            if (iVar2 == 0) {
              uVar4 = il2cpp_CYS_Manager__TextureToTexture2D(0,uVar4);
              uStack_3c = uVar4;
              if (*(int *)(*piVar10 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
              if (iVar2 == 0) {
                uVar7 = *(undefined4 *)(param_2 + 4);
                uVar4 = *(undefined4 *)(param_1 + 0xf8) /* this->_suitAccessoriesPath */;
                if (iVar1 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar5 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
                uVar7 = il2cpp_System_String__Concat
                                  (uVar7,**(undefined4 **)(_UNK_00bf8988 + 0xbf8564 /* -> 0x02b1f440: string "[" */),uVar5,
                                   **(undefined4 **)(_UNK_00bf8984 + 0xbf8558 /* -> 0x02b1f44c: string "].png" */),0);
                if (*(int *)(**(int **)(_UNK_00bf898c + 0xbf8584 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */) + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                uVar4 = il2cpp_System_IO_Path__Combine(uVar4,uVar7,0);
                uVar7 = il2cpp_UnityEngine_ImageConversion__EncodeToPNG(uStack_3c,0);
                iVar2 = il2cpp_System_IO_File__Exists(uVar4,0);
                if (iVar2 != 0) {
                  il2cpp_Utilities__SafeDeleteFile(uVar4,0);
                }
                il2cpp_System_IO_File__WriteAllBytes(uVar4,uVar7,0);
                if (iVar1 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar7 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
                uVar4 = il2cpp_System_String__Concat
                                  (uVar7,**(undefined4 **)(_UNK_00bf8990 + 0xbf860c /* -> 0x02b1f43c: string " saved to: " */),uVar4,0);
                if (*(int *)(*piVar8 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_UnityEngine_Debug__Log(uVar4,0);
                uVar4 = uStack_3c;
                if (*(int *)(*piVar10 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_UnityEngine_Object__Destroy(uVar4,0);
              }
              else {
                if (iVar1 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar4 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
                uVar4 = il2cpp_System_String__Concat
                                  (**(undefined4 **)(_UNK_00bf8980 + 0xbf84e0 /* -> 0x02b1f434: string "Skipping " */),uVar4,
                                   **(undefined4 **)(_UNK_00bf897c + 0xbf84d4 /* -> 0x02b1f444: string ": Failed to convert texture." */),0);
                if (*(int *)(*piVar8 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_UnityEngine_Debug__LogWarning(uVar4,0);
              }
            }
            else {
              if (iVar1 == 0) {
                thunk_FUN_00a84e44();
              }
              uVar4 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
              uVar4 = il2cpp_System_String__Concat
                                (**(undefined4 **)(_UNK_00bf8978 + 0xbf8440 /* -> 0x02b1f434: string "Skipping " */),uVar4,
                                 **(undefined4 **)(_UNK_00bf8974 + 0xbf8434 /* -> 0x02b1f438: string ": No mainTexture assigned." */),0);
              if (*(int *)(*piVar8 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              il2cpp_UnityEngine_Debug__LogWarning(uVar4,0);
            }
            goto LAB_00bf8268;
          }
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar4 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
        uVar4 = il2cpp_System_String__Concat
                          (**(undefined4 **)(_UNK_00bf8970 + 0xbf8378 /* -> 0x02b1f434: string "Skipping " */),uVar4,
                           **(undefined4 **)(_UNK_00bf896c + 0xbf836c /* -> 0x02b1f448: string ": Missing Renderer or Material." */),0);
        if (*(int *)(*piVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__LogWarning(uVar4,0);
      }
      goto LAB_00bf8268;
    }
    il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
              (piStack_54,**(undefined4 **)(_UNK_00bf89a0 + 0xbf883c /* -> 0x02b1f394: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.Dispose() */));
    if (iVar2 != 0) {
      thunk_FUN_00a84dcc(iVar2);
    }
  }
  return;
}


