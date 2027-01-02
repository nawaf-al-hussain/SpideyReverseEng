// SuitEquip::GetEquippedAbility
// ELF VA: 0xc7a148  (Ghidra address 0xc8a148, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x02666ae8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_SuitEquip__GetEquippedAbility(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar5 = (char *)(_UNK_00c8a1a0 + 0xc8a158 /* -> 0x02c1f32e */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8a1a4 + 0xc8a16c /* -> 0x02b20c8c: string "_EquipedAbility" */));
    *pcVar5 = '\x01';
  }
  iVar3 = **(int **)(*(int *)(*(int *)(_UNK_00c8a1a8 + 0xc8a184 /* -> 0x02b1d400 */) + 0x48) + 0x5c);
  iVar1 = **(int **)(_UNK_00c8a1ac + 0xc8a194 /* -> 0x02b20c8c: string "_EquipedAbility" */);
  if (*(char *)(_UNK_02666b58 + 0x2666858 /* -> 0x02c2657e */) == '\0') {
    uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266686c + _UNK_02666b5c /* 0x004e2030 */));
    return uVar2;
  }
  uVar2 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  if (iVar1 == 0) {
    uStack_3c = 0;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      if (*(char *)(_UNK_02666b64 + 0x26668f8 /* -> 0x02c21338 */) == '\0') {
        uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266690c + _UNK_02666b68 /* 0x004cb494 */));
        return uVar2;
      }
      uStack_30 = il2cpp_System_String__GetRawStringData(iVar1,0,0);
      uStack_2c = *(undefined4 *)(iVar1 + 8);
      uStack_34 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                            (&uStack_30,**(undefined4 **)(_UNK_02666b6c + 0x266692c /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_40,uStack_34,uStack_2c,0);
      goto LAB_026669ac;
    }
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_24 = 0;
    uStack_28 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,0,0);
    uStack_3c = uStack_24;
    uVar2 = uStack_28;
  }
  uStack_40 = uVar2;
LAB_026669ac:
  if (iVar3 == 0) {
    uStack_58 = 0;
    uStack_54 = 0;
  }
  else if (*(int *)(iVar3 + 8) == 0) {
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_24 = 0;
    uStack_28 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,0,0);
    uStack_54 = uStack_24;
    uStack_58 = uStack_28;
  }
  else {
    if (*(char *)(_UNK_02666b70 + 0x26669cc /* -> 0x02c21338 */) == '\0') {
      uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_026669e0 + _UNK_02666b74 /* 0x004cb3c0 */));
      return uVar2;
    }
    uStack_48 = il2cpp_System_String__GetRawStringData(iVar3,0);
    uStack_44 = *(undefined4 *)(iVar3 + 8);
    uStack_4c = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                          (&uStack_48,**(undefined4 **)(_UNK_02666b78 + 0x2666a00 /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_58,uStack_4c,uStack_44,0);
  }
  pcVar4 = *(code **)(_UNK_02666b7c + 0x2666a90 /* -> 0x02c2659c */);
  if (pcVar4 == (code *)0x0) {
    pcVar4 = (code *)FUN_00a411e8(_UNK_02666b80 + 0x2666aa0 /* -> 0x004aebfe */);
    *(code **)(_UNK_02666b84 + 0x2666ab0 /* -> 0x02c2659c */) = pcVar4;
  }
  (*pcVar4)(&uStack_40,&uStack_58,&uStack_60);
  uStack_34 = 0;
  uStack_4c = 0;
  uVar2 = il2cpp_UnityEngine_Bindings_OutStringMarshaller__GetStringAndDispose
                    (uStack_60,uStack_5c,0);
  return uVar2;
}


