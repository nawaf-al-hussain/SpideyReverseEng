// ReptileBoss::Start
// ELF VA: 0xc05f18  (Ghidra address 0xc15f18, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__Start(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  pcVar5 = (char *)(_UNK_00c162ec + 0xc15f2c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162f0 + 0xc15f40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162f4 + 0xc15f4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162f8 + 0xc15f58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c162fc + 0xc15f64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16300 + 0xc15f70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16304 + 0xc15f7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16308 + 0xc15f88));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1630c + 0xc15f94));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16310 + 0xc15fa0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16314 + 0xc15fac));
    *pcVar5 = '\x01';
  }
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c16318 + 0xc15fc0));
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  thunk_FUN_00a42ab8();
  piVar10 = *(int **)(_UNK_00c1631c + 0xc15fe4);
  iVar6 = **(int **)(*piVar10 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x2c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(param_1 + 0x54);
  *(undefined1 *)(iVar6 + 0x40) = 1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetParent(iVar7,0,0);
  iVar6 = *(int *)(param_1 + 0x54);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
  iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c16320 + 0xc16078));
  piVar8 = (int *)(param_1 + 0x10);
  *piVar8 = iVar6;
  thunk_FUN_00a42ab8(piVar8,iVar6);
  piVar9 = *(int **)(_UNK_00c16324 + 0xc160a0);
  iVar7 = *piVar8;
  iVar6 = *piVar9;
  if (*(int *)(iVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar6 = *piVar9;
  }
  uVar3 = **(undefined4 **)(iVar6 + 0x5c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar9 = *(int **)(_UNK_00c16328 + 0xc160d8);
  *(undefined4 *)(iVar7 + 0x10) = uVar3;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c1632c + 0xc160f8));
  iVar7 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_ManageEnemies__AddEnemy(iVar6,iVar7);
  iVar6 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00c16330 + 0xc16138);
  iVar6 = *(int *)(iVar6 + 0x18);
  uVar3 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c16334 + 0xc16158),0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar3,0);
  iVar6 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x2c);
  uVar3 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c16338 + 0xc161b0),0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar3,0);
  iVar6 = *piVar8;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar6 + 0x5c);
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x14));
  iVar6 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar6 != 0) {
    uVar3 = il2cpp_ReptileBoss__InitiateHealthBar(param_1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar3,0);
  }
  iVar6 = *(int *)(param_1 + 0x54);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar6,**(undefined4 **)(_UNK_00c1633c + 0xc16244));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Renderer__get_material(iVar6,0);
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x58),uVar3);
  fVar4 = (float)il2cpp_UnityEngine_Random__Range
                           (*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),0);
  iVar6 = **(int **)(*piVar10 + 0x5c);
  *(undefined4 *)(param_1 + 0xa8) = 0x3f800000;
  *(float *)(param_1 + 0xa4) = fVar4 + 5.0;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x100);
  uVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = (undefined4 *)(iVar6 + 0x50);
  *puVar11 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar11 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar11 & 0x1ffff) >> 0xc);
  return;
}


