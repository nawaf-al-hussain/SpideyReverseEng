// TranslationManager::_isDefaultFont
// ELF VA: 0xb39344  (Ghidra address 0xb49344, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_TranslationManager___isDefaultFont(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  
  pcVar4 = (char *)(_UNK_00b49424 + 0xb49358);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49428 + 0xb4936c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4942c + 0xb49378));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b49430 + 0xb49384));
    *pcVar4 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_System_String__op_Equality
                    (*(undefined4 *)(param_2 + 0x10),**(undefined4 **)(_UNK_00b49434 + 0xb493a8),0);
  if (((iVar1 != 0) ||
      (iVar1 = il2cpp_System_String__op_Equality
                         (*(undefined4 *)(param_2 + 0x10),
                          **(undefined4 **)(_UNK_00b49438 + 0xb493c8),0), iVar1 != 0)) ||
     (iVar1 = il2cpp_System_String__op_Equality
                        (*(undefined4 *)(param_2 + 8),**(undefined4 **)(_UNK_00b4943c + 0xb493e8),0)
     , iVar1 != 0)) {
    return 1;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  iVar2 = **(int **)(*(int *)(*(int *)(_UNK_00b49440 + 0xb49410) + 0x48) + 0x5c);
  if (iVar1 == iVar2) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    if ((iVar1 != 0 && iVar2 != 0) && (uVar5 = *(uint *)(iVar1 + 8), uVar5 == *(uint *)(iVar2 + 8)))
    {
      uVar3 = il2cpp_System_SpanHelpers__SequenceEqual
                        (iVar1 + 0xc,iVar2 + 0xc,uVar5 << 1,
                         ((int)uVar5 >> 0x1f) << 1 | uVar5 >> 0x1f,0);
      return uVar3;
    }
  }
  return uVar3;
}


