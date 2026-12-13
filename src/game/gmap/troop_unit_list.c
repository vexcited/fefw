#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"
#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 (*game_gmap_TroopUnitList_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
_QWORD* TroopUnitList_Destructor_alt1(_QWORD* result) __asm__(
    "TroopUnitList_Destructor");
__int64 TroopUnitList_DeletingDestructor_alt1(_QWORD* a1) __asm__(
    "TroopUnitList_DeletingDestructor");
__int64 GameHr_6c2b50(_QWORD);
__int64 GameHr_6c3470(_QWORD, _QWORD);
__int64 GameHr_6d7010(_QWORD, _QWORD, _QWORD);
__int64 game_Unit_Destroy_Unit(_QWORD);
char* game_gmap_9964e0(char**, __int64);
extern __int64 (*game_gmap_TroopUnit_vtable[])();
__int64 game_gmap_TroopUnitList_CreateReinforce_lambda0_Invoke(__int64 a1,
                                                               __int64* a2);
__int64 GameHr_6c6da0(__int64);
__int64 TroopUnitList_995da0_hr(_QWORD*, __int64, int);
__int64 Impl_13261c0(__int64);
__int64 Troop_133e6e0(__int64);
__int64 Unit_6ca760(__int64, _WORD*);
__int64 Unit_6cb080(__int64, _WORD*);
__int64 game_6c51e0(__int64 result);
__int64 game_6c6ec0(__int64);
__n128 game_ae25e0(__int64, _DWORD*, __int64);
extern _QWORD game_g_shared_system_skills_ptr;
extern __int64 (*GameData_1fb2950[])();
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64 GameData_21f1618;
extern __int64 game_GameModeData_instance_;
extern int GameData_21d9724;
bool TroopUnitList_995fc0(__int64 a1);
__int64 game_gmap_TroopUnitList_CreateReinforce(__int64 result, __int64 a2,
                                                __int64 a3);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void TroopUnitList_Destructor(_QWORD* a1);
void TroopUnitList_DeletingDestructor(_QWORD* a1);

extern __int64 (*GameData_1fb2880[])();
extern __int64 GameData_21c9988;
__int64 TroopUnitList_995fc0_alt1(_QWORD);
__int64 Unit_6dcb40(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 _ZN4game4UnitD2Ev(_QWORD);
__int64 game_gmap_9964e0_alt1(_QWORD, _QWORD);
__int64 TroopUnitList_995da0(_QWORD* a1, __int64 a2, unsigned int a3);

__int64 GameHr_6c3470_alt1(__int64, __int64);
void __attribute__((noreturn)) std_vector_throw_length_error();
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
char* TroopUnitList_9964e0(char** a1, __int64 a2);

void TroopUnitList_Destructor(_QWORD* a1)
{
  __int64 v1;
  __int64 v2;
  void (***v4)(_QWORD);
  bool v5;
  __int64 v6;
  __int64 v7;

  v1 = a1[1];
  *a1 = game_gmap_TroopUnitList_vtable;
  if (v1 != 0) {
    v2 = a1[2];
    if (v1 == v2) {
      goto LABEL_7;
    }
    v4 = (void (***)(_QWORD))(v2 - 2224);
    do {
      (**v4)(v4);
      v5 = v4 == (void (***)(_QWORD))v1;
      v4 -= 278;
    } while (!v5);
    v6 = a1[1];
    a1[2] = v1;
    v1 = v6;
    if (v6 != 0) {
    LABEL_7:
      v7 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v7 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v7, v1);
    }
  }
}

void TroopUnitList_DeletingDestructor(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  void (***v5)(_QWORD);
  bool v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  v1 = a1[1];
  *a1 = game_gmap_TroopUnitList_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    v4 = a1[2];
    if (v1 == v4) {
      goto LABEL_7;
    }
    v5 = (void (***)(_QWORD))(v4 - 2224);
    do {
      (**v5)(v5);
      v6 = v5 == (void (***)(_QWORD))v1;
      v5 -= 278;
    } while (!v6);
    v7 = a1[1];
    a1[2] = v1;
    v1 = v7;
    if (v7 != 0) {
    LABEL_7:
      v8 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v8 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v8, v1);
    }
  }
  v9 = 128;
  if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
    v9 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v9, (__int64)a1);
}

