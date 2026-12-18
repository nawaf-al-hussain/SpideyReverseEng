// ReptileBoss::OnTriggerEnter
// ELF VA: 0xc08428  (Ghidra address 0xc18428, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__OnTriggerEnter(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  int iStack_3c;
  
  pcVar6 = (char *)(_UNK_00c18588 + 0xc18448);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1858c + 0xc1845c));
    *pcVar6 = '\x01';
  }
  iStack_3c = 0;
  il2cpp_ReptileBoss__OnTriggerStay(param_1,param_2);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(param_2,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_GameObject__TryGetComponent_object_
                    (iVar4,&iStack_3c,**(undefined4 **)(_UNK_00c18590 + 0xc184b0));
  iVar4 = iStack_3c;
  if (iVar5 != 0) {
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_48,iVar5,0);
    fVar3 = fStack_40;
    fVar2 = fStack_44;
    fVar1 = fStack_48;
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_48,iVar5,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_DamageProp__OnDamage
              (iVar4,fVar1 - fStack_48 * 5.0,fVar2 - fStack_44 * 5.0,fVar3 - fStack_40 * 5.0,
               0x3f800000,0);
  }
  return;
}


