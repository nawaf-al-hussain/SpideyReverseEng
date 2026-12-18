// GameManager::SetBG_Elements
// ELF VA: 0xc47e0c  (Ghidra address 0xc57e0c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameManager__SetBG_Elements(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = 1;
  if (param_2 == 0) {
    uVar1 = il2cpp_GameOptions__GetSpecialNPC(0);
  }
  uVar3 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x11c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) <= (int)uVar3) break;
    iVar2 = *(int *)(param_1 + 0x11c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar3) {
      thunk_FUN_00a84e94();
    }
    iVar2 = *(int *)(iVar2 + uVar3 * 4 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar2,uVar1,0);
    uVar3 = uVar3 + 1;
  }
  return;
}


