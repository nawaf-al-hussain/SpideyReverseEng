// SuitMenu::Update
// ELF VA: 0xc2dd1c  (Ghidra address 0xc3dd1c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__Update(int param_1)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fStack_48;
  float fStack_44;
  
  fVar10 = *(float *)(param_1 + 0x74);
  iVar5 = *(int *)(param_1 + 0x2c);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar3 = _UNK_00c3dedc;
  iVar6 = *(int *)(param_1 + 0x20);
  pcVar7 = (char *)(_UNK_00c3dee8 + 0xc3dd60);
  cVar2 = *pcVar7;
  fVar4 = fVar4 * 8.0;
  fVar9 = 1.0;
  if (iVar5 == 0) {
    fVar9 = _UNK_00c3dedc;
  }
  bVar1 = fVar4 < 0.0;
  if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  if (bVar1) {
    fVar4 = _UNK_00c3dedc;
  }
  fVar10 = fVar10 + (fVar9 - fVar10) * fVar4;
  *(float *)(param_1 + 0x74) = fVar10;
  if (cVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3deec + 0xc3dda4));
    fVar10 = *(float *)(param_1 + 0x74);
    *pcVar7 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00c3def0 + 0xc3ddc4);
  iVar5 = *(int *)(*piVar8 + 0x5c);
  fVar4 = fVar10 * *(float *)(iVar5 + 8) * _UNK_00c3dee0;
  fVar9 = fVar10 * *(float *)(iVar5 + 0xc) * _UNK_00c3dee0;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar6,fVar4,fVar9,0);
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_48,iVar5,0);
  pcVar7 = (char *)(_UNK_00c3def4 + 0xc3de34);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3def8 + 0xc3de4c));
    *pcVar7 = '\x01';
  }
  iVar6 = *(int *)(*piVar8 + 0x5c);
  fVar10 = *(float *)(iVar6 + 0x10);
  fVar9 = *(float *)(iVar6 + 0x14);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar4 = fVar4 + fVar4;
  bVar1 = fVar4 < 0.0;
  if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  if (bVar1) {
    fVar4 = fVar3;
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar5,fStack_48 + (fVar10 * _UNK_00c3dee4 - fStack_48) * fVar4,
             fStack_44 + (fVar9 * _UNK_00c3dee4 - fStack_44) * fVar4,0);
  return;
}


