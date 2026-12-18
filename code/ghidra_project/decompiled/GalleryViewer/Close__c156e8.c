// GalleryViewer::Close
// ELF VA: 0xc156e8  (Ghidra address 0xc256e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__Close(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  pcVar4 = (char *)(_UNK_00c257e4 + 0xc256fc);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c257e8 + 0xc25710));
    *pcVar4 = '\x01';
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x94) = 0;
    il2cpp_UnityEngine_MonoBehaviour__StopAllCoroutines(param_1,0);
    il2cpp_GalleryViewer__CloseViewer(param_1,0);
    il2cpp_GalleryViewer__ReleaseThumbs(param_1);
    piVar2 = (int *)(param_1 + 0x90);
    iVar5 = *piVar2;
    *piVar2 = 0;
    thunk_FUN_00a42ab8(piVar2,0);
    cVar1 = *(char *)(param_1 + 0x95);
    iVar3 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
    if (cVar1 == '\0') {
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
    }
    else {
      if (*(int *)(**(int **)(_UNK_00c257ec + 0xc25788) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(iVar3,0);
    }
    if (iVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00c257dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 + 0xc))(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x14));
      return;
    }
  }
  return;
}


