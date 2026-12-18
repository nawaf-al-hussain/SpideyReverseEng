// DamageProp::PlayImpactSFX
// ELF VA: 0xb3fccc  (Ghidra address 0xb4fccc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_DamageProp__PlayImpactSFX(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iStack_14;
  
  pcVar3 = (char *)(_UNK_00b4fd4c + 0xb4fce4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fd50 + 0xb4fcf8));
    *pcVar3 = '\x01';
  }
  iStack_14 = 0;
  iVar2 = il2cpp_UnityEngine_Component__TryGetComponent_object_
                    (param_1,&iStack_14,**(undefined4 **)(_UNK_00b4fd54 + 0xb4fd10));
  iVar1 = iStack_14;
  if (iVar2 != 0) {
    if (iStack_14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_RandomAudioClip__Play(iVar1,0xffffffff);
  }
  return;
}


