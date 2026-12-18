// CYS_Manager::TextureToTexture2D
// ELF VA: 0xbe7e34  (Ghidra address 0xbf7e34, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * il2cpp_CYS_Manager__TextureToTexture2D(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  uint in_fpscr;
  undefined4 uVar8;
  
  pcVar6 = (char *)(_UNK_00bf80ac + 0xbf7e50);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf80b0 + 0xbf7e64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf80b4 + 0xbf7e70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf80b8 + 0xbf7e7c));
    *pcVar6 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = param_2;
    if (*param_2 != **(int **)(_UNK_00bf80bc + 0xbf7e9c)) {
      piVar7 = (int *)0x0;
    }
  }
  if (*(int *)(**(int **)(_UNK_00bf80c0 + 0xbf7ebc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(piVar7,0,0);
  if (iVar1 == 0) {
    if (param_2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = (**(code **)(*param_2 + 0xe0))(param_2,*(undefined4 *)(*param_2 + 0xe4));
    uVar3 = (**(code **)(*param_2 + 0xf0))(param_2,*(undefined4 *)(*param_2 + 0xf4));
    piVar7 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf80c4 + 0xbf7f2c));
    il2cpp_UnityEngine_Texture2D___ctor(piVar7,uVar2,uVar3,4,0,0);
    uVar2 = (**(code **)(*param_2 + 0xe0))(param_2,*(undefined4 *)(*param_2 + 0xe4));
    uVar3 = (**(code **)(*param_2 + 0xf0))(param_2,*(undefined4 *)(*param_2 + 0xf4));
    uVar2 = il2cpp_UnityEngine_RenderTexture__GetTemporary(uVar2,uVar3,0,0,0);
    if (*(int *)(**(int **)(_UNK_00bf80c8 + 0xbf7fa4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Graphics__Blit(param_2,uVar2,0);
    uVar3 = il2cpp_UnityEngine_RenderTexture__get_active(0);
    il2cpp_UnityEngine_RenderTexture__set_active(uVar2,0);
    uVar4 = (**(code **)(*param_2 + 0xe0))(param_2,*(undefined4 *)(*param_2 + 0xe4));
    uVar5 = (**(code **)(*param_2 + 0xf0))(param_2,*(undefined4 *)(*param_2 + 0xf4));
    uVar8 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
      il2cpp_UnityEngine_Texture2D__ReadPixels(0,0,0,uVar8,uVar4,0,0,0);
      thunk_FUN_00a84e44();
    }
    else {
      il2cpp_UnityEngine_Texture2D__ReadPixels(piVar7,0,0,uVar8,uVar4,0,0,0);
    }
    il2cpp_UnityEngine_Texture2D__Apply(piVar7,0);
    il2cpp_UnityEngine_RenderTexture__set_active(uVar3,0);
    il2cpp_UnityEngine_RenderTexture__ReleaseTemporary(uVar2,0);
  }
  return piVar7;
}


