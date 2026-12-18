// ReptileBoss::SpawnEnemy
// ELF VA: 0xc07d1c  (Ghidra address 0xc17d1c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__SpawnEnemy(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  pcVar11 = (char *)(_UNK_00c182bc + 0xc17d38);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182c0 + 0xc17d4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182c4 + 0xc17d58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182c8 + 0xc17d64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182cc + 0xc17d70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182d0 + 0xc17d7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182d4 + 0xc17d88));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182d8 + 0xc17d94));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182dc + 0xc17da0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182e0 + 0xc17dac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182e4 + 0xc17db8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c182e8 + 0xc17dc4));
    *pcVar11 = '\x01';
  }
  iStack_28 = 0;
  iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c182ec + 0xc17ddc));
  il2cpp_System_Object___ctor(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar8 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar8 + 8),param_1);
  piVar12 = *(int **)(_UNK_00c182f0 + 0xc17e18);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Inequality(param_2,0,0);
  if (iVar9 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 0x68);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar9,0);
    uVar5 = uStack_30;
    uVar3 = uStack_34;
    uVar1 = uStack_38;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_38,iVar9,0);
    uVar7 = uStack_2c;
    uVar6 = uStack_30;
    uVar4 = uStack_34;
    uVar2 = uStack_38;
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar10,uVar1,uVar3,uVar5,uVar2,uVar4,uVar6,uVar7,
                       **(undefined4 **)(_UNK_00c182f4 + 0xc17f08));
    piVar12 = (int *)(iVar8 + 0xc);
    *piVar12 = iVar9;
    thunk_FUN_00a42ab8(piVar12,iVar9);
    iVar9 = *(int *)(param_1 + 0x10);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *(int *)(iVar9 + 0x90);
    iVar9 = *piVar12;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_ManageEnemies__AddEnemy(iVar13,iVar9);
    iVar9 = *piVar12;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0x28);
    uVar10 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c182f8 + 0xc17f84));
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar10,iVar8,**(undefined4 **)(_UNK_00c182fc + 0xc17fa4),0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar9,uVar10,0);
    iVar8 = *piVar12;
    iVar9 = *(int *)(param_1 + 200);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *(int *)(iVar9 + 8);
    uVar14 = *(uint *)(iVar9 + 0xc);
    piVar12 = *(int **)(_UNK_00c18300 + 0xc17ffc);
    *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
    iVar15 = *piVar12;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar14 < *(uint *)(iVar13 + 0xc)) {
      *(uint *)(iVar9 + 0xc) = uVar14 + 1;
      piVar12 = (int *)(iVar13 + uVar14 * 4 + 0x10);
      *piVar12 = iVar8;
      thunk_FUN_00a42ab8(piVar12,iVar8);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar9,iVar8,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x10) + 0x60) + 0x38));
    }
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__TryGetComponent_object_
                      (param_2,&iStack_28,**(undefined4 **)(_UNK_00c18304 + 0xc18064));
    iVar8 = iStack_28;
    if (iVar9 != 0) {
      if (iStack_28 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Behaviour__set_enabled(iVar8,0,0);
    }
    uVar10 = *(undefined4 *)(param_1 + 0x6c);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar8,0);
    uVar5 = uStack_30;
    uVar3 = uStack_34;
    uVar1 = uStack_38;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_38,iVar8,0);
    uVar6 = uStack_30;
    uVar4 = uStack_34;
    uVar2 = uStack_38;
    if (*(int *)(**(int **)(_UNK_00c18308 + 0xc18128) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Instantiate_object_
              (uVar10,uVar1,uVar3,uVar5,uVar2,uVar4,uVar6,uStack_2c,
               **(undefined4 **)(_UNK_00c1830c + 0xc18154));
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                      (param_2,**(undefined4 **)(_UNK_00c18310 + 0xc1817c));
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animation__Play(iVar8,**(undefined4 **)(_UNK_00c18314 + 0xc181a4),0);
    il2cpp_UnityEngine_Object__Destroy(param_2,0x3e99999a,0);
    iVar8 = **(int **)(**(int **)(_UNK_00c18318 + 0xc181cc) + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0xf8);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x48);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar9,0);
    uVar3 = uStack_30;
    uVar1 = uStack_34;
    uVar10 = uStack_38;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserCombat__GetExploaded(iVar8,uVar10,uVar1,uVar3,0x3f000000,0);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_GameObject__get_transform(param_2,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_38,iVar8,0);
    il2cpp_DamageProp__DoExplosion(uStack_38,uStack_34,uStack_30,0x41200000,0);
  }
  return;
}


