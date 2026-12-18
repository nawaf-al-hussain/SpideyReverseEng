// CutsceneSequence::SetBG_Elements
// ELF VA: 0xbf29e8  (Ghidra address 0xc029e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetBG_Elements
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  pcVar1 = (char *)(_UNK_00c02a4c + 0xc029fc);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02a50 + 0xc02a10));
    *pcVar1 = '\x01';
    param_4 = extraout_r3;
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c02a54 + 0xc02a24) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_00;
  }
  uVar3 = 1;
  if (param_2 == 0) {
    uVar3 = il2cpp_GameOptions__GetSpecialNPC(0,0,0,param_4,unaff_r4,unaff_r5);
  }
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)(iVar2 + 0x11c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
    iVar4 = *(int *)(iVar2 + 0x11c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar4,uVar3,0);
    uVar5 = uVar5 + 1;
  }
  return;
}


