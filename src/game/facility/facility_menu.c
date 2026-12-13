#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

__int64 _ZN4game4menu9BasicMenu13Unknown16dea40Ebbb(_QWORD, _QWORD, _QWORD,
                                                    _QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_IsVibrationEnabled(_QWORD);
extern __int64 (*GameData_205e0b8[])();
extern __int64 GameData_21312b8[2];
extern __int64 game_g_game_setting;
extern __int64* GameData_212e008[9];
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD);
_QWORD* game_facility_FacilityMenu_SetSelectedNotUsedItem(__int64 a1,
                                                          __int64 a2);
__int64
game_facility_FacilityMenu_SetSelectedNotUsedItem_lambda0_Invoke(__int64 a1,
                                                                 _QWORD* a2);

__int64 BasicMenuCursor_16e0c00(_QWORD, _QWORD);
extern _UNKNOWN* GameData_1f50948;
extern __int64 (*GameData_1ff9540[])();
extern __int64 (*GameData_1ff99c8[])();
extern __int64 (*GameData_1ff9a98[])();
extern __int64 (*GameData_1ffa150[])();
extern __int64 GameData_212bf68;
extern _UNKNOWN* GameData_212c730;
extern __int64 GameData_2246c48;
extern _UNKNOWN GameData_2246c70;
extern _UNKNOWN GameData_2246c88;
__int64 GameHr_145bec0(_QWORD, _QWORD);
__int64 GameHr_2b0(_QWORD, __int64, __int64);
__int64 GameHr_94c660(_QWORD);
__int64 game_facility_FacilityMenu_fa6720_hr(_QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64
_ZNSt3__16vectorIPN4game11UnrecoveredILj30EEENS_9allocatorIS4_EEED2B8nn210108Ev();
__int64 __cxa_guard_acquire_plt(_QWORD);
__int64 __cxa_guard_release_plt(_QWORD);
__int64 game_facility_FacilityMenu_fa6560(__int64 a1, __int64 a2);
extern __int64 (*GameData_1ff9b60[])();
extern __int64 (*GameData_1ff9fd0[])();
extern __int64 (*GameData_1ffa0a0[])();
extern __int64 (*GameData_209d8c0[])();
extern __int64 (*GameData_209dd28[])();
extern __int64 (*GameData_209ddf8[])();
extern __int64* GameData_212dcc8[2];
extern __int64* GameData_212dcd0;
extern _DWORD* GameData_212dcd8;
extern int GameData_21f3ff4;
__int64 GameHr_145c3e0(void);
__n128 _ZNSt3__119__shared_weak_count14__release_weakEv_plt(_QWORD);
__int64 game_menu_16dcd30(_QWORD, _QWORD, _QWORD, _QWORD);
void game_facility_FacilityMenu_fa6720(_QWORD* a1, __int64 a2);

_QWORD* game_facility_FacilityMenu_SetSelectedNotUsedItem(__int64 a1,
                                                          __int64 a2)
{
  __int64 v3;
  __int64 v4;
  _QWORD* result;
  unsigned __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  struct {
    _QWORD v12[4];
    _QWORD* v13;
  } v12_;
  __int64 v14;

  v4 = *(_QWORD*)(a1 + 232);
  v3 = *(_QWORD*)(a1 + 240);
  v12_.v12[0] = GameData_205e0b8;
  v12_.v12[1] = a1;
  result = v12_.v12;
  v12_.v13 = v12_.v12;
  if (v3 == v4) {
    goto LABEL_12;
  }
  v6 = 0;
  v7 = GameData_212e008[0];
  v8 = GameData_21312b8[0];
  do {
    v9 = *(_QWORD*)(v4 + 8 * v6);
    if (v9 != 0) {
      v10 = __dynamic_cast(v9, v7, v8, 0);
      if (v10 == 0) {
        goto LABEL_3;
      }
      v14 = v10;
      if (v12_.v13 == nullptr) {
        _ZNSt3__125__throw_bad_function_callB8nn210108Ev(0, a2);
      }
      if (((*(__int64 (**)(_QWORD*, __int64*))(*v12_.v13 + 48LL))(v12_.v13,
                                                                  &v14) &
           1) != 0) {
        break;
      }
      v4 = *(_QWORD*)(a1 + 232);
      v3 = *(_QWORD*)(a1 + 240);
    }
  LABEL_3:
    ++v6;
  } while (v6 < (v3 - v4) >> 3);
  result = v12_.v13;
  if (v12_.v13 != v12_.v12) {
    if (v12_.v13 != nullptr) {
      v11 = 40;
      return (_QWORD*)(*(__int64 (**)(_QWORD*, __int64))(*result + v11))(result,
                                                                         a2);
    }
    return result;
  }
LABEL_12:
  v11 = 32;
  return (_QWORD*)(*(__int64 (**)(_QWORD*, __int64))(*result + v11))(result,
                                                                     a2);
}

__int64

game_facility_FacilityMenu_SetSelectedNotUsedItem_lambda0_Invoke(__int64 a1,
                                                                 _QWORD* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int v7;

  v2 = *a2;
  v3 = *(_QWORD*)(a1 + 8);
  if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*a2 + 560LL))(*a2) & 0x70000) != 0 ||
      ((*(__int64 (**)(__int64))(*(_QWORD*)v2 + 464LL))(v2) & 1) == 0) {
    return 0;
  }
  v4 = *(_QWORD*)(v3 + 336);
  if (v4 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v4 + 168LL))(v4);
  }
  *(_QWORD*)(v3 + 336) = v2;
  _ZN4game4menu9BasicMenu13Unknown16dea40Ebbb(v3, 1, 0, 0);
  v5 = *(_QWORD*)(v3 + 336);
  if (v5 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v5 + 160LL))(v5);
    game_IsVibrationEnabled(game_g_game_setting + 712);
    v6 = *(_QWORD*)(v3 + 336);
    v7 = 4;
    if (v6 != 0) {
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v6 + 120LL))(v6) & 1) != 0) {
        v7 = 4;
      }
      else {
        v7 = 0;
      }
    }
  }
  else {
    v7 = 4;
  }
  *(_DWORD*)(v3 + 356) = *(_DWORD*)(v3 + 356) & 0xFFFFFFFB | v7;
  return 1;
}

