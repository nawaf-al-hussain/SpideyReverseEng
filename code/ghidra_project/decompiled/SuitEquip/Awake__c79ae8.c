// SuitEquip::Awake
// ELF VA: 0xc79ae8  (Ghidra address 0xc89ae8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_SuitEquip__Awake(int param_1)

{
  int iVar1;
  uint uVar2;
  
  il2cpp_SuitEquip__CacheBones();
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar1 + 0xc) <= (int)uVar2) break;
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar1 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    iVar1 = *(int *)(iVar1 + uVar2 * 4 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar1,0,0);
    uVar2 = uVar2 + 1;
  }
  return;
}


