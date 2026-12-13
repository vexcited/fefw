#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 BasicMenuCursor_16e0c00(_QWORD, _QWORD);
__int64 game_facility_19350e0(__int64);
__int64 game_facility_anonymous_1935e90_rt(_QWORD, _QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_VariableManager_SetFlag(_QWORD, _QWORD);
__int64 game_menu_BasicMenu_Unknown96(__int64);
extern __int64 (*game_facility_anonymous_IndividualMenuItem_vtable[])();
extern __int64 GameData_21168b8;
extern __int64 GameData_2131c50[48];
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64* GameData_212dcd0;
extern __int64* GameData_21319e8[10];
const char* IndividualListMenu_Unknown43(__int64 a1, char a2);
__int64 IndividualListMenu_1935950(__int64 a1);
__int64 IndividualListMenu_1935980(__int64 a1);
__int64 IndividualListMenu_Unknown128(__int64 a1);
__int64 game_19f0540(_QWORD, _QWORD);
__int64
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj2ELm4ELm4EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
        _QWORD, _QWORD);
__int64 GameHr_928b80(_QWORD, _QWORD);
extern __int64 GameData_21f3ff8;
__int64
game_facility_anonymous_IndividualListMenu_IndividualListMenu_closure_Invoke(
    __int64 a1, _QWORD* a2);
bool game_facility_anonymous_IndividualListMenu_SortAndFilter_closure_Invoke(
    __int64 a1, __int64 a2, __int64 a3);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 GameHr_159dda0(__int64, char, char);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
extern __int64 (*GameData_2117850[])();
extern __int64 ui_LayoutAccessor_empty_;
void BasicMenu_16e1f40(_QWORD*, __int64, __int64);
__int64 IndividualListMenu_Unknown30(__int64 result, char a2);
__int64 game_facility_anonymous_IndividualListMenu_SortAndFilter(__int64 a1);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LayoutAccessor_1562cf0(__int64 result, const char*);
__int64 game_facility_anonymous_1935e90(__int64, char);
__int64 game_gameui_Util_SetUnitInfoMasteryLevel(_QWORD*, __int64);
extern __int64* GameData_212e008[9];
extern __int64 GameData_21175a8;
__int64 IndividualListMenu_1935790(__int64 a1);

__int64 LayoutAccessor_155ea30(__int64*);
__int64 ui_1567590(__int64 result, char);
__int64 IndividualListMenu_1935e90(__int64 a1, char a2);

