// AuthManager::<Start>b__23_0
// ELF VA: 0xc35d24  (Ghidra address 0xc45d24, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager___Start_b__23_0(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  pcVar2 = (char *)(_UNK_00c44e88 + 0xc44c3c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e8c + 0xc44c50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e90 + 0xc44c5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e94 + 0xc44c68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e98 + 0xc44c74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44e9c + 0xc44c80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea0 + 0xc44c8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea4 + 0xc44c98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44ea8 + 0xc44ca4));
    *pcVar2 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  iVar6 = il2cpp_AuthManager__ManualSavePossible();
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar3,**(undefined4 **)(_UNK_00c44eac + 0xc44cdc));
  uVar4 = 0x3e99999a;
  if (iVar6 != 0) {
    uVar4 = 0x3f800000;
  }
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))
            (piVar1,uVar4,uVar4,uVar4,0x3f800000,*(undefined4 *)(*piVar1 + 0x17c));
  uVar4 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00c44eb4 + 0xc44d48),
                     **(undefined4 **)(_UNK_00c44eb0 + 0xc44d3c),0);
  uVar5 = **(undefined4 **)(_UNK_00c44ebc + 0xc44d70);
  iVar6 = il2cpp_System_String__op_Inequality
                    (uVar4,**(undefined4 **)
                             (*(int *)(*(int *)(_UNK_00c44eb8 + 0xc44d60) + 0x48) + 0x5c),0);
  if (iVar6 != 0) {
    if (*(int *)(**(int **)(_UNK_00c44ec0 + 0xc44d90) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_System_DateTime__Parse(&uStack_20,uVar4,0,0x80,0);
    uVar5 = il2cpp_System_DateTime__ToString
                      (&uStack_20,**(undefined4 **)(_UNK_00c44ec4 + 0xc44dd0),0);
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,2,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar6,**(undefined4 **)(_UNK_00c44ec8 + 0xc44e34));
  uVar4 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c44ecc + 0xc44e54),uVar5,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,uVar4,*(undefined4 *)(*piVar1 + 0x2b4));
  return;
}


