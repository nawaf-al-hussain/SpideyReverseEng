// PhotoModeCamera::UpdatePanel
// ELF VA: 0xb1ce3c  (Ghidra address 0xb2ce3c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__UpdatePanel(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  
  pcVar5 = (char *)(_UNK_00b2d0e0 + 0xb2ce5c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d0e4 + 0xb2ce70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d0e8 + 0xb2ce7c));
    *pcVar5 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00b2d0ec + 0xb2ce90);
  uVar6 = *(undefined4 *)(param_1 + 0x6c);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar3 == 0) {
    if (param_2 == 0) {
      fVar8 = *(float *)(param_1 + 0x19c);
      cVar2 = *(char *)(param_1 + 0x198);
      fVar4 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
      fVar4 = fVar4 * 12.0;
      fVar9 = 1.0;
      if (cVar2 == '\0') {
        fVar9 = _UNK_00b2d0dc;
      }
      bVar1 = fVar4 < 0.0;
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      if (bVar1) {
        fVar4 = _UNK_00b2d0dc;
      }
      fVar4 = fVar8 + (fVar9 - fVar8) * fVar4;
    }
    else {
      fVar4 = 1.0;
      if (*(char *)(param_1 + 0x198) == '\0') {
        fVar4 = _UNK_00b2d0dc;
      }
    }
    iVar3 = *(int *)(param_1 + 0x6c);
    *(float *)(param_1 + 0x19c) = fVar4;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_RectTransform__get_pivot(&fStack_48,iVar3,0);
    fVar4 = fStack_48;
    iVar3 = *(int *)(param_1 + 0x6c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_RectTransform__get_rect(&fStack_48,iVar3,0);
    if (*(int *)(**(int **)(_UNK_00b2d0f0 + 0xb2cf80) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = *(int *)(param_1 + 0x6c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localScale(&fStack_48,iVar3,0);
    fVar8 = *(float *)(param_1 + 0x19c);
    iVar3 = *(int *)(param_1 + 0x6c);
    fVar9 = fVar8;
    if (1.0 < fVar8) {
      fVar9 = 1.0;
    }
    fVar10 = -(fStack_40 * fStack_48);
    if (0.5 < fVar4) {
      fVar10 = fStack_40 * fStack_48;
    }
    if (fVar8 < 0.0) {
      fVar9 = _UNK_00b2d0dc;
    }
    fVar8 = _UNK_00b2d0dc - fVar10;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_48,0,0);
      thunk_FUN_00a84e44();
    }
    else {
      il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_48,iVar3,0);
    }
    il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar3,fVar10 + fVar8 * fVar9,uStack_44,0)
    ;
    uVar6 = *(undefined4 *)(param_1 + 0x74);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
    if (iVar3 != 0) {
      cVar2 = *(char *)(param_1 + 0x198);
      iVar3 = *(int *)(param_1 + 0x74);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = 0;
      if ((bool)cVar2 == 0.5 < fVar4) {
        uVar6 = 0x43340000;
      }
      il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar3,0,0,uVar6,0);
    }
  }
  return;
}


