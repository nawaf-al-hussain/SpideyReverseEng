// EnemyNPC::ShootHit
// ELF VA: 0xbfdf9c  (Ghidra address 0xc0df9c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__ShootHit(int param_1)

{
  byte bVar1;
  float *pfVar2;
  undefined4 extraout_r0;
  uint uVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 extraout_s1;
  double dVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar8 = (char *)(_UNK_00c0e0c8 + 0xc0dfb0);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e0cc + 0xc0dfc4));
    *pcVar8 = '\x01';
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x90);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar9 + 0x34) != '\0') {
    iVar9 = il2cpp_FuserSkills__get_Current(0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar9 + 0x28) < 2) {
      return;
    }
    iVar9 = **(int **)(**(int **)(_UNK_00c0e0d0 + 0xc0e028) + 0x5c);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_GameManager__AutoSlowMo(iVar9,0x3f000000,0x3e4ccccd,0);
    iVar9 = il2cpp_FuserTracker__get_Current(0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar9 + 0x10);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar10 + 0xc) < 9) {
      thunk_FUN_00a84e94();
      return;
    }
    iVar5 = *(int *)(iVar10 + 0x30) + 1;
    *(int *)(iVar10 + 0x30) = iVar5;
    if (*(char *)(_UNK_00bf2144 + 0xbf210c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bf2120 + _UNK_00bf2148),iVar5,0);
      return;
    }
    uVar6 = **(undefined4 **)(_UNK_00bf214c + 0xbf2138);
    uVar4 = *(undefined4 *)(iVar9 + 0x10);
    pcVar8 = (char *)(_UNK_00b52860 + 0xb527f0);
    if (*pcVar8 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b52864 + 0xb52804),uVar6,0);
      *pcVar8 = '\x01';
    }
    iVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b52868 + 0xb52818));
    il2cpp_System_Object___ctor(iVar9,0);
    *(undefined4 *)(iVar9 + 8) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar9 + 8),uVar4);
    uVar4 = il2cpp_UnityEngine_JsonUtility__ToJson(iVar9,0);
    il2cpp_UnityEngine_PlayerPrefs__SetString(uVar6,uVar4,0);
    if (*(code **)(_UNK_026670bc + 0x2667090) == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026670c0 + 0x26670a8);
      *(code **)(_UNK_026670c4 + 0x26670b4) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x026670b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x02667094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_UNK_026670bc + 0x2667090))();
    return;
  }
  iVar9 = *(int *)(param_1 + 0x90);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x30);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x48);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00b39b60 + 0xb394d8) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00b394ec + _UNK_00b39b64));
    return;
  }
  iVar10 = il2cpp_Fuser__get_Current(0,param_1,0x3f800000,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(iVar10 + 0x51) != '\0') {
    return;
  }
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(iVar10 + 0x18) != '\0') {
    return;
  }
  uVar4 = **(undefined4 **)(_UNK_00b39b6c + 0xb39554);
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar6 = 7;
  if ((*(char *)(iVar10 + 0x21) != '\0') && (*(char *)(iVar9 + 0x40) == '\0')) {
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar10,0);
    fVar13 = fStack_60;
    fVar11 = fStack_64;
    fVar14 = fStack_68;
    if (*(int *)(iVar9 + 0xc) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,*(int *)(iVar9 + 0xc),0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_68,fVar14 - fStack_68,fVar11 - fStack_64,fVar13 - fStack_60,0,0);
    if (*(char *)(_UNK_00b39b70 + 0xb39634) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00b39650 + _UNK_00b39b74));
      return;
    }
    if (*(char *)(_UNK_00b39b78 + 0xb39664) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00b39678 + _UNK_00b39b7c));
      return;
    }
    if (*(int *)(**(int **)(_UNK_00b39b80 + 0xb3968c) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    fVar14 = SQRT(fStack_64 * fStack_64 + fStack_68 * fStack_68 + fStack_60 * fStack_60);
    uVar3 = in_fpscr & 0xfffffff | (uint)(fVar14 < _UNK_00b3993c) << 0x1f |
            (uint)(fVar14 == _UNK_00b3993c) << 0x1e;
    in_fpscr = uVar3 | (uint)(NAN(fVar14) || NAN(_UNK_00b3993c)) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      pfVar2 = *(float **)(**(int **)(_UNK_00b39b84 + 0xb396d8) + 0x5c);
      fVar14 = *pfVar2;
      fVar13 = pfVar2[1];
      fVar11 = pfVar2[2];
    }
    else {
      fVar11 = fStack_60 / fVar14;
      fVar13 = fStack_64 / fVar14;
      fVar14 = fStack_68 / fVar14;
    }
    uVar4 = il2cpp_FuserCombat__GetAnimDirection(iVar9,fVar14,fVar13,fVar11,1);
    uVar6 = 3;
  }
  if (*(int *)(iVar9 + 8) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(*(int *)(iVar9 + 8) + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Animator__Play(iVar10,uVar4,uVar6,0,0);
  iVar10 = **(int **)(**(int **)(_UNK_00b39b88 + 0xb39754) + 0x5c);
  if (*(int *)(iVar9 + 0xc) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_68,*(int *)(iVar9 + 0xc),0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_GameManager__PlayerHurtAudio(iVar10,fStack_68,fStack_64,fStack_60,0);
  if (*(int *)(iVar9 + 8) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(*(int *)(iVar9 + 8) + 0x80);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(iVar10 + 0x48);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_RandomAudioClip__Play(iVar10,0);
  fVar14 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(iVar9 + 0x3c) = fVar14 + 8.0;
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  *(undefined4 *)(iVar10 + 0x10) = 0x20;
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_Fuser__BreakCombo(iVar10,0);
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar4 = il2cpp_EnemyNPC__AttackDamage(param_1,0);
  fVar14 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  if (*(char *)(_UNK_00b39b8c + 0xb39884) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00b39898 + _UNK_00b39b90));
    return;
  }
  if (*(int *)(**(int **)(_UNK_00b39b94 + 0xb398b0) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  dVar12 = modf((double)CONCAT44(extraout_s1,uVar4),SUB84((double)(fVar14 * 1.0),0));
  if (0.0 <= fVar14 * 1.0) {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != 0.5) {
      floor(dVar12);
      uVar4 = extraout_r0_01;
      uVar6 = extraout_r1_01;
      goto LAB_00b3994c;
    }
    dVar12 = 1.0;
  }
  else {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != -0.5) {
      ceil(dVar12);
      uVar4 = extraout_r0_00;
      uVar6 = extraout_r1_00;
LAB_00b3994c:
      dVar12 = (double)CONCAT44(uVar6,uVar4);
      goto LAB_00b39950;
    }
    dVar12 = -1.0;
  }
  dVar15 = (double)CONCAT44(fStack_64,fStack_68);
  uVar3 = FUN_00b05754(fStack_68,fStack_64);
  dVar12 = dVar15 + dVar12;
  if ((uVar3 & 1) == 0) {
    dVar12 = dVar15;
  }
LAB_00b39950:
  uVar4 = (undefined4)(longlong)dVar12;
  if (dVar12 == _UNK_00b39b58) {
    uVar4 = 0x80000000;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = il2cpp_Fuser__TakeDamage(iVar10,uVar4,0);
  if (iVar10 != 0) {
    iVar10 = *(int *)(iVar9 + 0xc);
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar5,0);
    fVar13 = fStack_60;
    fVar11 = fStack_64;
    fVar14 = fStack_68;
    if (*(int *)(iVar9 + 0xc) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,*(int *)(iVar9 + 0xc),0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_68,fVar14 - fStack_68,fVar11 - fStack_64,fVar13 - fStack_60,0,0);
    fStack_4c = fStack_68;
    fStack_48 = fStack_64;
    fStack_44 = fStack_60;
    uStack_58 = 0;
    uStack_50 = 0;
    if (*(char *)(_UNK_00b39b98 + 0xb39a44) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00b39a68 + _UNK_00b39b9c));
      return;
    }
    iVar5 = *(int *)(**(int **)(_UNK_00b39ba0 + 0xb39a8c) + 0x5c);
    uStack_58 = *(undefined8 *)(iVar5 + 0x18);
    uStack_50 = *(undefined4 *)(iVar5 + 0x20);
    il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_68,&fStack_4c,&uStack_58,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar10,fStack_68,fStack_64,fStack_60,uStack_5c,0);
    il2cpp_FuserCombat__PlayDeadAnim(iVar9);
  }
  *(int *)(iVar9 + 0x5c) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar9 + 0x5c),param_1);
  if (*(int *)(iVar9 + 0x18) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  piVar7 = (int *)(*(int *)(iVar9 + 0x18) + 0x10);
  *piVar7 = param_1;
  thunk_FUN_00a42ab8(piVar7,param_1);
  if (*(int *)(iVar9 + 8) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar9 = *(int *)(*(int *)(iVar9 + 8) + 0x94);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  *(undefined4 *)(iVar9 + 0x34) = 0x3f400000;
  *(undefined1 *)(iVar9 + 0x30) = 1;
  return;
}


