// CloudSaveManager::AlreadySaved
// ELF VA: 0xc397fc  (Ghidra address 0xc497fc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_CloudSaveManager__AlreadySaved(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  pcVar4 = (char *)(_UNK_00c498a4 + 0xc4980c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c498a8 + 0xc49820));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c498ac + 0xc4982c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c498b0 + 0xc49838));
    *pcVar4 = '\x01';
  }
  uVar1 = il2cpp_CloudSaveManager__GetDataToSave();
  if (*(int *)(**(int **)(_UNK_00c498b4 + 0xc49854) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_Newtonsoft_Json_JsonConvert__SerializeObject(uVar1,0);
  iVar3 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00c498b8 + 0xc49884),
                     **(undefined4 **)(_UNK_00c498bc + 0xc49890),0);
  if (iVar3 == iVar2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if ((iVar3 != 0 && iVar2 != 0) && (uVar5 = *(uint *)(iVar3 + 8), uVar5 == *(uint *)(iVar2 + 8)))
    {
      uVar1 = il2cpp_System_SpanHelpers__SequenceEqual
                        (iVar3 + 0xc,iVar2 + 0xc,uVar5 << 1,
                         ((int)uVar5 >> 0x1f) << 1 | uVar5 >> 0x1f,0);
      return uVar1;
    }
  }
  return uVar1;
}


