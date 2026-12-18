// PhotoModeCamera::OnDisable
// ELF VA: 0xb1d0f4  (Ghidra address 0xb2d0f4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c57f04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__OnDisable(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  pcVar5 = (char *)(_UNK_00b2d5a4 + 0xb2d110);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5a8 + 0xb2d124));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5ac + 0xb2d130));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5b0 + 0xb2d13c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5b4 + 0xb2d148));
    *pcVar5 = '\x01';
  }
  if (*(char *)(param_1 + 0x18d) != '\0') {
    piVar6 = *(int **)(_UNK_00b2d5b8 + 0xb2d168);
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    pcVar5 = (char *)(_UNK_00b2d5bc + 0xb2d184);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5c0 + 0xb2d198));
      *pcVar5 = '\x01';
    }
    iVar3 = *piVar6;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar3 = *piVar6;
    }
    piVar13 = *(int **)(_UNK_00b2d5c4 + 0xb2d1cc);
    puVar4 = *(undefined1 **)(iVar3 + 0x5c);
    piVar6 = (int *)(param_1 + 0x1ec);
    iVar8 = *piVar6;
    iVar3 = *piVar13;
    *(undefined1 *)(param_1 + 0x18d) = 0;
    *puVar4 = 0;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308(iVar3);
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(iVar8,0,0);
    if (iVar3 != 0) {
      iVar3 = *piVar6;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MessageBox__OnCloseClick(iVar3,0);
      *piVar6 = 0;
      thunk_FUN_00a42ab8(piVar6,0);
    }
    if (*(char *)(param_1 + 0x1e5) != '\0') {
      il2cpp_PhotoModeCamera__RestoreAfterSnap(param_1);
    }
    *(undefined1 *)(param_1 + 0x1e4) = 0;
    il2cpp_PhotoModeCamera__ResetPose(param_1);
    il2cpp_PhotoModeCamera__RestoreFace(param_1);
    il2cpp_PhotoModeCamera__RestoreGrading(param_1);
    iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    uVar9 = *(undefined4 *)(param_1 + 0x14c);
    uVar10 = *(undefined4 *)(param_1 + 0x150);
    uVar11 = *(undefined4 *)(param_1 + 0x154);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar3,uVar9,uVar10,uVar11,0);
    iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    uVar9 = *(undefined4 *)(param_1 + 0x164);
    uVar10 = *(undefined4 *)(param_1 + 0x158);
    uVar11 = *(undefined4 *)(param_1 + 0x15c);
    uVar12 = *(undefined4 *)(param_1 + 0x160);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localRotation(iVar3,uVar10,uVar11,uVar12,uVar9,0);
    uVar9 = *(undefined4 *)(param_1 + 0xf4);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0xf4);
      uVar9 = *(undefined4 *)(param_1 + 0x168);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Camera__set_fieldOfView(iVar3,uVar9,0);
      iVar3 = *(int *)(param_1 + 0xf4);
      uVar9 = *(undefined4 *)(param_1 + 0x178);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Camera__set_cullingMask(iVar3,uVar9,0);
    }
    uVar9 = *(undefined4 *)(param_1 + 0xf8);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0xf8);
      uVar1 = *(undefined1 *)(param_1 + 0x16c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar3 + 0x33) = uVar1;
    }
    uVar9 = *(undefined4 *)(param_1 + 0x50);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x50);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_GameObject__GetComponentsInChildren_object_
                        (iVar3,1,**(undefined4 **)(_UNK_00b2d5c8 + 0xb2d3fc));
      uVar7 = 0;
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar7) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar8 = *(int *)(iVar3 + 0x10 + uVar7 * 4);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_CnControls_DpadAxis__TryRelease(iVar8,*(undefined4 *)(iVar8 + 0x20),0);
        uVar7 = uVar7 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x50);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
    }
    piVar6 = *(int **)(_UNK_00b2d5cc + 0xb2d488);
    uVar9 = **(undefined4 **)(*piVar6 + 0x5c);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = **(int **)(*piVar6 + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x48);
      uVar9 = *(undefined4 *)(param_1 + 0x170);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_alpha(0,uVar9,0);
        uVar1 = *(undefined1 *)(param_1 + 0x174);
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_interactable(0,uVar1,0);
        cVar2 = *(char *)(param_1 + 0x175);
        thunk_FUN_00a84e44();
      }
      else {
        il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar3,uVar9,0);
        il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar3,*(undefined1 *)(param_1 + 0x174),0);
        cVar2 = *(char *)(param_1 + 0x175);
      }
      il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar3,cVar2 != '\0',0);
      il2cpp_PauseCanvasFade__ToggleAll(1,0);
      iVar3 = **(int **)(*piVar6 + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar3 + 0x138) = 0x3f800000;
      il2cpp_UnityEngine_AudioListener__set_pause(0,0,0);
      fVar15 = *(float *)(iVar3 + 0x138);
      fVar16 = *(float *)(iVar3 + 0x13c);
      fVar17 = *(float *)(iVar3 + 0x140);
      fVar14 = *(float *)(iVar3 + 0x40);
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0267e0f4 + 0x267e0c8);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0267e0f8 + 0x267e0d8);
        *(code **)(_UNK_0267e0fc + 0x267e0e8) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x0267e0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(fVar15 * fVar16 * fVar17 * fVar14);
      return;
    }
  }
  return;
}


