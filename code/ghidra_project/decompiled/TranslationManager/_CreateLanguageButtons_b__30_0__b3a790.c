// TranslationManager::<CreateLanguageButtons>b__30_0
// ELF VA: 0xb3a790  (Ghidra address 0xb4a790, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager___CreateLanguageButtons_b__30_0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  pcVar7 = (char *)(_UNK_00b4a7d8 + 0xb4a7a4);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a7dc + 0xb4a7b8));
    *pcVar7 = '\x01';
  }
  uVar3 = **(undefined4 **)(_UNK_00b4a7e0 + 0xb4a7cc);
  iVar2 = il2cpp_System_String__op_Equality(*(undefined4 *)(param_1 + 0x14),uVar3,0);
  if (iVar2 != 0) {
    return;
  }
  pcVar7 = (char *)(_UNK_00b4918c + 0xb48f48);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49190 + 0xb48f5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49194 + 0xb48f68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49198 + 0xb48f74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4919c + 0xb48f80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a0 + 0xb48f8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a4 + 0xb48f98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a8 + 0xb48fa4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491ac + 0xb48fb0));
    *pcVar7 = '\x01';
  }
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b0 + 0xb48fc4));
  il2cpp_System_Object___ctor(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar6 = (undefined4 *)(iVar2 + 8);
  *puVar6 = uVar3;
  thunk_FUN_00a42ab8(puVar6,uVar3);
  puVar9 = (undefined4 *)(param_1 + 0x14);
  *puVar9 = *puVar6;
  thunk_FUN_00a42ab8(puVar9);
  il2cpp_UnityEngine_PlayerPrefs__SetString(**(undefined4 **)(_UNK_00b491b4 + 0xb4901c),*puVar9,0);
  il2cpp_TranslationManager__UpdateCurrentText(param_1);
  il2cpp_TranslationManager__HighlightCurrentLanguage(param_1);
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    puVar9 = *(undefined4 **)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && puVar9 != (undefined4 *)0x0) {
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b8 + 0xb490a4));
    il2cpp_System_Predicate_object____ctor
              (uVar3,iVar2,**(undefined4 **)(_UNK_00b491bc + 0xb490c0),0);
    iVar2 = il2cpp_System_Array__Find_object_
                      (puVar9,uVar3,**(undefined4 **)(_UNK_00b491c0 + 0xb490d8));
    if (iVar2 != 0) {
      uVar3 = il2cpp_TranslationManager__LoadTranslationAndFont(param_1,iVar2,1);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar3,0);
      goto LAB_00b49108;
    }
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    iVar2 = *(int *)(param_1 + 0x38);
    iVar1 = *(int *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar2,uVar3,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar1,uVar3,0);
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
  uVar3 = **(undefined4 **)(_UNK_00b491cc + 0xb49180);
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
  piVar8 = *(int **)(*(int *)(iVar2 + 0x5c) + 4);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *piVar8;
  uVar4 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar5[-1] == **(int **)(_UNK_02627448 + 0x26273cc)) {
        puVar9 = (undefined4 *)(iVar2 + *piVar5 * 8 + 0xd8);
        goto LAB_02627414;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 != 0);
  }
  puVar9 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627448 + 0x26273cc),3);
LAB_02627414:
                    /* WARNING: Could not recover jumptable at 0x0262742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar9)(piVar8,3,uVar3,puVar9[1]);
  return;
}


