// Unloaded::<LoadBundleFiles>b__11_0
// ELF VA: 0xbeb330  (Ghidra address 0xbfb330, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_Unloaded___LoadBundleFiles_b__11_0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uStack_1c;
  
  pcVar4 = (char *)(_UNK_00bfb570 + 0xbfb34c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb574 + 0xbfb360));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb578 + 0xbfb36c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb57c + 0xbfb378));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb580 + 0xbfb384));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb584 + 0xbfb390));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb588 + 0xbfb39c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb58c + 0xbfb3a8));
    *pcVar4 = '\x01';
  }
  uStack_1c = 0;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uStack_1c = *(undefined4 *)(param_2 + 0xc);
  uVar1 = il2cpp_System_Int32__ToString(&uStack_1c,0);
  uVar1 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bfb590 + 0xbfb3ec),uVar1,0);
  if (*(int *)(**(int **)(_UNK_00bfb594 + 0xbfb400) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Debug__Log(uVar1,0);
  iVar2 = il2cpp_UnityEngine_AssetBundle__LoadFromMemory(param_2,0);
  piVar6 = *(int **)(_UNK_00bfb598 + 0xbfb438);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(iVar2,0,0);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_AssetBundle__LoadAsset_object_
                      (iVar2,**(undefined4 **)(_UNK_00bfb5a4 + 0xbfb4b8),
                       **(undefined4 **)(_UNK_00bfb5a0 + 0xbfb4ac));
    puVar5 = (undefined4 *)(param_1 + 0x1c);
    *puVar5 = uVar1;
    thunk_FUN_00a42ab8(puVar5,uVar1);
    uVar1 = *puVar5;
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar1,0,0);
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = 0;
    }
    else {
      piVar6 = *(int **)(param_1 + 0x14);
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar6 + 0x2b0))
                (piVar6,**(undefined4 **)(_UNK_00bfb5a8 + 0xbfb524),*(undefined4 *)(*piVar6 + 0x2b4)
                );
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = 1;
    }
    il2cpp_UnityEngine_AssetBundle__Unload(iVar2,uVar1,0);
  }
  else {
    piVar6 = *(int **)(param_1 + 0x14);
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar6 + 0x2b0))
              (piVar6,**(undefined4 **)(_UNK_00bfb59c + 0xbfb480),*(undefined4 *)(*piVar6 + 0x2b4));
  }
  return;
}


