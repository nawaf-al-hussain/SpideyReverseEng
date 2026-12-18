// StoryProgress::LoadLastSave
// ELF VA: 0xc715b8  (Ghidra address 0xc815b8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__LoadLastSave(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar8 = (char *)(_UNK_00c81e20 + 0xc815cc);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e24 + 0xc815e0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e28 + 0xc815ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e2c + 0xc815f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e30 + 0xc81604));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e34 + 0xc81610));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e38 + 0xc8161c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e3c + 0xc81628));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e40 + 0xc81634));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e44 + 0xc81640));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e48 + 0xc8164c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e4c + 0xc81658));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e50 + 0xc81664));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e54 + 0xc81670));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e58 + 0xc8167c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e5c + 0xc81688));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e60 + 0xc81694));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e64 + 0xc816a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e68 + 0xc816ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e6c + 0xc816b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e70 + 0xc816c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e74 + 0xc816d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e78 + 0xc816dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e7c + 0xc816e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e80 + 0xc816f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e84 + 0xc81700));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e88 + 0xc8170c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81e8c + 0xc81718));
    *pcVar8 = '\x01';
  }
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(undefined1 *)(param_1 + 0x78) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x1e) == '\0') {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((int)uVar2 < 0) {
    return;
  }
  if (*(char *)(param_1 + 0x1f) != '\0') {
    il2cpp_StoryProgress__LoadMapTower(param_1,1,1);
    piVar9 = *(int **)(_UNK_00c81e90 + 0xc81778);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Minimap__FreeModeContext(iVar7,0);
    iVar7 = **(int **)(**(int **)(_UNK_00c81e94 + 0xc817b4) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *piVar9;
    *(undefined1 *)(iVar7 + 0x10) = 1;
    iVar7 = **(int **)(iVar3 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x38);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar6 = true;
    goto il2cpp_FinRoomManager__SetActive;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    piVar9 = *(int **)(_UNK_00c81e98 + 0xc8181c);
    iVar7 = *piVar9;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar9;
    }
    uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar7 + 0x5c) + 4),0,0);
    if (0x12 < (int)uVar2) {
      uVar2 = 0x13;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    *(uint *)(param_1 + 0x18) = uVar2;
  }
  if (uVar2 < 0x10) {
    piVar9 = *(int **)(_UNK_00c81e9c + 0xc81868);
    iVar7 = *piVar9;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar9;
    }
    uVar4 = il2cpp_System_String__Concat
                      (*(undefined4 *)(*(int *)(iVar7 + 0x5c) + 4),
                       **(undefined4 **)(_UNK_00c81ea0 + 0xc81890),0);
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(uVar4,0);
  }
  puVar1 = *(undefined4 **)(_UNK_00c81ea4 + 0xc818b0);
  iVar7 = il2cpp_UnityEngine_PlayerPrefs__HasKey(*puVar1,0);
  if (iVar7 == 0) {
    if (*(int *)(**(int **)(_UNK_00c81ea8 + 0xc818c8) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar1,uVar4,0);
  }
  piVar9 = *(int **)(_UNK_00c81eac + 0xc818fc);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_UnityEngine_Application__get_version(0);
  uVar4 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar1,uVar4,0);
  uVar5 = il2cpp_UnityEngine_Application__get_version(0);
  iVar7 = il2cpp_System_String__op_Inequality(uVar4,uVar5,0);
  if (iVar7 == 0) {
LAB_00c819ec:
    iVar7 = *(int *)(param_1 + 0x18);
  }
  else {
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar1,uVar4,0);
    uVar4 = il2cpp_UnityEngine_Application__get_version(0);
    iVar7 = il2cpp_System_String__op_Equality(uVar4,**(undefined4 **)(_UNK_00c81eb0 + 0xc8198c),0);
    if (iVar7 == 0) {
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar4 = il2cpp_UnityEngine_Application__get_version(0);
      iVar7 = il2cpp_System_String__op_Equality(uVar4,**(undefined4 **)(_UNK_00c81eb4 + 0xc819c4),0)
      ;
      if (iVar7 == 0) goto LAB_00c819ec;
    }
    iVar7 = *(int *)(param_1 + 0x18);
    if (10 < iVar7) {
      *(undefined4 *)(param_1 + 0x18) = 10;
      il2cpp_StoryProgress__SaveProgress(param_1);
      goto LAB_00c819ec;
    }
  }
  switch(iVar7) {
  case 0:
    piVar9 = *(int **)(&UNK_00c81a60 + _UNK_00c81eb8);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_13 + _UNK_00c81ebc);
    goto code_r0x00c81d2c;
  case 1:
    piVar9 = *(int **)(&UNK_00c81b10 + _UNK_00c81ec0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_6 + _UNK_00c81ec4);
    goto code_r0x00c81d2c;
  case 2:
    piVar9 = *(int **)(&UNK_00c81b98 + _UNK_00c81ec8);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_7 + _UNK_00c81ecc);
    goto code_r0x00c81d2c;
  case 3:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_2 + _UNK_00c81ed0);
    break;
  default:
    goto switchD_00c81a00_caseD_4;
  case 5:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_d + _UNK_00c81ed4);
    break;
  case 6:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_c + _UNK_00c81ed8);
    break;
  case 7:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_8 + _UNK_00c81edc);
    break;
  case 8:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_f + _UNK_00c81ee0);
    break;
  case 9:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_12 + _UNK_00c81ee4);
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x74) = 0x40a00000;
    goto switchD_00c81a00_caseD_4;
  case 0xb:
    uVar4 = **(undefined4 **)(&UNK_00c81adc + _UNK_00c81ee8);
    *(undefined4 *)(param_1 + 0x74) = 0x40a00000;
    goto code_r0x00c81d5c;
  case 0xc:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_3 + _UNK_00c81eec);
    break;
  case 0xd:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_1 + _UNK_00c81ef0);
    break;
  case 0xe:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_b + _UNK_00c81ef4);
    break;
  case 0xf:
    piVar9 = *(int **)(&UNK_00c81c14 + _UNK_00c81ef8);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_10 + _UNK_00c81efc);
    goto code_r0x00c81d2c;
  case 0x10:
    iVar7 = il2cpp_StoryProgress__ReptileSampleCollected();
    if (iVar7 == 0) {
      puVar1 = *(undefined4 **)(&UNK_00c81d5c + _UNK_00c81f00);
      break;
    }
    iVar7 = **(int **)(**(int **)(&UNK_00c81c84 + _UNK_00c81f04) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar7 + 0x10) = 1;
    il2cpp_StoryProgress__OnReptileSampleCollected(param_1,1);
    goto switchD_00c81a00_caseD_4;
  case 0x11:
    puVar1 = *(undefined4 **)(&UNK_00c81d50 + _UNK_00c81f08);
    break;
  case 0x12:
    piVar9 = *(int **)(&UNK_00c81cd8 + _UNK_00c81f0c);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,0x3f800000,0);
    iVar7 = **(int **)(*piVar9 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar1 = *(undefined4 **)(&UNK_00c81d30 + _UNK_00c81f10);
code_r0x00c81d2c:
    il2cpp_CutsceneManager__CreateAndFadeToCutscene(iVar7,*puVar1,0,0);
    goto switchD_00c81a00_caseD_4;
  case 0x13:
    puVar1 = *(undefined4 **)(&switchD_00c81a00::caseD_e + _UNK_00c81f14);
  }
  uVar4 = *puVar1;
