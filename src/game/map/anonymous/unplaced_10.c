#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
    _QWORD*, __int64, unsigned __int64);
_WORD* game_UnitItemList_EachItem(_WORD* result, __int64);
__attribute__((swiftcall)) void
game_map_history_1237860(PSEUDO_X8, unsigned __int8*, int, char);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
__int64 BasicMenu_16dcd30(__int64, __int64, _QWORD*, __int64);
__int64 BasicMenu_16dea40(__int64 result, char, unsigned __int8,
                          unsigned __int8);
__int64 Cursor_730ff0(__int64, float*);
__int64 GameHr_1271480(__int64 result, int*);
__int64 ProcInst_657850(__int64, __int64, const char*, char, __int64);
__int64 Trick_7d5160(__int64, char);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_IsVibrationEnabled(_BYTE*);
__int64 game_map_history_12297e0(__int64, int);
__int64 std___1___shared_weak_count___release_weak(__int64);
extern _UNKNOWN* GameData_212c730;
extern __int64 (*GameData_1f96628[])();
extern __int64 (*game_map_anonymous_HistoryMenuItem_vtable[])();
extern __int64 (*game_map_anonymous_HistoryMenu_vtable[])();
extern __int64 (*game_menu_GameMenuImpl_ImplUnknown00_ptr_201e990[])();
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr_201e8c0[])();
extern __int64* GameData_212cfb8[11];
extern __int64* GameData_212cfc0[10];
extern __int64* GameData_212d6a8;
extern __int64* GameData_21309c8[5];
extern __int64 GameData_21d96b8;
extern __int64 GameData_22400f8;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_g_game_setting_ptr;
void BasicMenuCursor_16e0c00(_QWORD*, __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 game_map_anonymous_76ee90(__int64 result);
__int64 game_map_anonymous_7c6520(__int64 result);
__int64 game_map_anonymous_968370(__int64 result);

__int64 game_map_anonymous_76ee90(__int64 result)
{
  __int64 v3;
  __int64 v4;
  struct {
    _QWORD v5[4];
    _QWORD* v6;
  } v5_;

  if ((*(_BYTE*)(result + 160) & 0xFD) != 0) {
    return result;
  }
  v3 = *(_QWORD*)(result + 152);
  v5_.v5[0] = GameData_1f96628;
  v5_.v5[1] = result;
  v5_.v6 = v5_.v5;
  game_UnitItemList_EachItem((_WORD*)(v3 + 828), (__int64)v5_.v5);
  if (v5_.v6 == v5_.v5) {
    v4 = 32;
    goto LABEL_6;
  }
  if (v5_.v6 != nullptr) {
    v4 = 40;
  LABEL_6:
    (*(void (**)(__int64))(*v5_.v6 + v4))((__int64)v5_.v6);
  }
  result = Trick_7d5160(*(_QWORD*)(*GameData_212cfb8[0] + 16), 1);
  if (GameData_22400f8 != 0 && *(_BYTE*)(GameData_22400f8 + 8) == 1 &&
      (*(_BYTE*)(GameData_22400f8 + 9) & 1) == 0) {
    *(_DWORD*)(GameData_22400f8 + 12) |= 0x402u;
  }
  return result;
}

__int64 game_map_anonymous_7c6520(__int64 result)
{
  if (*(_BYTE*)(result + 152) == 1 &&
      (*(_BYTE*)(GameData_21d96b8 + 14) & 1) == 0) {
    *(_BYTE*)(GameData_21d96b8 + 14) = 1;
  }
  return result;
}

__int64 game_map_anonymous_968370(__int64 result)
{

#pragma clang fp contract(off)
  if (*(_BYTE*)(result + 192) == 1) {
    return Cursor_730ff0(*GameData_212cfc0[0], (float*)(result + 176));
  }
  return result;
}

#pragma GCC visibility pop
