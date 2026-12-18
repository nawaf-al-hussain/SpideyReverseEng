// SuitMenu::BackButton
// ELF VA: 0xc2defc  (Ghidra address 0xc3defc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c3e144) */
/* WARNING: Removing unreachable block (ram,0x00c3e150) */
/* WARNING: Removing unreachable block (ram,0x00c3e154) */
/* WARNING: Removing unreachable block (ram,0x00c3e16c) */
/* WARNING: Removing unreachable block (ram,0x00c3e170) */
/* WARNING: Removing unreachable block (ram,0x00c3e18c) */
/* WARNING: Removing unreachable block (ram,0x00c3e190) */
/* WARNING: Removing unreachable block (ram,0x00c3e19c) */
/* WARNING: Removing unreachable block (ram,0x00c3e1a0) */
/* WARNING: Removing unreachable block (ram,0x00c3e010) */
/* WARNING: Removing unreachable block (ram,0x00c3e00c) */
/* WARNING: Removing unreachable block (ram,0x00c305c4) */
/* WARNING: Removing unreachable block (ram,0x00c305d0) */
/* WARNING: Removing unreachable block (ram,0x00c305d4) */
/* WARNING: Removing unreachable block (ram,0x00c30544) */
/* WARNING: Removing unreachable block (ram,0x00c30550) */
/* WARNING: Removing unreachable block (ram,0x00c30554) */
/* WARNING: Removing unreachable block (ram,0x00c30580) */
/* WARNING: Removing unreachable block (ram,0x00c30584) */
/* WARNING: Removing unreachable block (ram,0x00c30590) */
/* WARNING: Removing unreachable block (ram,0x00c30594) */
/* WARNING: Removing unreachable block (ram,0x00c305f0) */
/* WARNING: Removing unreachable block (ram,0x00c305fc) */
/* WARNING: Removing unreachable block (ram,0x00c30600) */
/* WARNING: Removing unreachable block (ram,0x00c3060c) */
/* WARNING: Removing unreachable block (ram,0x00c30610) */
/* WARNING: Removing unreachable block (ram,0x00c3e1f8) */
/* WARNING: Removing unreachable block (ram,0x00c3e214) */
/* WARNING: Removing unreachable block (ram,0x00c3e218) */
/* WARNING: Removing unreachable block (ram,0x00c3e234) */
/* WARNING: Removing unreachable block (ram,0x00c3e238) */
/* WARNING: Removing unreachable block (ram,0x00c3e2b0) */
/* WARNING: Removing unreachable block (ram,0x00c284d4) */
/* WARNING: Removing unreachable block (ram,0x00c28508) */
/* WARNING: Removing unreachable block (ram,0x00c28514) */
/* WARNING: Removing unreachable block (ram,0x00c28530) */
/* WARNING: Removing unreachable block (ram,0x00c28540) */
/* WARNING: Removing unreachable block (ram,0x00c28548) */
/* WARNING: Removing unreachable block (ram,0x00c2854c) */
/* WARNING: Removing unreachable block (ram,0x00c28564) */
/* WARNING: Removing unreachable block (ram,0x00c284f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__BackButton(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uVar13;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar6 = *(int *)(param_1 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar6 + 0x44);
      if (iVar7 != -1 && iVar7 != 1) {
        if (iVar7 != 3) {
          return;
        }
        *(undefined2 *)(iVar6 + 0x134) = 0x100;
        *(undefined4 *)(iVar6 + 0x44) = 0xffffffff;
      }
      if (*(char *)(_UNK_00c33f80 + 0xc33bf8) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00c33c0c + _UNK_00c33f84));
        return;
      }
      iVar7 = **(int **)(**(int **)(_UNK_00c33f8c + 0xc33c2c) + 0x5c);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(char *)(iVar7 + 0x44) != '\0') {
        return;
      }
      if (*(int *)(iVar6 + 0x10) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(char *)(*(int *)(iVar6 + 0x10) + 0xa8) != '\0') {
        return;
      }
      if (*(char *)(iVar6 + 0x5c) != '\0') {
        il2cpp_PauseMenu__TogglePhone(iVar6,1);
      }
      if (*(int *)(iVar6 + 0x1c) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_SuitMenu__ForceHome(*(int *)(iVar6 + 0x1c),0);
      if (*(int *)(iVar6 + 0x20) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_OptionMenu__ForceHome(*(int *)(iVar6 + 0x20));
      if (*(int *)(iVar6 + 0x24) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_TimeOfDayMenu__ForceHome(*(int *)(iVar6 + 0x24),0);
      if (*(int *)(iVar6 + 0x130) != 0) {
        cVar1 = *(char *)(iVar6 + 0x134);
        bVar12 = cVar1 == '\0';
        if (bVar12) {
          cVar1 = *(char *)(iVar6 + 0x135);
        }
        if (bVar12 && cVar1 == '\0') {
          if (*(char *)(_UNK_00c3069c + 0xc3044c) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_00c30460 + _UNK_00c306a0));
            return;
          }
          iVar7 = *(int *)(iVar6 + 0x44);
          if (iVar7 != -1 && iVar7 != 2) {
            if (iVar7 != 1) {
              return;
            }
            *(undefined1 *)(iVar6 + 0x5c) = 0;
            *(undefined4 *)(iVar6 + 0x44) = 2;
          }
          uVar11 = 0;
          while( true ) {
            if (*(int *)(iVar6 + 300) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar7 = *(int *)(iVar6 + 300);
            if (*(int *)(*(int *)(iVar6 + 300) + 0xc) <= (int)uVar11) break;
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar11) {
              thunk_FUN_00a84e94();
              return;
            }
            iVar7 = *(int *)(iVar7 + uVar11 * 4 + 0x10);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
            uVar11 = uVar11 + 1;
          }
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          if (*(int *)(iVar7 + 0xc) == 0) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar7 + 0x10) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar7 + 0x10),1,0);
          if (*(int *)(iVar6 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar7 = *(int *)(*(int *)(iVar6 + 0x1c) + 0x28);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
          if (*(int *)(iVar6 + 0x3c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar7 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar6 + 0x3c),0);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
          *(undefined4 *)(iVar6 + 0x130) = 0;
          return;
        }
      }
      piVar2 = *(int **)(_UNK_00c33f90 + 0xc33d04);
      *(undefined1 *)(iVar6 + 0x135) = 0;
      iVar7 = *piVar2;
      bVar8 = *(byte *)(iVar6 + 0x2c) ^ 1;
      *(byte *)(iVar6 + 0x2c) = bVar8;
      iVar7 = **(int **)(iVar7 + 0x5c);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_GameManager__Pause(iVar7,bVar8 != 0,0);
      if (*(int *)(iVar6 + 0x30) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar7 = il2cpp_UnityEngine_GameObject__get_gameObject(*(int *)(iVar6 + 0x30),0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar7,*(char *)(iVar6 + 0x2c) != '\0',0);
      cVar1 = *(char *)(iVar6 + 0x2c);
      iVar7 = *(int *)(iVar6 + 0x14);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      *(char *)(iVar7 + 0x10) = cVar1;
      *(char *)(iVar7 + 0x1c) = cVar1;
      if (cVar1 == '\0') {
        if (*(int *)(iVar6 + 0x10) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_MinimapRenderer__SwitchMode(*(int *)(iVar6 + 0x10),1,0);
        *(undefined4 *)(iVar6 + 0x130) = 0;
        if (*(int *)(iVar6 + 0x1c) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar7 = *(int *)(*(int *)(iVar6 + 0x1c) + 0x28);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
      }
      else {
        il2cpp_PauseMenu__SwitchTabs(iVar6,0);
      }
      if (*(char *)(iVar6 + 0x134) != '\0') {
        *(undefined1 *)(iVar6 + 0x134) = 0;
        il2cpp_PauseMenu__TogglePhone(iVar6,0);
      }
      uVar3 = _UNK_00c33f7c;
      iVar7 = 4;
      while( true ) {
        if (*(int *)(iVar6 + 0x40) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        uVar11 = iVar7 - 4;
        if (*(int *)(*(int *)(iVar6 + 0x40) + 0xc) <= (int)uVar11) {
          cVar1 = *(char *)(iVar6 + 0x2c);
          pcVar9 = (char *)(_UNK_00b527bc + 0xb52700);
          if (*pcVar9 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00b527c0 + 0xb52714),0);
            FUN_00a4122c(*(undefined4 *)(_UNK_00b527c4 + 0xb52720));
            *pcVar9 = '\x01';
          }
          if (*(int *)(**(int **)(_UNK_00b527c8 + 0xb52734) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar6 = il2cpp_UnityEngine_Object__FindObjectsByType_object_
                            (1,0,**(undefined4 **)(_UNK_00b527cc + 0xb52754));
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar11 = *(uint *)(iVar6 + 0xc);
          if (0 < (int)uVar11) {
            uVar4 = 0;
            do {
              if (uVar11 <= uVar4) {
                thunk_FUN_00a84e94();
              }
              iVar7 = *(int *)(iVar6 + 0x10 + uVar4 * 4);
              if (iVar7 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_PauseCanvasFade__SetCanvas(iVar7,cVar1 == '\0');
              uVar11 = *(uint *)(iVar6 + 0xc);
              uVar4 = uVar4 + 1;
            } while ((int)uVar4 < (int)uVar11);
          }
          return;
        }
        iVar5 = *(int *)(iVar6 + 0x40);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar11) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar5 = *(int *)(iVar5 + iVar7 * 4);
        uVar13 = uVar3;
        if (*(char *)(iVar6 + 0x2c) == '\0') {
          uVar13 = 0x3f800000;
        }
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar5,uVar13,0);
        iVar5 = *(int *)(iVar6 + 0x40);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar11) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar5 = *(int *)(iVar5 + iVar7 * 4);
        iVar10 = *(int *)(iVar6 + 0x40);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar10 + 0xc) <= uVar11) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar10 = *(int *)(iVar10 + iVar7 * 4);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        bVar12 = *(char *)(iVar6 + 0x2c) == '\0';
        il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar10,bVar12,0);
        if (iVar5 == 0) break;
        il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar5,bVar12,0);
        iVar7 = iVar7 + 1;
      }
      thunk_FUN_00a84e44();
      return;
    }
    pcVar9 = (char *)(_UNK_00c3e2cc + 0xc3dfa4);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d0 + 0xc3dfb8));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d4 + 0xc3dfc4));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d8 + 0xc3dfd0));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2dc + 0xc3dfdc));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e0 + 0xc3dfe8));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e4 + 0xc3dff4));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e8 + 0xc3e000));
      *pcVar9 = '\x01';
    }
    iVar6 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar11 = 0;
    il2cpp_SuitCustomRenderer__SwitchView(iVar6,0,0);
    iVar6 = *(int *)(param_1 + 0x1c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
    il2cpp_SuitMenu__ResetPreview(param_1);
    while( true ) {
      iVar6 = *(int *)(param_1 + 0x18);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar6 + 0xc) <= (int)uVar11) break;
      iVar6 = *(int *)(param_1 + 0x18);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        thunk_FUN_00a84e94();
      }
      iVar6 = *(int *)(iVar6 + uVar11 * 4 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
      uVar11 = uVar11 + 1;
    }
    iVar6 = *(int *)(param_1 + 0x70);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
    iVar6 = *(int *)(param_1 + 0x70);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar6,0,0);
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar6,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 1;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x1c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 0;
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar7 = *(int *)(iVar6 + 8);
  if (iVar7 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar6,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,uVar3);
  return;
}