__int64 IndividualListMenu_Unknown30(__int64 result, char a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v5;
  __int64 v6;
  atomic_ullong* v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  atomic_ullong* v12;
  __int64* v13;
  __int64* v14;
  __int64* v15;
  struct {
    __int64 v16;
    __int64 v17;
  } v16_;
  struct {
    __int64 v18;
    __int64 v19;
  } v18_;

  v2 = *(_QWORD*)(result + 336);
  if (v2 != 0) {
    v3 = *(_QWORD*)(v2 + 56);
    if (v3 != 0) {
      v5 = std___1___shared_weak_count_lock(v3);
      if (v5 != 0) {
        v6 = v5;
        v7 = (atomic_ullong*)(v5 + 8);
        v8 = *(__int64**)(v2 + 48);
        if (atomic_fetch_add(v7, 0xFFFFFFFFFFFFFFFFLL) != 0) {
          if (v8 != nullptr) {
            goto LABEL_7;
          }
        }
        else {
          v14 = v8;
          (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
          std___1___shared_weak_count___release_weak(v6);
          v8 = v14;
          if (v14 != nullptr) {
          LABEL_7:
            LayoutAccessor_1560070((void*)(&v18_.v18), v8, "L_Change/L_ArrowL");
            GameHr_159dda0((__int64)&v18_.v18, a2 & 1, 0);
            if (v18_.v19 != 0) {
              std___1___shared_weak_count___release_weak(v18_.v19);
            }
            v9 = *(_QWORD*)(v2 + 56);
            if (v9 != 0) {
              v10 = std___1___shared_weak_count_lock(v9);
              if (v10 != 0) {
                v11 = v10;
                v12 = (atomic_ullong*)(v10 + 8);
                v13 = *(__int64**)(v2 + 48);
                if (atomic_fetch_add(v12, 0xFFFFFFFFFFFFFFFFLL) != 0) {
                  if (v13 != nullptr) {
                    goto LABEL_14;
                  }
                }
                else {
                  v15 = v13;
                  (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
                  std___1___shared_weak_count___release_weak(v11);
                  v13 = v15;
                  if (v15 != nullptr) {
                  LABEL_14:
                    LayoutAccessor_1560070((void*)(&v16_.v16), v13,
                                           "L_Change/L_ArrowR");
                    GameHr_159dda0((__int64)&v16_.v16, a2 & 1, 0);
                    result = v16_.v17;
                    if (v16_.v17 != 0) {
                      return std___1___shared_weak_count___release_weak(
                          v16_.v17);
                    }
                    return result;
                  }
                }
              }
            }
            v13 = &ui_LayoutAccessor_empty_;
            goto LABEL_14;
          }
        }
      }
    }
    v8 = &ui_LayoutAccessor_empty_;
    goto LABEL_7;
  }
  return result;
}

const char* IndividualListMenu_Unknown43(__int64 a1, char a2)
{
  const char* v2;

  v2 = "MID_Menu_Default";
  if (a2 == 1) {
    v2 = "MID_Menu_Lv_Ascending";
  }
  if (a2 == 2) {
    return "MID_Menu_Lv_Descending";
  }
  else {
    return v2;
  }
}

__int64 IndividualListMenu_1935790(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v8;
  __int64 v9;
  _QWORD v10[2];
  struct {
    __int64 v11;
    __int64 v12;
  } v11_;
  __int64 v13;

  LayoutAccessor_1560070((void*)(&v11_.v11),
                         (__int64*)(*(_QWORD*)(a1 + 1056) + 200LL),
                         "L_UnitInfo00");
  if (v11_.v12 == 0) {
    return game_facility_anonymous_1935e90(*(_QWORD*)(a1 + 1056), 0);
  }
  v2 = std___1___shared_weak_count_lock(v11_.v12);
  v3 = v11_.v11;
  if (v2 != 0) {
    v4 = v11_.v11;
  }
  else {
    v4 = 0;
  }
  if (v11_.v12 != 0) {
    std___1___shared_weak_count___release_weak(v11_.v12);
  }
  if (v4 == 0 ||
      (LayoutAccessor_155e830(v3, 0), (v5 = *(_QWORD*)(a1 + 336)) == 0) ||
      (v6 = __dynamic_cast(v5, GameData_212e008[0], &GameData_21175a8, 0)) ==
          0 ||
      ((*(__int64 (**)(__int64))(*(_QWORD*)v6 + 480LL))(v6) & 1) != 0) {
    if (v2 == 0) {
      return game_facility_anonymous_1935e90(*(_QWORD*)(a1 + 1056), 0);
    }
    goto LABEL_12;
  }
  LayoutAccessor_155e830(v3, 1);
  v10[0] = v4;
  v10[1] = v2;
  if (v2 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v2 + 16), 1u,
                              memory_order_relaxed);
  }
  v13 = 0;
  if ((unsigned __int64)*(int*)(v6 + 40) <
      (unsigned __int64)((*(_QWORD*)(*GameData_212dcd0 + 56) -
                          *(_QWORD*)(*GameData_212dcd0 + 48)) >>
                         3)) {
    v13 = *(_QWORD*)(*(_QWORD*)(*GameData_212dcd0 + 48) +
                     8LL * *(int*)(v6 + 40));
  }
  game_gameui_Util_SetUnitInfoMasteryLevel(v10, v13);
  if (v2 != 0) {
    std___1___shared_weak_count___release_weak(v2);
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v2 + 16), 1u,
                              memory_order_relaxed);
    v8 = std___1___shared_weak_count_lock(v2);
    if (v8 != 0) {
      v9 = v8;
      LayoutAccessor_1562cf0(v3, "Info00");
      if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
        std___1___shared_weak_count___release_weak(v9);
      }
    }
    std___1___shared_weak_count___release_weak(v2);
  LABEL_12:
    if (atomic_fetch_add((atomic_ullong* volatile)(v2 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v2 + 16LL))(v2);
      std___1___shared_weak_count___release_weak(v2);
    }
  }
  return game_facility_anonymous_1935e90(*(_QWORD*)(a1 + 1056), 0);
}

__int64 IndividualListMenu_1935950(__int64 a1)
{
  game_menu_BasicMenu_Unknown96(a1);
  return game_facility_anonymous_1935e90_rt(*(_QWORD*)(a1 + 1056), 0);
}

__int64 IndividualListMenu_1935980(__int64 a1)
{
  __int64 v2;

  v2 = __dynamic_cast(*(_QWORD*)(a1 + 1056), GameData_21319e8[0],
                      &GameData_21168b8, 0);
  game_facility_19350e0(v2);
  game_facility_anonymous_1935e90_rt(*(_QWORD*)(a1 + 1056), 1);
  return 12;
}

