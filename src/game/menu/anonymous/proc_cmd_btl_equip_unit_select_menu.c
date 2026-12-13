#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 BasicMenuCursor_16e0c00(_QWORD, _QWORD);
__int64 ProcCmdBtlEquipUnitSelectMenu_17b5050_hr(_QWORD, _QWORD, _QWORD);
__int64 ProcInst_657850(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_UnitPool_Find_6ead60(_QWORD, _QWORD);
__int64 game_UnitPool_GetFirst(_QWORD);
__int64 game_Unit_IsUnlocked(_QWORD);
extern _UNKNOWN* GameData_21319e0;
extern __int64 (*game_menu_anonymous_CmdBtlUnitMenuItem_vtable[])();
extern __int64 GameData_20d38b8;
extern __int64 GameData_2131bb8[5];
extern __int64 GameData_21ca310;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212e008[9];
__int64 ProcCmdBtlEquipUnitSelectMenu_Unknown128(__int64 a1);
__int64 ProcCmdBtlEquipUnitSelectMenu_Unknown155(__int64 a1);
__attribute__((swiftcall)) void game_eb68e0(PSEUDO_X8, int);
__int64 GameHr_1590b40(__int64 result, char, __int64**, char);
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_gameui_1590740(__int64*, int, int);
__int64 memcpy(__int64, __int64, unsigned __int64);
extern __int64 GameData_21c9608;
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
void __attribute__((noreturn)) std_vector_throw_length_error();
void nn_mem_StandardAllocator_Free(__int64, __int64);
void game_menu_anonymous_ProcCmdBtlEquipUnitSelectMenu_CreateBind_closure_Invoke(
    __int64 a1, __int64* a2);

extern __int64 (*GameData_20d6be8[])();
extern __int64 (*GameData_20d6d98[])();
extern __int64 GameData_212bf68;
extern __int64 GameData_212c608[2];
extern __int64* GameData_2130240[8];
__int64 _ZN4game8ProcInst8RegisterEv(__int64);
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memcpy_plt(_QWORD, _QWORD, _QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_688200(_QWORD);
__int64 ProcCmdBtlEquipUnitSelectMenu_17b5050(__int64 a1, __int64 a2,
                                              __int64 a3);

__int64 ProcCmdBtlEquipUnitSelectMenu_Unknown128(__int64 a1)
{
  __int64 result;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  bool v15;
  bool v16;
  char v17;
  __int64 v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  int v22;
  __int64 v23;

  LODWORD(v23) = 17;
  result = game_UnitPool_GetFirst(&v23);
  if (result != 0) {
    v3 = *(_QWORD*)(result + 432);
    v4 = result;
    if (v3 == 0) {
      v3 = *(_QWORD*)(result + 440);
      if (v3 != 0) {
        v5 = *(unsigned __int8*)(v3 + 16);
        if (v5 <= 8) {
          v21 = v5 - 3;
          while (1) {
            if (v21 == 0) {
              v3 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 556096LL);
              if (v3 != 0) {
                break;
              }
            }
            if (++v21 == 6) {
              goto LABEL_5;
            }
          }
        }
        else {
        LABEL_5:
          v3 = 0;
        }
      }
    }
    v6 = GameData_2131bb8[0] + 16;
    while (1) {
    LABEL_8:
      v7 = v3;
      v8 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 104, 16, 0);
      v9 = *(_QWORD*)(a1 + 1408);
      v10 = *(_QWORD*)(a1 + 1416);
      v11 = v8;
      if (v9 == v10) {
        v15 = false;
      }
      else {
        v12 = v9 + 8;
        do {
          v13 = *(_QWORD*)(v12 - 8);
          v22 = 16;
          v23 = v13;
          v14 = game_UnitPool_Find_6ead60(&v23, &v22);
          v15 = v4 == v14;
          v16 = v4 == v14 || v12 == v10;
          v12 += 8;
        } while (!v16);
      }
      *(_WORD*)(v11 + 16) = 0;
      *(_DWORD*)(v11 + 40) = 0;
      *(_QWORD*)(v11 + 48) = 0;
      *(_QWORD*)(v11 + 56) = 0;
      *(_QWORD*)(v11 + 64) = 0;
      *(_QWORD*)(v11 + 72) = 0;
      *(_QWORD*)(v11 + 88) = v4;
      *(_QWORD*)v11 = v6;
      *(_QWORD*)(v11 + 8) = 0;
      *(_WORD*)(v11 + 80) = 257;
      *(_BYTE*)(v11 + 82) = 1;
      v17 = game_Unit_IsUnlocked(v4);
      *(_BYTE*)(v11 + 96) = 0;
      *(_BYTE*)(v11 + 97) = v15;
      *(_BYTE*)(v11 + 82) = v17 & 1;
      *(_QWORD*)v11 = game_menu_anonymous_CmdBtlUnitMenuItem_vtable;
      result = BasicMenuCursor_16e0c00(a1, v11);
      if (v7 == 0) {
        break;
      }
      v3 = *(_QWORD*)(v7 + 432);
      v4 = v7;
      if (v3 == 0) {
        v18 = *(_QWORD*)(v7 + 440);
        v4 = v7;
        if (v18 != 0) {
          v19 = *(unsigned __int8*)(v18 + 16);
          v3 = 0;
          v4 = v7;
          if (v19 <= 8) {
            v20 = v19 - 3;
            while (1) {
              if (v20 == 0) {
                v3 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 556096LL);
                if (v3 != 0) {
                  break;
                }
              }
              if (++v20 == 6) {
                v3 = 0;
                v4 = v7;
                goto LABEL_8;
              }
            }
            v4 = v7;
          }
        }
      }
    }
  }
  return result;
}

