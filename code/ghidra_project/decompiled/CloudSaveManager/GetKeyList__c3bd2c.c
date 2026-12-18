// CloudSaveManager::GetKeyList
// ELF VA: 0xc3bd2c  (Ghidra address 0xc4bd2c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CloudSaveManager__GetKeyList(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  pcVar7 = (char *)(_UNK_00c4c0fc + 0xc4bd40);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c100 + 0xc4bd54));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c104 + 0xc4bd60));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c108 + 0xc4bd6c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c10c + 0xc4bd78));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c110 + 0xc4bd84));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c114 + 0xc4bd90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c118 + 0xc4bd9c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c11c + 0xc4bda8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c120 + 0xc4bdb4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c124 + 0xc4bdc0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c128 + 0xc4bdcc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4c12c + 0xc4bdd8));
    *pcVar7 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c4c130 + 0xc4bdec));
  il2cpp_System_Collections_Generic_HashSet_object____ctor
            (iVar1,**(undefined4 **)(_UNK_00c4c134 + 0xc4be00));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    puVar8 = *(undefined4 **)(_UNK_00c4c148 + 0xc4be74);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (0,**(undefined4 **)(_UNK_00c4c14c + 0xc4be80),*puVar8);
    thunk_FUN_00a84e44();
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (0,**(undefined4 **)(_UNK_00c4c150 + 0xc4be9c),*puVar8);
    thunk_FUN_00a84e44();
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (0,**(undefined4 **)(_UNK_00c4c154 + 0xc4beb8),*puVar8);
    thunk_FUN_00a84e44();
  }
  else {
    puVar8 = *(undefined4 **)(_UNK_00c4c138 + 0xc4be1c);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (iVar1,**(undefined4 **)(_UNK_00c4c13c + 0xc4be28),*puVar8);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (iVar1,**(undefined4 **)(_UNK_00c4c140 + 0xc4be3c),*puVar8);
    il2cpp_System_Collections_Generic_HashSet_object___Add
              (iVar1,**(undefined4 **)(_UNK_00c4c144 + 0xc4be54),*puVar8);
  }
  puVar8 = *(undefined4 **)(_UNK_00c4c158 + 0xc4bed0);
  il2cpp_System_Collections_Generic_HashSet_object___Add
            (iVar1,**(undefined4 **)(_UNK_00c4c15c + 0xc4bedc),*puVar8);
  uVar10 = **(undefined4 **)(_UNK_00c4c164 + 0xc4befc);
  if (*(int *)(*(int *)(*(int *)(_UNK_00c4c160 + 0xc4bef0) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar10 = il2cpp_System_Type__GetTypeFromHandle(uVar10,0);
  piVar2 = (int *)il2cpp_UnityEngine_Resources__Load
                            (**(undefined4 **)(_UNK_00c4c168 + 0xc4bf2c),uVar10,0);
  if (piVar2 != (int *)0x0) {
    piVar9 = *(int **)(_UNK_00c4c16c + 0xc4bf48);
    iVar3 = *piVar2;
    iVar4 = *piVar9;
    uVar6 = (uint)*(byte *)(iVar3 + 0xb8);
    uVar5 = (uint)*(byte *)(iVar4 + 0xb8);
    if ((uVar6 < uVar5) || (*(int *)(*(int *)(iVar3 + 100) + uVar5 * 4 + -4) != iVar4)) {
      FUN_00a41868(piVar2);
      thunk_FUN_00a84e44();
      iVar4 = *piVar9;
      iVar3 = *piVar2;
      uVar5 = (uint)*(byte *)(iVar4 + 0xb8);
      uVar6 = (uint)*(byte *)(iVar3 + 0xb8);
    }
    if ((uVar5 <= uVar6) && (*(int *)(*(int *)(iVar3 + 100) + uVar5 * 4 + -4) == iVar4)) {
      iVar3 = piVar2[5];
      uVar5 = 0;
      puVar11 = *(undefined4 **)(_UNK_00c4c170 + 0xc4bfc0);
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        iVar4 = *(int *)(iVar3 + 0x10 + uVar5 * 4);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar10 = il2cpp_UnityEngine_Object__get_name(iVar4,0);
        uVar10 = il2cpp_System_String__Concat(*puVar11,uVar10,0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_Collections_Generic_HashSet_object___Add(iVar1,uVar10,*puVar8);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar4 + 0x28) != '\0') {
          uVar10 = il2cpp_System_String__Concat
                             (**(undefined4 **)(_UNK_00c4c174 + 0xc4c054),
                              *(undefined4 *)(iVar4 + 0x2c),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Collections_Generic_HashSet_object___Add(iVar1,uVar10,*puVar8);
        }
        uVar5 = uVar5 + 1;
      }
      uVar5 = 0;
      iVar3 = il2cpp_FuserSkills__GetSkillKeys_InOrder(0);
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        uVar10 = *(undefined4 *)(iVar3 + 0x10 + uVar5 * 4);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_Collections_Generic_HashSet_object___Add(iVar1,uVar10,*puVar8);
        uVar5 = uVar5 + 1;
      }
      return iVar1;
    }
    FUN_00a41868(piVar2);
  }
  thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