bool TroopUnitList_995fc0(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v10;
  __int64 v11;
  int v12;
  int v14;
  int v15;

  v2 = *(_QWORD*)(a1 + 8);
  v1 = *(_QWORD*)(a1 + 16);
  if (v1 != v2) {
    v3 = 416;
    v4 = 1;
    v6 = *(_QWORD*)(a1 + 8);
    do {
      v10 = *(_DWORD*)(v6 + v3);
      if ((v10 & 0x200000) != 0) {
        *(_BYTE*)(v6 + v3 + 85) &= 0x1Fu;
        v6 = *(_QWORD*)(a1 + 8);
        v10 = *(_DWORD*)(v6 + v3);
      }
      v7 = v6 + v3;
      v3 += 2224;
      *(_BYTE*)(v7 + 85) = v4;
      *(_DWORD*)v7 = v10 | 0x200000;
      v6 = *(_QWORD*)(a1 + 8);
      v8 = *(_QWORD*)(a1 + 16);
    } while (0x3AEF6CA970586723LL * ((v8 - v6) >> 4) > v4++);
    if (v6 != v8) {
      do {
        v15 = GameData_21d9724 & 0xFFF;
        Unit_6cb080(v6, &v15);
        v6 += 2224;
      } while (v6 != v8);
      v6 = *(_QWORD*)(a1 + 8);
      v8 = *(_QWORD*)(a1 + 16);
    }
    if (v6 != v8) {
      v11 = v6;
      while ((*(_BYTE*)(v11 + 416) & 8) != 0) {
        v11 += 2224;
        if (v11 == v8) {
          goto LABEL_17;
        }
      }
      v14 = *(int*)((char*)((int*)0x24LL) + game_g_shared_system_skills_ptr) &
            0xFFF;
      Unit_6ca760(v11, &v14);
      v6 = *(_QWORD*)(a1 + 8);
      v8 = *(_QWORD*)(a1 + 16);
    }
  LABEL_17:
    while (v6 != v8) {
      v12 = *(_DWORD*)(v6 + 416);
      if ((v12 & 0x10000000) == 0) {
        *(_DWORD*)(v6 + 416) = v12 | 0x10000000;
        game_6c51e0(v6);
        GameHr_6c6da0(v6);
        game_6c6ec0(v6);
        *(_DWORD*)(v6 + 416) &= ~0x10000000u;
      }
      v6 += 2224;
    }
  }
  return v1 != v2;
}

__int64 game_gmap_TroopUnitList_CreateReinforce_lambda0_Invoke(__int64 a1,
                                                               __int64* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v5;
  _QWORD* v6;
  char* v7;
  _QWORD v9[278];

  v2 = *a2;
  v3 = *(_QWORD*)(a1 + 8);
  GameHr_6c2b50(v9);
  v5 = *(unsigned int*)(a1 + 16);
  v9[0] = game_gmap_TroopUnit_vtable;
  GameHr_6d7010(v9, v2, v5);
  v6 = *(_QWORD**)(v3 + 16);
  if ((unsigned __int64)v6 >= *(_QWORD*)(v3 + 24)) {
    v7 = game_gmap_9964e0((char**)(v3 + 8), (__int64)v9);
  }
  else {
    GameHr_6c3470(*(_QWORD*)(v3 + 16), v9);
    *v6 = game_gmap_TroopUnit_vtable;
    v7 = (char*)(v6 + 278);
  }
  *(_QWORD*)(v3 + 16) = v7;
  return game_Unit_Destroy_Unit(v9);
}

