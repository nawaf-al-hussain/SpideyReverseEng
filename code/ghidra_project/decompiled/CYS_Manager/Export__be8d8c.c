// CYS_Manager::Export
// ELF VA: 0xbe8d8c  (Ghidra address 0xbf8d8c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__Export(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar8 = (char *)(_UNK_00bf910c + 0xbf8da8);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9110 + 0xbf8dbc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9114 + 0xbf8dc8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9118 + 0xbf8dd4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf911c + 0xbf8de0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9120 + 0xbf8dec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9124 + 0xbf8df8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9128 + 0xbf8e04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf912c + 0xbf8e10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9130 + 0xbf8e1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9134 + 0xbf8e28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9138 + 0xbf8e34));
    *pcVar8 = '\x01';
  }
  uVar11 = 0;
  if (param_2 == 1) {
    iVar9 = *(int *)(param_1 + 0x90);
    if (iVar9 < 0) goto LAB_00bf8f14;
    iVar10 = *(int *)(param_1 + 0x8c);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar10 + 0xc) <= iVar9) goto LAB_00bf8f14;
    iVar9 = *(int *)(param_1 + 0x8c);
    uVar11 = *(undefined4 *)(param_1 + 0x90);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_System_Collections_Generic_List_object___get_Item
                      (iVar9,uVar11,**(undefined4 **)(_UNK_00bf913c + 0xbf8ed8));
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                      (iVar9,**(undefined4 **)(_UNK_00bf9140 + 0xbf8efc));
  }
  else {
    if (param_2 != 0) goto LAB_00bf8f14;
    iVar9 = *(int *)(param_1 + 0x18);
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar9,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar11 = il2cpp_UnityEngine_Material__get_mainTexture(iVar9,0);
LAB_00bf8f14:
  piVar12 = *(int **)(_UNK_00bf9144 + 0xbf8f20);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Equality(uVar11,0,0);
  if (iVar9 == 0) {
    uVar11 = il2cpp_CYS_Manager__TextureToTexture2D(0,uVar11);
    if (*(int *)(**(int **)(_UNK_00bf9150 + 0xbf8f98) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar1 = il2cpp_UnityEngine_Application__get_temporaryCachePath(0);
    uStack_28 = il2cpp_UnityEngine_Random__Range(0,1000,0);
    iVar9 = *(int *)(_UNK_00bf9154 + 0xbf8fd8);
    uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar9 + 0x24),&uStack_28);
    uStack_2c = il2cpp_UnityEngine_Random__Range(0,1000,0);
    uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar9 + 0x24),&uStack_2c);
    uStack_30 = il2cpp_UnityEngine_Random__Range(0,1000,0);
    uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar9 + 0x24),&uStack_30);
    uVar2 = il2cpp_System_String__Format
                      (**(undefined4 **)(_UNK_00bf9158 + 0xbf904c),uVar2,uVar3,uVar4,0);
    if (*(int *)(**(int **)(_UNK_00bf915c + 0xbf9064) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar1 = il2cpp_System_IO_Path__Combine(uVar1,uVar2,0);
    uVar2 = il2cpp_UnityEngine_ImageConversion__EncodeToPNG(uVar11,0);
    il2cpp_System_IO_File__WriteAllBytes(uVar1,uVar2,0);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf9160 + 0xbf90b0));
    il2cpp_NativeFilePicker_FilesExportedCallback___ctor
              (uVar2,param_1,**(undefined4 **)(_UNK_00bf9164 + 0xbf90cc),0);
    il2cpp_NativeFilePicker__ExportFile(uVar1,uVar2,0);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar11,0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_00bf9148 + 0xbf8f54) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar11 = **(undefined4 **)(_UNK_00bf914c + 0xbf8f74);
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
  iVar9 = **(int **)(_UNK_02627a38 + 0x2627954);
  if (*(int *)(iVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar12 = *(int **)(*(int *)(iVar9 + 0x5c) + 4);
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar9 = *piVar12;
  uVar6 = (uint)*(ushort *)(iVar9 + 0xb6);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(int *)(iVar9 + 0x58) + 4);
    do {
      if (piVar7[-1] == **(int **)(_UNK_02627a44 + 0x26279c8)) {
        puVar5 = (undefined4 *)(iVar9 + *piVar7 * 8 + 0xd8);
        goto LAB_02627a10;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 2;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined4 *)FUN_00a7b0a8(piVar12,**(int **)(_UNK_02627a44 + 0x26279c8),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(piVar12,0,uVar11,puVar5[1]);
  return;
}


