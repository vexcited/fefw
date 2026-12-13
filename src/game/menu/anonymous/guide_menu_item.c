#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_1301c20(_QWORD);
__int64 GameHr_1562680(_QWORD, _QWORD, float);
__int64 LayoutAccessor_15636c0(_QWORD, _QWORD, _QWORD, float);
__int64 game_156c5d0(_QWORD, _QWORD, _QWORD);
__int64 game_menu_anonymous_1716080(_QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__int64 ui_LayoutAccessor_FindTextBox(_QWORD, _QWORD);
__int64 ui_LayoutAccessor_SetPaneVisible(_QWORD, _QWORD, _QWORD);
__int64 GuideMenuItem_Unknown55(_QWORD* a1);
__int64 Manager_136a920(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 Manager_136afb0(_QWORD, _QWORD, const char*);
__int64 Unit_6c8300(_QWORD, _QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_GetHero(_QWORD);
__int64 game_UnitPool_Find_6ead60(_QWORD, _QWORD);
__int64 ui_LayoutAccessor_FindPane(_QWORD, _QWORD);
extern __int64 game_GameModeData_instance_;
extern __int64 ui_Manager_instance_;
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
__int64 GuideMenuItem_1716850(__int64 a1, __int64 a2);

extern char GameData_1a9f09e;
extern char* GameData_20ae668[7];
__int64 GameHr_1562680_alt1(__int64 result, unsigned int*, float);
__int64 LayoutAccessor_155e830(__int64 result, char);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
void LayoutAccessor_1562060(__int64*, const char*, const char*);
__int64 Manager_136a920_alt1(__int64, __int64, int, unsigned int, _BYTE*);
bool game_menu_anonymous_17afdc0(__int64* a1, __int64* a2,
                                 __int64 (**a3)(__int64*, __int64*));
char* game_util_Format(const char*, ...);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64);
__int64 std___1___shared_weak_count_lock_alt1(__int64);
__int64 ui_LayoutAccessor_FindPane_alt1(__int64*, const char*);
__int64 ui_LayoutAccessor_SetPaneVisible_alt1(__int64 result, const char*,
                                              char);
__int64* GuideMenuItem_1716080(__int64* result, __int64 a2, char a3);

__int64 GuideMenuItem_Unknown55(_QWORD* a1)
{
  __int64 result;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  int v10;
  int v11;
  float v12;
  atomic_ullong* v13;
  _QWORD v14[2];

  result = a1[7];
  if (result != 0) {
    result = std___1___shared_weak_count_lock(result);
    if (result != 0) {
      v3 = a1[6];
      v4 = result;
      if (v3 != 0) {
        ui_LayoutAccessor_SetPaneVisible(a1[6], "N_Contents", 1);
        ui_LayoutAccessor_SetPaneVisible(v3, "A_Return", 1);
        v5 = GameHr_1301c20(a1[11]);
        if (v5 != 0) {
          v6 = v5;
          v7 = ui_LayoutAccessor_FindTextBox(v3, "T_Txt");
          if (v7 != 0) {
            game_156c5d0(v7, v6, 0);
          }
        }
        v8 = a1[11];
        v9 = *(unsigned __int8*)(v8 + 33);
        v10 = *(unsigned __int8*)(v8 + 81);
        if (v9 != 0) {
          v11 = 3;
        }
        else {
          v11 = 0;
        }
        v12 = (float)(v10 + v11 - 1);
        GameHr_1562680(v3, "Recommendation", 0.0);
        LayoutAccessor_15636c0(v3, "Recommendation", 0, v12);
        v14[0] = v3;
        v14[1] = v4;
        v13 = (atomic_ullong*)(v4 + 8);
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v4 + 8), 1u,
                                  memory_order_relaxed);
        game_menu_anonymous_1716080(v14, a1[11], 0);
        if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
          std___1___shared_weak_count___release_weak(v4);
        }
        atomic_fetch_add_explicit(v13, 1u, memory_order_relaxed);
        result = GuideMenuItem_1716850(v3, a1[11]);
        if (atomic_fetch_add(v13, 0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
          result = std___1___shared_weak_count___release_weak(v4);
        }
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
        return std___1___shared_weak_count___release_weak(v4);
      }
    }
  }
  return result;
}

