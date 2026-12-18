// CYS_Manager::ToggleCameraMode
// ELF VA: 0xbe6ff0  (Ghidra address 0xbf6ff0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__ToggleCameraMode(int param_1)

{
  byte bVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  uint uVar7;
  undefined4 unaff_lr;
  
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) ^ 1;
  pcVar3 = (char *)(_UNK_00bf4380 + 0xbf41e0);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4384 + 0xbf41f4));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar4,**(undefined4 **)(_UNK_00bf4388 + 0xbf4254));
  iVar5 = *(int *)(param_1 + 0x30);
  uVar7 = *(byte *)(param_1 + 0x28) ^ 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar7) {
    thunk_FUN_00a84e94();
  }
  uVar6 = *(undefined4 *)(iVar5 + uVar7 * 4 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar4,uVar6,0);
  iVar4 = *(int *)(param_1 + 0x10);
  bVar1 = *(byte *)(param_1 + 0x28);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(param_1 + 0x14);
  *(byte *)(iVar4 + 0x24) = bVar1 ^ 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
  cVar2 = *(char *)(param_1 + 0x28);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,cVar2 == '\0',0);
  iVar4 = *(int *)(param_1 + 0x34);
  cVar2 = *(char *)(param_1 + 0x28);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,cVar2 == '\0',0);
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
  cVar2 = *(char *)(param_1 + 0x28);
  uVar6 = extraout_r3;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    uVar6 = extraout_r3_00;
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar5 = *(int *)(iVar4 + 8);
  if (iVar5 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar4,0,0,uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,cVar2 != '\0');
  return;
}


