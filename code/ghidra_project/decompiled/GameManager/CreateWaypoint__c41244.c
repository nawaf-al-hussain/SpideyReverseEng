// GameManager::CreateWaypoint
// ELF VA: 0xc41244  (Ghidra address 0xc51244, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GameManager__CreateWaypoint
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)(_UNK_00c51324 + 0xc51264);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c51328 + 0xc5127c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5132c + 0xc51288));
    *pcVar2 = '\x01';
  }
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  if (*(int *)(**(int **)(_UNK_00c51330 + 0xc5129c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar3,**(undefined4 **)(_UNK_00c51334 + 0xc512c4));
  uVar3 = *(undefined4 *)(param_1 + 0xf4);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WaypointInstance__Initiate
            (iVar1,param_2,param_3,param_4,param_5,uVar3,param_6,param_7,param_8,param_9,0);
  return iVar1;
}


