// StoryProgress::SetTraversalChallenge
// ELF VA: 0xc74940  (Ghidra address 0xc84940, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__SetTraversalChallenge(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar6 = (char *)(_UNK_00c84d10 + 0xc8495c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d14 + 0xc84970));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d18 + 0xc8497c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d1c + 0xc84988));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d20 + 0xc84994));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d24 + 0xc849a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d28 + 0xc849ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d2c + 0xc849b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d30 + 0xc849c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d34 + 0xc849d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d38 + 0xc849dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d3c + 0xc849e8));
    *pcVar6 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if ((*(char *)(param_1 + 0x84) == '\0') && (param_2 != 0)) {
    if (*(int *)(**(int **)(_UNK_00c84d40 + 0xc84a1c) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    puVar1 = *(undefined4 **)(_UNK_00c84d44 + 0xc84a38);
  }
  else {
    if (param_2 != 0) {
      uVar4 = 0;
      *(undefined1 *)(param_1 + 0x84) = 0;
      piVar7 = *(int **)(_UNK_00c84d64 + 0xc84a64);
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x30);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar3 + 0xc) <= (int)uVar4) break;
        iVar8 = *(int *)(param_1 + 0x30);
        iVar3 = *(int *)(param_1 + 0x68);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar8 + 0xc) <= uVar4) {
          thunk_FUN_00a84e94();
        }
        uVar2 = *(undefined4 *)(param_1 + 0x14);
        uVar9 = *(undefined4 *)(iVar8 + uVar4 * 4 + 0x10);
        if (*(int *)(**(int **)(_UNK_00c84d68 + 0xc84ab0) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                          (uVar9,uVar2,**(undefined4 **)(_UNK_00c84d6c + 0xc84ad8));
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar8 = *(int *)(iVar3 + 8);
        uVar10 = *(uint *)(iVar3 + 0xc);
        iVar11 = *piVar7;
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar10 < *(uint *)(iVar8 + 0xc)) {
          *(uint *)(iVar3 + 0xc) = uVar10 + 1;
          puVar1 = (undefined4 *)(iVar8 + uVar10 * 4 + 0x10);
          *puVar1 = uVar2;
          thunk_FUN_00a42ab8(puVar1,uVar2);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar3,uVar2,*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x10) + 0x60) + 0x38));
        }
        uVar4 = uVar4 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
        return;
      }
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar8 = *(int *)(iVar3 + 8);
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
        *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar8,1);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(param_1 + 0x68);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0xc) == *(int *)(iVar8 + 0xc)) {
      iVar3 = *(int *)(param_1 + 0x68);
      *(undefined1 *)(param_1 + 0x84) = 1;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_List_object___GetEnumerator
                (&uStack_38,iVar3,**(undefined4 **)(_UNK_00c84d50 + 0xc84bdc));
      puVar1 = *(undefined4 **)(_UNK_00c84d54 + 0xc84bfc);
      piVar7 = *(int **)(_UNK_00c84d58 + 0xc84c04);
      while (iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                               (&uStack_38,*puVar1), uVar2 = uStack_2c, iVar3 != 0) {
        if (*(int *)(*piVar7 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      }
      il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
                (&uStack_38,**(undefined4 **)(_UNK_00c84d5c + 0xc84c70));
      iVar3 = *(int *)(param_1 + 0x28);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_PizzaChallenge__DestroyWaypoint(iVar3,0);
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_00c84d48 + 0xc84c48) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    puVar1 = *(undefined4 **)(_UNK_00c84d4c + 0xc84c64);
  }
  uVar2 = *puVar1;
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
  iVar3 = **(int **)(_UNK_02627a38 + 0x2627954);
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar7 = *(int **)(*(int *)(iVar3 + 0x5c) + 4);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *piVar7;
  uVar4 = (uint)*(ushort *)(iVar3 + 0xb6);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar3 + 0x58) + 4);
    do {
      if (piVar5[-1] == **(int **)(_UNK_02627a44 + 0x26279c8)) {
        puVar1 = (undefined4 *)(iVar3 + *piVar5 * 8 + 0xd8);
        goto LAB_02627a10;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 != 0);
  }
  puVar1 = (undefined4 *)FUN_00a7b0a8(piVar7,**(int **)(_UNK_02627a44 + 0x26279c8),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(piVar7,0,uVar2,puVar1[1]);
  return;
}


