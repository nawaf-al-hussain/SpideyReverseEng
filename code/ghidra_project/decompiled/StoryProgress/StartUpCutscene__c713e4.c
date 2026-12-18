// StoryProgress::StartUpCutscene
// ELF VA: 0xc713e4  (Ghidra address 0xc813e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__StartUpCutscene(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uStack_14;
  
  pcVar3 = (char *)(_UNK_00c8158c + 0xc813fc);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81590 + 0xc81410));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81594 + 0xc8141c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81598 + 0xc81428));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8159c + 0xc81434));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c815a0 + 0xc81440));
    *pcVar3 = '\x01';
  }
  uStack_14 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    piVar4 = *(int **)(_UNK_00c815a4 + 0xc81468);
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar4;
    }
    uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),0,0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_System_Collections_Generic_List_int___Contains
                    (iVar1,uVar2,**(undefined4 **)(_UNK_00c815a8 + 0xc814c0));
  if ((((iVar1 == 0) || (*(char *)(param_1 + 0x1f) != '\0')) && (*(char *)(param_1 + 0x1d) != '\0'))
     && ((*(int *)(param_1 + 0x18) != 0x10 ||
         (iVar1 = il2cpp_StoryProgress__ReptileSampleCollected(), iVar1 != 0)))) {
    iVar1 = **(int **)(**(int **)(_UNK_00c815ac + 0xc81510) + 0x5c);
    uVar2 = **(undefined4 **)(_UNK_00c815b0 + 0xc81520);
    *(undefined1 *)(param_1 + 0x1e) = 0;
    uStack_14 = il2cpp_UniqueIntPicker__GetUnique(1,4,uVar2,0);
    uVar2 = il2cpp_System_Int32__ToString(&uStack_14,0);
    uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c815b4 + 0xc8155c),uVar2,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_CutsceneManager__CreateAndFadeToCutscene(iVar1,uVar2,0,0);
  }
  return;
}


