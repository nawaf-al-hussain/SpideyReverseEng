// SuitEquip::get_SuitHolder
// ELF VA: 0xc798ec  (Ghidra address 0xc898ec, image base 0x10000)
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

undefined4 il2cpp_SuitEquip__get_SuitHolder(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  
  pcVar5 = (char *)(_UNK_00c89ab8 + 0xc898fc /* -> 0x02c1f32b */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89abc + 0xc89910 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89ac0 + 0xc8991c /* -> 0x02b20c70: SuitEquip_TypeInfo (SuitEquip_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89ac4 + 0xc89928 /* -> 0x02b1feb4: SuitHolder_var (Il2CppType*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89ac8 + 0xc89934 /* -> 0x02b1feb8: SuitHolder_TypeInfo (SuitHolder_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89acc + 0xc89940 /* -> 0x02b1fec0: string "Suit" */));
    *pcVar5 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00c89ad0 + 0xc89954 /* -> 0x02b20c70: SuitEquip_TypeInfo (SuitEquip_c*) */);
  uVar6 = **(undefined4 **)(*piVar8 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c89ad4 + 0xc89960 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar1 != 0) {
    uVar6 = **(undefined4 **)(_UNK_00c89adc + 0xc899a8 /* -> 0x02b1feb4: SuitHolder_var (Il2CppType*) */);
    if (*(int *)(*(int *)(*(int *)(_UNK_00c89ad8 + 0xc8999c /* -> 0x02b1d400 */) + 0x70) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    piVar7 = (int *)0x0;
    uVar6 = il2cpp_System_Type__GetTypeFromHandle(uVar6,0);
    piVar2 = (int *)il2cpp_UnityEngine_Resources__Load
                              (**(undefined4 **)(_UNK_00c89ae0 + 0xc899dc /* -> 0x02b1fec0: string "Suit" */),uVar6,0);
    if (piVar2 == (int *)0x0) {
      **(undefined4 **)(*piVar8 + 0x5c) = 0;
      uVar6 = *(undefined4 *)(*piVar8 + 0x5c);
    }
    else {
      piVar7 = *(int **)(_UNK_00c89ae4 + 0xc899f8 /* -> 0x02b1feb8: SuitHolder_TypeInfo (SuitHolder_c*) */);
      iVar1 = *piVar7;
      uVar4 = (uint)*(byte *)(iVar1 + 0xb8);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar4) ||
         (piVar3 = piVar2, *(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) != iVar1)) {
        FUN_00a41868(piVar2);
        piVar3 = (int *)0x0;
      }
      **(int **)(*piVar8 + 0x5c) = (int)piVar3;
      iVar1 = *piVar7;
      uVar4 = (uint)*(byte *)(iVar1 + 0xb8);
      uVar6 = *(undefined4 *)(*piVar8 + 0x5c);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar4) ||
         (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) != iVar1)) {
        FUN_00a41868(piVar2);
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = piVar2;
      }
    }
    thunk_FUN_00a42ab8(uVar6,piVar7);
  }
  return **(undefined4 **)(*piVar8 + 0x5c);
}


