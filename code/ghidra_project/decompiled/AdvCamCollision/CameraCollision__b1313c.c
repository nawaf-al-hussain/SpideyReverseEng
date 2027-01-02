// AdvCamCollision::CameraCollision
// ELF VA: 0xb1313c  (Ghidra address 0xb2313c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (AdvCamCollision) ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AdvCamCollision__CameraCollision
               (float *param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,int param_9)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int *piVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  int iStack_b0;
  undefined4 uStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  
  pcVar15 = (char *)(_UNK_00b240c4 + 0xb2316c /* -> 0x02c1ea52 */);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b240c8 + 0xb23188 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b240cc + 0xb23194 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b240d0 + 0xb231a0 /* -> 0x02b1d2a0: float[]_TypeInfo (Il2CppClass*) */));
    *pcVar15 = '\x01';
  }
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  if (*(int *)(param_2 + 8) == 3) {
    pcVar15 = (char *)(_UNK_00b240d4 + 0xb231e0 /* -> 0x02c1ea46 */);
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b240d8 + 0xb231f4 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar15 = '\x01';
    }
    piVar16 = *(int **)(_UNK_00b240dc + 0xb23208 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    if (*(int *)(*piVar16 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar32 = param_7 - param_4;
    pcVar15 = (char *)(_UNK_00b24218 + 0xb23244 /* -> 0x02c1ea49 */);
    fVar34 = param_6 - param_3;
    fVar33 = param_8 - param_5;
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2421c + 0xb23270 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar15 = '\x01';
    }
    pcVar15 = (char *)(_UNK_00b24220 + 0xb23288 /* -> 0x02c1ea4b */);
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b24284 + 0xb2329c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar15 = '\x01';
    }
    fVar31 = SQRT(fVar32 * fVar32 + fVar34 * fVar34 + fVar33 * fVar33);
    if (*(int *)(*piVar16 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    if (fVar31 == FLOAT_00b23410 /* 1e-05g */ || fVar31 < FLOAT_00b23410 /* 1e-05g */ != (NAN(fVar31) || NAN(FLOAT_00b23410 /* 1e-05g */)))
    {
      pfVar9 = *(float **)(**(int **)(_UNK_00b24288 + 0xb23304 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar34 = *pfVar9;
      fVar32 = pfVar9[1];
      fVar33 = pfVar9[2];
    }
    else {
      fVar33 = fVar33 / fVar31;
      fVar32 = fVar32 / fVar31;
      fVar34 = fVar34 / fVar31;
    }
    uVar35 = *(undefined4 *)(param_2 + 0xc);
    uVar10 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0x10),0);
    if (*(int *)(**(int **)(_UNK_00b2428c + 0xb23344 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar11 = il2cpp_UnityEngine_Physics__SphereCast
                       (param_3,param_4,param_5,uVar35,fVar34,fVar32,fVar33,&uStack_98,fVar31,uVar10
                        ,1,0);
    iVar17 = 0;
    if (iVar11 == 0) {
      iStack_b0 = 0;
    }
    else {
      fVar12 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
      iStack_b0 = 0;
      if (fVar12 <= fVar31) {
        fVar31 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
        iVar17 = 1;
        iStack_b0 = 1;
        param_8 = param_5 + fVar33 * fVar31;
        param_7 = param_4 + fVar32 * fVar31;
        param_6 = param_3 + fVar34 * fVar31;
      }
    }
    if (*(char *)(param_2 + 0x14) != '\0') {
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar33 = fStack_9c;
      fVar34 = fStack_a0;
      fVar32 = fStack_a4;
      fVar31 = *(float *)(param_2 + 0xc);
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      uVar10 = 0x3f800000;
      fVar30 = *(float *)(param_2 + 0xc);
      fVar12 = fStack_9c * fVar30;
      fVar36 = fStack_a0 * fVar30;
      if (iStack_b0 != 0) {
        uVar10 = 0;
        iStack_b0 = 0x3f800000;
      }
      fVar30 = fStack_a4 * fVar30;
      if (*(int *)(**(int **)(_UNK_00b244d8 + 0xb23538 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 + fVar32 * fVar31,param_4 + fVar34 * fVar31,param_5 + fVar33 * fVar31,
                 param_6 + fVar30,param_7 + fVar36,param_8 + fVar12,iStack_b0,uVar10,0,0x3f800000,0)
      ;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar33 = fStack_9c;
      fVar34 = fStack_a0;
      fVar32 = fStack_a4;
      fVar31 = *(float *)(param_2 + 0xc);
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar30 = *(float *)(param_2 + 0xc);
      fVar12 = fStack_9c * fVar30;
      fVar36 = fStack_a0 * fVar30;
      fVar30 = fStack_a4 * fVar30;
      if (*(int *)(**(int **)(_UNK_00b2457c + 0xb2369c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 - fVar32 * fVar31,param_4 - fVar34 * fVar31,param_5 - fVar33 * fVar31,
                 param_6 - fVar30,param_7 - fVar36,param_8 - fVar12,iStack_b0,uVar10,0,0x3f800000,0)
      ;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar33 = fStack_9c;
      fVar34 = fStack_a0;
      fVar32 = fStack_a4;
      fVar31 = *(float *)(param_2 + 0xc);
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar30 = *(float *)(param_2 + 0xc);
      fVar12 = fStack_9c * fVar30;
      fVar36 = fStack_a0 * fVar30;
      fVar30 = fStack_a4 * fVar30;
      if (*(int *)(**(int **)(_UNK_00b24754 + 0xb237d4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 + fVar32 * fVar31,param_4 + fVar34 * fVar31,param_5 + fVar33 * fVar31,
                 param_6 + fVar30,param_7 + fVar36,param_8 + fVar12,iStack_b0,uVar10,0,0x3f800000,0)
      ;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar33 = fStack_9c;
      fVar34 = fStack_a0;
      fVar32 = fStack_a4;
      fVar31 = *(float *)(param_2 + 0xc);
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar30 = *(float *)(param_2 + 0xc);
      fVar12 = fStack_9c * fVar30;
      fVar36 = fStack_a0 * fVar30;
      fVar30 = fStack_a4 * fVar30;
      if (*(int *)(**(int **)(_UNK_00b2484c + 0xb23910 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 - fVar32 * fVar31,param_4 - fVar34 * fVar31,param_5 - fVar33 * fVar31,
                 param_6 - fVar30,param_7 - fVar36,param_8 - fVar12,iStack_b0,uVar10,0,0x3f800000,0)
      ;
      fVar32 = *(float *)(param_2 + 0xc);
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar31 = fStack_9c;
      fVar33 = fStack_a0;
      fVar34 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar30 = fStack_9c;
      fVar36 = fStack_a0;
      fVar12 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar32 = fVar32 / 1.5;
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar29 = fStack_9c;
      fVar28 = fStack_a0;
      fVar27 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar29 = fVar29 + fStack_9c;
      fVar28 = fVar28 + fStack_a0;
      fVar27 = fVar27 + fStack_a4;
      if (*(int *)(**(int **)(_UNK_00b24980 + 0xb23ae8 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 + fVar32 * (fVar34 + fVar12),param_4 + fVar32 * (fVar33 + fVar36),
                 param_5 + fVar32 * (fVar31 + fVar30),param_6 + fVar32 * fVar27,
                 param_7 + fVar32 * fVar28,param_8 + fVar32 * fVar29,iStack_b0,uVar10,0,0x3f800000,0
                );
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar31 = fStack_9c;
      fVar33 = fStack_a0;
      fVar34 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar30 = fStack_9c;
      fVar36 = fStack_a0;
      fVar12 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar29 = fStack_9c;
      fVar28 = fStack_a0;
      fVar27 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar29 = fVar29 - fStack_9c;
      fVar28 = fVar28 - fStack_a0;
      fVar27 = fVar27 - fStack_a4;
      if (*(int *)(**(int **)(_UNK_00b24c7c + 0xb23cb0 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 + fVar32 * (fVar34 - fVar12),param_4 + fVar32 * (fVar33 - fVar36),
                 param_5 + fVar32 * (fVar31 - fVar30),param_6 + fVar32 * fVar27,
                 param_7 + fVar32 * fVar28,param_8 + fVar32 * fVar29,iStack_b0,uVar10,0,0x3f800000,0
                );
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar31 = fStack_9c;
      fVar33 = fStack_a0;
      fVar34 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar30 = fStack_9c;
      fVar36 = fStack_a0;
      fVar12 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar29 = fStack_9c;
      fVar28 = fStack_a0;
      fVar27 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar29 = fStack_9c - fVar29;
      fVar28 = fStack_a0 - fVar28;
      fVar27 = fStack_a4 - fVar27;
      if (*(int *)(**(int **)(_UNK_00b24e00 + 0xb23e78 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 + fVar32 * (fVar12 - fVar34),param_4 + fVar32 * (fVar36 - fVar33),
                 param_5 + fVar32 * (fVar30 - fVar31),param_6 + fVar32 * fVar27,
                 param_7 + fVar32 * fVar28,param_8 + fVar32 * fVar29,iStack_b0,uVar10,0,0x3f800000,0
                );
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar31 = fStack_9c;
      fVar33 = fStack_a0;
      fVar34 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      fVar30 = fStack_9c;
      fVar36 = fStack_a0;
      fVar12 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_up(&fStack_a4,iVar11,0);
      fVar29 = fStack_9c;
      fVar28 = fStack_a0;
      fVar27 = fStack_a4;
      if (param_9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
      if (*(int *)(**(int **)(_UNK_00b24e04 + 0xb2404c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (param_3 + fVar32 * (-fVar34 - fVar12),param_4 + fVar32 * (-fVar33 - fVar36),
                 param_5 + fVar32 * (-fVar31 - fVar30),param_6 + fVar32 * (-fVar27 - fStack_a4),
                 param_7 + fVar32 * (-fVar28 - fStack_a0),param_8 + fVar32 * (-fVar29 - fStack_9c),
                 iStack_b0,uVar10,0,0x3f800000,0);
    }
    goto LAB_00b24de4;
  }
  if (param_9 == 0) {
    thunk_FUN_00a84e44();
    fVar32 = (float)il2cpp_UnityEngine_Camera__get_nearClipPlane(0,0);
    thunk_FUN_00a84e44();
  }
  else {
    fVar32 = (float)il2cpp_UnityEngine_Camera__get_nearClipPlane(param_9,0);
  }
  fVar34 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(param_9,0);
  fVar34 = (float)tanf(fVar34 / *(float *)(param_2 + 0xc));
  fVar34 = fVar32 * fVar34;
  if (param_9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar33 = (float)il2cpp_UnityEngine_Camera__get_aspect(param_9,0);
  fVar33 = fVar34 / fVar33;
  if (*(int *)(param_2 + 8) != 0) {
    pcVar15 = (char *)(_UNK_00b24e24 + 0xb24158 /* -> 0x02c1ea49 */);
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b24e28 + 0xb2416c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar15 = '\x01';
    }
    pcVar15 = (char *)(_UNK_00b24e2c + 0xb241a0 /* -> 0x02c1ea4b */);
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b24e30 + 0xb241b8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar15 = '\x01';
    }
    fVar31 = param_8 - param_5;
    fVar36 = param_7 - param_4;
    fVar12 = param_6 - param_3;
    piVar16 = *(int **)(_UNK_00b24e34 + 0xb241d8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    if (*(int *)(*piVar16 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar30 = SQRT(fVar36 * fVar36 + fVar12 * fVar12 + fVar31 * fVar31);
    if (fVar30 == FLOAT_00b24580 /* 1e-05g */ || fVar30 < FLOAT_00b24580 /* 1e-05g */ != (NAN(fVar30) || NAN(FLOAT_00b24580 /* 1e-05g */)))
    {
      pfVar9 = *(float **)(**(int **)(_UNK_00b24e38 + 0xb2429c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar12 = *pfVar9;
      fVar36 = pfVar9[1];
      fVar31 = pfVar9[2];
    }
    else {
      fVar31 = fVar31 / fVar30;
      fVar36 = fVar36 / fVar30;
      fVar12 = fVar12 / fVar30;
    }
    if (param_9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
    iVar11 = il2cpp_AdvCamCollision__FrustumPoints
                       (uVar10,param_6,param_7,param_8,fVar34,fVar33,fVar32,uVar10);
    if (param_9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
    iVar13 = il2cpp_AdvCamCollision__FrustumPoints
                       (uVar10,param_3,param_4,param_5,fVar34,fVar33,fVar32,uVar10);
    pcVar15 = (char *)(_UNK_00b24e3c + 0xb24330 /* -> 0x02c1ea46 */);
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b24e40 + 0xb24344 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar15 = '\x01';
    }
    if (*(int *)(*piVar16 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    bVar2 = false;
    iVar17 = 0;
    do {
      iVar19 = iVar17 * 0xc;
      iVar25 = iVar13;
      iVar17 = iVar17 + 1;
      iVar26 = iVar11;
      while( true ) {
        fVar32 = param_5;
        fVar34 = param_3;
        fVar33 = param_4;
        if (*(int *)(param_2 + 8) == 1) {
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar13 + 0xc) <= iVar17 - 1U) {
            thunk_FUN_00a84e94();
          }
          iVar14 = iVar25 + iVar19;
          fVar34 = *(float *)(iVar14 + 0x10);
          fVar33 = *(float *)(iVar14 + 0x14);
          fVar32 = *(float *)(iVar14 + 0x18);
        }
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar11 + 0xc) <= iVar17 - 1U) {
          thunk_FUN_00a84e94();
        }
        iVar14 = iVar26 + iVar19;
        uVar35 = *(undefined4 *)(iVar14 + 0x10);
        uVar18 = *(undefined4 *)(iVar14 + 0x14);
        uVar21 = *(undefined4 *)(iVar14 + 0x18);
        uVar10 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0x10),0);
        if (*(int *)(**(int **)(_UNK_00b24e44 + 0xb2442c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar14 = il2cpp_UnityEngine_Physics__Linecast
                           (fVar34,fVar33,fVar32,uVar35,uVar18,uVar21,&uStack_98,uVar10,0);
        if ((iVar14 != 0) &&
           (fVar32 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0),
           fVar32 < fVar30)) break;
        iVar17 = iVar17 + 1;
        iVar26 = iVar26 + 0xc;
        iVar25 = iVar25 + 0xc;
        if (iVar17 == 5) {
          if (bVar2) goto LAB_00b244e8;
          cVar1 = *(char *)(param_2 + 0x14);
          iVar17 = 0;
          uStack_ac = 0x3f800000;
          iStack_b0 = 0;
          goto joined_r0x00b24574;
        }
      }
      fVar30 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
      bVar2 = true;
    } while (iVar17 != 4);
LAB_00b244e8:
    param_8 = param_5 + fVar31 * fVar30;
    param_7 = param_4 + fVar36 * fVar30;
    param_6 = param_3 + fVar12 * fVar30;
    if (*(int *)(**(int **)(_UNK_00b24e48 + 0xb24500 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iStack_b0 = 0x3f800000;
    uStack_ac = 0;
    il2cpp_UnityEngine_Debug__DrawLine
              (param_3,param_4,param_5,param_6,param_7,param_8,0x3f800000,0,0,0x3f800000,0);
    cVar1 = *(char *)(param_2 + 0x14);
    iVar17 = 1;
joined_r0x00b24574:
    if (cVar1 != '\0') {
      iVar19 = 0;
      uVar22 = 0;
      do {
        fVar32 = param_3;
        fVar34 = param_5;
        fVar33 = param_4;
        if (*(int *)(param_2 + 8) == 1) {
          if (iVar13 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar13 + 0xc) <= uVar22) {
            thunk_FUN_00a84e94();
          }
          iVar25 = iVar13 + iVar19;
          fVar32 = *(float *)(iVar25 + 0x10);
          fVar33 = *(float *)(iVar25 + 0x14);
          fVar34 = *(float *)(iVar25 + 0x18);
        }
        if (*(uint *)(iVar11 + 0xc) <= uVar22) {
          thunk_FUN_00a84e94();
        }
        iVar25 = iVar11 + iVar19;
        uVar10 = *(undefined4 *)(iVar25 + 0x10);
        uVar35 = *(undefined4 *)(iVar25 + 0x14);
        uVar18 = *(undefined4 *)(iVar25 + 0x18);
        if (*(int *)(**(int **)(_UNK_00b24e4c + 0xb2463c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__DrawLine
                  (fVar32,fVar33,fVar34,uVar10,uVar35,uVar18,iStack_b0,uStack_ac,0,0x3f800000,0);
        iVar19 = iVar19 + 0xc;
        uVar22 = uVar22 + 1;
      } while (iVar19 != 0x30);
      uVar22 = *(uint *)(iVar11 + 0xc);
      if (uVar22 == 0) {
        thunk_FUN_00a84e94();
        uVar22 = *(uint *)(iVar11 + 0xc);
      }
      uVar18 = *(undefined4 *)(iVar11 + 0x10);
      uVar35 = *(undefined4 *)(iVar11 + 0x14);
      uVar10 = *(undefined4 *)(iVar11 + 0x18);
      if (uVar22 < 2) {
        thunk_FUN_00a84e94();
      }
      uVar21 = *(undefined4 *)(iVar11 + 0x1c);
      uVar20 = *(undefined4 *)(iVar11 + 0x20);
      uVar23 = *(undefined4 *)(iVar11 + 0x24);
      if (*(int *)(**(int **)(_UNK_00b24e50 + 0xb246dc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (uVar18,uVar35,uVar10,uVar21,uVar20,uVar23,iStack_b0,uStack_ac,0,0x3f800000,0);
      if (*(uint *)(iVar11 + 0xc) < 4) {
        thunk_FUN_00a84e94();
        uVar10 = *(undefined4 *)(iVar11 + 0x34);
        uVar35 = *(undefined4 *)(iVar11 + 0x38);
        uVar18 = *(undefined4 *)(iVar11 + 0x3c);
        if (*(uint *)(iVar11 + 0xc) < 3) {
          thunk_FUN_00a84e94();
        }
      }
      else {
        uVar10 = *(undefined4 *)(iVar11 + 0x34);
        uVar35 = *(undefined4 *)(iVar11 + 0x38);
        uVar18 = *(undefined4 *)(iVar11 + 0x3c);
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (uVar10,uVar35,uVar18,*(undefined4 *)(iVar11 + 0x28),*(undefined4 *)(iVar11 + 0x2c),
                 *(undefined4 *)(iVar11 + 0x30),iStack_b0,uStack_ac,0,0x3f800000,0);
      uVar22 = *(uint *)(iVar11 + 0xc);
      if (uVar22 < 2) {
        thunk_FUN_00a84e94();
        uVar22 = *(uint *)(iVar11 + 0xc);
      }
      uVar10 = *(undefined4 *)(iVar11 + 0x1c);
      uVar35 = *(undefined4 *)(iVar11 + 0x20);
      uVar18 = *(undefined4 *)(iVar11 + 0x24);
      if (uVar22 < 4) {
        thunk_FUN_00a84e94();
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (uVar10,uVar35,uVar18,*(undefined4 *)(iVar11 + 0x34),*(undefined4 *)(iVar11 + 0x38),
                 *(undefined4 *)(iVar11 + 0x3c),iStack_b0,uStack_ac,0,0x3f800000,0);
      if (*(uint *)(iVar11 + 0xc) < 3) {
        thunk_FUN_00a84e94();
        uVar10 = *(undefined4 *)(iVar11 + 0x28);
        uVar35 = *(undefined4 *)(iVar11 + 0x2c);
        uVar18 = *(undefined4 *)(iVar11 + 0x30);
        if (*(int *)(iVar11 + 0xc) == 0) {
          thunk_FUN_00a84e94();
        }
      }
      else {
        uVar10 = *(undefined4 *)(iVar11 + 0x28);
        uVar35 = *(undefined4 *)(iVar11 + 0x2c);
        uVar18 = *(undefined4 *)(iVar11 + 0x30);
      }
      il2cpp_UnityEngine_Debug__DrawLine
                (uVar10,uVar35,uVar18,*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14),
                 *(undefined4 *)(iVar11 + 0x18),iStack_b0,uStack_ac,0,0x3f800000,0);
      if (*(int *)(param_2 + 8) == 1) {
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar22 = *(uint *)(iVar13 + 0xc);
        if (uVar22 == 0) {
          thunk_FUN_00a84e94();
          uVar22 = *(uint *)(iVar13 + 0xc);
        }
        uVar18 = *(undefined4 *)(iVar13 + 0x10);
        uVar35 = *(undefined4 *)(iVar13 + 0x14);
        uVar10 = *(undefined4 *)(iVar13 + 0x18);
        if (uVar22 < 2) {
          thunk_FUN_00a84e94();
        }
        uVar21 = *(undefined4 *)(iVar13 + 0x1c);
        uVar20 = *(undefined4 *)(iVar13 + 0x20);
        uVar23 = *(undefined4 *)(iVar13 + 0x24);
        if (*(int *)(**(int **)(_UNK_00b24e54 + 0xb2490c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__DrawLine
                  (uVar18,uVar35,uVar10,uVar21,uVar20,uVar23,iStack_b0,uStack_ac,0,0x3f800000,0);
        if (*(uint *)(iVar13 + 0xc) < 4) {
          thunk_FUN_00a84e94();
          uVar10 = *(undefined4 *)(iVar13 + 0x34);
          uVar35 = *(undefined4 *)(iVar13 + 0x38);
          uVar18 = *(undefined4 *)(iVar13 + 0x3c);
          if (*(uint *)(iVar13 + 0xc) < 3) {
            thunk_FUN_00a84e94();
          }
        }
        else {
          uVar10 = *(undefined4 *)(iVar13 + 0x34);
          uVar35 = *(undefined4 *)(iVar13 + 0x38);
          uVar18 = *(undefined4 *)(iVar13 + 0x3c);
        }
        il2cpp_UnityEngine_Debug__DrawLine
                  (uVar10,uVar35,uVar18,*(undefined4 *)(iVar13 + 0x28),
                   *(undefined4 *)(iVar13 + 0x2c),*(undefined4 *)(iVar13 + 0x30),iStack_b0,uStack_ac
                   ,0,0x3f800000,0);
        uVar22 = *(uint *)(iVar13 + 0xc);
        if (uVar22 < 2) {
          thunk_FUN_00a84e94();
          uVar22 = *(uint *)(iVar13 + 0xc);
        }
        uVar10 = *(undefined4 *)(iVar13 + 0x1c);
        uVar35 = *(undefined4 *)(iVar13 + 0x20);
        uVar18 = *(undefined4 *)(iVar13 + 0x24);
        if (uVar22 < 4) {
          thunk_FUN_00a84e94();
        }
        il2cpp_UnityEngine_Debug__DrawLine
                  (uVar10,uVar35,uVar18,*(undefined4 *)(iVar13 + 0x34),
                   *(undefined4 *)(iVar13 + 0x38),*(undefined4 *)(iVar13 + 0x3c),iStack_b0,uStack_ac
                   ,0,0x3f800000,0);
        if (*(uint *)(iVar13 + 0xc) < 3) {
          thunk_FUN_00a84e94();
          uVar10 = *(undefined4 *)(iVar13 + 0x28);
          uVar35 = *(undefined4 *)(iVar13 + 0x2c);
          uVar18 = *(undefined4 *)(iVar13 + 0x30);
          if (*(int *)(iVar13 + 0xc) == 0) {
            thunk_FUN_00a84e94();
          }
        }
        else {
          uVar10 = *(undefined4 *)(iVar13 + 0x28);
          uVar35 = *(undefined4 *)(iVar13 + 0x2c);
          uVar18 = *(undefined4 *)(iVar13 + 0x30);
        }
        il2cpp_UnityEngine_Debug__DrawLine
                  (uVar10,uVar35,uVar18,*(undefined4 *)(iVar13 + 0x10),
                   *(undefined4 *)(iVar13 + 0x14),*(undefined4 *)(iVar13 + 0x18),iStack_b0,uStack_ac
                   ,0,0x3f800000,0);
      }
    }
    goto LAB_00b24de4;
  }
  iVar17 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b24e08 + 0xb24234 /* -> 0x02b1d2a0: float[]_TypeInfo (Il2CppClass*) */),3);
  if (iVar17 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar22 = *(uint *)(iVar17 + 0xc);
  if (uVar22 == 0) {
    thunk_FUN_00a84e94();
    uVar22 = *(uint *)(iVar17 + 0xc);
  }
  *(float *)(iVar17 + 0x10) = fVar32;
  if (uVar22 < 2) {
    thunk_FUN_00a84e94();
    uVar22 = *(uint *)(iVar17 + 0xc);
  }
  *(float *)(iVar17 + 0x14) = fVar34;
  if (uVar22 < 3) {
    thunk_FUN_00a84e94();
    uVar22 = *(uint *)(iVar17 + 0xc);
    *(float *)(iVar17 + 0x18) = fVar33;
    if (uVar22 != 0) goto LAB_00b24998;
  }
  else {
    *(float *)(iVar17 + 0x18) = fVar33;
LAB_00b24998:
    if (1 < (int)uVar22) {
      pfVar9 = (float *)(iVar17 + 0x14);
      fVar32 = *(float *)(iVar17 + 0x10);
      uVar24 = 1;
      do {
        if (*(uint *)(iVar17 + 0xc) <= uVar24) {
          thunk_FUN_00a84e94();
        }
        fVar31 = *pfVar9;
        if ((fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) &&
           (fVar32 = fVar31, *(uint *)(iVar17 + 0xc) <= uVar24)) {
          thunk_FUN_00a84e94();
          fVar32 = *pfVar9;
        }
        uVar24 = uVar24 + 1;
        pfVar9 = pfVar9 + 1;
      } while (uVar22 != uVar24);
    }
  }
  uVar10 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0x10),0);
  if (*(int *)(**(int **)(_UNK_00b24e0c + 0xb24a18 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar17 = il2cpp_UnityEngine_Physics__Linecast
                     (param_3,param_4,param_5,param_6,param_7,param_8,&uStack_98,uVar10,0);
  if (iVar17 != 0) {
    pcVar15 = (char *)(_UNK_00b24e10 + 0xb24a68 /* -> 0x02c1ea43 */);
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b24e14 + 0xb24a7c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar15 = '\x01';
    }
    piVar16 = *(int **)(_UNK_00b24e18 + 0xb24a9c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    iVar11 = *(int *)(*piVar16 + 0x5c);
    fVar30 = *(float *)(iVar11 + 0x18);
    fVar12 = *(float *)(iVar11 + 0x1c);
    fVar36 = *(float *)(iVar11 + 0x20);
    il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_a4,&uStack_98,0);
    fVar31 = fStack_9c;
    fVar32 = fStack_a4;
    fVar12 = fVar12 * fStack_a0;
    if (param_9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
    fVar6 = fStack_9c;
    fVar3 = fStack_a0;
    fVar27 = fStack_a4;
    il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_a4,&uStack_98,0);
    fVar7 = fStack_9c;
    fVar4 = fStack_a0;
    fVar28 = fStack_a4;
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_a4,&uStack_98,0);
    fVar8 = fStack_9c;
    fVar5 = fStack_a0;
    fVar29 = fStack_a4;
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b24e1c + 0xb24b68 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar15 = '\x01';
    }
    fVar33 = fVar33 * (fVar12 + fVar30 * fVar32 + fVar36 * fVar31);
    iVar11 = *(int *)(*piVar16 + 0x5c);
    fVar31 = *(float *)(iVar11 + 0x18);
    fVar32 = *(float *)(iVar11 + 0x1c);
    fVar12 = *(float *)(iVar11 + 0x20);
    if (param_9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = il2cpp_UnityEngine_Component__get_transform(param_9,0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_a4,iVar11,0);
    fVar34 = fVar34 * (fVar3 * fVar4 + fVar27 * fVar28 + fVar6 * fVar7);
    param_8 = (fVar8 - fVar33 * fVar12) - fVar34 * fStack_9c;
    param_7 = (fVar5 - fVar33 * fVar32) - fVar34 * fStack_a0;
    param_6 = (fVar29 - fVar33 * fVar31) - fVar34 * fStack_a4;
  }
  if (*(char *)(param_2 + 0x14) != '\0') {
    uVar10 = 0x3f800000;
    if (iVar17 != 0) {
      uVar10 = 0;
    }
    iVar11 = iVar17;
    if (iVar17 != 0) {
      iVar11 = 0x3f800000;
    }
    if (*(int *)(**(int **)(_UNK_00b24e20 + 0xb24c2c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__DrawLine
              (param_3,param_4,param_5,param_6,param_7,param_8,iVar11,uVar10,0,0x3f800000,0);
  }
LAB_00b24de4:
  *param_1 = param_6;
  param_1[1] = param_7;
  param_1[2] = param_8;
  *(char *)(param_2 + 0x15) = (char)iVar17;
  return;
}


