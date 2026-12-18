// TranslationManager::OnLanguageClick
// ELF VA: 0xb3926c  (Ghidra address 0xb4926c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__OnLanguageClick(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  iVar2 = il2cpp_System_String__op_Equality(*(undefined4 *)(param_1 + 0x14),param_2,0);
  if (iVar2 != 0) {
    return;
  }
  pcVar5 = (char *)(_UNK_00b4918c + 0xb48f48);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49190 + 0xb48f5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49194 + 0xb48f68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49198 + 0xb48f74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4919c + 0xb48f80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a0 + 0xb48f8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a4 + 0xb48f98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a8 + 0xb48fa4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491ac + 0xb48fb0));
    *pcVar5 = '\x01';
  }
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b0 + 0xb48fc4));
  il2cpp_System_Object___ctor(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar6 = (undefined4 *)(iVar2 + 8);
  *puVar6 = param_2;
  thunk_FUN_00a42ab8(puVar6,param_2);
  puVar8 = (undefined4 *)(param_1 + 0x14);
  *puVar8 = *puVar6;
  thunk_FUN_00a42ab8(puVar8);
  il2cpp_UnityEngine_PlayerPrefs__SetString(**(undefined4 **)(_UNK_00b491b4 + 0xb4901c),*puVar8,0);
  il2cpp_TranslationManager__UpdateCurrentText(param_1);
  il2cpp_TranslationManager__HighlightCurrentLanguage(param_1);
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    puVar8 = *(undefined4 **)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && puVar8 != (undefined4 *)0x0) {
    uVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b8 + 0xb490a4));
    il2cpp_System_Predicate_object____ctor
              (uVar9,iVar2,**(undefined4 **)(_UNK_00b491bc + 0xb490c0),0);
    iVar2 = il2cpp_System_Array__Find_object_
                      (puVar8,uVar9,**(undefined4 **)(_UNK_00b491c0 + 0xb490d8));
    if (iVar2 != 0) {
      uVar9 = il2cpp_TranslationManager__LoadTranslationAndFont(param_1,iVar2,1);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
      goto LAB_00b49108;
    }
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    iVar2 = *(int *)(param_1 + 0x38);
    iVar1 = *(int *)(param_1 + 0x34);
    uVar9 = *(undefined4 *)(param_1 + 0x3c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar2,uVar9,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar1,uVar9,0);
  }
LAB_00b49108:
  iVar2 = il2cpp_System_String__op_Equality(*puVar6,**(undefined4 **)(_UNK_00b491c4 + 0xb49118),0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SubtitleDataHolder__ClearTranslatedSubtitles(iVar2);
  if (*(int *)(param_1 + 0x18) != 0) {
    il2cpp_UnityEngine_Events_UnityEvent__Invoke(*(int *)(param_1 + 0x18),0);
  }
  if (*(int *)(**(int **)(_UNK_00b491c8 + 0xb49160) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar9 = **(undefined4 **)(_UNK_00b491cc + 0xb49180);
  if (*(char *)(_UNK_02627430 + 0x2627324) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627338 + _UNK_02627434),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_0262743c + 0x2627358) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627440 + 0x2627374) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627388 + _UNK_02627444));
    return;
  }
  iVar2 = **(int **)(_UNK_0262743c + 0x2627358);
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar7 = *(int **)(*(int *)(iVar2 + 0x5c) + 4);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *piVar7;
  uVar3 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar4[-1] == **(int **)(_UNK_02627448 + 0x26273cc)) {
        puVar8 = (undefined4 *)(iVar2 + *piVar4 * 8 + 0xd8);
        goto LAB_02627414;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 2;
    } while (uVar3 != 0);
  }
  puVar8 = (undefined4 *)FUN_00a7b0a8(piVar7,**(int **)(_UNK_02627448 + 0x26273cc),3);
LAB_02627414:
                    /* WARNING: Could not recover jumptable at 0x0262742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar8)(piVar7,3,uVar9,puVar8[1]);
  return;
}