__int64 GuideMenuItem_1716850(__int64 a1, __int64 a2)
{
  __int64 result;
  char v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _BYTE* v8;
  __int64 v9;
  int v10;
  __int64 v11;

  result = ui_LayoutAccessor_FindPane(a1, "Dedicated");
  if (result != 0) {
    result =
        __dynamic_cast(result, GameData_212d670[0], GameData_212d678[0], 0);
    if (result != 0) {
      v4 = *(_BYTE*)(a2 + 80);
      v5 = result;
      *(_BYTE*)(result + 88) = *(_BYTE*)(result + 88) & 0xFE | v4 & 1;
      if ((v4 & 1) != 0) {
        if (game_GameModeData_instance_ != 0) {
          v6 = *(unsigned __int8*)(game_GameModeData_instance_ + 15);
        }
        else {
          v6 = 0;
        }
        v11 = game_GetHero(v6);
        v10 = 241;
        v7 = game_UnitPool_Find_6ead60(&v11, &v10);
        result = Unit_6c8300(v7, 0);
        if (result != 0) {
          v8 = *(_BYTE**)(result + 48);
          if (v8 != nullptr && *v8 != 0) {
            v9 = result;
            result = Manager_136afb0(ui_Manager_instance_ + 1264, 5, (char*)v8);
            if ((result & 1) != 0) {
              return Manager_136a920(ui_Manager_instance_ + 1264, v5, 0, 5,
                                     *(_QWORD*)(v9 + 48));
            }
          }
        }
      }
    }
  }
  return result;
}