__int64 game_gmap_TroopUnitList_CreateReinforce(__int64 result, __int64 a2,
                                                __int64 a3)
{

#pragma clang fp contract(off)
  __int64 v4;
  __int128 v5;
  __int64 v6;
  int v7;
  __int64 v8;
  int v9;
  int v10;
  __int64 v11;
  __int64 v12;
  bool v13;
  __int64 v14;
  __int64 v15;
  __int64 (***v16)(_QWORD);
  __int64 (***v17)(_QWORD);
  __int64 (***v18)(_QWORD);
  long double v19;
  __int64 v20;
  struct {
    _QWORD v21[4];
    _QWORD* v22;
  } v21_;

  if (a3 == 0) {
    return result;
  }
  *(_QWORD*)(result + 96) = a3;
  *(_QWORD*)result = a2;
  v4 = result;
  *(_DWORD*)(result + 48) = *(_DWORD*)(a2 + 32);
  *(_DWORD*)(result + 52) = *(_DWORD*)(a2 + 36);
  v5 = *(_OWORD*)(result + 48);
  v6 = game_GameModeData_instance_;
  *((_QWORD*)&v5 + 1) = *(unsigned int*)(a2 + 40);
  *(_OWORD*)(result + 48) = v5;
  if (v6 != 0) {
    v7 = *(_DWORD*)(v6 + 68) + 1;
  }
  else {
    v7 = 1;
  }
  result = Impl_13261c0(a2);
  if ((unsigned __int8)result != 4) {
    v8 = *(_QWORD*)(a2 + 136);
    if (v8 != 0 && game_GameModeData_instance_ != 0 &&
        *(_DWORD*)(game_GameModeData_instance_ + 60) == 1) {
      v9 = *(unsigned __int8*)(v8 + 163);
      if (*(_BYTE*)(v8 + 163) != 0) {
        v10 = *(unsigned __int8*)(v8 + 162);
        if (v7 < v9) {
          v9 = v7;
        }
        if (v7 >= v10) {
          v7 = v9;
        }
        else {
          v7 = v10;
        }
      }
    }
  }
  v11 = *(_QWORD*)(v4 + 576);
  v12 = *(_QWORD*)(v4 + 568);
  *(_DWORD*)(v4 + 80) = v7;
  if (1884841763 * (unsigned int)((unsigned __int64)(v11 - v12) >> 4) == 0) {
    result =
        TroopUnitList_995da0_hr((_QWORD*)(v4 + 560), *(_QWORD*)(v4 + 96), v7);
    v14 = *(_QWORD*)(v4 + 96);
    v15 = *(unsigned int*)(v4 + 80);
    v16 = *(__int64 (****)(_QWORD))(v4 + 616);
    v17 = *(__int64 (****)(_QWORD))(v4 + 608);
    if (v17 != v16) {
      v18 = v16 - 278;
      do {
        result = (**v18)(v18);
        v13 = v18 == v17;
        v18 -= 278;
      } while (!v13);
    }
    *(_QWORD*)(v4 + 616) = v17;
    if (v14 != 0 && (*(_QWORD*)(v14 + 176) | *(_QWORD*)(v14 + 192)) != 0) {
      v21_.v21[2] = v15;
      v21_.v21[0] = GameData_1fb2950;
      v21_.v21[1] = v4 + 600;
      v21_.v22 = v21_.v21;
      *(__n128*)&v19 =
          game_ae25e0(v14, (_DWORD*)game_map_MapRandom_instance__ptr[0] + 4,
                      (__int64)v21_.v21);
      result = (__int64)v21_.v22;
      if (v21_.v22 == v21_.v21) {
        v20 = 32;
        goto LABEL_32;
      }
      if (v21_.v22 != nullptr) {
        v20 = 40;
      LABEL_32:
        result = (*(__int64 (**)(void*))(*v21_.v22 + v20))(v21_.v22);
      }
    }
  }
  v13 = GameData_21f1618 != 0 && *(_QWORD*)(v4 + 344) == 0;
  if (v13) {
    return Troop_133e6e0(v4);
  }
  return result;
}

