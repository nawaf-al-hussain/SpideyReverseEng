// PhotoModeCamera::RefreshSliderLabel
// ELF VA: 0xb1fc98  (Ghidra address 0xb2fc98, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RefreshSliderLabel(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pcVar5 = (char *)(_UNK_00b2fdf0 + 0xb2fcb4);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fdf4 + 0xb2fcc8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fdf8 + 0xb2fcd4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fdfc + 0xb2fce0));
    *pcVar5 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x1e0);
  uStack_1c = 0;
  piStack_20 = (int *)0x0;
  uStack_18 = 0;
  uStack_24 = 0;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_System_Collections_Generic_Dictionary_object__ValueTuple_object__object__object____TryGetValue
                    (iVar4,param_2,&piStack_20,**(undefined4 **)(_UNK_00b2fe00 + 0xb2fd20));
  piVar1 = piStack_20;
  if (iVar4 != 0) {
    if (*(int *)(**(int **)(_UNK_00b2fe04 + 0xb2fd3c) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Equality(piVar1,0,0);
    uVar3 = uStack_1c;
    piVar1 = piStack_20;
    if (iVar4 == 0) {
      if (param_2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      uStack_24 = (**(code **)(*param_2 + 0x230))(param_2,*(undefined4 *)(*param_2 + 0x234));
      uVar2 = il2cpp_System_Single__ToString(&uStack_24,uStack_18,0);
      uVar3 = il2cpp_System_String__Concat
                        (uVar3,**(undefined4 **)(_UNK_00b2fe08 + 0xb2fdb8),uVar2,0);
      if (piVar1 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar1 + 0x2b0))(piVar1,uVar3,*(undefined4 *)(*piVar1 + 0x2b4));
    }
  }
  return;
}


