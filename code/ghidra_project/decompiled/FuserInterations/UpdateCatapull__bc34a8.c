// FuserInterations::UpdateCatapull
// ELF VA: 0xbc34a8  (Ghidra address 0xbd34a8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserInterations) ----
//   FuserInterations+0x8  fuser
//   FuserInterations+0xc  transform
//   FuserInterations+0x10  vault_height
//   FuserInterations+0x14  vault_front
//   FuserInterations+0x18  vault_checkMask
//   FuserInterations+0x1c  vaultBolaCurve
//   FuserInterations+0x20  PullHoldTime
//   FuserInterations+0x24  PullReleaseDelay
//   FuserInterations+0x28  PullJumpForce
//   FuserInterations+0x30  PullForce
//   FuserInterations+0x38  currentCutapull
//   FuserInterations+0x3c  _diveData
//   FuserInterations+0x40  corner_checkMask
//   FuserInterations+0x44  isDiving
//   FuserInterations+0x48  _randomDive
//   FuserInterations+0x4c  liftCar
//   FuserInterations+0x50  _pullCooldown
//   FuserInterations+0x54  _lastVaultAnim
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

void il2cpp_FuserInterations__UpdateCatapull(int param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  pcVar7 = (char *)(_UNK_00bd39b0 + 0xbd34cc /* -> 0x02c1eeeb */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd39b4 + 0xbd34e0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd39b8 + 0xbd34ec /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd39bc + 0xbd34f8 /* -> 0x02b1d644: string "Hold" */));
    *pcVar7 = '\x01';
  }
  iVar5 = il2cpp_Fuser__get_Current(0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar5 + 0x43) != '\0') {
    fVar11 = *(float *)(param_1 + 0x50) /* this->_pullCooldown */ /* this->_pullCooldown */;
    fVar6 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar2 = FLOAT_00bd3580 /* 0g */ /* 0g */;
    fVar11 = fVar11 + fVar6;
    *(float *)(param_1 + 0x50) /* this->_pullCooldown */ /* this->_pullCooldown */ = fVar11;
    fVar6 = (fVar11 - *(float *)(param_1 + 0x24) /* this->PullReleaseDelay */ /* this->PullReleaseDelay */) / *(float *)(param_1 + 0x20) /* this->PullHoldTime */ /* this->PullHoldTime */;
    bVar1 = fVar6 < 0.0;
    if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
      fVar6 = 1.0;
    }
    if (bVar1) {
      fVar6 = fVar2;
    }
    if (fVar6 != FLOAT_00bd3960 /* 0.01g */ /* 0.01g */ && fVar6 < FLOAT_00bd3960 /* 0.01g */ /* 0.01g */ == (NAN(fVar6) || NAN(FLOAT_00bd3960 /* 0.01g */ /* 0.01g */))) {
      iVar5 = **(int **)(**(int **)(_UNK_00bd39c0 + 0xbd3590 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_Minimap__SetSideBar(iVar5,fVar6,1,0);
      uVar8 = *(undefined4 *)(param_1 + 0x38) /* this->currentCutapull */ /* this->currentCutapull */;
      if (*(int *)(**(int **)(_UNK_00bd39c4 + 0xbd35d4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar5 != 0) {
        iVar5 = *(int *)(param_1 + 0x38) /* this->currentCutapull */ /* this->currentCutapull */;
        fVar11 = fVar6;
        if (fVar6 < 0.0) {
          fVar11 = fVar2;
        }
        fVar11 = FLOAT_00bd39ac /* 0.6g */ /* 0.6g */ + fVar11 * FLOAT_00bd39a8 /* 0.4g */ /* 0.4g */;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(param_1 + 8);
        *(float *)(iVar5 + 0x20) = fVar11;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = *(int *)(param_1 + 0x38) /* this->currentCutapull */ /* this->currentCutapull */;
        iVar9 = *(int *)(iVar9 + 0x18);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = *(int *)(iVar5 + 0x10);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_4c,iVar5,0);
        uVar4 = uStack_44;
        uVar3 = uStack_48;
        uVar8 = uStack_4c;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_WebLine__StartGrapple(iVar9,uVar8,uVar3,uVar4,0,0,0);
        iVar5 = *(int *)(param_1 + 8);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(param_1 + 0x38) /* this->currentCutapull */ /* this->currentCutapull */;
        iVar5 = *(int *)(iVar5 + 0x18);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(iVar9 + 0x14);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_4c,iVar9,0);
        uVar4 = uStack_44;
        uVar3 = uStack_48;
        uVar8 = uStack_4c;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_WebLine__StartGrapple(iVar5,uVar8,uVar3,uVar4,1,0,0);
      }
    }
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x10);
    if (fVar6 < 0.0) {
      fVar6 = fVar2;
    }
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat
              (iVar5,**(undefined4 **)(_UNK_00bd39c8 + 0xbd3778 /* -> 0x02b1d644: string "Hold" */),fVar6 + 0.5,0);
  }
  puVar10 = (undefined4 *)(param_1 + 0x38) /* this->currentCutapull */ /* this->currentCutapull */;
  uVar8 = *puVar10;
  if (*(int *)(**(int **)(_UNK_00bd39cc + 0xbd3790 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Equality(uVar8,0,0);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    iVar9 = *(int *)(param_1 + 0x38) /* this->currentCutapull */ /* this->currentCutapull */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_4c,iVar5,0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_CatapullArea__CheckInside(iVar9,uStack_4c,uStack_48,uStack_44,0);
    if (iVar5 == 0) {
      *puVar10 = 0;
      thunk_FUN_00aada6c(puVar10,0);
    }
    iVar5 = il2cpp_Fuser__get_Current(0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar5 + 0x10) != 1) {
      iVar5 = il2cpp_Fuser__get_Current(0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar5 + 0x10) != 0x100) {
        return;
      }
      iVar5 = il2cpp_Fuser__get_Current(0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar5 + 0x43) == '\0') {
        return;
      }
    }
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Animator__IsInTransition(iVar5,1,0);
    if (iVar5 == 0) {
      iVar5 = il2cpp_Fuser__get_Current(0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar5 + 0x21) != '\0') {
        iVar5 = il2cpp_Fuser__get_Current(0);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar5 + 0x23) == '\0') {
          if (param_2 == 1) {
            iVar5 = il2cpp_Fuser__get_Current(0);
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(char *)(iVar5 + 0x43) == '\0') {
              iVar5 = *(int *)(param_1 + 8);
              *(undefined4 *)(param_1 + 0x50) /* this->_pullCooldown */ /* this->_pullCooldown */ = 0;
              uVar8 = il2cpp_FuserInterations___UpdateCatapull_g___Enter_SlingShot_19_0(param_1);
              if (iVar5 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar5,uVar8,0);
              return;
            }
          }
          iVar5 = il2cpp_Fuser__get_Current(0);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
        }
      }
    }
    return;
  }
  return;
}


