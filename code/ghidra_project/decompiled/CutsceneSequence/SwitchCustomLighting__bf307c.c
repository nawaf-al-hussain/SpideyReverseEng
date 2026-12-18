// CutsceneSequence::SwitchCustomLighting
// ELF VA: 0xbf307c  (Ghidra address 0xc0307c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SwitchCustomLighting(undefined4 param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  pcVar5 = (char *)(_UNK_00c03108 + 0xc03090);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0310c + 0xc030a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03110 + 0xc030b0));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c03114 + 0xc030c4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c03118 + 0xc030e0));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c6c110 + 0xc6bce0) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c6bcf4 + _UNK_00c6c114));
    return;
  }
  piVar7 = *(int **)(_UNK_00c6c118 + 0xc6bd08);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308(*piVar7,0,0);
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
  if (iVar4 != 0) {
    return;
  }
  il2cpp_UnityEngine_RenderSettings__set_ambientMode(3,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_RenderSettings__set_skybox(*(undefined4 *)(param_2 + 0xc),0);
  il2cpp_UnityEngine_RenderSettings__set_ambientSkyColor
            (*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
             *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),0);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Light__set_color
            (*(int *)(iVar3 + 0x1c),*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
             *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),0);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar3 + 0x1c),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles
            (iVar4,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
             *(undefined4 *)(param_2 + 0x38),0);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Light__set_intensity(*(int *)(iVar3 + 0x1c),*(undefined4 *)(param_2 + 0x3c),0);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(*(undefined4 *)(param_2 + 0x40),0,0);
  iVar6 = *(int *)(iVar3 + 0x20);
  if (iVar4 == 0) {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar6,1,0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_flare
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 0x40),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar3 + 0x20),0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles
              (iVar4,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),
               *(undefined4 *)(param_2 + 0x4c),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_color
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 0x50),
               *(undefined4 *)(param_2 + 0x54),*(undefined4 *)(param_2 + 0x58),
               *(undefined4 *)(param_2 + 0x5c),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_brightness
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 0x60),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_fadeSpeed
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 100),0);
  }
  else {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar6,0,0);
  }
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(iVar3 + 0x24),0,0);
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + 0x24) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_RUSER_FOG__LoadFromLighting(*(int *)(iVar3 + 0x24),param_2,0);
  }
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_2 + 0xb0);
  il2cpp_CityLighting__UpdateNightEmission(iVar3);
  il2cpp_CityLighting__UpdatePuddle
            (iVar3,*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc));
  uVar8 = 0x3f800000;
  if (*(char *)(param_2 + 0xc0) == '\0') {
    uVar8 = _UNK_00c6c10c;
  }
  il2cpp_CityLighting__UpdateSnow(iVar3,uVar8);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar3 + 0x48),0);
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + 0x48) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Behaviour__set_enabled
              (*(int *)(iVar3 + 0x48),*(char *)(param_2 + 0xc0) != '\0',0);
  }
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar3 + 0x4c),0);
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + 0x4c) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    *(undefined1 *)(*(int *)(iVar3 + 0x4c) + 0x10) = *(undefined1 *)(param_2 + 0xc1);
  }
  il2cpp_CityLighting__UpdateTreeColor(iVar3,param_2);
  *(byte *)(iVar3 + 0x34) = *(byte *)(param_2 + 0xc2) ^ 1;
  il2cpp_CityLighting__ToggleLights(iVar3,0);
  piVar7 = (int *)(iVar3 + 0x14);
  *piVar7 = param_2;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)piVar7 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar7 & 0x1ffff) >> 0xc);
  return;
}


