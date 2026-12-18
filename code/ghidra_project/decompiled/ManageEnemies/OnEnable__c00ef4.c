// ManageEnemies::OnEnable
// ELF VA: 0xc00ef4  (Ghidra address 0xc10ef4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__OnEnable(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  pcVar5 = (char *)(_UNK_00c10f94 + 0xc10f08);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10f98 + 0xc10f1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10f9c + 0xc10f28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10fa0 + 0xc10f34));
    *pcVar5 = '\x01';
  }
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c10fa4 + 0xc10f48));
  il2cpp_System_Action_object____ctor(uVar3,param_1,**(undefined4 **)(_UNK_00c10fa8 + 0xc10f64),0);
  if (*(int *)(**(int **)(_UNK_00c10fac + 0xc10f78) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar5 = (char *)(_UNK_00c0cde0 + 0xc0cd04);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0cde4 + 0xc0cd18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0cde8 + 0xc0cd24));
    *pcVar5 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00c0cdec + 0xc0cd38);
  iVar1 = *piVar7;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar7;
  }
  puVar8 = *(undefined4 **)(_UNK_00c0cdf0 + 0xc0cd60);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  do {
    iVar6 = 0;
    iVar2 = il2cpp_System_Delegate__Combine(iVar1,uVar3,0);
    if (iVar2 != 0) {
      uVar4 = *puVar8;
      iVar6 = thunk_FUN_00a7e138(iVar2,uVar4);
      if (iVar6 == 0) {
        FUN_00a41868(iVar2,uVar4);
        iVar6 = 0;
      }
    }
    iVar2 = *piVar7;
    if (*(int *)(iVar2 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar2 = *piVar7;
    }
    iVar2 = FUN_00a7a6f4(*(int *)(iVar2 + 0x5c) + 4,iVar6,iVar1);
    bVar9 = iVar2 != iVar1;
    iVar1 = iVar2;
  } while (bVar9);
  return;
}


