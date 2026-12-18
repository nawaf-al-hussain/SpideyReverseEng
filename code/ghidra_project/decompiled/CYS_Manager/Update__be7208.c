// CYS_Manager::Update
// ELF VA: 0xbe7208  (Ghidra address 0xbf7208, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__Update(int param_1)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fStack_70;
  float fStack_6c;
  
  iVar12 = *(int *)(param_1 + 0x44);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_70,iVar12,0);
  fVar19 = fStack_70;
  pcVar9 = (char *)(_UNK_00bf77a0 + 0xbf724c);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf77a4 + 0xbf7264));
    *pcVar9 = '\x01';
  }
  cVar2 = *(char *)(param_1 + 0x40);
  iVar4 = *(int *)(**(int **)(_UNK_00bf77a8 + 0xbf7278) + 0x5c);
  fVar20 = *(float *)(iVar4 + 0x28);
  fVar21 = *(float *)(iVar4 + 0x2c);
  fVar5 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar3 = _UNK_00bf75a4;
  pfVar6 = (float *)&UNK_00bf769c;
  fVar18 = 1.0;
  fVar5 = fVar5 * 7.0;
  bVar1 = fVar5 < 0.0;
  if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  if (cVar2 == '\0') {
    pfVar6 = (float *)&UNK_00bf76a0;
  }
  fVar17 = *pfVar6;
  if (bVar1) {
    fVar5 = _UNK_00bf75a4;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar12,fVar19 + (fVar17 * fVar20 - fVar19) * fVar5,
             fStack_6c + (fVar17 * fVar21 - fStack_6c) * fVar5,0);
  uVar10 = *(undefined4 *)(param_1 + 0xd8);
  cVar2 = *(char *)(param_1 + 0xd4);
  fVar5 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar19 = 1.0;
  if (cVar2 == '\0') {
    fVar19 = fVar3;
  }
  il2cpp_CanvasGroupExtensions__LerpTo(uVar10,fVar19,fVar5 * 10.0,0);
  iVar12 = *(int *)(param_1 + 0xd8);
  cVar2 = *(char *)(param_1 + 0xd4);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_CanvasGroup__set_interactable(0,cVar2 != '\0',0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar12,cVar2 != '\0',0);
  }
  il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar12,cVar2 != '\0',0);
  iVar12 = *(int *)(param_1 + 0xd8);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
  pcVar9 = (char *)(_UNK_00bf77ac + 0xbf73dc);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf77b0 + 0xbf73f0));
    *pcVar9 = '\x01';
  }
  piVar14 = *(int **)(_UNK_00bf77b4 + 0xbf7404);
  iVar11 = *(int *)(param_1 + 0xd8);
  iVar4 = *(int *)(*piVar14 + 0x5c);
  fVar19 = *(float *)(iVar4 + 0xc);
  fVar5 = *(float *)(iVar4 + 0x10);
  fVar20 = *(float *)(iVar4 + 0x14);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar21 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar11,0);
  bVar1 = fVar21 < 0.0;
  if (1.0 < fVar21) {
    fVar21 = 1.0;
  }
  fVar21 = _UNK_00bf7788 + fVar21 * _UNK_00bf7784;
  if (bVar1) {
    fVar21 = _UNK_00bf7788;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = il2cpp_UnityEngine_Transform__set_localScale
                     (iVar12,fVar19 * fVar21,fVar5 * fVar21,fVar20 * fVar21,0);
  uVar10 = il2cpp_CYS_Manager__UpdatePanel
                     (uVar10,*(undefined4 *)(param_1 + 0x68),*(undefined1 *)(param_1 + 100));
  uVar10 = il2cpp_CYS_Manager__UpdatePanel
                     (uVar10,*(undefined4 *)(param_1 + 0xa8),*(undefined1 *)(param_1 + 0xa4));
  il2cpp_CYS_Manager__UpdatePanel
            (uVar10,*(undefined4 *)(param_1 + 0xb4),*(undefined1 *)(param_1 + 0xb0));
  iVar12 = *(int *)(param_1 + 0x44);
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_70,iVar12,0);
  fStack_70 = fStack_70 / _UNK_00bf778c;
  bVar1 = fStack_70 < 0.0;
  if (1.0 < fStack_70) {
    fStack_70 = 1.0;
  }
  fVar19 = 1.0 - fStack_70;
  if (bVar1) {
    fVar19 = 1.0;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar4 + 0x4c) = fVar19;
  fVar21 = _UNK_00bf779c;
  fVar20 = _UNK_00bf7798;
  fVar5 = _UNK_00bf7794;
  fVar19 = _UNK_00bf7790;
  uVar15 = 0;
  while( true ) {
    iVar12 = *(int *)(param_1 + 0x5c);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar12 + 0xc) <= (int)uVar15) break;
    iVar12 = *(int *)(param_1 + 0x5c);
    uVar13 = *(uint *)(param_1 + 0x50);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar15) {
      thunk_FUN_00a84e94();
    }
    iVar12 = *(int *)(iVar12 + uVar15 * 4 + 0x10);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
      il2cpp_UnityEngine_CanvasGroup__set_interactable(0,uVar15 == uVar13,0);
      thunk_FUN_00a84e44();
    }
    else {
      il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar12,uVar15 == uVar13,0);
    }
    il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar12,uVar15 == uVar13,0);
    fVar7 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
    fVar17 = fVar3;
    if (uVar15 == uVar13) {
      fVar17 = fVar18;
    }
    il2cpp_CanvasGroupExtensions__LerpTo(iVar12,fVar17,fVar7 * 15.0,0);
    if (uVar15 == 4) {
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(piVar14);
        *pcVar9 = '\x01';
      }
      iVar11 = *(int *)(*piVar14 + 0x5c);
      fVar22 = *(float *)(iVar11 + 0xc);
      fVar17 = *(float *)(iVar11 + 0x10);
      fVar7 = *(float *)(iVar11 + 0x14);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar8 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar12,0);
      fVar16 = fVar8;
      if (1.0 < fVar8) {
        fVar16 = fVar18;
      }
      fVar16 = fVar21 + fVar16 * fVar20;
      if (fVar8 < 0.0) {
        fVar16 = fVar21;
      }
    }
    else {
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(piVar14);
        *pcVar9 = '\x01';
      }
      iVar11 = *(int *)(*piVar14 + 0x5c);
      fVar22 = *(float *)(iVar11 + 0xc);
      fVar17 = *(float *)(iVar11 + 0x10);
      fVar7 = *(float *)(iVar11 + 0x14);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar8 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar12,0);
      fVar16 = fVar8;
      if (1.0 < fVar8) {
        fVar16 = fVar18;
      }
      fVar16 = fVar5 + fVar16 * fVar19;
      if (fVar8 < 0.0) {
        fVar16 = fVar5;
      }
    }
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale
              (iVar4,fVar22 * fVar16,fVar17 * fVar16,fVar7 * fVar16,0);
    uVar15 = uVar15 + 1;
  }
  return;
}