__int64 IndividualListMenu_Unknown128(__int64 a1)
{
  _QWORD* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 result;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  _BYTE* v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;

  v2 = (_QWORD*)fw_memory_g_heap_manager_ptr;
  v3 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      88, 16, 0);
  *(_QWORD*)(v3 + 72) = 0;
  *(_QWORD*)(v3 + 80) = 0;
  *(_QWORD*)(v3 + 16) = 0;
  *(_QWORD*)(v3 + 24) = 0;
  v4 = v3;
  *(_QWORD*)(v3 + 32) = 0;
  *(_QWORD*)(v3 + 40) = 0;
  *(_QWORD*)(v3 + 48) = 0;
  *(_QWORD*)(v3 + 56) = 0;
  *(_QWORD*)(v3 + 64) = 0;
  *(_WORD*)(v3 + 80) = 257;
  *(_BYTE*)(v3 + 82) = 1;
  *(_QWORD*)v3 = GameData_2131c50[0] + 16;
  *(_QWORD*)(v3 + 8) = 0;
  v5 = *(_QWORD*)(a1 + 344);
  if (v5 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v5 + 8LL))(v5);
  }
  result = *(_QWORD*)(a1 + 1056);
  *(_QWORD*)(v4 + 8) = a1;
  *(_QWORD*)(a1 + 344) = v4;
  if (result != 0) {
    result = __dynamic_cast(result, GameData_21319e8[0], &GameData_21168b8, 0);
    v7 = result;
  }
  else {
    v7 = 0;
  }
  v8 = GameData_212dcd0;
  if ((int)((*(_QWORD*)(*GameData_212dcd0 + 56) -
             *(_QWORD*)(*GameData_212dcd0 + 48)) >>
            3) >= 1) {
    v9 = 0;
    while (1) {
      v10 = fw_memory_HeapManager_Allocate(*v2, 120, 16, 0);
      v11 = *v8;
      *(_WORD*)(v10 + 16) = 0;
      *(_QWORD*)(v10 + 48) = 0;
      *(_QWORD*)(v10 + 56) = 0;
      v12 = v10;
      *(_QWORD*)(v10 + 64) = 0;
      *(_QWORD*)(v10 + 72) = 0;
      *(_WORD*)(v10 + 80) = 257;
      *(_BYTE*)(v10 + 82) = 1;
      *(_QWORD*)v10 = game_facility_anonymous_IndividualMenuItem_vtable;
      *(_QWORD*)(v10 + 8) = 0;
      *(_QWORD*)(v10 + 88) = v7;
      *(_QWORD*)(v10 + 96) = 0;
      *(_QWORD*)(v10 + 104) = 0;
      *(_DWORD*)(v10 + 40) = v9;
      v13 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v11 + 48) + 8 * v9) + 392LL);
      if (v13 == 0) {
        break;
      }
      if (game_GameModeData_instance_ == 0) {
        break;
      }
      v14 = game_GameVariableTable_Find(
          *(_QWORD*)(game_GameModeData_instance_ + 48),
          *(_QWORD*)(v13 + 24) + 1352LL);
      if (v14 == 0) {
        break;
      }
      v15 = *(_DWORD*)(v14 + 32);
      v16 = (_BYTE*)(v12 + 112);
      if ((_BYTE)v15 == 0) {
        goto LABEL_16;
      }
      *v16 = v15;
    LABEL_9:
      *(_DWORD*)(*(_QWORD*)(*v8 + 72) + 4LL * *(int*)(v12 + 40)) =
          (unsigned __int8)v15;
      result = BasicMenuCursor_16e0c00(a1, v12);
      if (++v9 >= (int)((*(_QWORD*)(*v8 + 56) - *(_QWORD*)(*v8 + 48)) >> 3)) {
        return result;
      }
    }
    v16 = (_BYTE*)(v12 + 112);
  LABEL_16:
    v17 = *v8;
    LOBYTE(v15) = 1;
    v18 = *(int*)(v12 + 40);
    *(_BYTE*)(v12 + 112) = 1;
    v19 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v17 + 48) + 8 * v18) + 392LL);
    if (v19 != 0) {
      game_VariableManager_SetFlag(*(_QWORD*)(v19 + 24) + 1352LL, 1);
      LOBYTE(v15) = *v16;
    }
    goto LABEL_9;
  }
  return result;
}

__int64 game_facility_anonymous_IndividualListMenu_SortAndFilter(__int64 a1)
{
  int v1;
  __int64 v2;
  __int64 result;
  __int64 v4;
  struct {
    __int64 (**v5)();
    char v6;
    char gap9_[23];
    __int64 (***v7)();
  } v5_;
  struct {
    _BYTE v8[32];
    _BYTE* v9;
  } v8_;

  v1 = *(_DWORD*)(a1 + 200);
  v8_.v9 = nullptr;
  v5_.v5 = GameData_2117850;
  v5_.v7 = &v5_.v5;
  v5_.v6 = v1;
  BasicMenu_16e1f40((_QWORD*)a1, (__int64)v8_.v8, (__int64)&v5_.v5);
  if (v5_.v7 == &v5_.v5) {
    v2 = 4;
  }
  else {
    if (v5_.v7 == nullptr) {
      goto LABEL_6;
    }
    v2 = 5;
  }
  ((__int64 (*)(__int64))(*v5_.v7)[v2])((__int64)v5_.v7);
LABEL_6:
  result = (__int64)v8_.v9;
  if (v8_.v9 == v8_.v8) {
    v4 = 32;
  }
  else {
    if (v8_.v9 == nullptr) {
      return result;
    }
    v4 = 40;
  }
  return (*(__int64 (**)(__int64))(*(_QWORD*)v8_.v9 + v4))((__int64)v8_.v9);
}

