// CloudSaveManager::GetDataToSave
// ELF VA: 0xc3b660  (Ghidra address 0xc4b660, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CloudSaveManager__GetDataToSave(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar6 = (char *)(_UNK_00c4bb88 + 0xc4b674);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb8c + 0xc4b688));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb90 + 0xc4b694));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb94 + 0xc4b6a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb98 + 0xc4b6ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bb9c + 0xc4b6b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bba0 + 0xc4b6c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bba4 + 0xc4b6d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bba8 + 0xc4b6dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbac + 0xc4b6e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbb0 + 0xc4b6f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbb4 + 0xc4b700));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbb8 + 0xc4b70c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4bbbc + 0xc4b718));
    *pcVar6 = '\x01';
  }
  iVar10 = *(int *)(_UNK_00c4bbc0 + 0xc4b72c);
  uVar7 = **(undefined4 **)(_UNK_00c4bbc4 + 0xc4b738);
  if (*(int *)(*(int *)(iVar10 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar7 = il2cpp_System_Type__GetTypeFromHandle(uVar7,0);
  piVar1 = (int *)il2cpp_UnityEngine_Resources__Load
                            (**(undefined4 **)(_UNK_00c4bbc8 + 0xc4b76c),uVar7,0);
  piVar11 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(**(int **)(_UNK_00c4bbcc + 0xc4b784) + 0xb8);
    if ((*(byte *)(*piVar1 + 0xb8) < uVar5) ||
       (*(int *)(*(int *)(*piVar1 + 100) + uVar5 * 4 + -4) != **(int **)(_UNK_00c4bbcc + 0xc4b784)))
    {
      FUN_00a41868();
    }
    else {
      piVar11 = piVar1;
    }
  }
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c4bbd0 + 0xc4b7bc));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (iVar2,**(undefined4 **)(_UNK_00c4bbd4 + 0xc4b7d0));
  uVar5 = 0;
  iVar3 = il2cpp_FuserSkills__GetSkillKeys_InOrder(0);
  puVar9 = *(undefined4 **)(_UNK_00c4bbd8 + 0xc4b7f4);
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(*puVar9);
  uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*puVar9,0,0);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar10 + 0x24),&uStack_28);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add
            (iVar2,uVar7,uVar4,**(undefined4 **)(_UNK_00c4bbdc + 0xc4b844));
  while( true ) {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(*(undefined4 *)(iVar3 + 0x10 + uVar5 * 4))
    ;
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt
                          (*(undefined4 *)(iVar3 + 0x10 + uVar5 * 4),0,0);
    uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c4bbe0 + 0xc4b8b0) + 0x24),&uStack_28
                              );
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar2,uVar7,uVar4,**(undefined4 **)(_UNK_00c4bbe4 + 0xc4b8e4));
    uVar5 = uVar5 + 1;
  }
  if (piVar11 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = piVar11[5];
  uVar5 = 0;
  while( true ) {
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar10 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(iVar10 + 0x10 + uVar5 * 4);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar7 = il2cpp_UnityEngine_Object__get_name(iVar3,0);
    uVar7 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c4bbe8 + 0xc4b964),uVar7,0);
    uVar4 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey();
    uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt(uVar7,0,0);
    uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c4bbec + 0xc4b990) + 0x24),&uStack_28
                              );
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar2,uVar4,uVar7,**(undefined4 **)(_UNK_00c4bbf0 + 0xc4b9c4));
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x28) != '\0') {
      uVar7 = il2cpp_System_String__Concat
                        (**(undefined4 **)(_UNK_00c4bbf4 + 0xc4b9f4),*(undefined4 *)(iVar3 + 0x2c),0
                        );
      uVar4 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey();
      uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt(uVar7,0,0);
      uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c4bbf8 + 0xc4ba24) + 0x24),
                                 &uStack_28);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_Dictionary_object__object___Add
                (iVar2,uVar4,uVar7,**(undefined4 **)(_UNK_00c4bbfc + 0xc4ba58));
    }
    uVar5 = uVar5 + 1;
  }
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(**(undefined4 **)(_UNK_00c4bc00 + 0xc4ba74))
  ;
  uStack_28 = il2cpp_UnityEngine_PlayerPrefs__GetInt
                        (**(undefined4 **)(_UNK_00c4bc04 + 0xc4ba90),0,0);
  iVar10 = *(int *)(_UNK_00c4bc08 + 0xc4baa4);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar10 + 0x24),&uStack_28);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00c4bc0c + 0xc4bad8);
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add(iVar2,uVar7,uVar4,*puVar9);
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(**(undefined4 **)(_UNK_00c4bc10 + 0xc4bae8))
  ;
  uStack_2c = il2cpp_MetaManager__GetCurrentMoney(0);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar10 + 0x24),&uStack_2c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add(iVar2,uVar7,uVar4,*puVar9);
  puVar8 = *(undefined4 **)(_UNK_00c4bc14 + 0xc4bb3c);
  uVar7 = il2cpp_CloudSaveManager__SanitizeCloudSaveKey(*puVar8);
  uVar4 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar8,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_Dictionary_object__object___Add(iVar2,uVar7,uVar4,*puVar9);
  return iVar2;
}


