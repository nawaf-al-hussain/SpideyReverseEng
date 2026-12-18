// StoryProgress::Start
// ELF VA: 0xc713b4  (Ghidra address 0xc813b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__Start(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  il2cpp_StoryProgress__StartUpCutscene();
  il2cpp_StoryProgress__LoadLastSave(param_1);
  uVar3 = il2cpp_FuserSkills__get_Current(0);
  puVar4 = (undefined4 *)(param_1 + 0x6c);
  *puVar4 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar4 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar4 & 0x1ffff) >> 0xc);
  return;
}