__int64 ProcCmdBtlEquipUnitSelectMenu_Unknown155(__int64 a1)
{
  __int64 result;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  result = *(_QWORD*)(a1 + 336);
  if (result != 0) {
    result = __dynamic_cast(result, GameData_212e008[0], &GameData_20d38b8, 0);
    if (result != 0) {
      v3 = *(_QWORD*)(a1 + 152);
      v4 = *(_QWORD*)(result + 88);
      if (v3 == 0) {
        v3 = a1;
      }
      v5 = *(_QWORD*)(v3 + 32);
      v6 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 544, 16, 0);
      ProcCmdBtlEquipUnitSelectMenu_17b5050_hr(v6, a1 + 1400, v4);
      return ProcInst_657850(v6, GameData_21319e0,
                             "CmdBtlInventoryUnitTroopSequence", 1, v5);
    }
  }
  return result;
}

void game_menu_anonymous_ProcCmdBtlEquipUnitSelectMenu_CreateBind_closure_Invoke(
    __int64 a1, __int64* a2)
{
  int v2;
  _QWORD* v3;
  _QWORD* v4;
  __int64* v5;
  char* v6;
  __int64* v7;
  unsigned __int64 v8;
  __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  struct {
    __int64* v21;
    __int64* v22;
    unsigned __int64 v23;
  } v21_;
  struct {
    char v24[8];
    _QWORD* v25;
    _QWORD* v26;
    char gap56_[8];
    int v27;
    int v28;
  } v24_;

  if ((*(_QWORD*)(GameData_21c9608 + 328) & 4LL) != 0) {
    v2 = 1;
  }
  else {
    v2 = *(_DWORD*)(GameData_21c9608 + 308);
  }
  game_eb68e0((void*)((__int64)v24_.v24), v2);
  v21_.v22 = nullptr;
  v21_.v23 = 0;
  v21_.v21 = nullptr;
  v3 = v24_.v25;
  v4 = v24_.v26;
  v5 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v24_.v25 != v24_.v26) {
    v6 = nullptr;
    do {
      if ((unsigned __int64)v6 < v21_.v23) {
        *(_QWORD*)v6 = *v3;
        v6 += 8;
      }
      else {
        v7 = v21_.v21;
        v8 = v6 - (char*)v21_.v21;
        v9 = (v6 - (char*)v21_.v21) >> 3;
        v10 = v9 + 1;
        if ((unsigned __int64)(v9 + 1) >> 61 != 0) {
          std_vector_throw_length_error();
        }
        v11 = v21_.v23 - (_QWORD)v21_.v21;
        if ((__int64)(v21_.v23 - (_QWORD)v21_.v21) >> 2 > v10) {
          v10 = v11 >> 2;
        }
        if ((unsigned __int64)v11 >= 0x7FFFFFFFFFFFFFF8LL) {
          v12 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else {
          v12 = v10;
        }
        if (v12 != 0) {
          if (v12 >> 61 != 0) {
            _ZSt28__throw_bad_array_new_lengthB8nn210108v();
          }
          v13 = fw_memory_HeapManager_Allocate_alt1(*v5, 8 * v12, 16, 0);
        }
        else {
          v13 = 0;
        }
        v14 = v13 + 8 * v12;
        v15 = (__int64*)(v13 + v8 - 8 * v9);
        *(_QWORD*)(v13 + v8) = *v3;
        v6 = (char*)(v13 + v8 + 8);
        memcpy((__int64)v15, (__int64)v7, v8);
        v21_.v21 = v15;
        v21_.v23 = v14;
        if (v7 != nullptr) {
          v16 = 128;
          if (*(_QWORD*)(*v5 + 200) == 0) {
            v16 = 56;
          }
          nn_mem_StandardAllocator_Free(*v5 + v16, (__int64)v7);
        }
      }
      ++v3;
      v21_.v22 = (__int64*)v6;
    } while (v3 != v4);
  }
  GameHr_1590b40((__int64)a2, 0, &v21_.v21, 0);
  game_gameui_1590740(a2, v24_.v27, v24_.v28);
  if (v21_.v21 != nullptr) {
    v17 = *v5;
    v21_.v22 = v21_.v21;
    v18 = 128;
    if (*(_QWORD*)(v17 + 200) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free(v17 + v18, (__int64)v21_.v21);
  }
  if (v24_.v25 != nullptr) {
    v19 = 128;
    if (*(_QWORD*)(*v5 + 200) == 0) {
      v19 = 56;
    }
    nn_mem_StandardAllocator_Free(*v5 + v19, (__int64)v24_.v25);
  }
}

__int64 ProcCmdBtlEquipUnitSelectMenu_17b5050(__int64 a1, __int64 a2,
                                              __int64 a3)
{
  __int64 v6;
  __int64 result;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v6 = GameData_212c608[0];
  *(_QWORD*)(a1 + 96) = 0;
  *(_QWORD*)(a1 + 104) = 0;
  *(_QWORD*)(a1 + 112) = 0;
  *(_QWORD*)(a1 + 120) = 0;
  *(_QWORD*)(a1 + 128) = 0;
  *(_WORD*)(a1 + 136) = 0;
  *(_QWORD*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 24) = "NULL";
  *(_QWORD*)(a1 + 138) = 0;
  *(_QWORD*)(a1 + 144) = 0;
  *(_QWORD*)(a1 + 32) = 0;
  *(_QWORD*)(a1 + 40) = 0;
  *(_QWORD*)(a1 + 48) = 0;
  *(_QWORD*)(a1 + 56) = 0;
  *(_QWORD*)(a1 + 64) = 0;
  *(_QWORD*)(a1 + 72) = 0;
  *(_QWORD*)(a1 + 80) = 0;
  *(_QWORD*)(a1 + 88) = 0;
  *(_QWORD*)a1 = v6 + 16;
  *(_QWORD*)(a1 + 8) = 0;
  result = _ZN4game8ProcInst8RegisterEv(a1);
  v8 = GameData_2130240[0];
  *(_BYTE*)(a1 + 168) = 0;
  *(_BYTE*)(a1 + 172) = 0;
  *(_QWORD*)(a1 + 192) = 0;
  *(_QWORD*)(a1 + 200) = 0;
  *(_QWORD*)(a1 + 208) = 0;
  *(_QWORD*)(a1 + 216) = 0;
  *(_QWORD*)(a1 + 240) = 0;
  *(_QWORD*)(a1 + 248) = 0;
  *(_QWORD*)(a1 + 256) = 0;
  *(_QWORD*)(a1 + 264) = 0;
  *(_QWORD*)(a1 + 272) = 0;
  *(_QWORD*)(a1 + 336) = 0;
  *(_QWORD*)(a1 + 344) = 0;
  *(_QWORD*)(a1 + 320) = 0;
  *(_QWORD*)(a1 + 328) = 0;
  *(_QWORD*)(a1 + 304) = 0;
  *(_QWORD*)(a1 + 312) = 0;
  *(_QWORD*)(a1 + 288) = 0;
  *(_QWORD*)(a1 + 296) = 0;
  *(_DWORD*)(a1 + 376) = 0;
  *(_QWORD*)(a1 + 384) = 0;
  *(_QWORD*)(a1 + 392) = 0;
  *(_QWORD*)(a1 + 400) = 0;
  *(_QWORD*)(a1 + 448) = 0;
  *(_QWORD*)(a1 + 464) = 0;
  *(_QWORD*)(a1 + 472) = 0;
  *(_BYTE*)(a1 + 480) = 0;
  *(_QWORD*)(a1 + 496) = a3;
  *(_QWORD*)(a1 + 152) = 0;
  *(_QWORD*)(a1 + 160) = v8 + 2;
  *(_QWORD*)(a1 + 232) = 0;
  *(_QWORD*)(a1 + 224) = a1 + 232;
  *(_DWORD*)(a1 + 280) = 1065353216;
  *(_QWORD*)(a1 + 352) = 1;
  *(_QWORD*)(a1 + 368) = 0xFFFFFFFFLL;
  *(_DWORD*)(a1 + 408) = 2;
  *(_QWORD*)a1 = GameData_20d6be8;
  *(_QWORD*)(a1 + 176) = GameData_20d6d98;
  *(_QWORD*)(a1 + 184) = 0;
  LODWORD(v8) = *(_DWORD*)a2;
  *(_QWORD*)(a1 + 512) = 0;
  *(_QWORD*)(a1 + 520) = 0;
  *(_QWORD*)(a1 + 528) = 0;
  *(_DWORD*)(a1 + 504) = (_DWORD)v8;
  v10 = *(_QWORD*)(a2 + 8);
  v9 = *(_QWORD*)(a2 + 16);
  v11 = v9 - v10;
  if (v9 != v10) {
    if (v11 < 0) {
      std_vector_throw_length_error_688200(result);
    }
    v12 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68,
                                                v9 - v10, 16, 0);
    v13 = v12 + v11;
    *(_QWORD*)(a1 + 512) = v12;
    *(_QWORD*)(a1 + 520) = v12;
    *(_QWORD*)(a1 + 528) = v12 + v11;
    result = memcpy_plt(v12, v10, v11);
    *(_QWORD*)(a1 + 520) = v13;
  }
  return result;
}

#pragma GCC visibility pop
