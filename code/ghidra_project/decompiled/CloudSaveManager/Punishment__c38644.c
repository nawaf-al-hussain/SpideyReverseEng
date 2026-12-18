// CloudSaveManager::Punishment
// ELF VA: 0xc38644  (Ghidra address 0xc48644, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_CloudSaveManager__Punishment(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  pcVar7 = (char *)(_UNK_00c48820 + 0xc48654);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c48824 + 0xc48668));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c48828 + 0xc48674));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4882c + 0xc48680));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c48830 + 0xc4868c));
    *pcVar7 = '\x01';
  }
  iVar1 = il2cpp_MetaManager__GetCurrentMoney(0);
  if (iVar1 < 9999999) {
LAB_00c487fc:
    return 0x98967e < iVar1;
  }
  il2cpp_CloudSaveManager__PunishmentMessage();
  il2cpp_MetaManager__SetMoney(100,0);
  uVar9 = **(undefined4 **)(_UNK_00c48838 + 0xc486dc);
  if (*(int *)(*(int *)(*(int *)(_UNK_00c48834 + 0xc486d0) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar9 = il2cpp_System_Type__GetTypeFromHandle(uVar9,0);
  piVar2 = (int *)il2cpp_UnityEngine_Resources__Load
                            (**(undefined4 **)(_UNK_00c4883c + 0xc4870c),uVar9,0);
  if (piVar2 != (int *)0x0) {
    piVar8 = *(int **)(_UNK_00c48840 + 0xc48728);
    iVar3 = *piVar2;
    iVar4 = *piVar8;
    uVar6 = (uint)*(byte *)(iVar3 + 0xb8);
    uVar5 = (uint)*(byte *)(iVar4 + 0xb8);
    if ((uVar6 < uVar5) || (*(int *)(*(int *)(iVar3 + 100) + uVar5 * 4 + -4) != iVar4)) {
      FUN_00a41868(piVar2);
      thunk_FUN_00a84e44();
      iVar4 = *piVar8;
      iVar3 = *piVar2;
      uVar5 = (uint)*(byte *)(iVar4 + 0xb8);
      uVar6 = (uint)*(byte *)(iVar3 + 0xb8);
    }
    if ((uVar5 <= uVar6) && (*(int *)(*(int *)(iVar3 + 100) + uVar5 * 4 + -4) == iVar4)) {
      iVar3 = piVar2[5];
      uVar5 = 0;
      puVar10 = *(undefined4 **)(_UNK_00c48844 + 0xc487a0);
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        iVar4 = *(int *)(iVar3 + 0x10 + uVar5 * 4);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar9 = il2cpp_UnityEngine_Object__get_name(iVar4,0);
        uVar9 = il2cpp_System_String__Concat(*puVar10,uVar9,0);
        il2cpp_UnityEngine_PlayerPrefs__DeleteKey(uVar9,0);
        uVar5 = uVar5 + 1;
      }
      goto LAB_00c487fc;
    }
    FUN_00a41868(piVar2);
  }
  thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


