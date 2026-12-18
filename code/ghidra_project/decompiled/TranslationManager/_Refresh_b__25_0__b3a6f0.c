// TranslationManager::<Refresh>b__25_0
// ELF VA: 0xb3a6f0  (Ghidra address 0xb4a6f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager___Refresh_b__25_0(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00b4a784 + 0xb4a704);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a788 + 0xb4a718));
    *pcVar3 = '\x01';
  }
  il2cpp_UnityEngine_PlayerPrefs__DeleteKey(**(undefined4 **)(_UNK_00b4a78c + 0xb4a730),0);
  il2cpp_TranslationManager__DeleteAllFiles(param_1,*(undefined4 *)(param_1 + 0x4c));
  il2cpp_TranslationManager__DeleteAllFiles(param_1,*(undefined4 *)(param_1 + 0x50));
  uVar1 = il2cpp_TranslationManager__LoadLanguages(param_1,0);
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar1,0);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_unscaledTime(0);
  *(float *)(param_1 + 0x54) = fVar2 + 30.0;
  return;
}


