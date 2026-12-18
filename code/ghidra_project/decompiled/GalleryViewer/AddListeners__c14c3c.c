// GalleryViewer::AddListeners
// ELF VA: 0xc14c3c  (Ghidra address 0xc24c3c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__AddListeners(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  pcVar3 = (char *)(_UNK_00c2518c + 0xc24c54);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25190 + 0xc24c68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25194 + 0xc24c74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25198 + 0xc24c80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2519c + 0xc24c8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251a0 + 0xc24c98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251a4 + 0xc24ca4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251a8 + 0xc24cb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251ac + 0xc24cbc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251b0 + 0xc24cc8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251b4 + 0xc24cd4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251b8 + 0xc24ce0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251bc + 0xc24cec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c251c0 + 0xc24cf8));
    *pcVar3 = '\x01';
  }
  if (*(char *)(param_1 + 0x96) != '\0') {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x30);
  *(undefined1 *)(param_1 + 0x96) = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar8 = *(undefined4 **)(_UNK_00c251c4 + 0xc24d38);
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251c8 + 0xc24d58),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251cc + 0xc24db0),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251d0 + 0xc24e08),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  uVar5 = 0;
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251d4 + 0xc24e64),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  puVar9 = *(undefined4 **)(_UNK_00c251d8 + 0xc24e94);
  puVar10 = *(undefined4 **)(_UNK_00c251dc + 0xc24e9c);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
    iVar4 = thunk_FUN_00a7e24c(*puVar9);
    il2cpp_System_Object___ctor(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar4 + 0xc) = param_1;
    thunk_FUN_00a42ab8((int *)(iVar4 + 0xc),param_1);
    iVar6 = *(int *)(param_1 + 0x1c);
    *(uint *)(iVar4 + 8) = uVar5;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar6 = *(int *)(iVar6 + uVar5 * 4 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0xb4);
    uVar1 = thunk_FUN_00a7e24c(*puVar8);
    il2cpp_UnityEngine_Events_UnityAction___ctor(uVar1,iVar4,*puVar10,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar1,0);
    uVar5 = uVar5 + 1;
  }
  iVar4 = *(int *)(param_1 + 100);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251e0 + 0xc24fa8),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x68);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251e4 + 0xc25000),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x6c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251e8 + 0xc25058),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x70);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251ec + 0xc250b0),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x78);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251f0 + 0xc25108),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x7c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c251f4 + 0xc25160),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_026877a8 + 0x2687704) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac));
    return;
  }
  iVar6 = *(int *)(iVar4 + 0xc);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar7 = *(int *)(iVar6 + 8);
  uVar5 = *(uint *)(iVar6 + 0xc);
  piVar2 = *(int **)(_UNK_026877b0 + 0x2687750);
  *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (uVar5 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar6 + 0xc) = uVar5 + 1;
    puVar8 = (undefined4 *)(iVar7 + uVar5 * 4 + 0x10);
    *puVar8 = uVar1;
    thunk_FUN_00a42ab8(puVar8,uVar1);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar6,uVar1,*(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x10) + 0x60) + 0x38));
  }
  *(undefined1 *)(iVar4 + 0x14) = 1;
  return;
}


