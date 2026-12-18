// GameManager::CreateCelebrationBox
// ELF VA: 0xc4709c  (Ghidra address 0xc5709c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__CreateCelebrationBox(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  float fStack_20;
  float fStack_1c;
  
  pcVar6 = (char *)(_UNK_00c57160 + 0xc570b8);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57164 + 0xc570cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57168 + 0xc570d8));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x44);
  uVar5 = *(undefined4 *)(param_1 + 0x70);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  if (*(int *)(**(int **)(_UNK_00c5716c + 0xc57110) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar5,uVar2,**(undefined4 **)(_UNK_00c57170 + 0xc57130));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c22838 + 0xc22664) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c22678 + _UNK_00c2283c));
    return;
  }
  piVar4 = *(int **)(iVar7 + 0x10);
  if (piVar4 == (int *)0x0) {
    thunk_FUN_00a84e44(*(char *)(_UNK_00c22838 + 0xc22664),param_2,param_3,0);
    return;
  }
  (**(code **)(*piVar4 + 0x2b0))(piVar4,param_2,*(undefined4 *)(*piVar4 + 0x2b4));
  iVar3 = *(int *)(iVar7 + 0x18);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    thunk_FUN_00a84e94();
    return;
  }
  if (*(int *)(iVar3 + 0x10) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar3 + 0x10),1,0);
  il2cpp_UnityEngine_Canvas__ForceUpdateCanvases(0);
  iVar3 = *(int *)(iVar7 + 0x14);
  if (*(int *)(iVar7 + 0x10) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = il2cpp_TMPro_TMP_Text__get_rectTransform(*(int *)(iVar7 + 0x10),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_RectTransform__set_sizeDelta(iVar3,fStack_20 + 30.0,fStack_1c + 15.0,0);
  if (*(int *)(iVar7 + 0x14) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,*(int *)(iVar7 + 0x14),0);
  iVar3 = *(int *)(iVar7 + 0x14);
  *(float *)(iVar7 + 0x1c) = fStack_1c;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar3,0);
  il2cpp_UnityEngine_RectTransform__set_sizeDelta(iVar3,fStack_20,0,0);
  uVar5 = il2cpp_CelebrationBox___AnimateIn(iVar7);
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar7,uVar5,0);
  iVar7 = **(int **)(**(int **)(_UNK_00c22840 + 0xc2280c) + 0x5c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_GameManager__PlayUISound(iVar7,0xe,0);
  return;
}


