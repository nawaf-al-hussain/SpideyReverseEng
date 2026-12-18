// CYS_Manager::OnAccessoryClick
// ELF VA: 0xbe4f8c  (Ghidra address 0xbf4f8c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__OnAccessoryClick(int param_1,uint param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  pcVar1 = (char *)(_UNK_00bf5104 + 0xbf4fa4);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5108 + 0xbf4fb8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf510c + 0xbf4fc4));
    *pcVar1 = '\x01';
  }
  *(uint *)(param_1 + 0x90) = param_2;
  if ((int)param_2 < 0) {
    uVar7 = 0;
    puVar2 = *(undefined4 **)(_UNK_00bf5110 + 0xbf505c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x88);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar2 = *(undefined4 **)(_UNK_00bf5114 + 0xbf4ffc);
    iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar3,param_2,*puVar2);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(param_1 + 0x88);
    uVar7 = *(undefined4 *)(iVar3 + 0xc);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar5,param_2,*puVar2);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar2 = (undefined4 *)(iVar3 + 8);
  }
  iVar3 = *(int *)(param_1 + 0x9c);
  uVar8 = *puVar2;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = 0;
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar3,uVar7,0);
  piVar4 = *(int **)(param_1 + 0x98);
  if (piVar4 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar8,*(undefined4 *)(*piVar4 + 0x2b4));
  iVar3 = *(int *)(param_1 + 0xa0);
  while( true ) {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar6) {
      thunk_FUN_00a84e94();
    }
    iVar5 = *(int *)(iVar3 + 0x10 + uVar6 * 4);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar5,~param_2 >> 0x1f,0);
    uVar6 = uVar6 + 1;
  }
  return;
}


