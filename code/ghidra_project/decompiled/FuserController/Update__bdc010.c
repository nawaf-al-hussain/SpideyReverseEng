// FuserController::Update
// ELF VA: 0xbdc010  (Ghidra address 0xbec010, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__Update(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  float fVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x14) == '\0') {
    iVar2 = il2cpp_InputManager__get_Input(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_InputManager__LStick(&fStack_88,iVar2,0);
    fVar18 = fStack_84;
    fVar17 = fStack_88;
    iVar2 = il2cpp_InputManager__get_Input(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_InputManager__Run(iVar2,0);
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = il2cpp_InputManager__Jump(iVar3,0);
    iVar3 = il2cpp_Fuser__get_Current();
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar1 = *(char *)(iVar3 + 0x20);
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar5 = il2cpp_InputManager__ZipPoint(iVar3,0);
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = il2cpp_InputManager__Attack(iVar3,0);
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar7 = il2cpp_InputManager__Dash(iVar3,0);
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = il2cpp_InputManager__Dodge(iVar3,0);
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_88,iVar3,0);
    uStack_78 = 0;
    fStack_74 = fStack_84 * _UNK_00bec3d4;
    uStack_70 = 0;
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_88,&uStack_78,0);
    fVar21 = fStack_80;
    fVar22 = fStack_84;
    fVar19 = fStack_88;
    if (*(char *)(_UNK_00beca04 + 0xbec1f8) == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca08 + 0xbec218));
      *(undefined1 *)(_UNK_00beca0c + 0xbec228) = 1;
    }
    iVar3 = *(int *)(**(int **)(_UNK_00beca10 + 0xbec238) + 0x5c);
    il2cpp_UnityEngine_Quaternion__op_Multiply
              (&fStack_88,fVar19,fVar22,fVar21,uStack_7c,*(undefined4 *)(iVar3 + 0x48),
               *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),0);
    fVar21 = fStack_80;
    fVar22 = fStack_84;
    fVar19 = fStack_88;
    pcVar13 = (char *)(_UNK_00beca14 + 0xbec27c);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca18 + 0xbec298));
      *pcVar13 = '\x01';
    }
    pcVar14 = (char *)(_UNK_00beca1c + 0xbec2ac);
    if (*pcVar14 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca20 + 0xbec2c0));
      *pcVar14 = '\x01';
    }
    piVar12 = *(int **)(_UNK_00beca24 + 0xbec2d4);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar11 = _UNK_00bec3d8;
    fVar16 = SQRT(fVar22 * fVar22 + fVar19 * fVar19 + fVar21 * fVar21);
    if (fVar16 <= _UNK_00bec3d8) {
      pfVar9 = *(float **)(**(int **)(_UNK_00beca28 + 0xbec320) + 0x5c);
      fVar19 = *pfVar9;
      fVar22 = pfVar9[1];
      fVar21 = pfVar9[2];
    }
    else {
      fVar21 = fVar21 / fVar16;
      fVar22 = fVar22 / fVar16;
      fVar19 = fVar19 / fVar16;
    }
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca2c + 0xbec350));
      *pcVar13 = '\x01';
    }
    fVar16 = _UNK_00bec3dc;
    if (*pcVar14 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca30 + 0xbec380));
      *pcVar14 = '\x01';
    }
    fVar20 = fVar21 * fVar18 - fVar19 * fVar17;
    fVar22 = fVar22 * fVar18 + fVar17 * fVar16;
    fVar19 = fVar21 * fVar17 + fVar19 * fVar18;
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar22 = SQRT(fVar19 * fVar19 + fVar22 * fVar22 + fVar20 * fVar20);
    if (fVar22 <= fVar11) {
      pfVar9 = *(float **)(**(int **)(_UNK_00beca34 + 0xbec3ec) + 0x5c);
      fVar19 = *pfVar9;
      fVar20 = pfVar9[2];
    }
    else {
      fVar20 = fVar20 / fVar22;
      fVar19 = fVar19 / fVar22;
    }
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x3c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_FuserInterations__CheckVault(iVar3,0);
      if (iVar3 != 0) {
        return;
      }
    }
    iVar15 = *(int *)(param_1 + 0x30);
    iVar3 = il2cpp_InputManager__get_Input(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = il2cpp_InputManager__Jump_State(iVar3,0);
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__UpdateMovement
              (iVar15,fVar19,0,fVar20,fVar17,fVar18,iVar2,uVar10,cVar1 != '\0',0);
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__UpdateOverall(iVar3,0);
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__WaterSurf(iVar3,cVar1 != '\0',0);
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserCombat__UpdateCombat(iVar3,uVar6,uVar7,uVar8,fVar19,0,fVar20,0);
    iVar3 = *(int *)(param_1 + 0x58);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserSwing__UpdateWallCrash(iVar3,iVar2,0);
    iVar3 = *(int *)(param_1 + 0x40);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserWallCrawl__UpdateCrawl(iVar3,fVar19,0,fVar20,fVar18,iVar2,uVar4,uVar5,0);
    iVar3 = *(int *)(param_1 + 0x58);
    pcVar13 = (char *)(_UNK_00beca38 + 0xbec594);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca3c + 0xbec5a8));
      *pcVar13 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00beca40 + 0xbec5bc) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar22 = SQRT(fVar18 * fVar18 + fVar17 * fVar17);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserSwing__UpdateSwing(iVar3,iVar2,fVar19,0,fVar20,fVar22,0);
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserSwing__UpdateAirZip(iVar2,0);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserGlide__UpdateGlide(iVar2,uVar6,fVar17,fVar18,0);
    iVar3 = *(int *)(param_1 + 0x3c);
    iVar2 = il2cpp_InputManager__get_Input(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = il2cpp_InputManager__Pull_State(iVar2,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserInterations__UpdateCatapull(iVar3,uVar6,0);
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserInterations__CheckCornerDive(iVar2,0);
    iVar2 = *(int *)(param_1 + 0x44);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserZipToPoint__UpdateZipPoint(iVar2,uVar5);
    iVar2 = *(int *)(param_1 + 0x44);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca44 + 0xbec70c));
      *pcVar13 = '\x01';
    }
    piVar12 = *(int **)(_UNK_00beca48 + 0xbec720);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserZipToPoint__UpdateMechanism(iVar2,fVar19,0,fVar20,fVar22,uVar4);
    il2cpp_FuserController__AnimLayerControl(param_1);
    il2cpp_FuserController__UpdateTraversalSpeed(param_1);
    il2cpp_FuserController__UpdateMovingPlatform(param_1);
    pcVar13 = (char *)(_UNK_00beca4c + 0xbec77c);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca50 + 0xbec790));
      *pcVar13 = '\x01';
    }
    iVar2 = *(int *)(**(int **)(_UNK_00beca54 + 0xbec7a4) + 0x5c);
    fVar19 = *(float *)(iVar2 + 0x18);
    fVar18 = *(float *)(iVar2 + 0x1c);
    fVar17 = *(float *)(iVar2 + 0x20);
    iVar2 = il2cpp_Fuser__get_Current();
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0x10) == 4) {
      pcVar13 = (char *)(_UNK_00beca58 + 0xbec7e0);
      if (*pcVar13 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00beca5c + 0xbec7f4));
        *pcVar13 = '\x01';
      }
      iVar2 = *(int *)(**(int **)(_UNK_00beca60 + 0xbec80c) + 0x5c);
      fVar19 = *(float *)(iVar2 + 0x48) * _UNK_00bec9f8;
      fVar18 = *(float *)(iVar2 + 0x4c) * _UNK_00bec9f8;
      fVar17 = *(float *)(iVar2 + 0x50) * _UNK_00bec9f8;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__get_center(&fStack_88,iVar2,0);
    fVar21 = fStack_84;
    fVar22 = fStack_88;
    fVar11 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    pcVar13 = (char *)(_UNK_00beca64 + 0xbec86c);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beca68 + 0xbec880));
      *pcVar13 = '\x01';
    }
    fVar24 = fVar18 - fVar21;
    fVar23 = fVar19 - fVar22;
    fVar20 = fVar17 - fStack_80;
    fVar16 = fVar24 * fVar24 + fVar23 * fVar23 + fVar20 * fVar20;
    if ((fVar16 != 0.0) && ((fVar11 = fVar11 * 3.0, fVar11 < 0.0 || (fVar11 * fVar11 < fVar16)))) {
      if (*(int *)(*piVar12 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar16 = SQRT(fVar16);
      fVar17 = fStack_80 + fVar11 * (fVar20 / fVar16);
      fVar18 = fVar21 + fVar11 * (fVar24 / fVar16);
      fVar19 = fVar22 + fVar11 * (fVar23 / fVar16);
    }
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__set_center(iVar2,fVar19,fVar18,fVar17,0);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__get_center(&fStack_88,iVar2,0);
    fStack_84 = fStack_84 + _UNK_00bec9fc;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(param_1 + 0x50);
    *(float *)(iVar3 + 0xc) = fStack_84;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar17 = *(float *)(iVar2 + 0xc);
    iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_88,iVar3,0);
    fVar18 = (float)il2cpp_Utilities__ExactEulerAngles(fStack_88,1,0);
    *(float *)(iVar2 + 0xc) = fVar17 + fVar18 / _UNK_00beca00;
  }
  return;
}


