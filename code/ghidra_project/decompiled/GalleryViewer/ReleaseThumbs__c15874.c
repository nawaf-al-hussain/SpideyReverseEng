// GalleryViewer::ReleaseThumbs
// ELF VA: 0xc15874  (Ghidra address 0xc25874, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__ReleaseThumbs(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  
  pcVar2 = (char *)(_UNK_00c25a78 + 0xc25888);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25a7c + 0xc2589c));
    *pcVar2 = '\x01';
  }
  uVar5 = 0;
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  piVar6 = *(int **)(_UNK_00c25a80 + 0xc258c4);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0xc) <= (int)uVar5) break;
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    uVar4 = *(undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        thunk_FUN_00a84e94();
      }
      uVar4 = *(undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar4,0);
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        thunk_FUN_00a84e94();
      }
      puVar1 = (undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
      *puVar1 = 0;
      thunk_FUN_00a42ab8(puVar1,0);
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)uVar5 < *(int *)(iVar3 + 0xc)) {
      iVar3 = *(int *)(param_1 + 0x1c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        thunk_FUN_00a84e94();
      }
      uVar4 = *(undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_1 + 0x1c);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        iVar3 = *(int *)(iVar3 + uVar5 * 4 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x14);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_UI_RawImage__set_texture(iVar3,0,0);
      }
    }
    uVar5 = uVar5 + 1;
  }
  return;
}


