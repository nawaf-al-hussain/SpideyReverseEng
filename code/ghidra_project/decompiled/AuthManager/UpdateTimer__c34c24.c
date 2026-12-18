// AuthManager::UpdateTimer
// ELF VA: 0xc34c24  (Ghidra address 0xc44c24, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__UpdateTimer(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar3 = (char *)(_UNK_00c44e88 + 0xc44c3c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e8c + 0xc44c50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e90 + 0xc44c5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e94 + 0xc44c68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e98 + 0xc44c74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e9c + 0xc44c80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea0 + 0xc44c8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea4 + 0xc44c98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea8 + 0xc44ca4));
    *pcVar3 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  iVar1 = il2cpp_AuthManager__ManualSavePossible();
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar4,**(undefined4 **)(_UNK_00c44eac + 0xc44cdc));
  uVar5 = 0x3e99999a;
  if (iVar1 != 0) {
    uVar5 = 0x3f800000;
  }
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))
            (piVar2,uVar5,uVar5,uVar5,0x3f800000,*(undefined4 *)(*piVar2 + 0x17c));
  uVar5 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00c44eb4 + 0xc44d48),
                     **(undefined4 **)(_UNK_00c44eb0 + 0xc44d3c),0);
  uVar6 = **(undefined4 **)(_UNK_00c44ebc + 0xc44d70);
  iVar1 = il2cpp_System_String__op_Inequality
                    (uVar5,**(undefined4 **)
                             (*(int *)(*(int *)(_UNK_00c44eb8 + 0xc44d60) + 0x48) + 0x5c),0);
  if (iVar1 != 0) {
    if (*(int *)(**(int **)(_UNK_00c44ec0 + 0xc44d90) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_System_DateTime__Parse(&uStack_20,uVar5,0,0x80,0);
    uVar6 = il2cpp_System_DateTime__ToString
                      (&uStack_20,**(undefined4 **)(_UNK_00c44ec4 + 0xc44dd0),0);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Transform__GetChild(iVar1,2,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar1,**(undefined4 **)(_UNK_00c44ec8 + 0xc44e34));
  uVar5 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c44ecc + 0xc44e54),uVar6,0);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar5,*(undefined4 *)(*piVar2 + 0x2b4));
  return;
}


