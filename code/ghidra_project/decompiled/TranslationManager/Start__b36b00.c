// TranslationManager::Start
// ELF VA: 0xb36b00  (Ghidra address 0xb46b00, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__Start(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  pcVar5 = (char *)(_UNK_00b46fac + 0xb46b18);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fb0 + 0xb46b2c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fb4 + 0xb46b38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fb8 + 0xb46b44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fbc + 0xb46b50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fc0 + 0xb46b5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fc4 + 0xb46b68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fc8 + 0xb46b74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fcc + 0xb46b80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fd0 + 0xb46b8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fd4 + 0xb46b98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fd8 + 0xb46ba4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fdc + 0xb46bb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b46fe0 + 0xb46bbc));
    *pcVar5 = '\x01';
  }
  uVar1 = il2cpp_TranslationManager__EnsureFontsFolder(param_1);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_TranslationManager__EnsureCSVFolder(param_1);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  thunk_FUN_00a42ab8();
  piVar6 = *(int **)(_UNK_00b46fe4 + 0xb46c00);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Application__get_version(0);
  puVar7 = *(undefined4 **)(_UNK_00b46fe8 + 0xb46c2c);
  uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (*puVar7,**(undefined4 **)(_UNK_00b46fec + 0xb46c38),0);
  iVar3 = il2cpp_System_String__op_Inequality(uVar1,uVar2,0);
  if (iVar3 != 0) {
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar1 = il2cpp_UnityEngine_Application__get_version(0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar7,uVar1,0);
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(**(undefined4 **)(_UNK_00b46ff0 + 0xb46c90),0);
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(**(undefined4 **)(_UNK_00b46ff4 + 0xb46ca4),0);
    il2cpp_TranslationManager__DeleteAllFiles(param_1,*(undefined4 *)(param_1 + 0x4c));
    il2cpp_TranslationManager__DeleteAllFiles(param_1,*(undefined4 *)(param_1 + 0x50));
  }
  puVar8 = *(undefined4 **)(_UNK_00b46ff8 + 0xb46cd0);
  uVar1 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00b46ffc + 0xb46cdc),*puVar8,0);
  puVar7 = (undefined4 *)(param_1 + 0x14);
  *puVar7 = uVar1;
  thunk_FUN_00a42ab8(puVar7,uVar1);
  il2cpp_TranslationManager__UpdateCurrentText(param_1);
  piVar6 = *(int **)(_UNK_00b47000 + 0xb46d08);
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x34);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar3 + 0x90);
    thunk_FUN_00a42ab8();
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (iVar3,**(undefined4 **)(_UNK_00b47004 + 0xb46d70));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00b47008 + 0xb46d94);
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b4700c + 0xb46db4),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_TMPro_TMP_Text__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00b47010 + 0xb46e30);
  iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b47014 + 0xb46e68),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x40);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_TMPro_TMP_Text__get_transform(iVar3,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar3,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0xb4);
    uVar1 = thunk_FUN_00a7e24c(*puVar9);
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar1,param_1,**(undefined4 **)(_UNK_00b47018 + 0xb46f44),0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  }
  iVar3 = il2cpp_System_String__op_Inequality(*puVar7,*puVar8,0);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = il2cpp_TranslationManager__LoadLanguages(param_1,1);
  if (iVar3 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0);
    return;
  }
  iVar4 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar4 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c));
    return;
  }
  if (*(char *)(_UNK_02673408 + 0x267338c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c));
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
    *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,iVar3);
  return;
}


