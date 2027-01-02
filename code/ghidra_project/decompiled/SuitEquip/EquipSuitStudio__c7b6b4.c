// SuitEquip::EquipSuitStudio
// ELF VA: 0xc7b6b4  (Ghidra address 0xc8b6b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SuitEquip) ----
//   SuitEquip+0x10  animator
//   SuitEquip+0x14  Default_SkinnedMeshRender
//   SuitEquip+0x18  boneDict
//   SuitEquip+0x1c  Created_SkinnedMeshRender
//   SuitEquip+0x20  EffectMaterial
//   SuitEquip+0x24  _main
//   SuitEquip+0x25  _autoLoad
//   SuitEquip+0x26  _cached
//   SuitEquip+0x0  _suitHolder
//   SuitEquip+0x28  _equipedAbility
//   SuitEquip+0x2c  _abilities
//   SuitEquip+0x30  _talk
//   SuitEquip+0x34  _blink
//   SuitEquip+0x38  _props
//   SuitEquip+0x3c  _createdAttachments
//   Fuser+0x0  _current
//   Fuser+0x10  State
//   Fuser+0x14  cutsceneMode
//   Fuser+0x15  interiorMode
//   Fuser+0x16  forceNoCustomLighting
//   Fuser+0x17  missionMode
//   Fuser+0x18  isDead
//   Fuser+0x19  dontMove
//   Fuser+0x1c  health
//   Fuser+0x20  isInWater
//   Fuser+0x21  isGrounded
//   Fuser+0x22  isJumpHold
//   Fuser+0x23  isJumping
//   Fuser+0x24  isJumpingAnim
//   Fuser+0x25  isCornerDive
//   Fuser+0x26  isAir
//   Fuser+0x27  isRolling
//   Fuser+0x28  forceRoll
//   Fuser+0x2c  swingAssist
//   Fuser+0x30  isSwinging
//   Fuser+0x31  isSwingEnd
//   Fuser+0x32  isQuickZip
//   Fuser+0x34  TraversalSpeed
//   Fuser+0x38  TraversalSpeedNormalized
//   Fuser+0x3c  TraversalSpeedLimit
//   Fuser+0x40  isCrawlOff
//   Fuser+0x41  isWallZap
//   Fuser+0x42  isZapTop
//   Fuser+0x43  isSlingHold
//   Fuser+0x44  isVaulting
//   Fuser+0x45  isFalling
//   Fuser+0x46  isFallingBack
//   Fuser+0x48  fallTimer
//   Fuser+0x4c  isDiving
//   Fuser+0x4d  isWallCrash
//   Fuser+0x4e  isPointLaunch
//   Fuser+0x4f  isZipSpin
//   Fuser+0x50  isFighting
//   Fuser+0x51  isPerfomingFinisher
//   Fuser+0x52  isDodging
//   Fuser+0x54  lastDodged
//   Fuser+0x58  isHurting
//   Fuser+0x59  insideCombatZone
//   Fuser+0x5a  markCombatZone
//   Fuser+0x5c  comboCooldown
//   Fuser+0x60  currentCombo
//   Fuser+0x64  showInterationIcon
//   Fuser+0x68  onPlayerDeath
//   Fuser+0x6c  _deadOnce
//   Fuser+0x70  _healthBuffer
//   FuserController+0x10  anim
//   FuserController+0x14  characterController
//   FuserController+0x18  webLine
//   FuserController+0x1c  cam
//   FuserController+0x20  camControl
//   FuserController+0x24  minimap
//   FuserController+0x28  suit
//   FuserController+0x2c  root
//   FuserController+0x30  movement
//   FuserController+0x34  inverseKinematics
//   FuserController+0x38  glide
//   FuserController+0x3c  interations
//   FuserController+0x40  wallCrawl
//   FuserController+0x44  zipToPoint
//   FuserController+0x48  combat
//   FuserController+0x4c  groundCheckHeight
//   FuserController+0x50  ground
//   FuserController+0x54  grappleSearch
//   FuserController+0x58  swing
//   FuserController+0x5c  _rootUpdate
//   FuserController+0x60  _rootRotation
//   FuserController+0x70  _rootOffset
//   FuserController+0x74  _rootOffsetLerp
//   FuserController+0x78  _overallCooldown
//   FuserController+0x7c  _speedLines
//   FuserController+0x80  sfx
//   FuserController+0x84  _hips
//   FuserController+0x88  _rightHand
//   FuserController+0x8c  _leftHand
//   FuserController+0x90  _skills
//   FuserController+0x94  _blink
//   FuserController+0x98  _hitCapsule
//   FuserController+0x9c  _waterManager
//   FuserController+0xa0  _lastPlatformPos
//   FuserController+0xac  previousSwingingState
//   FuserController+0xad  groundOnce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__EquipSuitStudio(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  pcVar4 = (char *)(_UNK_00c8b794 + 0xc8b6cc /* -> 0x02c1f335 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b798 + 0xc8b6e0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  iVar1 = il2cpp_SuitEquip__get_SuitHolder();
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = *(undefined4 *)(iVar1 + 0xc);
  if (*(int *)(**(int **)(_UNK_00c8b79c + 0xc8b708 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = il2cpp_SuitEquip__get_SuitHolder();
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SuitEquip__TransferSkin(param_1,*(undefined4 *)(iVar1 + 0xc));
  iVar1 = *(int *)(param_1 + 0x1c) /* this->Created_SkinnedMeshRender */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_0263bc14 + 0x263bba8 /* -> 0x02c25fc9 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0263bbbc + _UNK_0263bc18 /* 0x004f15e8 */));
    return;
  }
  uVar2 = il2cpp_UnityEngine_Material__GetFirstPropertyNameIdByAttribute(iVar1,0x80,0);
  if (0x7fffffff < uVar2) {
    if (*(int *)(**(int **)(_UNK_0263bc1c + 0x263bbe8 /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar2 = *(uint *)(*(int *)(**(int **)(_UNK_0263bc1c + 0x263bbe8 /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */) + 0x5c) + 4);
  }
  if (*(char *)(_UNK_0263d88c + 0x263d7b0 /* -> 0x02c25fdf */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0263d7c4 + _UNK_0263d890 /* 0x0050b7a8 */));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar1,0);
  }
  if (*(int *)(**(int **)(_UNK_0263d89c + 0x263d814 /* -> 0x02b38f84: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.Marshal<Texture>() */) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_2 + 8);
  }
  if (*(int *)(**(int **)(_UNK_0263d8a0 + 0x263d83c /* -> 0x02b1d1a4: UnityEngine.Material_TypeInfo (UnityEngine_Material_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0263d8a4 + 0x263d858 /* -> 0x02c26044 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0263d8a8 + 0x263d868 /* -> 0x004cae0b */);
    *(code **)(_UNK_0263d8ac + 0x263d878 /* -> 0x02c26044 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0263d888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,uVar2,uVar5);
  return;
}


