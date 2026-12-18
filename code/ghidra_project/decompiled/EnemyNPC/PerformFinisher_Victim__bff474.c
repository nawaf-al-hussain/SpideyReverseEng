// EnemyNPC::PerformFinisher_Victim
// ELF VA: 0xbff474  (Ghidra address 0xc0f474, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__PerformFinisher_Victim(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  
  pcVar2 = (char *)(_UNK_00c0f56c + 0xc0f48c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f570 + 0xc0f4a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f574 + 0xc0f4ac));
    *pcVar2 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00c0f578 + 0xc0f4c0);
  uVar3 = *(undefined4 *)(param_1 + 0xb0);
  if (*(int *)(*piVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
    if (*(int *)(*piVar4 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar3,0);
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  uVar3 = il2cpp_System_String__Concat(param_2,**(undefined4 **)(_UNK_00c0f57c + 0xc0f53c),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Animator__StringToHash(uVar3,uVar3,0);
  il2cpp_UnityEngine_Animator__Play(iVar1,uVar3,0xffffffff,0xff800000);
  return;
}


