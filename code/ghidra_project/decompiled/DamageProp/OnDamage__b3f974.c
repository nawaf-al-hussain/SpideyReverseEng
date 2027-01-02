// DamageProp::OnDamage
// ELF VA: 0xb3f974  (Ghidra address 0xb4f974, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (DamageProp) ----
//   DamageProp+0x10  DamagedMesh
//   DamageProp+0x14  DamageParticle
//   DamageProp+0x18  DestroyAfterHit
//   DamageProp+0x1c  lastMesh
//   DamageProp+0x20  MinMagnitude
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

void il2cpp_DamageProp__OnDamage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  
  pcVar4 = (char *)(_UNK_00b4fc98 + 0xb4f99c /* -> 0x02c1eb37 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fc9c + 0xb4f9b4 /* -> 0x02b1dd9c: MethodInfo Method$UnityEngine.Component.GetComponent<MeshFilter>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fca0 + 0xb4f9c0 /* -> 0x02b1dda0: MethodInfo Method$UnityEngine.Component.TryGetComponent<Rigidbody>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fca4 + 0xb4f9cc /* -> 0x02b1da14: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fca8 + 0xb4f9d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x10) /* this->DamagedMesh */;
  iStack_44 = 0;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar5 + 0xc) != 0) {
    iVar5 = *(int *)(param_1 + 0x10) /* this->DamagedMesh */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = 0;
    if (*(int *)(iVar5 + 0xc) != 1) {
      iVar5 = *(int *)(param_1 + 0x10) /* this->DamagedMesh */;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = il2cpp_Utilities__RandomInt(param_1 + 0x1c,0,*(int *)(iVar5 + 0xc) + -1,0);
    }
    puVar3 = *(undefined4 **)(_UNK_00b4fcac + 0xb4fa5c /* -> 0x02b1dd9c: MethodInfo Method$UnityEngine.Component.GetComponent<MeshFilter>() */);
    *(undefined4 *)(param_1 + 0x1c) /* this->lastMesh */ = uVar1;
    iVar5 = il2cpp_UnityEngine_Component__GetComponent_object_(param_1,*puVar3);
    iVar6 = *(int *)(param_1 + 0x10) /* this->DamagedMesh */;
    uVar8 = *(uint *)(param_1 + 0x1c) /* this->lastMesh */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      thunk_FUN_00a84e94();
    }
    uVar1 = *(undefined4 *)(iVar6 + uVar8 * 4 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_MeshFilter__set_sharedMesh(iVar5,uVar1,0);
  }
  iVar6 = il2cpp_UnityEngine_Component__TryGetComponent_object_
                    (param_1,&iStack_44,**(undefined4 **)(_UNK_00b4fcb0 + 0xb4fac4 /* -> 0x02b1dda0: MethodInfo Method$UnityEngine.Component.TryGetComponent<Rigidbody>() */));
  iVar5 = iStack_44;
  if (iVar6 != 0) {
    fVar2 = (float)il2cpp_UnityEngine_Random__Range(0x43c80000,0x44480000,0);
    uVar1 = il2cpp_UnityEngine_Random__Range(0x3dcccccd,0x3f000000,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Rigidbody__AddExplosionForce
              (iVar5,fVar2 * param_5,param_2,param_3,param_4,0x42480000,uVar1,0);
  }
  il2cpp_DamageProp__PlayImpactSFX(param_1);
  piVar9 = *(int **)(_UNK_00b4fcb4 + 0xb4fb60 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar1 = *(undefined4 *)(param_1 + 0x14) /* this->DamageParticle */;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar5 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14) /* this->DamageParticle */;
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_50,iVar5,0);
    pcVar4 = (char *)(_UNK_00b4fcb8 + 0xb4fbd0 /* -> 0x02c1ea48 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b4fcbc + 0xb4fbec /* -> 0x02b1d2a4: UnityEngine.Quaternion_TypeInfo (UnityEngine_Quaternion_c*) */));
      *pcVar4 = '\x01';
    }
    puVar3 = *(undefined4 **)(**(int **)(_UNK_00b4fcc0 + 0xb4fc00 /* -> 0x02b1d2a4: UnityEngine.Quaternion_TypeInfo (UnityEngine_Quaternion_c*) */) + 0x5c);
    uVar7 = *puVar3;
    uVar10 = puVar3[1];
    uVar11 = puVar3[2];
    uVar12 = puVar3[3];
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Instantiate_object_
              (uVar1,uStack_50,uStack_4c,uStack_48,uVar7,uVar10,uVar11,uVar12,
               **(undefined4 **)(_UNK_00b4fcc4 + 0xb4fc34 /* -> 0x02b1da14: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    piVar9 = *(int **)(_UNK_00b4fcc8 + 0xb4fc50 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  }
  if (*(char *)(param_1 + 0x18) /* this->DestroyAfterHit */ != '\0') {
    uVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar1,0);
  }
  return;
}


