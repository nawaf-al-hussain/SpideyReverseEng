// GalleryViewer::<Export>b__78_0
// ELF VA: 0xc18b3c  (Ghidra address 0xc28b3c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer___Export_b__78_0(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 unaff_r4;
  int iVar2;
  undefined4 unaff_r5;
  int *piVar3;
  undefined4 unaff_r6;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c28bb8 + 0xc28b54);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c28bbc + 0xc28b68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c28bc0 + 0xc28b74));
    *pcVar4 = '\x01';
  }
  uVar5 = **(undefined4 **)(_UNK_00c28bc4 + 0xc28b8c);
  uVar6 = **(undefined4 **)(_UNK_00c28bc8 + 0xc28b98);
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (param_2 != 0) {
    uVar5 = uVar6;
  }
  piVar3 = *(int **)(param_1 + 0x8c);
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  pcVar1 = *(code **)(*piVar3 + 0x2b0);
  (*pcVar1)(piVar3,uVar5,*(undefined4 *)(*piVar3 + 0x2b4),pcVar1,unaff_r4,unaff_r5,unaff_r6,unaff_lr
           );
  iVar2 = *(int *)(param_1 + 0x8c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar2,1,0);
  iVar2 = *(int *)(param_1 + 0x8c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_TMPro_TMP_Text__get_transform(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar2,0);
  *(undefined4 *)(param_1 + 0xbc) = 0x3fe66666;
  return;
}


