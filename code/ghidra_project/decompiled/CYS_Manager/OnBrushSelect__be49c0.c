// CYS_Manager::OnBrushSelect
// ELF VA: 0xbe49c0  (Ghidra address 0xbf49c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__OnBrushSelect(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  pcVar4 = (char *)(_UNK_00bf4b00 + 0xbf49d8);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4b04 + 0xbf49ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4b08 + 0xbf49f8));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x60);
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Transform__GetChild(iVar5,0,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar5,**(undefined4 **)(_UNK_00bf4b0c + 0xbf4a64));
  iVar6 = *(int *)(param_1 + 0x78);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = *(undefined4 **)(_UNK_00bf4b10 + 0xbf4a94);
  uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,param_2,*puVar7);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_RawImage__set_texture(iVar5,uVar3,0);
  iVar6 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x78);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar5,param_2,*puVar7);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = (undefined4 *)(iVar6 + 0x4c);
  *puVar7 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar7 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar7 & 0x1ffff) >> 0xc);
  return;
}


