// SuitMenu::<CreateSuitStudioInstance>g__CollectAccessories|47_1
// ELF VA: 0xc2b7a4  (Ghidra address 0xc3b7a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu___CreateSuitStudioInstance_g__CollectAccessories_47_1(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar8 = (char *)(_UNK_00c3bc40 + 0xc3b7bc);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc44 + 0xc3b7d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc48 + 0xc3b7dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc4c + 0xc3b7e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc50 + 0xc3b7f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc54 + 0xc3b800));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc58 + 0xc3b80c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc5c + 0xc3b818));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc60 + 0xc3b824));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc64 + 0xc3b830));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc68 + 0xc3b83c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc6c + 0xc3b848));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc70 + 0xc3b854));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc74 + 0xc3b860));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc78 + 0xc3b86c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc7c + 0xc3b878));
    *pcVar8 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  iVar2 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___GetEnumerator
            (&uStack_48,iVar2,**(undefined4 **)(_UNK_00c3bc80 + 0xc3b8d0));
  uStack_38 = uStack_48;
  uStack_34 = puStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_48 = 0;
  puStack_44 = &uStack_38;
  while (iVar2 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&uStack_38,**(undefined4 **)(_UNK_00c3bc84 + 0xc3b904)),
        uVar1 = uStack_2c, iVar2 != 0) {
    iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3bc88 + 0xc3b928));
    il2cpp_System_Collections_Generic_List_object____ctor
              (iVar2,**(undefined4 **)(_UNK_00c3bc8c + 0xc3b93c));
    iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3bc90 + 0xc3b950));
    il2cpp_System_Collections_Generic_List_object____ctor
              (iVar3,**(undefined4 **)(_UNK_00c3bc94 + 0xc3b964));
    uVar13 = 0;
    while( true ) {
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar13) break;
      if (*(uint *)(iVar10 + 0xc) <= uVar13) {
        thunk_FUN_00a84e94();
      }
      iVar9 = *(int *)(iVar10 + 0x10 + uVar13 * 4);
      uVar11 = *(undefined4 *)(param_1 + 0xc0);
      if (*(int *)(**(int **)(_UNK_00c3bc98 + 0xc3b9a8) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar4 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(uVar1,0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_System_String__Concat
                        (uVar4,**(undefined4 **)(_UNK_00c3bca0 + 0xc3b9fc),
                         *(undefined4 *)(iVar9 + 8),**(undefined4 **)(_UNK_00c3bc9c + 0xc3b9f0),0);
      uVar11 = il2cpp_System_IO_Path__Combine(uVar11,uVar4,0);
      iVar5 = il2cpp_System_IO_File__Exists(uVar11,0);
      if (iVar5 != 0) {
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = *(int *)(iVar2 + 8);
        uVar14 = *(uint *)(iVar2 + 0xc);
        piVar7 = *(int **)(_UNK_00c3bca4 + 0xc3ba60);
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        iVar12 = *piVar7;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar14 < *(uint *)(iVar5 + 0xc)) {
          *(uint *)(iVar2 + 0xc) = uVar14 + 1;
          puVar6 = (undefined4 *)(iVar5 + uVar14 * 4 + 0x10);
          *puVar6 = uVar11;
          thunk_FUN_00a42ab8(puVar6,uVar11);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar2,uVar11,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x10) + 0x60) + 0x38));
        }
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar12 = *(int *)(iVar3 + 8);
        uVar14 = *(uint *)(iVar3 + 0xc);
        piVar7 = *(int **)(_UNK_00c3bca8 + 0xc3bae0);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        iVar5 = *piVar7;
        if (iVar12 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar14 < *(uint *)(iVar12 + 0xc)) {
          *(uint *)(iVar3 + 0xc) = uVar14 + 1;
          piVar7 = (int *)(iVar12 + uVar14 * 4 + 0x10);
          *piVar7 = iVar9;
          thunk_FUN_00a42ab8(piVar7,iVar9);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar3,iVar9,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
        }
      }
      uVar13 = uVar13 + 1;
    }
    iVar9 = *(int *)(param_1 + 200);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar9,uVar1,iVar2,**(undefined4 **)(_UNK_00c3bcac + 0xc3bb58));
    iVar2 = *(int *)(param_1 + 0xcc);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar2,uVar1,iVar3,**(undefined4 **)(_UNK_00c3bcb0 + 0xc3bb88));
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&uStack_38,**(undefined4 **)(_UNK_00c3bcb4 + 0xc3bba8));
  return;
}


