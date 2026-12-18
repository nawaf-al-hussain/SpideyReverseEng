// PlayerPrefsArray::LoadIntArray
// ELF VA: 0xb42940  (Ghidra address 0xb52940, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_PlayerPrefsArray__LoadIntArray(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  
  pcVar3 = (char *)(_UNK_00b52a18 + 0xb52960);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52a1c + 0xb52974));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_PlayerPrefsArray__LoadIntArray(param_1);
  iVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b52a20 + 0xb52998),param_2);
  if (0 < (int)param_2) {
    uVar5 = 0;
    do {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = param_3;
      if ((int)uVar5 < (int)*(uint *)(iVar1 + 0xc)) {
        if (*(uint *)(iVar1 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        uVar4 = *(undefined4 *)(iVar1 + 0x10 + uVar5 * 4);
      }
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar5) {
        thunk_FUN_00a84e94();
      }
      *(undefined4 *)(iVar2 + 0x10 + uVar5 * 4) = uVar4;
      uVar5 = uVar5 + 1;
    } while (param_2 != uVar5);
  }
  return iVar2;
}


