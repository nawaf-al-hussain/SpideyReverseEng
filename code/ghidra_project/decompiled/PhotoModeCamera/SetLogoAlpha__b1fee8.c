// PhotoModeCamera::SetLogoAlpha
// ELF VA: 0xb1fee8  (Ghidra address 0xb2fee8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__SetLogoAlpha(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar3 = (char *)(_UNK_00b30038 + 0xb2ff08);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3003c + 0xb2ff1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30040 + 0xb2ff28));
    *pcVar3 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b30044 + 0xb2ff3c);
  uVar4 = *(undefined4 *)(param_1 + 0x94);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                              (iVar1,**(undefined4 **)(_UNK_00b30048 + 0xb2ff84));
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(piVar2,0,0);
    if (iVar1 != 0) {
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x170))(&uStack_30,piVar2,*(undefined4 *)(*piVar2 + 0x174));
      il2cpp_ColorExtensions__SetAlpha(&uStack_30,uStack_30,uStack_2c,uStack_28,uStack_24,param_2,0)
      ;
      (**(code **)(*piVar2 + 0x178))
                (piVar2,uStack_30,uStack_2c,uStack_28,uStack_24,*(undefined4 *)(*piVar2 + 0x17c));
    }
  }
  return;
}