__int64 game_facility_FacilityMenu_fa6560(__int64 a1, __int64 a2)
{
  _QWORD* v4;
  _QWORD* v5;
  __int64 result;
  __int64** v7;
  __int64* v8;
  __int64* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  v4 = (_QWORD*)GameData_212bf68;
  v5 = (_QWORD*)fw_memory_HeapManager_Allocate(*(_QWORD*)GameData_212bf68, 1088,
                                               16, 0);
  game_facility_FacilityMenu_fa6720_hr(v5, "LessonMenu");
  v5[133] = 0;
  v5[134] = 0;
  v5[135] = 0;
  *v5 = GameData_1ff9540;
  v5[22] = GameData_1ff99c8;
  v5[132] = GameData_1ff9a98;
  result = ProcInst_657850(v5, GameData_212c730, "ProcLessonMenu", 1, a1);
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_2246c88,
                            memory_order_acquire) &
       1) == 0) {
    result = __cxa_guard_acquire_plt(&GameData_2246c88);
    if ((_DWORD)result != 0) {
      GameHr_2b0(
          _ZNSt3__16vectorIPN4game11UnrecoveredILj30EEENS_9allocatorIS4_EEED2B8nn210108Ev,
          (__int64)&GameData_2246c70, (__int64)&GameData_1f50948);
      result = __cxa_guard_release_plt(&GameData_2246c88);
    }
  }
  if (a2 != 0) {
    v12 = *(_QWORD*)(a2 + 8);
    result = GameHr_145bec0(&GameData_2246c48, &v12);
    v7 = (__int64**)&GameData_2246c70;
    if (result != 0) {
      v7 = (__int64**)(result + 24);
    }
  }
  else {
    v7 = (__int64**)&GameData_2246c70;
  }
  v8 = *v7;
  v9 = v7[1];
  if (*v7 != v9) {
    do {
      v10 = *v8++;
      v11 = fw_memory_HeapManager_Allocate(*v4, 104, 16, 0);
      *(_WORD*)(v11 + 16) = 0;
      *(_DWORD*)(v11 + 40) = 0;
      *(_QWORD*)(v11 + 48) = 0;
      *(_QWORD*)(v11 + 56) = 0;
      *(_QWORD*)(v11 + 64) = 0;
      *(_QWORD*)(v11 + 72) = 0;
      *(_WORD*)(v11 + 80) = 257;
      *(_BYTE*)(v11 + 82) = 1;
      *(_QWORD*)v11 = GameData_1ffa150;
      *(_QWORD*)(v11 + 8) = 0;
      *(_QWORD*)(v11 + 88) = v10;
      *(_DWORD*)(v11 + 96) = GameHr_94c660(v10);
      result = BasicMenuCursor_16e0c00(v5, v11);
    } while (v8 != v9);
  }
  return result;
}

void game_facility_FacilityMenu_fa6720(_QWORD* a1, __int64 a2)
{
  __int64 v3;
  __int64* v4;
  __int64* v5;
  __int64* v6;
  __int64* v7;
  __int64 v8;
  struct {
    __int64 v9;
    __int64 v10;
  } v9_;

  v9_.v9 = 0;
  v9_.v10 = 0;
  game_menu_16dcd30(a1, a2, &v9_.v9, 0);
  v3 = v9_.v10;
  *a1 = GameData_209d8c0;
  a1[22] = GameData_209dd28;
  a1[132] = GameData_209ddf8;
  if (v3 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
    _ZNSt3__119__shared_weak_count14__release_weakEv_plt(v3);
  }
  *a1 = GameData_1ff9b60;
  a1[22] = GameData_1ff9fd0;
  a1[132] = GameData_1ffa0a0;
  v4 = GameData_212dcd0;
  if (*GameData_212dcd0 != 0) {
    ++GameData_21f3ff4;
  }
  else {
    v5 = (__int64*)fw_memory_HeapManager_Allocate(*(_QWORD*)GameData_212bf68,
                                                  96, 16, 0);
    v6 = v5;
    if (*v4 == 0) {
      *v4 = (__int64)v5;
      *GameData_212dcd8 = 1;
    }
    v7 = GameData_212dcc8[0];
    v5[6] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    v5[10] = 0;
    v5[11] = 0;
    v5[2] = -1;
    v5[3] = -1;
    v5[4] = -1;
    v5[5] = -1;
    *v5 = (__int64)(v7 + 2);
    v5[1] = -1;
    GameHr_145c3e0();
    v8 = *v6;
    *v4 = (__int64)v6;
    (*(void (**)(__int64*))(v8 + 16))(v6);
  }
}

#pragma GCC visibility pop
