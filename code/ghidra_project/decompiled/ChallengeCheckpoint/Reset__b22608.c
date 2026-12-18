// ChallengeCheckpoint::Reset
// ELF VA: 0xb22608  (Ghidra address 0xb32608, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ChallengeCheckpoint__Reset(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar2,1,0);
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar2,1,0);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_GameObject__get_transform(iVar2,0);
  pcVar6 = (char *)(_UNK_00b32764 + 0xb32680);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b32768 + 0xb32694));
    *pcVar6 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00b3276c + 0xb326ac);
  puVar1 = *(undefined4 **)(*piVar7 + 0x5c);
  uVar3 = puVar1[2];
  uVar4 = *puVar1;
  uVar5 = puVar1[1];
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar2,uVar4,uVar5,uVar3,0);
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_GameObject__get_transform(iVar2,0);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b32770 + 0xb32714));
    *pcVar6 = '\x01';
  }
  puVar1 = *(undefined4 **)(*piVar7 + 0x5c);
  uVar5 = *puVar1;
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar2,uVar5,uVar3,uVar4,0);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}


