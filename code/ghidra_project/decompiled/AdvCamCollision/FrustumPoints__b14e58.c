// AdvCamCollision::FrustumPoints
// ELF VA: 0xb14e58  (Ghidra address 0xb24e58, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (AdvCamCollision) ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_AdvCamCollision__FrustumPoints
              (undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
              float param_6,float param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  pcVar12 = (char *)(_UNK_00b2533c + 0xb24e7c /* -> 0x02c1ea53 */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b25340 + 0xb24e94 /* -> 0x02b1d298: UnityEngine.Vector3[]_TypeInfo (Il2CppClass*) */));
    *pcVar12 = '\x01';
  }
  iVar10 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b25344 + 0xb24eac /* -> 0x02b1d298: UnityEngine.Vector3[]_TypeInfo (Il2CppClass*) */),4);
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_6c,iVar11,0);
  fVar8 = fStack_64;
  fVar6 = fStack_68;
  fVar4 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_up(&fStack_6c,iVar11,0);
  fVar9 = fStack_64;
  fVar7 = fStack_68;
  fVar5 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar11,0);
  fVar3 = fStack_64;
  fVar2 = fStack_68;
  fVar1 = fStack_6c;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(float *)(iVar10 + 0x10) = (param_2 + fVar4 * param_5 + fVar5 * param_6) - fVar1 * param_7;
  *(float *)(iVar10 + 0x14) = (param_3 + fVar6 * param_5 + fVar7 * param_6) - fVar2 * param_7;
  *(float *)(iVar10 + 0x18) = (param_4 + fVar8 * param_5 + fVar9 * param_6) - fVar3 * param_7;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_6c,iVar11,0);
  fVar8 = fStack_64;
  fVar6 = fStack_68;
  fVar4 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_up(&fStack_6c,iVar11,0);
  fVar9 = fStack_64;
  fVar7 = fStack_68;
  fVar5 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar11,0);
  fVar1 = fStack_6c * param_7;
  fVar2 = fStack_68 * param_7;
  fVar3 = fStack_64 * param_7;
  if (*(uint *)(iVar10 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(float *)(iVar10 + 0x1c) = ((param_2 + fVar4 * param_5) - fVar5 * param_6) - fVar1;
  *(float *)(iVar10 + 0x20) = ((param_3 + fVar6 * param_5) - fVar7 * param_6) - fVar2;
  *(float *)(iVar10 + 0x24) = ((param_4 + fVar8 * param_5) - fVar9 * param_6) - fVar3;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_6c,iVar11,0);
  fVar8 = fStack_64;
  fVar6 = fStack_68;
  fVar4 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_up(&fStack_6c,iVar11,0);
  fVar9 = fStack_64;
  fVar7 = fStack_68;
  fVar5 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar11,0);
  fVar1 = fStack_6c * param_7;
  fVar2 = fStack_68 * param_7;
  fVar3 = fStack_64 * param_7;
  if (*(uint *)(iVar10 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(float *)(iVar10 + 0x28) = ((param_2 - fVar4 * param_5) + fVar5 * param_6) - fVar1;
  *(float *)(iVar10 + 0x2c) = ((param_3 - fVar6 * param_5) + fVar7 * param_6) - fVar2;
  *(float *)(iVar10 + 0x30) = ((param_4 - fVar8 * param_5) + fVar9 * param_6) - fVar3;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_6c,iVar11,0);
  fVar8 = fStack_64;
  fVar6 = fStack_68;
  fVar4 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_up(&fStack_6c,iVar11,0);
  fVar9 = fStack_64;
  fVar7 = fStack_68;
  fVar5 = fStack_6c;
  if (param_8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = il2cpp_UnityEngine_Component__get_transform(param_8,0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar11,0);
  if (*(uint *)(iVar10 + 0xc) < 4) {
    thunk_FUN_00a84e94();
  }
  *(float *)(iVar10 + 0x3c) = ((param_4 - fVar8 * param_5) - fVar9 * param_6) - fStack_64 * param_7;
  *(float *)(iVar10 + 0x38) = ((param_3 - fVar6 * param_5) - fVar7 * param_6) - fStack_68 * param_7;
  *(float *)(iVar10 + 0x34) = ((param_2 - fVar4 * param_5) - fVar5 * param_6) - fStack_6c * param_7;
  return iVar10;
}


