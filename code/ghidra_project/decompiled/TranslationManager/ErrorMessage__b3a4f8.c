// TranslationManager::ErrorMessage
// ELF VA: 0xb3a4f8  (Ghidra address 0xb4a4f8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__ErrorMessage(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  
  pcVar9 = (char *)(_UNK_00b4a644 + 0xb4a518);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a648 + 0xb4a52c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a64c + 0xb4a538));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a650 + 0xb4a544));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a654 + 0xb4a550));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a658 + 0xb4a55c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a65c + 0xb4a568));
    *pcVar9 = '\x01';
  }
  iVar1 = il2cpp_TranslationManager__CREATE_MESSAGEBOX();
  if (*(int *)(**(int **)(_UNK_00b4a660 + 0xb4a584) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
  if (iVar2 != 0) {
    if (*(int *)(**(int **)(_UNK_00b4a664 + 0xb4a5b8) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = **(undefined4 **)(_UNK_00b4a668 + 0xb4a5d8);
    if (*(char *)(_UNK_02627a2c + 0x2627920) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30),0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    if (*(char *)(_UNK_02627a3c + 0x2627970) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40));
      return;
    }
    iVar1 = **(int **)(_UNK_02627a38 + 0x2627954);
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar8 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
    if (piVar8 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *piVar8;
    uVar5 = (uint)*(ushort *)(iVar1 + 0xb6);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(int *)(iVar1 + 0x58) + 4);
      do {
        if (piVar6[-1] == **(int **)(_UNK_02627a44 + 0x26279c8)) {
          puVar4 = (undefined4 *)(iVar1 + *piVar6 * 8 + 0xd8);
          goto LAB_02627a10;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 2;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627a44 + 0x26279c8),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar4)(piVar8,0,uVar3,puVar4[1]);
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar1,param_2,param_3,**(undefined4 **)(_UNK_00b4a66c + 0xb4a604),
             **(undefined4 **)(_UNK_00b4a670 + 0xb4a610),0,0);
  uVar3 = **(undefined4 **)(_UNK_00b4a674 + 0xb4a634);
  pcVar9 = (char *)(_UNK_00b4918c + 0xb48f48);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49190 + 0xb48f5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49194 + 0xb48f68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49198 + 0xb48f74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4919c + 0xb48f80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a0 + 0xb48f8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a4 + 0xb48f98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491a8 + 0xb48fa4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b491ac + 0xb48fb0));
    *pcVar9 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b0 + 0xb48fc4));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = (undefined4 *)(iVar1 + 8);
  *puVar7 = uVar3;
  thunk_FUN_00a42ab8(puVar7,uVar3);
  puVar4 = (undefined4 *)(param_1 + 0x14);
  *puVar4 = *puVar7;
  thunk_FUN_00a42ab8(puVar4);
  il2cpp_UnityEngine_PlayerPrefs__SetString(**(undefined4 **)(_UNK_00b491b4 + 0xb4901c),*puVar4,0);
  il2cpp_TranslationManager__UpdateCurrentText(param_1);
  il2cpp_TranslationManager__HighlightCurrentLanguage(param_1);
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 != 0) {
    puVar4 = *(undefined4 **)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && puVar4 != (undefined4 *)0x0) {
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b491b8 + 0xb490a4));
    il2cpp_System_Predicate_object____ctor
              (uVar3,iVar1,**(undefined4 **)(_UNK_00b491bc + 0xb490c0),0);
    iVar1 = il2cpp_System_Array__Find_object_
                      (puVar4,uVar3,**(undefined4 **)(_UNK_00b491c0 + 0xb490d8));
    if (iVar1 != 0) {
      uVar3 = il2cpp_TranslationManager__LoadTranslationAndFont(param_1,iVar1,0);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar3,0);
      goto LAB_00b49108;
    }
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    iVar1 = *(int *)(param_1 + 0x38);
    iVar2 = *(int *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar1,uVar3,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TMPro_TMP_Text__set_font(iVar2,uVar3,0);
  }
LAB_00b49108:
  iVar1 = il2cpp_System_String__op_Equality(*puVar7,**(undefined4 **)(_UNK_00b491c4 + 0xb49118),0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SubtitleDataHolder__ClearTranslatedSubtitles(iVar1);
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
  iVar1 = **(int **)(_UNK_0262743c + 0x2627358);
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar8 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *piVar8;
  uVar5 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar6[-1] == **(int **)(_UNK_02627448 + 0x26273cc)) {
        puVar4 = (undefined4 *)(iVar1 + *piVar6 * 8 + 0xd8);
        goto LAB_02627414;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627448 + 0x26273cc),3);
LAB_02627414:
                    /* WARNING: Could not recover jumptable at 0x0262742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar8,3,uVar3,puVar4[1]);
  return;
}


