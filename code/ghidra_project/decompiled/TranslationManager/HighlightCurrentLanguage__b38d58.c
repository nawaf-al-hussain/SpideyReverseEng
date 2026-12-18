// TranslationManager::HighlightCurrentLanguage
// ELF VA: 0xb38d58  (Ghidra address 0xb48d58, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__HighlightCurrentLanguage(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  pcVar5 = (char *)(_UNK_00b48f0c + 0xb48d70);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48f10 + 0xb48d84));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48f14 + 0xb48d90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48f18 + 0xb48d9c));
    *pcVar5 = '\x01';
  }
  uVar7 = 0;
  iVar10 = *(int *)(param_1 + 0x48);
  puVar12 = *(undefined4 **)(_UNK_00b48f1c + 0xb48dc0);
  while( true ) {
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar7) break;
    if (*(uint *)(iVar10 + 0xc) <= uVar7) {
      thunk_FUN_00a84e94();
    }
    iVar8 = *(int *)(iVar10 + 0x10 + uVar7 * 4);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Object__get_name(iVar8,0);
    iVar2 = il2cpp_System_String__op_Inequality(uVar1,*puVar12,0);
    if (iVar2 != 0) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                  (0,**(undefined4 **)(_UNK_00b48f24 + 0xb48e4c));
        thunk_FUN_00a84e44();
      }
      else {
        piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                  (iVar8,**(undefined4 **)(_UNK_00b48f20 + 0xb48e2c));
      }
      uVar1 = il2cpp_UnityEngine_Object__get_name(iVar8,0);
      iVar8 = il2cpp_System_String__op_Equality(uVar1,*(undefined4 *)(param_1 + 0x14),0);
      uVar9 = 0x3f800000;
      uVar11 = 0x3f800000;
      uVar13 = 0x3f800000;
      uVar1 = 0x3f800000;
      if (iVar8 != 0) {
        piVar6 = *(int **)(_UNK_00b48f28 + 0xb48e9c);
        iVar8 = *piVar6;
        if (*(int *)(iVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar8 = *piVar6;
        }
        puVar4 = *(undefined4 **)(iVar8 + 0x5c);
        uVar11 = puVar4[2];
        uVar9 = puVar4[3];
        uVar1 = *puVar4;
        uVar13 = puVar4[1];
      }
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar3 + 0x178))
                (piVar3,uVar1,uVar13,uVar11,uVar9,*(undefined4 *)(*piVar3 + 0x17c));
    }
    uVar7 = uVar7 + 1;
  }
  return;
}


