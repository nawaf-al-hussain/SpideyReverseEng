// CYS_Manager::Start
// ELF VA: 0xbe2de8  (Ghidra address 0xbf2de8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iStack_28;
  
  pcVar6 = (char *)(_UNK_00bf3c98 + 0xbf2e00);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3c9c + 0xbf2e14));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ca0 + 0xbf2e20));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ca4 + 0xbf2e2c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ca8 + 0xbf2e38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cac + 0xbf2e44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cb0 + 0xbf2e50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cb4 + 0xbf2e5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cb8 + 0xbf2e68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cbc + 0xbf2e74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cc0 + 0xbf2e80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cc4 + 0xbf2e8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cc8 + 0xbf2e98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ccc + 0xbf2ea4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cd0 + 0xbf2eb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cd4 + 0xbf2ebc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cd8 + 0xbf2ec8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cdc + 0xbf2ed4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ce0 + 0xbf2ee0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ce4 + 0xbf2eec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ce8 + 0xbf2ef8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cec + 0xbf2f04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cf0 + 0xbf2f10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cf4 + 0xbf2f1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cf8 + 0xbf2f28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cfc + 0xbf2f34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d00 + 0xbf2f40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d04 + 0xbf2f4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d08 + 0xbf2f58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d0c + 0xbf2f64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d10 + 0xbf2f70));
    *pcVar6 = '\x01';
  }
  iStack_28 = 0;
  il2cpp_GameOptions__UpdateScreenNeeds();
  il2cpp_UnityEngine_Time__set_timeScale(0x3f800000,0);
  il2cpp_UnityEngine_AudioListener__set_pause(0,0);
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bf3d14 + 0xbf2fa8));
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d18 + 0xbf2fcc));
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d1c + 0xbf2fec));
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d20 + 0xbf300c));
  *(undefined4 *)(param_1 + 0xf0) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d24 + 0xbf302c));
  *(undefined4 *)(param_1 + 0xec) = uVar1;
  thunk_FUN_00a42ab8();
  il2cpp_CYS_Manager__ApplyCameraMode(param_1);
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d28 + 0xbf3068));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d2c + 0xbf3088),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d30 + 0xbf30c8));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,uVar7,**(undefined4 **)(_UNK_00bf3d34 + 0xbf30ec),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d38 + 0xbf312c));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d3c + 0xbf314c),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d40 + 0xbf318c));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d44 + 0xbf31ac),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x54);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d48 + 0xbf31ec));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d4c + 0xbf320c),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,1,0);
  il2cpp_CYS_Manager__ToggleMirror(param_1);
  iVar4 = *(int *)(param_1 + 0x44);
  pcVar6 = (char *)(_UNK_00bf3d50 + 0xbf326c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d54 + 0xbf3280));
    *pcVar6 = '\x01';
  }
  pfVar3 = (float *)&UNK_00bf33fc;
  if (*(char *)(param_1 + 0x40) == '\0') {
    pfVar3 = (float *)&UNK_00bf3400;
  }
  iVar2 = *(int *)(**(int **)(_UNK_00bf3d58 + 0xbf3290) + 0x5c);
  fVar15 = *pfVar3;
  fVar17 = *(float *)(iVar2 + 0x2c);
  fVar16 = *(float *)(iVar2 + 0x28);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = 0;
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar4,fVar15 * fVar16,fVar15 * fVar17,0);
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar4,**(undefined4 **)(_UNK_00bf3d5c + 0xbf3300));
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  thunk_FUN_00a42ab8();
  puVar11 = *(undefined4 **)(_UNK_00bf3d60 + 0xbf3324);
  puVar12 = *(undefined4 **)(_UNK_00bf3d64 + 0xbf332c);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x58);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
    iVar4 = thunk_FUN_00a7e24c(*puVar11);
    il2cpp_System_Object___ctor(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar4 + 0xc) = param_1;
    thunk_FUN_00a42ab8((int *)(iVar4 + 0xc),param_1);
    iVar2 = *(int *)(param_1 + 0x58);
    *(uint *)(iVar4 + 8) = uVar5;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar2 = *(int *)(iVar2 + uVar5 * 4 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0xb4);
    uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d68 + 0xbf33bc));
    il2cpp_UnityEngine_Events_UnityAction___ctor(uVar1,iVar4,*puVar12,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar2,uVar1,0);
    uVar5 = uVar5 + 1;
  }
  iVar4 = *(int *)(param_1 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_minValue(iVar4,0x3f000000,0);
  iVar4 = *(int *)(param_1 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar4,0x40000000,0);
  piVar8 = *(int **)(param_1 + 0xc4);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,0xbdcccccd,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00bf3d6c + 0xbf348c);
  iVar4 = *(int *)(iVar4 + 0xd0);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d70 + 0xbf34ac),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar12 = *(undefined4 **)(_UNK_00bf3d74 + 0xbf34d4);
  il2cpp_UnityEngine_Events_UnityEvent_float___AddListener(iVar4,uVar1,*puVar12);
  piVar8 = *(int **)(param_1 + 0xc4);
  uVar1 = il2cpp_CYS_Camera__GetOverallSensitivity();
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,uVar1,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 200);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_minValue(iVar4,0x3c23d70a,0);
  iVar4 = *(int *)(param_1 + 200);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar4,0x3f800000,0);
  piVar8 = *(int **)(param_1 + 200);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,0x3dcccccd,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 200);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xd0);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d78 + 0xbf35ac),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent_float___AddListener(iVar4,uVar1,*puVar12);
  iVar4 = *(int *)(param_1 + 0xcc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_minValue(iVar4,0xc3340000,0);
  iVar4 = *(int *)(param_1 + 0xcc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar4,0x43340000,0);
  piVar8 = *(int **)(param_1 + 0xcc);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,0,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 0xcc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_wholeNumbers(iVar4,1,0);
  iVar4 = *(int *)(param_1 + 0xcc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xd0);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  uVar5 = 0;
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d7c + 0xbf3698),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent_float___AddListener(iVar4,uVar1,*puVar12);
  puVar11 = *(undefined4 **)(_UNK_00bf3d80 + 0xbf36c8);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x74);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
    iVar4 = *(int *)(param_1 + 0x74);
    iVar2 = *(int *)(param_1 + 0x78);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Sprite__get_texture(iVar4,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar2 + 8);
    uVar9 = *(uint *)(iVar2 + 0xc);
    piVar8 = *(int **)(_UNK_00bf3d84 + 0xbf3750);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    iVar14 = *piVar8;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar9 < *(uint *)(iVar4 + 0xc)) {
      *(uint *)(iVar2 + 0xc) = uVar9 + 1;
      puVar12 = (undefined4 *)(iVar4 + uVar9 * 4 + 0x10);
      *puVar12 = uVar1;
      thunk_FUN_00a42ab8(puVar12,uVar1);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar2,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
    }
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar4 + 8);
    uVar9 = *(uint *)(iVar4 + 0xc);
    iVar14 = **(int **)(_UNK_00bf3d88 + 0xbf37b8);
    uVar1 = *puVar11;
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar9 < *(uint *)(iVar2 + 0xc)) {
      *(uint *)(iVar4 + 0xc) = uVar9 + 1;
      puVar12 = (undefined4 *)(iVar2 + uVar9 * 4 + 0x10);
      *puVar12 = uVar1;
      thunk_FUN_00a42ab8(puVar12,uVar1);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar4,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
    }
    uVar5 = uVar5 + 1;
  }
  iVar4 = il2cpp_Utilities__GetAllTexturesInPath(*(undefined4 *)(param_1 + 0xec),&iStack_28,0,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = *(uint *)(iVar4 + 0xc);
  if (0 < (int)uVar5) {
    iVar2 = 4;
    do {
      iVar14 = *(int *)(param_1 + 0x78);
      if (uVar5 <= iVar2 - 4U) {
        thunk_FUN_00a84e94();
      }
      uVar1 = *(undefined4 *)(iVar4 + iVar2 * 4);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(iVar14 + 8);
      uVar5 = *(uint *)(iVar14 + 0xc);
      piVar8 = *(int **)(_UNK_00bf3d8c + 0xbf38a8);
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + 1;
      iVar13 = *piVar8;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar5 < *(uint *)(iVar10 + 0xc)) {
        *(uint *)(iVar14 + 0xc) = uVar5 + 1;
        puVar11 = (undefined4 *)(iVar10 + uVar5 * 4 + 0x10);
        *puVar11 = uVar1;
        thunk_FUN_00a42ab8(puVar11,uVar1);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar14,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x10) + 0x60) + 0x38));
      }
      iVar14 = iStack_28;
      iVar10 = *(int *)(param_1 + 0x7c);
      if (iStack_28 == 0) {
        thunk_FUN_00a84e44(param_1);
      }
      if (*(uint *)(iVar14 + 0xc) <= iVar2 - 4U) {
        thunk_FUN_00a84e94();
      }
      uVar1 = *(undefined4 *)(iVar14 + iVar2 * 4);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *(int *)(iVar10 + 8);
      uVar5 = *(uint *)(iVar10 + 0xc);
      piVar8 = *(int **)(_UNK_00bf3d90 + 0xbf394c);
      *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
      iVar13 = *piVar8;
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar5 < *(uint *)(iVar14 + 0xc)) {
        *(uint *)(iVar10 + 0xc) = uVar5 + 1;
        puVar11 = (undefined4 *)(iVar14 + uVar5 * 4 + 0x10);
        *puVar11 = uVar1;
        thunk_FUN_00a42ab8(puVar11,uVar1);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar10,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x10) + 0x60) + 0x38));
      }
      iVar14 = iVar2 + -3;
      uVar5 = *(uint *)(iVar4 + 0xc);
      iVar2 = iVar2 + 1;
    } while (iVar14 < (int)uVar5);
  }
  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x78);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) <= iVar4) break;
    il2cpp_CYS_Manager__CreateBrushTemplate(param_1,iVar4);
    iVar4 = iVar4 + 1;
  }
  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d94 + 0xbf3a08));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d98 + 0xbf3a28),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  il2cpp_CanvasGroupExtensions__SetVisibleX(*(undefined4 *)(param_1 + 0x68),0,0);
  il2cpp_CYS_Manager__OnBrushSelect(param_1,0);
  iVar4 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = *(undefined4 *)(iVar4 + 0x10);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d9c + 0xbf3a8c));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,uVar7,**(undefined4 **)(_UNK_00bf3da0 + 0xbf3aa8));
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x84),uVar1);
  iVar4 = *(int *)(param_1 + 0xac);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar4,**(undefined4 **)(_UNK_00bf3da4 + 0xbf3b00));
  piVar8 = (int *)(param_1 + 0xc0);
  *piVar8 = iVar4;
  thunk_FUN_00a42ab8(piVar8,iVar4);
  iVar4 = *piVar8;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3da8 + 0xbf3b38));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3dac + 0xbf3b58),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  il2cpp_CYS_Manager__RefreshAccessoriesUI(param_1);
  il2cpp_CYS_Manager__OnAccessoryClick(param_1,0xffffffff);
  iVar4 = *(int *)(param_1 + 0xa0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3db0 + 0xbf3bcc));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3db4 + 0xbf3bec),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0xa0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3db8 + 0xbf3c4c));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3dbc + 0xbf3c6c),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  return;
}


