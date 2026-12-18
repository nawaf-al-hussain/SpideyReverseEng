// CYS_Manager::Save
// ELF VA: 0xbe78d4  (Ghidra address 0xbf78d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__Save(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iStack_30;
  undefined4 uStack_2c;
  
  pcVar5 = (char *)(_UNK_00bf7db0 + 0xbf78ec);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7db4 + 0xbf7900));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7db8 + 0xbf790c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dbc + 0xbf7918));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dc0 + 0xbf7924));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dc4 + 0xbf7930));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dc8 + 0xbf793c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dcc + 0xbf7948));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dd0 + 0xbf7954));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dd4 + 0xbf7960));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dd8 + 0xbf796c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7ddc + 0xbf7978));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7de0 + 0xbf7984));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7de4 + 0xbf7990));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7de8 + 0xbf799c));
    *pcVar5 = '\x01';
  }
  uStack_2c = 0;
  iStack_30 = param_1;
  thunk_FUN_00a42ab8(&iStack_30,param_1);
  iVar6 = *(int *)(param_1 + 0xdc);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_System_String__IsNullOrWhiteSpace(*(undefined4 *)(iVar6 + 0x160),0);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0xdc);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x160);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uStack_2c = il2cpp_System_String__Trim(iVar6,0);
    thunk_FUN_00a42ab8((uint)&iStack_30 | 4,uStack_2c);
    uVar4 = *(undefined4 *)(param_1 + 0xf4);
    puVar1 = *(undefined4 **)(_UNK_00bf7dfc + 0xbf7a70);
    uVar3 = il2cpp_System_String__Concat(uStack_2c,*puVar1,0);
    piVar9 = *(int **)(_UNK_00bf7e00 + 0xbf7a88);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = il2cpp_System_IO_Path__Combine(uVar4,uVar3,0);
    iVar6 = il2cpp_System_IO_File__Exists(uVar3,0);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x18);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_UnityEngine_Material__get_mainTexture(iVar6,0);
      piVar8 = *(int **)(_UNK_00bf7e10 + 0xbf7b68);
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar6 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
      if (iVar6 != 0) {
        if (*(int *)(**(int **)(_UNK_00bf7e14 + 0xbf7b9c) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__LogError(**(undefined4 **)(_UNK_00bf7e18 + 0xbf7bbc),0);
        return;
      }
      uVar4 = il2cpp_CYS_Manager__TextureToTexture2D(0,uVar4);
      uVar2 = il2cpp_UnityEngine_ImageConversion__EncodeToPNG(uVar4,0);
      il2cpp_System_IO_File__WriteAllBytes(uVar3,uVar2,0);
      il2cpp_CYS_Manager___Save_g__SaveAccessories_98_0(param_1,&iStack_30);
      iVar6 = *(int *)(param_1 + 0x20);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
      uVar7 = *(undefined4 *)(param_1 + 0xf0);
      uVar2 = il2cpp_System_String__Concat(uStack_2c,*puVar1,0);
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar7 = il2cpp_System_IO_Path__Combine(uVar7,uVar2,0);
      iVar6 = il2cpp_System_IO_File__Exists(uVar7,0);
      uVar2 = 0;
      if (iVar6 != 0) {
        uVar2 = il2cpp_Utilities__SafeDeleteFile(uVar7,0);
      }
      il2cpp_CYS_Manager__SaveThumbnail(uVar2,*(undefined4 *)(param_1 + 0x20),uVar7);
      iVar6 = *(int *)(param_1 + 0x20);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
      uVar3 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf7e1c + 0xbf7ce8),uVar3,0);
      if (*(int *)(**(int **)(_UNK_00bf7e20 + 0xbf7cfc) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__Log(uVar3,0);
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar4,0);
      iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
      uVar3 = il2cpp_System_String__Concat(uStack_2c,**(undefined4 **)(_UNK_00bf7e24 + 0xbf7d58),0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MessageBox__SetContent
                (iVar6,**(undefined4 **)(_UNK_00bf7e2c + 0xbf7d8c),uVar3,
                 **(undefined4 **)(_UNK_00bf7e28 + 0xbf7d80),
                 **(undefined4 **)(_UNK_00bf7e30 + 0xbf7d98),0,0);
      *(undefined1 *)(param_1 + 0xd4) = 0;
      return;
    }
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf7e04 + 0xbf7ae0);
    uVar3 = **(undefined4 **)(_UNK_00bf7e08 + 0xbf7aec);
    puVar1 = *(undefined4 **)(_UNK_00bf7e0c + 0xbf7af8);
  }
  else {
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf7dec + 0xbf7a08);
    uVar3 = **(undefined4 **)(_UNK_00bf7df0 + 0xbf7a14);
    puVar1 = *(undefined4 **)(_UNK_00bf7df4 + 0xbf7a20);
  }
  il2cpp_MessageBox__SetContent
            (iVar6,*puVar1,uVar3,uVar4,**(undefined4 **)(_UNK_00bf7df8 + 0xbf7b08),0,0);
  return;
}


