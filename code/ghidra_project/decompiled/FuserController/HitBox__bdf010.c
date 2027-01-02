// FuserController::HitBox
// ELF VA: 0xbdf010  (Ghidra address 0xbef010, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

void il2cpp_FuserController__HitBox(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  iVar13 = *(int *)(param_1 + 0x48) /* this->combat */;
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar10 = (char *)(_UNK_00b3aae4 + 0xb3a6c0 /* -> 0x02c1eac3 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3aae8 + 0xb3a6d4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */),param_2,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3aaec + 0xb3a6e0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar10 = '\x01';
  }
  uVar14 = *(undefined4 *)(iVar13 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00b3aaf0 + 0xb3a6f4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(uVar14,0,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)(iVar13 + 0x10);
    uVar11 = 0;
    if ((int)-param_2 < 4) {
      uVar11 = -param_2;
    }
    if (-1 < (int)param_2) {
      uVar11 = param_2;
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar11) {
      thunk_FUN_00a84e94();
    }
    iVar15 = *(int *)(iVar13 + 0x5c);
    iVar8 = *(int *)(iVar8 + uVar11 * 4 + 0x10);
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar14 = *(undefined4 *)(iVar15 + 0x8c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_HitBox__CheckHit(iVar8,uVar14,0);
    if (iVar8 != 0) {
      piVar12 = (int *)(iVar13 + 0x58);
      iVar8 = *piVar12;
      if (iVar8 != 0) {
        iVar15 = *(int *)(iVar13 + 8);
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_MonoBehaviour__StopCoroutine(iVar15,iVar8,0);
      }
      iVar8 = *(int *)(iVar13 + 8);
      uVar14 = il2cpp_FuserCombat__HitStop(iVar13);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar8,uVar14,0);
      *piVar12 = iVar8;
      thunk_FUN_00a42ab8(piVar12,iVar8);
      iVar8 = il2cpp_Fuser__get_Current(0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_Fuser__AddCombo(iVar8,0);
      iVar8 = *(int *)(iVar13 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar11 * 4 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar8,0);
      fVar5 = fStack_5c;
      fVar3 = fStack_60;
      fVar1 = fStack_64;
      iVar8 = *(int *)(iVar13 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar8,0);
      fVar6 = fStack_5c;
      fVar4 = fStack_60;
      fVar2 = fStack_64;
      pcVar10 = (char *)(_UNK_00b3aaf4 + 0xb3a8f8 /* -> 0x02c1ea43 */);
      if (*pcVar10 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b3aaf8 + 0xb3a914 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar10 = '\x01';
      }
      iVar15 = *(int *)(iVar13 + 0x5c);
      iVar8 = *(int *)(**(int **)(_UNK_00b3aafc + 0xb3a928 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar17 = *(float *)(iVar8 + 0x18);
      fVar18 = *(float *)(iVar8 + 0x1c);
      fVar19 = *(float *)(iVar8 + 0x20);
      if (iVar15 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar15 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar14 = il2cpp_UnityEngine_AI_NavMeshAgent__get_height(iVar8,0);
      iVar8 = *(int *)(iVar13 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      bVar16 = false;
      uVar9 = il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar8,0);
      il2cpp_Utilities__ClosestPointOnVerticalCylinder
                (&fStack_64,fVar1,fVar3,fVar5,fVar2 + fVar17,fVar4 + fVar18,fVar6 + fVar19,uVar14,
                 uVar9,0);
      iVar8 = **(int **)(**(int **)(_UNK_00b3ab00 + 0xb3a9f4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameManager__PlayHitParticle(iVar8,fStack_64,fStack_60,fStack_5c,0);
      iVar15 = il2cpp_FuserCombat__CanDoFinisher(iVar13);
      iVar8 = *(int *)(iVar13 + 0x5c);
      if (iVar15 != 0) {
        iVar15 = iVar8;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
          iVar15 = *(int *)(iVar13 + 0x5c);
        }
        bVar16 = *(char *)(iVar8 + 0x14) != '\0';
        iVar8 = iVar15;
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      bVar7 = il2cpp_EnemyNPC__Hit(iVar8,(int)param_2 < 0 != ((uVar11 & 0xfffffffd) == 0),bVar16,0);
      if ((bVar16 & bVar7) == 1) {
        iVar8 = *(int *)(iVar13 + 8);
        uVar14 = il2cpp_FuserCombat__PerformFinisher(iVar13,*(undefined4 *)(iVar13 + 0x5c));
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar8,uVar14,0);
      }
    }
  }
  return;
}