__int64 TroopUnitList_995da0(_QWORD* a1, __int64 a2, unsigned int a3)
{
  void (***v3)(_QWORD);
  _QWORD* v4;
  void (***v5)(_QWORD);
  void (***v9)(_QWORD);
  bool v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  _QWORD* v16;
  __int64 v18;
  __int64 i;
  __int64 v20;
  __int64 v21;
  int v22;
  _QWORD* v23;
  _QWORD v24[278];

  v5 = (void (***)(_QWORD))a1[1];
  v3 = (void (***)(_QWORD))a1[2];
  v4 = a1 + 1;
  if (v5 != v3) {
    v9 = v3 - 278;
    do {
      (**v9)(v9);
      v10 = v9 == v5;
      v9 -= 278;
    } while (!v10);
  }
  a1[2] = v5;
  if (a2 != 0) {
    v11 = *(unsigned __int16*)(a2 + 136);
    if (*(_WORD*)(a2 + 136) != 0) {
      v12 = 8;
      while (1) {
        v14 = *(_QWORD*)(*(_QWORD*)(a2 + 144) + v12);
        if (v14 == 0) {
          goto LABEL_11;
        }
        GameHr_6c2b50(v24);
        v15 = *(unsigned __int8*)(a2 + 32);
        v24[0] = GameData_1fb2880;
        if (v15 == 2) {
          break;
        }
        if (v15 == 1) {
          GameHr_6d7010(v24, v14, a3);
        LABEL_17:
          v16 = (_QWORD*)a1[2];
          if ((unsigned __int64)v16 >= a1[3]) {
            v13 = game_gmap_9964e0_alt1(v4, v24);
          }
          else {
            GameHr_6c3470(a1[2], v24);
            *v16 = GameData_1fb2880;
            v13 = (__int64)(v16 + 278);
          }
          a1[2] = v13;
        }
        _ZN4game4UnitD2Ev(v24);
      LABEL_11:
        --v11;
        v12 += 16;
        if (v11 == 0) {
          v5 = (void (***)(_QWORD))a1[2];
          goto LABEL_20;
        }
      }
      Unit_6dcb40(v24, v14, GameData_21c9988, 0);
      goto LABEL_17;
    }
  LABEL_20:
    if (v5 == (void (***)(_QWORD))*v4) {
      v18 = *(unsigned __int16*)(a2 + 152);
      if (*(_WORD*)(a2 + 152) != 0) {
        for (i = 8;; i += 16) {
          v21 = *(_QWORD*)(*(_QWORD*)(a2 + 160) + i);
          if (v21 == 0) {
            goto LABEL_27;
          }
          GameHr_6c2b50(v24);
          v22 = *(unsigned __int8*)(a2 + 32);
          v24[0] = GameData_1fb2880;
          if (v22 == 2) {
            break;
          }
          if (v22 == 1) {
            GameHr_6d7010(v24, v21, a3);
          LABEL_33:
            v23 = (_QWORD*)a1[2];
            if ((unsigned __int64)v23 < a1[3]) {
              GameHr_6c3470(a1[2], v24);
              *v23 = GameData_1fb2880;
              v20 = (__int64)(v23 + 278);
            }
            else {
              v20 = game_gmap_9964e0_alt1(v4, v24);
            }
            a1[2] = v20;
          }
          _ZN4game4UnitD2Ev(v24);
        LABEL_27:
          if (--v18 == 0) {
            return TroopUnitList_995fc0_alt1(a1) & 1;
          }
        }
        Unit_6dcb40(v24, v21, GameData_21c9988, 0);
        goto LABEL_33;
      }
    }
  }
  return TroopUnitList_995fc0_alt1(a1) & 1;
}

char* TroopUnitList_9964e0(char** a1, __int64 a2)
{
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v5;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  _QWORD* v10;
  __int64 v11;
  char* v12;
  char* v13;
  char* v14;
  _QWORD* v15;
  __int64 v16;
  _QWORD* v17;
  __int64 v18;

  v2 = a1[1] - *a1;
  v3 = 0x3AEF6CA970586723LL * (v2 >> 4) + 1;
  if (v3 > 0x1D77B654B82C33LL) {
    std_vector_throw_length_error();
  }
  if (0x75DED952E0B0CE46LL * ((a1[2] - *a1) >> 4) > v3) {
    v3 = 0x75DED952E0B0CE46LL * ((a1[2] - *a1) >> 4);
  }
  if ((unsigned __int64)(0x3AEF6CA970586723LL * ((a1[2] - *a1) >> 4)) >=
      0xEBBDB2A5C1619LL) {
    v5 = 0x1D77B654B82C33LL;
  }
  else {
    v5 = v3;
  }
  if (v5 > 0x1D77B654B82C33LL) {
    _ZSt28__throw_bad_array_new_lengthB8nn210108v();
  }
  v7 = fw_memory_g_heap_manager_ptr;
  v8 = 2224 * v5;
  v9 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      2224 * v5, 16, 0);
  v10 = (_QWORD*)(v9 + v2);
  v11 = v9 + v8;
  GameHr_6c3470_alt1((__int64)v10, a2);
  v12 = *a1;
  v13 = a1[1];
  v14 = (char*)(v10 + 278);
  *v10 = game_gmap_TroopUnit_vtable;
  v15 = (_QWORD*)((char*)v10 + ((char*)v12 - (char*)v13));
  if (v12 != v13) {
    v16 = (__int64)v12;
    v17 = v15;
    do {
      GameHr_6c3470_alt1((__int64)v17, v16);
      *v17 = game_gmap_TroopUnit_vtable;
      v16 += 2224;
      v17 += 278;
    } while ((char*)v16 != v13);
    do {
      (**(void (***)(char*))v12)(v12);
      v12 += 2224;
    } while (v12 != v13);
    v12 = *a1;
  }
  *a1 = (char*)v15;
  a1[1] = v14;
  a1[2] = (char*)v11;
  if (v12 != nullptr) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v7 + v18, (__int64)v12);
  }
  return v14;
}

#pragma GCC visibility pop