__int64

game_facility_anonymous_IndividualListMenu_IndividualListMenu_closure_Invoke(
    __int64 a1, _QWORD* a2)
{
  __int64* v2;
  __int64 result;
  __int64 v4;
  int v5;

  v2 = GameData_212dcd0;
  result = GameHr_928b80(*GameData_212dcd0, *a2);
  if ((result & 1) != 0) {
    v4 = *v2;
    v5 = 1;
    return _ZNSt3__16vectorIN4game16UnrecoveredValueILj2ELm4ELm4EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
        v4 + 72, &v5);
  }
  return result;
}

bool game_facility_anonymous_IndividualListMenu_SortAndFilter_closure_Invoke(
    __int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  bool v17;
  char v18;
  // One record in the original frame.
  struct __attribute__((packed, aligned(16))) {
    __int64 v19;
    __int16 v20;
    char v21;
    char gap11_[1];
    int v22;
    char v23;
  } v19_;
  // One record in the original frame.
  struct __attribute__((packed, aligned(16))) {
    __int64 v24;
    __int16 v25;
    char v26;
    char gap35_[1];
    int v27;
    char v28;
    char gap41_[7];
    __int64 v29;
    __int64 v30;
  } v24_;

  v5 = *(int*)(*(_QWORD*)a2 + 40LL);
  v6 = *(int*)(*(_QWORD*)a3 + 40LL);
  v7 = *(_QWORD*)(GameData_21f3ff8 + 48);
  v8 = *(_QWORD*)(v7 + 8 * v5);
  v9 = *(_QWORD*)(v7 + 8 * v6);
  v10 = *(_DWORD*)(v8 + 504);
  v11 = *(_DWORD*)(v9 + 504);
  if (game_GameModeData_instance_ != 0) {
    v12 = *(unsigned __int8*)(a1 + 8);
    if (*(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
      v24_.v29 = v3;
      v24_.v30 = v4;
      v24_.v24 = v8;
      v24_.v25 = 0;
      v24_.v26 = 0;
      if (v12 == 1) {
        v13 = v11;
      }
      else {
        v13 = 0;
      }
      if (v12 == 1) {
        v14 = v10;
      }
      else {
        v14 = 0;
      }
      v19_.v19 = v9;
      if (v12 == 2) {
        v15 = 1;
      }
      else {
        v11 = v13;
        v15 = 0;
      }
      if (v12 != 2) {
        v10 = v14;
      }
      v19_.v20 = 0;
      v19_.v21 = 0;
      v24_.v27 = v10;
      v24_.v28 = v15;
      v19_.v22 = v11;
      v19_.v23 = v15;
      return game_19f0540(&v24_.v24, &v19_.v19) & 1;
    }
  }
  else {
    v12 = *(unsigned __int8*)(a1 + 8);
  }
  if (v12 == 2) {
    if (v10 != v11) {
      return v10 > v11;
    }
  }
  else if (v12 == 1) {
    v17 = v10 < v11;
    if (v10 != v11) {
    LABEL_22:
      v18 = v17;
      return v18 & 1;
    }
  }
  v17 = (int)v5 < (int)v6;
  goto LABEL_22;
}

__int64 IndividualListMenu_1935e90(__int64 a1, char a2)
{
  __int64 v3;
  __int64* v4;
  char v6;
  struct {
    __int64* v8;
    __int64 v9;
  } v8_;

  LayoutAccessor_1560070((void*)(&v8_.v8), (__int64*)(a1 + 200),
                         "L_UnitInfo00");
  if (v8_.v9 != 0) {
    v3 = std___1___shared_weak_count_lock(v8_.v9);
    v4 = v8_.v8;
    if (v8_.v9 != 0) {
      std___1___shared_weak_count___release_weak(v8_.v9);
    }
    if (v3 == 0 || v4 == nullptr) {
      v6 = 1;
      if (v3 == 0) {
        return ui_1567590((__int64)"ItemChange", (v6 & 1) == 0);
      }
    }
    else {
      v6 = LayoutAccessor_155ea30(v4) & (a2 ^ 1);
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
      std___1___shared_weak_count___release_weak(v3);
    }
  }
  else {
    v6 = 1;
  }
  return ui_1567590((__int64)"ItemChange", (v6 & 1) == 0);
}

#pragma GCC visibility pop
