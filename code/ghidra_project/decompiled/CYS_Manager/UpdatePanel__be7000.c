// CYS_Manager::UpdatePanel
// ELF VA: 0xbe7000  (Ghidra address 0xbf7000, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__UpdatePanel(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  char *pcVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  uVar7 = _UNK_00bf717c;
  if (param_3 != 0) {
    uVar7 = 0x3f800000;
  }
  il2cpp_CanvasGroupExtensions__LerpTo(param_2,uVar7,fVar2 * 10.0,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_CanvasGroup__set_interactable(0,param_3,0);
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(0,param_3,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_CanvasGroup__set_interactable(param_2,param_3,0);
    il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(param_2,param_3,0);
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  pcVar6 = (char *)(_UNK_00bf7188 + 0xbf70c0);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf718c + 0xbf70d4));
    *pcVar6 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00bf7190 + 0xbf70ec) + 0x5c);
  fVar2 = *(float *)(iVar4 + 0xc);
  fVar8 = *(float *)(iVar4 + 0x10);
  fVar9 = *(float *)(iVar4 + 0x14);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar5 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(param_2,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar1 = fVar5 < 0.0;
  if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  fVar5 = _UNK_00bf7184 + fVar5 * _UNK_00bf7180;
  if (bVar1) {
    fVar5 = _UNK_00bf7184;
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar3,fVar2 * fVar5,fVar8 * fVar5,fVar9 * fVar5,0);
  return;
}


