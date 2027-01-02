// MeleeThug::FixedUpdate
// ELF VA: 0xc04c14  (Ghidra address 0xc14c14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (MeleeThug) ----
//   MeleeThug+0x10  _manager
//   MeleeThug+0x14  _anim
//   MeleeThug+0x18  _fuser
//   MeleeThug+0x1c  _attacks
//   MeleeThug+0x20  _uniqueAttack
//   MeleeThug+0x24  _escapedOnce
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_MeleeThug__FixedUpdate(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  pcVar8 = (char *)(iRam00c152e0 + 0xc14c34);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c152e4 + 0xc14c48 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar8 = '\x01';
  }
  iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar9 + 0x3d) == '\0') {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar9 + 0x3c) != '\0') {
    return;
  }
  piVar11 = (int *)(param_1 + 0x18) /* this->_fuser */;
  iVar9 = *piVar11;
  if (*(int *)(**(int **)(_UNK_00c152e8 + 0xc14c98 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Equality(iVar9,0,0);
  if (iVar9 != 0) {
    iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0x90);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    *piVar11 = *(int *)(iVar9 + 0x30);
    if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
      return;
    }
    puVar5 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar11 >> 0x11) * 4 + 0xad1d04);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = *puVar5 | 1 << (((uint)piVar11 & 0x1ffff) >> 0xc);
    return;
  }
  iVar9 = *piVar11;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_58,iVar9,0);
  fVar14 = (float)uStack_58;
  fVar15 = uStack_58._4_4_;
  fVar16 = (float)uStack_50;
  iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_58,iVar9,0);
  il2cpp_Vector3Extensions__SetY
            (&uStack_58,fVar14 - (float)uStack_58,fVar15 - uStack_58._4_4_,fVar16 - (float)uStack_50
             ,0,0);
  fVar14 = (float)uStack_58;
  pcVar8 = (char *)(_UNK_00c152ec + 0xc14dc4 /* -> 0x02c1ea49 */);
  fVar15 = uStack_58._4_4_;
  fVar16 = (float)uStack_50;
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c152f0 + 0xc14de0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar8 = '\x01';
  }
  pcVar8 = (char *)(_UNK_00c152f4 + 0xc14df4 /* -> 0x02c1ea4b */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c152f8 + 0xc14e08 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar8 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c152fc + 0xc14e1c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar13 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16);
  if (fVar13 <= _UNK_00c151c8 /* 1e-05f */) {
    pfVar6 = *(float **)(**(int **)(_UNK_00c15300 + 0xc14e68 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar14 = *pfVar6;
    fVar15 = pfVar6[1];
    fVar16 = pfVar6[2];
  }
  else {
    fVar16 = fVar16 / fVar13;
    fVar15 = fVar15 / fVar13;
    fVar14 = fVar14 / fVar13;
  }
  uStack_60 = CONCAT44(uStack_60._4_4_,fVar16);
  pcVar8 = (char *)(_UNK_00c15304 + 0xc14e8c /* -> 0x02c1ea43 */);
  uStack_68 = CONCAT44(fVar15,fVar14);
  uStack_78 = 0;
  uStack_70 = 0;
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c15308 + 0xc14eb4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar8 = '\x01';
  }
  iVar9 = *(int *)(**(int **)(_UNK_00c1530c + 0xc14edc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_78 = *(undefined8 *)(iVar9 + 0x18);
  uStack_70 = *(undefined4 *)(iVar9 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_58,&uStack_68,&uStack_78,0);
  uVar4 = uStack_50;
  uVar3 = uStack_58;
  iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  iVar7 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_rotation(&uStack_58,iVar7,0);
  fVar14 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  uStack_68 = uVar3;
  uStack_60 = uVar4;
  il2cpp_UnityEngine_Quaternion__Internal_Slerp(&uStack_78,&uStack_58,&uStack_68,fVar14 * 6.0,0);
  uVar2 = uStack_70;
  uVar10 = (undefined4)uStack_78;
  uVar12 = uStack_78._4_4_;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar9,uVar10,uVar12,uVar2,uStack_6c,0);
  iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_EnemyNPC__UpdateStafeAnimator(iVar9);
  iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0.0 < *(float *)(iVar9 + 0xa8)) goto LAB_00c151a0;
  iVar7 = *(int *)(param_1 + 0x10) /* this->_manager */;
  iVar9 = iVar7;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
  }
  if (*(char *)(iVar7 + 0x3e) == '\0') {
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar9 + 0x90);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
    if (*(char *)(iVar7 + 0x34) != '\0') goto LAB_00c15028;
    iVar7 = iVar9;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
      iVar7 = *(int *)(param_1 + 0x10) /* this->_manager */;
    }
    if (*(int *)(iVar9 + 0x38) == 1) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = *piVar11;
      iVar7 = *(int *)(iVar7 + 0x5c);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_58,iVar9,0);
      fVar14 = (float)uStack_50;
      uVar10 = (float)uStack_58;
      uVar12 = uStack_58._4_4_;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AI_NavMeshAgent__SetDestination(iVar7,uVar10,uVar12,fVar14,0);
      iVar7 = *(int *)(param_1 + 0x10) /* this->_manager */;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0x38) == 0) {
      iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = il2cpp_EnemyNPC__GenerateStancePosition(iVar9);
      if (iVar9 == 0) goto LAB_00c15098;
      iVar7 = *(int *)(param_1 + 0x10) /* this->_manager */;
      iVar9 = iVar7;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      uVar12 = *(undefined4 *)(iVar9 + 0x94);
      uVar10 = *(undefined4 *)(iVar9 + 0x98);
      fVar14 = *(float *)(iVar9 + 0x9c);
      iVar7 = *(int *)(iVar7 + 0x5c);
      goto LAB_00c15070;
    }
  }
  else {
LAB_00c15028:
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar9 + 0x5c);
    iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_58,iVar9,0);
    fVar14 = (float)uStack_50;
    uVar10 = uStack_58._4_4_;
    uVar12 = (float)uStack_58;
LAB_00c15070:
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AI_NavMeshAgent__SetDestination(iVar7,uVar12,uVar10,fVar14,0);
  }
LAB_00c15098:
  iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((*(int *)(iVar9 + 0x38) == 1) && (*(char *)(param_1 + 0x24) /* this->_escapedOnce */ != '\0')) {
    iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_58,iVar9,0);
    fVar15 = (float)uStack_50;
    fVar14 = (float)uStack_58;
    iVar9 = *piVar11;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_58,iVar9,0);
    iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(float *)(iVar9 + 0x58) <
        SQRT((fVar15 - (float)uStack_50) * (fVar15 - (float)uStack_50) +
             (fVar14 - (float)uStack_58) * (fVar14 - (float)uStack_58))) {
      iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = *(int *)(iVar9 + 0x90);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = il2cpp_ManageEnemies__MakeEnemyAttack(iVar9);
      if (iVar9 != 0) {
        *(undefined1 *)(param_1 + 0x24) /* this->_escapedOnce */ = 0;
      }
    }
  }
LAB_00c151a0:
  iVar9 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar9 + 0x3e) = 0;
  return;
}


