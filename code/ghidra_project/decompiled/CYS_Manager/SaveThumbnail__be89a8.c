// CYS_Manager::SaveThumbnail
// ELF VA: 0xbe89a8  (Ghidra address 0xbf89a8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__SaveThumbnail(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar4;
  
  pcVar4 = (char *)(_UNK_00bf8c18 + 0xbf89c4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8c1c + 0xbf89d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8c20 + 0xbf89e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8c24 + 0xbf89f0));
    *pcVar4 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Camera__set_clearFlags(0,2,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Camera__set_clearFlags(param_2,2,0);
  }
  il2cpp_UnityEngine_Camera__set_backgroundColor(param_2,0,0,0,0,0);
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf8c28 + 0xbf8a58));
  il2cpp_UnityEngine_RenderTexture___ctor(iVar1,0x100,0x100,0x18,0,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RenderTexture__Create(iVar1,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Camera__set_targetTexture(0,iVar1,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Camera__set_targetTexture(param_2,iVar1,0);
  }
  il2cpp_UnityEngine_Camera__Render(param_2,0);
  uVar2 = il2cpp_UnityEngine_RenderTexture__get_active(0);
  il2cpp_UnityEngine_RenderTexture__set_active(iVar1,0);
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf8c2c + 0xbf8af8));
  il2cpp_UnityEngine_Texture2D___ctor(iVar3,0x100,0x100,4,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Texture2D__ReadPixels(0,0,0,0x43800000,0x43800000,0,0,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Texture2D__ReadPixels(iVar3,0,0,0x43800000,0x43800000,0,0,0);
  }
  il2cpp_UnityEngine_Texture2D__Apply(iVar3,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Camera__set_targetTexture(param_2,0,0);
  il2cpp_UnityEngine_RenderTexture__set_active(uVar2,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RenderTexture__Release(iVar1,0);
  if (*(int *)(**(int **)(_UNK_00bf8c30 + 0xbf8bcc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Object__Destroy(iVar1,0);
  uVar2 = il2cpp_UnityEngine_ImageConversion__EncodeToPNG(iVar3,0);
  il2cpp_System_IO_File__WriteAllBytes(param_3,uVar2,0);
  if (*(char *)(_UNK_02678588 + 0x2678540) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02678554 + _UNK_0267858c),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02678590 + 0x2678568) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_026784b8 + 0x2678410) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02678424 + _UNK_026784bc));
    return;
  }
  if (*(int *)(**(int **)(_UNK_026784c4 + 0x2678444) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 8);
  }
  if (*(int *)(**(int **)(_UNK_026784c8 + 0x267846c) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026784cc + 0x2678488);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026784d0 + 0x2678498);
    *(code **)(_UNK_026784d4 + 0x26784a8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026784b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,0);
  return;
}


