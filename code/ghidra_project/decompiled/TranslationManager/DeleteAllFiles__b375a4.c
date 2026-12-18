// TranslationManager::DeleteAllFiles
// ELF VA: 0xb375a4  (Ghidra address 0xb475a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__DeleteAllFiles(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  pcVar3 = (char *)(_UNK_00b47934 + 0xb475bc);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47938 + 0xb475d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4793c + 0xb475dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47940 + 0xb475e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47944 + 0xb475f4));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_System_IO_Directory__Exists(param_2,0);
  if (iVar1 != 0) {
    uVar4 = 0;
    iVar1 = il2cpp_System_IO_Directory__GetFiles(param_2,0);
    puVar7 = *(undefined4 **)(_UNK_00b47948 + 0xb47634);
    piVar6 = *(int **)(_UNK_00b4794c + 0xb4763c);
    while( true ) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar4) break;
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        thunk_FUN_00a84e94();
      }
      uVar5 = *(undefined4 *)(iVar1 + 0x10 + uVar4 * 4);
      il2cpp_System_IO_File__Delete(uVar5,0);
      uVar5 = il2cpp_System_String__Concat(*puVar7,uVar5,0);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__Log(uVar5,0);
      uVar4 = uVar4 + 1;
    }
    uVar4 = 0;
    iVar1 = il2cpp_System_IO_Directory__GetDirectories(param_2,0);
    puVar7 = *(undefined4 **)(_UNK_00b47950 + 0xb47718);
    while( true ) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar4) break;
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        thunk_FUN_00a84e94();
      }
      uVar5 = *(undefined4 *)(iVar1 + 0x10 + uVar4 * 4);
      il2cpp_System_IO_Directory__Delete(uVar5,1,0);
      uVar5 = il2cpp_System_String__Concat(*puVar7,uVar5,0);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__Log(uVar5,0);
      uVar4 = uVar4 + 1;
    }
    return;
  }
  uVar5 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00b47974 + 0xb476bc),param_2,0);
  if (*(int *)(**(int **)(_UNK_00b47978 + 0xb476d0) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(char *)(_UNK_02625a44 + 0x2625938) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0262594c + _UNK_02625a48),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02625a50 + 0x262596c) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02625a54 + 0x2625988) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0262599c + _UNK_02625a58));
    return;
  }
  iVar1 = **(int **)(_UNK_02625a50 + 0x262596c);
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar6 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *piVar6;
  uVar4 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar4 != 0) {
    piVar2 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar2[-1] == **(int **)(_UNK_02625a5c + 0x26259e0)) {
        puVar7 = (undefined4 *)(iVar1 + *piVar2 * 8 + 0xd8);
        goto LAB_02625a28;
      }
      uVar4 = uVar4 - 1;
      piVar2 = piVar2 + 2;
    } while (uVar4 != 0);
  }
  puVar7 = (undefined4 *)FUN_00a7b0a8(piVar6,**(int **)(_UNK_02625a5c + 0x26259e0),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(piVar6,2,uVar5,puVar7[1]);
  return;
}


