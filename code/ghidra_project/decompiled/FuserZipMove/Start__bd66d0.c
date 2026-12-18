// FuserZipMove::Start
// ELF VA: 0xbd66d0  (Ghidra address 0xbe66d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_FuserZipMove__Start(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar2 = 0;
  while( true ) {
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar2) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(iVar4 + 0x10 + uVar2 * 4);
    uVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserZipMove_MovePath__Initialize(iVar3,uVar1);
    uVar2 = uVar2 + 1;
  }
  return;
}