code_r0x00c81d5c:
  il2cpp_StoryProgress__ReceiveSignal(param_1,uVar4);
switchD_00c81a00_caseD_4:
  il2cpp_StoryProgress__SetObjective(param_1,0);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar10 = **(int **)(**(int **)(_UNK_00c81f18 + 0xc81d84) + 0x5c);
  iVar7 = iVar3;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    iVar7 = *(int *)(param_1 + 0x18);
  }
  *(bool *)(iVar10 + 0x10) = 4 < iVar3;
  il2cpp_StoryProgress__LoadMapTower(param_1,3 < iVar7,4 < iVar3);
  iVar7 = **(int **)(**(int **)(_UNK_00c81f1c + 0xc81ddc) + 0x5c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0x18);
  iVar7 = *(int *)(iVar7 + 0x38);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar6 = 5 < iVar3;
il2cpp_FinRoomManager__SetActive:
  if (*(char *)(_UNK_00c514ec + 0xc51354) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c51368 + _UNK_00c514f0));
    return;
  }
  piVar9 = (int *)(iVar7 + 0x88);
  iVar3 = **(int **)(_UNK_00c514fc + 0xc51398);
  *(bool *)(iVar7 + 0x8e) = bVar6;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308(iVar3,0,0);
    return;
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(*piVar9,0,0);
  if (iVar3 != 0) {
    iVar3 = **(int **)(**(int **)(_UNK_00c51500 + 0xc513d4) + 0x5c);
    if (*(int *)(iVar7 + 0x14) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_30,*(int *)(iVar7 + 0x14),0);
    if (*(int *)(**(int **)(_UNK_00c51504 + 0xc51410) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    puVar1 = *(undefined4 **)(**(int **)(_UNK_00c51504 + 0xc51410) + 0x5c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar3 = il2cpp_GameManager__CreateWaypoint
                      (iVar3,8,uStack_30,uStack_2c,uStack_28,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    *piVar9 = iVar3;
    thunk_FUN_00a42ab8(piVar9,iVar3);
  }
  if (*piVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_WaypointInstance__SetVisible(*piVar9,bVar6,0,0);
  if (*piVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_WaypointInstance__SetFullMarker(*piVar9,0,0);
  if (*(int *)(iVar7 + 0x28) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar7 + 0x28),bVar6,0);
  return;
}