__int64* GuideMenuItem_1716080(__int64* result, __int64 a2, char a3)
{
  unsigned int v3;
  __int64* v4;
  unsigned __int64 v7;
  int i;
  __int64* v9;
  char* v10;
  __int64 v11;
  __int64* v12;
  const char* v13;
  unsigned int* v14;
  char* v15;
  unsigned __int64 j;
  __int64* v17;
  char* v18;
  __int64 v19;
  __int64* v20;
  const char* v21;
  unsigned int* v22;
  char* v23;
  unsigned __int64 k;
  __int64* v25;
  char* v26;
  __int64 v27;
  __int64* v28;
  const char* v29;
  unsigned int* v30;
  char* v31;
  __int64 v32;
  char* v33;
  struct {
    __int64* v34;
    __int64* v35;
  } v34_;

  v3 = *(unsigned __int16*)(a2 + 120);
  v4 = result;
  if (*(_WORD*)(a2 + 120) == 0) {
    for (i = 0; i != 3; ++i) {
    LABEL_127:
      v32 = *v4;
      v33 = game_util_Format("L_Return%02d", i);
      result = (__int64*)ui_LayoutAccessor_SetPaneVisible_alt1(v32, v33, 0);
    }
    return result;
  }
  v7 = 0;
  i = 0;
  do {
    if (*(_BYTE*)(*(_QWORD*)(a2 + 128) + v7) != 3) {
      goto LABEL_4;
    }
    if (i > 2) {
      break;
    }
    v9 = (__int64*)*v4;
    v10 = game_util_Format("L_Return%02d", i);
    LayoutAccessor_1560070((void*)(&v34_.v34), v9, v10);
    result = v34_.v35;
    if (v34_.v35 != nullptr) {
      v11 = std___1___shared_weak_count_lock_alt1((__int64)v34_.v35);
      v12 = v34_.v34;
      result = v34_.v35;
      if (v34_.v35 != nullptr) {
        result = (__int64*)std___1___shared_weak_count___release_weak_alt1(
            (__int64)v34_.v35);
      }
      if (v11 != 0 && v12 != nullptr) {
        LayoutAccessor_155e830((__int64)v12, 1);
        ui_LayoutAccessor_SetPaneVisible_alt1((__int64)v12, "T_Txt", a3 & 1);
        if ((a3 & 1) != 0) {
          if ((unsigned __int8)v7 <= 2u) {
            if ((_BYTE)v7 != 0) {
              if ((unsigned __int8)v7 == 1) {
                if (game_GameModeData_instance_ != 0) {
                  if (*(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
                    v13 = "MID_Sys_HonorExp_Part3";
                  }
                  else {
                    v13 = "MID_Sys_HonorExp";
                  }
                }
                else {
                  v13 = "MID_Sys_HonorExp";
                }
              }
              else {
                v13 = "MID_Sys_Gold";
              }
            }
            else {
              v13 = "MID_Sys_Exp";
            }
          }
          else if ((unsigned __int8)v7 > 4u) {
            if ((unsigned __int8)v7 == 5) {
              v13 = "MID_Sys_Contribution";
            }
            else if ((unsigned __int8)v7 == 6) {
              v13 = "MID_Sys_ForcePower";
            }
            else {
              v13 = nullptr;
            }
          }
          else if ((unsigned __int8)v7 == 3) {
            v13 = "MID_Sys_ReliancePt";
          }
          else {
            v13 = "MID_Sys_ItemEtc";
          }
          LayoutAccessor_1562060(v12, "T_Txt", v13);
        }
        v14 = (unsigned int*)game_util_Format(
            "IconUp_%02d",
            (unsigned int)*(unsigned __int8*)(*(_QWORD*)(a2 + 128) +
                                              (unsigned __int8)v7) -
                1);
        GameHr_1562680_alt1((__int64)v12, v14, 0x1.0000000000000p+0f);
        result = (__int64*)ui_LayoutAccessor_FindPane_alt1(v12, "IconReturn");
        if (result != nullptr) {
          result = (__int64*)__dynamic_cast(result, GameData_212d670[0],
                                            GameData_212d678[0], 0);
          if (result != nullptr) {
            v15 = &GameData_1a9f09e;
            if ((unsigned __int8)v7 <= 6u) {
              v15 = GameData_20ae668[v7 & 7];
            }
            result = (__int64*)Manager_136a920_alt1(
                ui_Manager_instance_ + 1264, (__int64)result, 0, 7u, v15);
          }
        }
      LABEL_40:
        if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
          result =
              (__int64*)std___1___shared_weak_count___release_weak_alt1(v11);
        }
        goto LABEL_3;
      }
      if (v11 != 0) {
        goto LABEL_40;
      }
    }
  LABEL_3:
    v3 = *(unsigned __int16*)(a2 + 120);
    ++i;
  LABEL_4:
    ++v7;
  } while (v7 < v3);
  if (v3 != 0) {
    for (j = 0; j < v3; ++j) {
      if (*(_BYTE*)(*(_QWORD*)(a2 + 128) + j) != 2) {
        continue;
      }
      if (i > 2) {
        break;
      }
      v17 = (__int64*)*v4;
      v18 = game_util_Format("L_Return%02d", i);
      LayoutAccessor_1560070((void*)(&v34_.v34), v17, v18);
      result = v34_.v35;
      if (v34_.v35 != nullptr) {
        v19 = std___1___shared_weak_count_lock_alt1((__int64)v34_.v35);
        v20 = v34_.v34;
        result = v34_.v35;
        if (v34_.v35 != nullptr) {
          result = (__int64*)std___1___shared_weak_count___release_weak_alt1(
              (__int64)v34_.v35);
        }
        if (v19 != 0 && v20 != nullptr) {
          LayoutAccessor_155e830((__int64)v20, 1);
          ui_LayoutAccessor_SetPaneVisible_alt1((__int64)v20, "T_Txt", a3 & 1);
          if ((a3 & 1) != 0) {
            if ((unsigned __int8)j <= 2u) {
              if ((_BYTE)j != 0) {
                if ((unsigned __int8)j == 1) {
                  if (game_GameModeData_instance_ != 0) {
                    if (*(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
                      v21 = "MID_Sys_HonorExp_Part3";
                    }
                    else {
                      v21 = "MID_Sys_HonorExp";
                    }
                  }
                  else {
                    v21 = "MID_Sys_HonorExp";
                  }
                }
                else {
                  v21 = "MID_Sys_Gold";
                }
              }
              else {
                v21 = "MID_Sys_Exp";
              }
            }
            else if ((unsigned __int8)j > 4u) {
              if ((unsigned __int8)j == 5) {
                v21 = "MID_Sys_Contribution";
              }
              else if ((unsigned __int8)j == 6) {
                v21 = "MID_Sys_ForcePower";
              }
              else {
                v21 = nullptr;
              }
            }
            else if ((unsigned __int8)j == 3) {
              v21 = "MID_Sys_ReliancePt";
            }
            else {
              v21 = "MID_Sys_ItemEtc";
            }
            LayoutAccessor_1562060(v20, "T_Txt", v21);
          }
          v22 = (unsigned int*)game_util_Format(
              "IconUp_%02d",
              (unsigned int)*(unsigned __int8*)(*(_QWORD*)(a2 + 128) +
                                                (unsigned __int8)j) -
                  1);
          GameHr_1562680_alt1((__int64)v20, v22, 0x1.0000000000000p+0f);
          result = (__int64*)ui_LayoutAccessor_FindPane_alt1(v20, "IconReturn");
          if (result != nullptr) {
            result = (__int64*)__dynamic_cast(result, GameData_212d670[0],
                                              GameData_212d678[0], 0);
            if (result != nullptr) {
              v23 = &GameData_1a9f09e;
              if ((unsigned __int8)j <= 6u) {
                v23 = GameData_20ae668[j & 7];
              }
              result = (__int64*)Manager_136a920_alt1(
                  ui_Manager_instance_ + 1264, (__int64)result, 0, 7u, v23);
            }
          }
        LABEL_81:
          if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
            result =
                (__int64*)std___1___shared_weak_count___release_weak_alt1(v19);
          }
          goto LABEL_44;
        }
        if (v19 != 0) {
          goto LABEL_81;
        }
      }
    LABEL_44:
      v3 = *(unsigned __int16*)(a2 + 120);
      ++i;
    }
    if (v3 != 0) {
      for (k = 0; k < v3; ++k) {
        if (*(_BYTE*)(*(_QWORD*)(a2 + 128) + k) != 1) {
          continue;
        }
        if (i > 2) {
          return result;
        }
        v25 = (__int64*)*v4;
        v26 = game_util_Format("L_Return%02d", i);
        LayoutAccessor_1560070((void*)(&v34_.v34), v25, v26);
        result = v34_.v35;
        if (v34_.v35 != nullptr) {
          v27 = std___1___shared_weak_count_lock_alt1((__int64)v34_.v35);
          v28 = v34_.v34;
          result = v34_.v35;
          if (v34_.v35 != nullptr) {
            result = (__int64*)std___1___shared_weak_count___release_weak_alt1(
                (__int64)v34_.v35);
          }
          if (v27 != 0 && v28 != nullptr) {
            LayoutAccessor_155e830((__int64)v28, 1);
            ui_LayoutAccessor_SetPaneVisible_alt1((__int64)v28, "T_Txt",
                                                  a3 & 1);
            if ((a3 & 1) != 0) {
              if ((unsigned __int8)k <= 2u) {
                if ((_BYTE)k != 0) {
                  if ((unsigned __int8)k == 1) {
                    if (game_GameModeData_instance_ != 0) {
                      if (*(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
                        v29 = "MID_Sys_HonorExp_Part3";
                      }
                      else {
                        v29 = "MID_Sys_HonorExp";
                      }
                    }
                    else {
                      v29 = "MID_Sys_HonorExp";
                    }
                  }
                  else {
                    v29 = "MID_Sys_Gold";
                  }
                }
                else {
                  v29 = "MID_Sys_Exp";
                }
              }
              else if ((unsigned __int8)k > 4u) {
                if ((unsigned __int8)k == 5) {
                  v29 = "MID_Sys_Contribution";
                }
                else if ((unsigned __int8)k == 6) {
                  v29 = "MID_Sys_ForcePower";
                }
                else {
                  v29 = nullptr;
                }
              }
              else if ((unsigned __int8)k == 3) {
                v29 = "MID_Sys_ReliancePt";
              }
              else {
                v29 = "MID_Sys_ItemEtc";
              }
              LayoutAccessor_1562060(v28, "T_Txt", v29);
            }
            v30 = (unsigned int*)game_util_Format(
                "IconUp_%02d",
                (unsigned int)*(unsigned __int8*)(*(_QWORD*)(a2 + 128) +
                                                  (unsigned __int8)k) -
                    1);
            GameHr_1562680_alt1((__int64)v28, v30, 0x1.0000000000000p+0f);
            result =
                (__int64*)ui_LayoutAccessor_FindPane_alt1(v28, "IconReturn");
            if (result != nullptr) {
              result = (__int64*)__dynamic_cast(result, GameData_212d670[0],
                                                GameData_212d678[0], 0);
              if (result != nullptr) {
                v31 = &GameData_1a9f09e;
                if ((unsigned __int8)k <= 6u) {
                  v31 = GameData_20ae668[k & 7];
                }
                result = (__int64*)Manager_136a920_alt1(
                    ui_Manager_instance_ + 1264, (__int64)result, 0, 7u, v31);
              }
            }
          LABEL_122:
            if (atomic_fetch_add((atomic_ullong* volatile)(v27 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v27 + 16LL))(v27);
              result =
                  (__int64*)std___1___shared_weak_count___release_weak_alt1(
                      v27);
            }
            goto LABEL_85;
          }
          if (v27 != 0) {
            goto LABEL_122;
          }
        }
      LABEL_85:
        v3 = *(unsigned __int16*)(a2 + 120);
        ++i;
      }
    }
  }
  if (i <= 2) {
    goto LABEL_127;
  }
  return result;
}

#pragma GCC visibility pop
