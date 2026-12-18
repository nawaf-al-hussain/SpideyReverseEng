// ChallengeCheckpoint::OnTriggerEnter
// ELF VA: 0xb22494  (Ghidra address 0xb32494, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ChallengeCheckpoint__OnTriggerEnter(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00b325f4 + 0xb324ac);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b325f8 + 0xb324c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b325fc + 0xb324cc));
    *pcVar1 = '\x01';
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar2,0);
    if (iVar2 != 0) {
      if (param_2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_UnityEngine_Component__CompareTag
                        (param_2,**(undefined4 **)(_UNK_00b32600 + 0xb32520),0);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
      iVar2 = *(int *)(param_1 + 0x18);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_ParticleSystem__Play(iVar2,0);
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                        (iVar2,**(undefined4 **)(_UNK_00b32604 + 0xb325a8));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__Play(iVar2,0);
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00b325ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0xc))
                  (*(undefined4 *)(iVar2 + 0x20),param_1,*(undefined4 *)(iVar2 + 0x14));
        return;
      }
    }
  }
  return;
}


