// PhotoModeCamera::FindShape
// ELF VA: 0xb20500  (Ghidra address 0xb30500, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

int il2cpp_PhotoModeCamera__FindShape(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return -1;
  }
  iVar5 = 0;
  do {
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(0,0);
      if (iVar1 <= iVar5) {
        return -1;
      }
      thunk_FUN_00a84e44();
    }
    else {
      iVar1 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(param_1,0);
      if (iVar1 <= iVar5) {
        return -1;
      }
    }
    uVar2 = il2cpp_UnityEngine_Mesh__GetBlendShapeName(param_1,iVar5,0);
    uVar3 = *(uint *)(param_2 + 0xc);
    if (0 < (int)uVar3) {
      uVar4 = 0;
      do {
        if (uVar3 <= uVar4) {
          thunk_FUN_00a84e94();
        }
        iVar1 = il2cpp_System_String__Equals(uVar2,*(undefined4 *)(param_2 + 0x10 + uVar4 * 4),5,0);
        if (iVar1 != 0) {
          return iVar5;
        }
        uVar3 = *(uint *)(param_2 + 0xc);
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar3);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


