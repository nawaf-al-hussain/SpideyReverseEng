// GameManager::CreateTutorial
// ELF VA: 0xc47174  (Ghidra address 0xc57174, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__CreateTutorial(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = (char *)(_UNK_00c57230 + 0xc5718c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57234 + 0xc571a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57238 + 0xc571ac));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  if (*(int *)(**(int **)(_UNK_00c5723c + 0xc571e4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar1,**(undefined4 **)(_UNK_00c57240 + 0xc57204));
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (param_2 < 3) {
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(_UNK_00c8c8d0 + 0xc8c8c8 + param_2 * 4);
    return;
  }
  return;
}


