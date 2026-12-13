#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212c878[6];
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error(_QWORD);
__int64 game_facility_SceneCharacterAppearance_SetAccout_lambda0_Invoke_alt1(
    __int64 result,
    unsigned __int16* a2) __asm__("game_facility_SceneCharacterAppearance_"
                                  "SetAccout_lambda0_Invoke");
_QWORD* game_UnitPool_Find_6ead60(__int64*, _DWORD*);
_WORD* game_UnitItemList_EachItem(_WORD* result, __int64);
__attribute__((swiftcall)) void game_1391af0(PSEUDO_X8, __int64 result);
__attribute__((swiftcall)) void game_148f260(PSEUDO_X8, _QWORD);
__int64 SceneCharacterAppearance_140f040_hr(__int64*, __int64*);
__int64 SceneCharacterAppearance_140f040_rt_alt1(_QWORD, _QWORD) __asm__(
    "SceneCharacterAppearance_140f040_hr");
__int64 SceneCharacterAppearance_140f1a0_hr(__int64*, __int64*);
__int64 SceneCharacterAppearance_140f1a0_rt_alt1(_QWORD, _QWORD) __asm__(
    "SceneCharacterAppearance_140f1a0_hr");
__int64
_ZNSt3__16vectorIPN4game11UnrecoveredILj12EEENS_9allocatorIS4_EEE18__assign_with_sizeB8nn210108IPS4_S9_EEvT_T0_l(
    __int64, __int64, __int64, __int64);
__int64 void_std_vector_assign_with_size_alt2(long double) __asm__(
    "_ZNSt3__16vectorIPN4game11UnrecoveredILj12EEENS_9allocatorIS4_EEE18__"
    "assign_with_sizeB8nn210108IPS4_S9_EEvT_T0_l");
__int64 GameHr_6c2b50(_QWORD);
__int64 GameHr_6d36d0(_QWORD);
__int64 _ZN4game4Unit9VariablesaSERKS1_(_QWORD, _QWORD);
__int64 GameHr_95f500(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 SceneCharacterAppearance_140e910_alt1(__int64 result, char) __asm__(
    "SceneCharacterAppearance_140e910");
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_HashString(_QWORD);
__int64 game_Unit_SkillList_CountActive(_QWORD, _QWORD);
__int64 nn_os_LockMutex(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__n128 game_facility_140daf0_rt_alt1(unsigned __int8*) __asm__(
    "game_facility_140daf0");
__n128 nn_os_UnlockMutex(_QWORD);
char** void_std_vector_assign_with_size_alt1(
    char** result, __int64, __int64,
    unsigned __int64) __asm__("_ZNSt3__16vectorIPN4game11UnrecoveredILj12EEENS_"
                              "9allocatorIS4_EEE18__assign_with_"
                              "sizeB8nn210108IPS4_S9_EEvT_T0_l");
extern _UNKNOWN GameData_1a8ec7c;
extern _UNKNOWN GameData_1a9e2f2;
extern _UNKNOWN GameData_21f4328;
extern _UNKNOWN game_g_random_mutex;
extern __int16* GameData_212cf08[9];
extern __int64 (*GameData_1f92f88[])();
extern __int64 (*GameData_1f93088[])();
extern __int64 (*GameData_20394e0[])();
extern __int64 (*GameData_2039560[])();
extern __int64* GameData_212c8b0[11];
extern __int64* GameData_212f948[5];
extern __int64* GameData_2131170;
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64 GameData_21c9988;
extern __int64 GameData_21f4018[];
extern __int64 GameData_2241820;
extern __int64 fw_memory_g_heap_manager;
extern int GameData_21f4320;
unsigned __int8* game_facility_140daf0(unsigned __int8* result);
_QWORD* SceneCharacterAppearance_140e910(_QWORD* result, char a2);
__attribute__((swiftcall)) void
SceneCharacterAppearance_140ea90(PSEUDO_X8 x8_, _QWORD* a1, __int64 a2);
__attribute__((swiftcall)) void
SceneCharacterAppearance_140ebb0(PSEUDO_X8 x8_, __int64* a1, __int64 a2);
__attribute__((swiftcall)) void
SceneCharacterAppearance_140ed50(PSEUDO_X8 x8_, __int64* a1, _BYTE* a2);
__attribute__((swiftcall)) void
SceneCharacterAppearance_140eea0(PSEUDO_X8 x8_, __int64* a1, __int64 a2);
__attribute__((swiftcall)) void SceneCharacterAppearance_140f320_alt1(
    PSEUDO_X8 x8_, __int64 a1,
    __int64 a2) __asm__("SceneCharacterAppearance_140f320");
__attribute__((swiftcall)) void SceneCharacterAppearance_140f650(PSEUDO_X8 x8_,
                                                                 __int64* a1,
                                                                 _QWORD* a2,
                                                                 __int64 a3);
__attribute__((swiftcall)) void SceneCharacterAppearance_140f750_alt1(
    PSEUDO_X8 x8_, unsigned __int8* result,
    _QWORD* a2) __asm__("SceneCharacterAppearance_140f750");
__attribute__((swiftcall)) void SceneCharacterAppearance_140f8e0_alt1(
    PSEUDO_X8 x8_, unsigned __int8* result,
    __int64* a2) __asm__("SceneCharacterAppearance_140f8e0");
__attribute__((swiftcall)) void SceneCharacterAppearance_140fb60_alt1(
    PSEUDO_X8 x8_, unsigned __int8* result,
    __int64 a2) __asm__("SceneCharacterAppearance_140fb60");
__attribute__((swiftcall)) void SceneCharacterAppearance_140ff30_alt1(
    PSEUDO_X8 x8_,
    unsigned __int8* result) __asm__("SceneCharacterAppearance_140ff30");
__attribute__((swiftcall)) void SceneCharacterAppearance_14100c0(PSEUDO_X8 x8_,
                                                                 __int64* a1,
                                                                 _QWORD* a2,
                                                                 __int64 a3);
__int64* GameRoutine_6d36d0_alt1(_QWORD*) __asm__("GameHr_6d36d0");
__int64 GameRoutine_6c2b50_alt1(__int64) __asm__("GameHr_6c2b50");
__int64 game_Unit_Variables_op_assign_alt1(__int64, __int64) __asm__(
    "_ZN4game4Unit9VariablesaSERKS1_");
__int64 GameRoutine_95f500_alt1(char, __int64, __int64,
                                __int64) __asm__("GameHr_95f500");
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__attribute__((swiftcall)) void
SceneCharacterAppearance_140f750(PSEUDO_X8 x8_, __int64 result, __int64* a2);
__attribute__((swiftcall)) void
SceneCharacterAppearance_140f8e0(PSEUDO_X8 x8_, __int64* a1, __int64* a2);
__attribute__((swiftcall)) void
game_148f260_alt1(PSEUDO_X8, __int64) __asm__("game_148f260");
__int64* void_std_vector_assign_with_size_alt3(
    __int64* result, __int64, __int64,
    unsigned __int64) __asm__("_ZNSt3__16vectorIPN4game11UnrecoveredILj12EEENS_"
                              "9allocatorIS4_EEE18__assign_with_"
                              "sizeB8nn210108IPS4_S9_EEvT_T0_l");
__int64 game_Unit_SkillList_CountActive_alt1(__int64, _QWORD*) __asm__(
    "game_Unit_SkillList_CountActive");
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_alt1() __asm__("std_vector_throw_length_error");
__attribute__((swiftcall)) void
SceneCharacterAppearance_140f320(PSEUDO_X8 x8_, __int64* a1, __int64 a2);
__attribute__((swiftcall)) void
SceneCharacterAppearance_140fb60(PSEUDO_X8 x8_, __int64* a1, __int64 a2);
__attribute__((swiftcall)) void SceneCharacterAppearance_140ff30(PSEUDO_X8 x8_,
                                                                 __int64 a1);
void game_facility_SceneCharacterAppearance_SetAccout_lambda0_Invoke(
    __int64 a1, unsigned __int16* a2);

extern __int64* GameData_212c868;
__int64 _ZN4game10HashStringEPKc(_QWORD);
__int64 SceneCharacterAppearance_140f040(_QWORD* a1, _QWORD* a2);
__int64 SceneCharacterAppearance_140f1a0(_QWORD* a1, _QWORD* a2);

__int64 AssetTableFile_7e7620(__int64 result, __int64);
__int64 AssetTableFile_7e7b20(__int64 result, unsigned __int64*);
__int64 AssetTableFile_7e95e0(__int64, __int64, unsigned int);
unsigned __int8* AssetTableFile_7eb500(unsigned __int8* result);
__int64 CharacterAppearance_10735d0(__int64);
void ConditionMap_7ea800(__int64*);
void ConditionMap_7ec000(__int64*);
extern __int64* GameData_212c770[3];
extern __int64* GameData_212d3c8[3];
extern __int64* GameData_212ddb8[4];
extern __int64 GameData_21c96d8;
extern __int64 GameData_21c99a8;
extern __int64 GameData_21d9ce8;
extern __int64 GameData_21d9cf0;
extern __int64 GameData_21d9d00;
extern __int64 GameData_21d9d18;
extern __int64 GameData_21d9d20;
extern __int64 GameData_21d9d30;
extern __int64 GameData_21d9d38;
extern __int64 GameData_21d9d48;
extern __int64 GameData_21d9d50;
extern __int64 GameData_21d9d60;
extern __int64 GameData_21d9d68;
extern __int64 GameData_21d9d70;
extern char GameData_21d9d78;
extern int GameData_21d9d7c;
extern __int64 GameData_2242728;
extern __int64 GameData_2242738;
void GameHr_6c2b50_alt1(__int64);
__int64 GameHr_6c3980(__int64 result, __int64);
__int64 GameHr_6c6da0(__int64);
__int64 GameHr_717fc0(unsigned __int64*, int);
__int64 GameHr_7e8000(__int64);
void TrickEntity_7d1480(__int64);
__int64 UnitHeroes_6d2b90(__int64, unsigned __int8*);
void Unit_6d1530(unsigned __int64, __int64, __int64, int);
__int64 _ZN4game4Unit9VariablesaSERKS1__alt1(__int64, __int64);
void _ZNSt3__16__treeINS_12__value_typeIhtEENS_19__map_value_compareIhNS_4pairIKhtEENS_4lessIhEELb1EEENS_9allocatorIS6_EEE7destroyEPNS_11__tree_nodeIS2_PvEE(
    __int64, _QWORD*);
int __cxa_guard_acquire_alt1(__int64);
void __cxa_guard_release_alt1(__int64);
__int64 fw_memory_HeapManager_Allocate_alt2(__int64, __int64, __int64,
                                            unsigned int);
__int64 game_6c51e0(__int64 result);
__int64 game_6c6ec0(__int64);
__int64* game_9a28e0(int);
__int64 game_HashString_alt2(__int64 result);
__int64 game_UnitActor_TryReload(_QWORD*);
_QWORD* game_UnitPool_Find_6ead60_alt1(__int64*, int*);
__int64 game_Unit_ClearItems(__int64);
__int64 game_Unit_GetJob(__int64);
__int64 game_Unit_Unknown6c8630(__int64);
__int64 game_VariableManager_SetFlag(__int64 result, int);
__int64 game_anonymous_ConditionMap_Add_7ebae0(__int64 result);
void game_character_CharacterAppearance_Setup(__int64, __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
__int64 nn_os_LockMutex_alt1(__int64);
__int64 nn_os_UnlockMutex_alt1(__int64);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
void SceneCharacterAppearance_140daf0(unsigned __int8* a1);

_QWORD* SceneCharacterAppearance_140e910(_QWORD* result, char a2)
{
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  struct {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;
  struct {
    _QWORD v11[4];
    _QWORD* v12;
  } v11_;
  struct {
    __int64 v13[4];
    __int64* v14;
  } v13_;

  v4 = result[11];
  *((_BYTE*)result + 80) = a2;
  result[12] = v4;
  if (a2 == 0) {
    return result;
  }
  v5 = result;
  v13_.v13[0] = result[1];
  if (v13_.v13[0] == 0) {
    return result;
  }
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21f4328,
                            memory_order_acquire) &
       1) == 0 &&
      (unsigned int)__cxa_guard_acquire(&GameData_21f4328) != 0) {
    GameData_21f4320 = 81;
    __cxa_guard_release(&GameData_21f4328);
  }
  LODWORD(v11_.v11[0]) = GameData_21f4320;
  result = game_UnitPool_Find_6ead60(v13_.v13, v11_.v11);
  if (result == nullptr) {
    return result;
  }
  v11_.v12 = v11_.v11;
  v13_.v13[2] = (__int64)v11_.v11;
  v13_.v14 = v13_.v13;
  v9_.v9[0] = GameData_20394e0;
  v9_.v9[1] = v5;
  v9_.v10 = v9_.v9;
  v11_.v11[0] = GameData_1f93088;
  v11_.v11[1] = v9_.v9;
  v13_.v13[0] = (__int64)GameData_1f92f88;
  v13_.v13[1] = 13;
  game_UnitItemList_EachItem((_WORD*)result + 414, (__int64)v13_.v13);
  if (v13_.v14 == v13_.v13) {
    v6 = 32;
  }
  else {
    if (v13_.v14 == nullptr) {
      goto LABEL_10;
    }
    v6 = 40;
  }
  (*(void (**)(__int64))(*v13_.v14 + v6))((__int64)v13_.v14);
LABEL_10:
  if (v11_.v12 == v11_.v11) {
    v7 = 32;
    goto LABEL_14;
  }
  if (v11_.v12 != nullptr) {
    v7 = 40;
  LABEL_14:
    (*(void (**)(__int64))(*v11_.v12 + v7))((__int64)v11_.v12);
  }
  result = v9_.v10;
  if (v9_.v10 == v9_.v9) {
    v8 = 32;
  }
  else {
    if (v9_.v10 == nullptr) {
      return result;
    }
    v8 = 40;
  }
  return (_QWORD*)(*(__int64 (**)(__int64))(*v9_.v10 + v8))((__int64)v9_.v10);
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140ea90(PSEUDO_X8 x8_, _QWORD* a1, __int64 a2)
{
  _QWORD* a3 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  __int64 v6;
  unsigned __int8* v7;
  __int64 v8;
  int v9;
  __int64* v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  char v15;

  v6 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      160, 16, 0);
  *(_BYTE*)(v6 + 24) = 0;
  v7 = (unsigned __int8*)(v6 + 24);
  v8 = v6;
  *(_QWORD*)(v6 + 8) = 0;
  *(_QWORD*)(v6 + 16) = 0;
  *(_QWORD*)(v6 + 32) = 0;
  *(_QWORD*)(v6 + 144) = 0;
  *(_QWORD*)(v6 + 152) = 0;
  *(_QWORD*)(v6 + 48) = 0;
  *(_QWORD*)(v6 + 56) = 0;
  *(_QWORD*)(v6 + 64) = 0;
  *(_QWORD*)(v6 + 72) = 0;
  *(_QWORD*)(v6 + 80) = 0;
  *(_QWORD*)(v6 + 88) = 0;
  *(_QWORD*)v6 = GameData_2039560;
  *(_QWORD*)(v6 + 96) = 0;
  *(_BYTE*)(v6 + 104) = 0;
  *(_QWORD*)(v6 + 112) = 0;
  *(_QWORD*)(v6 + 120) = 0;
  *(_QWORD*)(v6 + 128) = 0;
  *(_BYTE*)(v6 + 136) = 0;
  *a3 = v6 + 24;
  a3[1] = v6;
  *(_DWORD*)(v6 + 40) = -1;
  if (*a1 != 0) {
    *(_QWORD*)(v6 + 32) = *a1;
  }
  v9 = *(_DWORD*)a2;
  if ((*(_DWORD*)a2 & 0x80000000) != 0) {
    nn_os_LockMutex(&game_g_random_mutex);
    v10 = game_map_MapRandom_instance__ptr[0];
    v11 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                     (unsigned __int64)((_UNKNOWN**)0x8LL));
    v12 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                     (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
    v13 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
          (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
    *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
        *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
    *((_DWORD*)v10 + 1) = v11;
    v14 = (v13 >> 8) ^ (v12 >> 19) ^ v13 ^ v12;
    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v10) = v12;
    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v10 + 4) = v14;
    v9 = v14 & 0x7FFFFFFF;
    nn_os_UnlockMutex(&game_g_random_mutex);
  }
  v15 = *(_BYTE*)(a2 + 4);
  *(_DWORD*)(v8 + 40) = v9;
  SceneCharacterAppearance_140e910_alt1((__int64)v7, v15);
  {
    game_facility_140daf0(v7);
    return;
  }
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140ebb0(PSEUDO_X8 x8_, __int64* a1, __int64 a2)
{
  __int64* a3 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v6;
  __int64 v7;
  _BYTE* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;

  v6 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      160, 16, 0);
  *(_QWORD*)(v6 + 8) = 0;
  *(_QWORD*)(v6 + 16) = 0;
  *(_QWORD*)(v6 + 32) = 0;
  *(_QWORD*)(v6 + 144) = 0;
  *(_QWORD*)(v6 + 152) = 0;
  *(_QWORD*)(v6 + 56) = 0;
  *(_QWORD*)(v6 + 64) = 0;
  *(_QWORD*)(v6 + 72) = 0;
  *(_QWORD*)(v6 + 80) = 0;
  *(_QWORD*)(v6 + 88) = 0;
  *(_QWORD*)(v6 + 96) = 0;
  *(_BYTE*)(v6 + 104) = 0;
  *(_QWORD*)(v6 + 112) = 0;
  *(_QWORD*)(v6 + 120) = 0;
  *(_BYTE*)(v6 + 24) = 1;
  v7 = *a1;
  *(_QWORD*)v6 = GameData_2039560;
  *(_QWORD*)(v6 + 128) = 0;
  *(_BYTE*)(v6 + 136) = 0;
  *(_DWORD*)(v6 + 40) = -1;
  *(_QWORD*)(v6 + 48) = 0;
  *a3 = v6 + 24;
  a3[1] = v6;
  if (v7 != 0) {
    *(_QWORD*)(v6 + 32) = v7;
  }
  if (*(_QWORD*)a2 != 0) {
    *(_QWORD*)(v6 + 48) = *(_QWORD*)a2;
  }
  v8 = *(_BYTE**)(a2 + 8);
  if (v8 != nullptr && *v8 != 0) {
    v9 = *(_QWORD*)(a2 + 16);
    if (v9 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                                memory_order_relaxed);
      v10 = *(_QWORD*)(v6 + 72);
      *(_QWORD*)(v6 + 64) = v8;
      *(_QWORD*)(v6 + 72) = v9;
      if (v10 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
        std___1___shared_weak_count___release_weak(v10);
      }
    }
    else {
      *(_QWORD*)(v6 + 64) = v8;
      *(_QWORD*)(v6 + 72) = 0;
    }
  }
  v11 = *(_QWORD*)(a2 + 24);
  v12 = *a3;
  if (v11 != 0) {
    *(_QWORD*)(v12 + 32) = v11;
  }
  if (v12 + 56 != a2 + 32) {
    _ZNSt3__16vectorIPN4game11UnrecoveredILj12EEENS_9allocatorIS4_EEE18__assign_with_sizeB8nn210108IPS4_S9_EEvT_T0_l(
        v12 + 56, *(_QWORD*)(a2 + 32), *(_QWORD*)(a2 + 40),
        (__int64)(*(_QWORD*)(a2 + 40) - *(_QWORD*)(a2 + 32)) >> 3);
  }
  SceneCharacterAppearance_140e910_alt1(v12, *(_BYTE*)(a2 + 56));
  v13 = *(_QWORD*)(v12 + 24);
  if (v13 != 0) {
    v14 = *(_QWORD*)(v12 + 32);
    if (v14 != 0 && *(_WORD*)(v13 + 128) != 0) {
      v15 = *(unsigned __int8*)(v14 + 72);
      if ((unsigned int)v15 > 0xC ||
          (_DWORD)v15 != 7 && *(char*)(v13 + v15 + 398) < 0) {
        *(_QWORD*)(v12 + 32) = *(_QWORD*)(*(_QWORD*)(v13 + 136) + 8LL);
      }
    }
  }
  {
    game_facility_140daf0((unsigned __int8*)v12);
    return;
  }
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140ed50(PSEUDO_X8 x8_, __int64* a1, _BYTE* a2)
{
  __int64 a3 = (__int64)PSEUDO_X8_VALUE(x8_);
  _QWORD* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;

  v6 = (_QWORD*)fw_memory_g_heap_manager_ptr;
  v7 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      160, 16, 0);
  v8 = v7;
  *(_QWORD*)(v7 + 8) = 0;
  *(_QWORD*)(v7 + 16) = 0;
  *(_QWORD*)(v7 + 32) = 0;
  *(_QWORD*)(v7 + 144) = 0;
  *(_QWORD*)(v7 + 152) = 0;
  *(_QWORD*)(v7 + 48) = 0;
  *(_QWORD*)(v7 + 56) = 0;
  *(_QWORD*)(v7 + 64) = 0;
  *(_QWORD*)(v7 + 72) = 0;
  *(_QWORD*)(v7 + 80) = 0;
  *(_QWORD*)(v7 + 88) = 0;
  *(_QWORD*)(v7 + 96) = 0;
  *(_BYTE*)(v7 + 104) = 0;
  *(_QWORD*)v7 = GameData_2039560;
  *(_QWORD*)(v7 + 112) = 0;
  *(_QWORD*)(v7 + 120) = 0;
  *(_QWORD*)(v7 + 128) = 0;
  *(_BYTE*)(v7 + 136) = 0;
  *(_DWORD*)(v7 + 40) = -1;
  *(_BYTE*)(v7 + 24) = 2;
  v9 = *a1;
  *(_QWORD*)a3 = v7 + 24;
  *(_QWORD*)(a3 + 8) = v7;
  if (v9 != 0) {
    *(_QWORD*)(v7 + 32) = v9;
  }
  if (*a2 != 0) {
    v10 = fw_memory_HeapManager_Allocate(*v6, 88, 16, 0);
    *(_QWORD*)(v10 + 16) = 0;
    v11 = v10 + 24;
    v12 = v10;
    v13 = GameData_212f948[0];
    *(_WORD*)(v10 + 26) = 0;
    *(_DWORD*)(v10 + 28) = 0;
    *(_QWORD*)(v10 + 56) = 0;
    *(_QWORD*)(v10 + 64) = 0;
    *(_QWORD*)(v10 + 72) = 0;
    *(_QWORD*)(v10 + 80) = 0;
    *(_QWORD*)v10 = v13 + 2;
    *(_QWORD*)(v10 + 8) = 0;
    *(_QWORD*)(v10 + 48) = 0;
    *(_QWORD*)(v10 + 40) = v10 + 48;
    _ZN4game4Unit9VariablesaSERKS1_(v10 + 24, a2);
    v14 = *(_QWORD*)(v8 + 72);
    *(_QWORD*)(v8 + 64) = v11;
    *(_QWORD*)(v8 + 72) = v12;
    if (v14 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v14 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
      std___1___shared_weak_count___release_weak(v14);
    }
  }
  {
    game_facility_140daf0(*(unsigned __int8**)a3);
    return;
  }
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140eea0(PSEUDO_X8 x8_, __int64* a1, __int64 a2)
{
  _QWORD* a3 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  __int64 v6;
  __int64* v7;
  __int64 v8;
  unsigned __int8* v9;
  __int64 v10;
  int v11;
  __int64* v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  __int64 v17;
  __int64 v18;
  __int64 v21;
  __int64 v22;

  v6 = fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 160, 16, 0);
  *(_QWORD*)(v6 + 48) = 0;
  v7 = (__int64*)(v6 + 48);
  v8 = v6;
  *(_QWORD*)(v6 + 8) = 0;
  *(_QWORD*)(v6 + 16) = 0;
  *(_QWORD*)(v6 + 32) = 0;
  *(_QWORD*)(v6 + 144) = 0;
  *(_QWORD*)(v6 + 152) = 0;
  *(_QWORD*)(v6 + 56) = 0;
  *(_QWORD*)(v6 + 64) = 0;
  *(_QWORD*)(v6 + 72) = 0;
  *(_QWORD*)(v6 + 80) = 0;
  *(_QWORD*)v6 = GameData_2039560;
  *(_QWORD*)(v6 + 88) = 0;
  *(_QWORD*)(v6 + 96) = 0;
  *(_BYTE*)(v6 + 104) = 0;
  *(_QWORD*)(v6 + 112) = 0;
  *(_QWORD*)(v6 + 120) = 0;
  *(_QWORD*)(v6 + 128) = 0;
  *(_BYTE*)(v6 + 136) = 0;
  *(_DWORD*)(v6 + 40) = -1;
  *(_BYTE*)(v6 + 24) = 3;
  v9 = (unsigned __int8*)(v6 + 24);
  v10 = *a1;
  *a3 = v6 + 24;
  a3[1] = v6;
  if (v10 != 0) {
    *(_QWORD*)(v6 + 32) = v10;
  }
  v11 = *(_DWORD*)a2;
  if ((*(_DWORD*)a2 & 0x80000000) != 0) {
    nn_os_LockMutex(&game_g_random_mutex);
    v12 = game_map_MapRandom_instance__ptr[0];
    v13 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                     (unsigned __int64)((_UNKNOWN**)0x8LL));
    v14 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                     (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
    v15 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
          (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
    *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
        *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
    *((_DWORD*)v12 + 1) = v13;
    v16 = (v15 >> 8) ^ (v14 >> 19) ^ v15 ^ v14;
    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v12) = v14;
    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v12 + 4) = v16;
    v11 = v16 & 0x7FFFFFFF;
    nn_os_UnlockMutex(&game_g_random_mutex);
  }
  *(_DWORD*)(v8 + 40) = v11;
  if (v8 + 80 != a2 + 8) {
    void_std_vector_assign_with_size_alt1(
        (char**)(v8 + 80), *(_QWORD*)(a2 + 8), *(_QWORD*)(a2 + 16),
        (__int64)(*(_QWORD*)(a2 + 16) - *(_QWORD*)(a2 + 8)) >> 3);
  }
  SceneCharacterAppearance_140e910(v9, *(_BYTE*)(a2 + 32));
  v17 = SceneCharacterAppearance_140f040_hr(*(__int64**)(v8 + 80),
                                            *(__int64**)(v8 + 88));
  if (v17 != 0) {
    goto LABEL_8;
  }
  v21 = *(_QWORD*)(v8 + 32);
  if (v21 != 0) {
    if (*(_BYTE*)(v21 + 48) != 0) {
      v17 = GameData_21c9988;
    LABEL_8:
      *v7 = v17;
      goto LABEL_9;
    }
    v22 = *(_QWORD*)(v21 + 64);
    if (v22 != 0) {
      if (*(_QWORD*)(v22 + 88) != 0) {
        v17 = *(_QWORD*)(v22 + 88);
      }
      else {
        v17 = v22;
      }
      goto LABEL_8;
    }
  }
LABEL_9:
  v18 = SceneCharacterAppearance_140f1a0_hr(*(__int64**)(v8 + 80),
                                            *(__int64**)(v8 + 88));
  if (v18 != 0) {
    *(_QWORD*)(v8 + 56) = v18;
  }
  {
    game_facility_140daf0_rt_alt1(v9);
    return;
  }
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140f320(PSEUDO_X8 x8_, __int64* a1, __int64 a2)
{
  _QWORD* a3 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v8;
  unsigned __int64 v9;
  _QWORD* v10;
  _QWORD* v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64* v15;
  _QWORD* v16;
  __int64* v17;
  __int64 v18;
  __int64* v19;
  __int64* v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64* v24;
  __int64 v25;
  atomic_ullong* v26;
  __int64 v27;
  __int64 v28;
  __int64* v29;
  __int64 v30;
  __int64 v31;
  struct {
    __int64 v32;
    __int64 v33;
    __int64 v34;
    __int64 v35;
    __int64 v36;
    __int64 v37;
    char v38;
  } v32_;
  _QWORD _48[11];

  v5 = game_HashString_alt1(a2);
  if (v5 != 0) {
    v6 = *(_QWORD*)(GameData_2241820 + 96);
    if (v6 != 0 && *(_QWORD*)(GameData_2241820 + 112) != 0) {
      v8 = v6 - 1;
      if ((v6 & (v6 - 1)) != 0) {
        v9 = v5;
        if (v5 >= v6) {
          v9 = v5 % v6;
        }
      }
      else {
        v9 = v8 & v5;
      }
      v10 = *(_QWORD**)(*(_QWORD*)(GameData_2241820 + 88) + 8 * v9);
      if (v10 != nullptr) {
        v11 = (_QWORD*)*v10;
        if (v11 != nullptr) {
          if ((v6 & v8) == 0) {
            while (1) {
              v14 = v11[1];
              if (v14 == v5) {
                if (v11[2] == v5) {
                  goto LABEL_27;
                }
              }
              else if ((v14 & v8) != v9) {
                goto LABEL_25;
              }
              v11 = (_QWORD*)*v11;
              v13 = 0;
              if (v11 == nullptr) {
                goto LABEL_26;
              }
            }
          }
          do {
            v12 = v11[1];
            if (v12 == v5) {
              if (v11[2] == v5) {
              LABEL_27:
                v13 = v11[3];
                goto LABEL_26;
              }
            }
            else {
              if (v12 >= v6) {
                v12 %= v6;
              }
              if (v12 != v9) {
                break;
              }
            }
            v11 = (_QWORD*)*v11;
          } while (v11 != nullptr);
        }
      }
    }
  }
LABEL_25:
  v13 = 0;
LABEL_26:
  v15 = a1;
  _48[3] = _48[9];
  _48[4] = _48[10];
  v16 = a3;
  if (v13 != 0) {
    v17 = v15;
    v18 = v13;
    game_1391af0((void*)(_48), v13);
    if (*(_BYTE*)(v18 + 32) == 1) {
      LODWORD(v31) = 0;
      LOBYTE(v32_.v35) = 1;
      v32_.v32 = 0;
      v32_.v33 = 0;
      v32_.v34 = 0;
      void_std_vector_assign_with_size_alt3(&v32_.v32, _48[0], _48[1],
                                            (__int64)(_48[1] - _48[0]) >> 3);
      SceneCharacterAppearance_140eea0((void*)(v16), v17, (__int64)&v31);
      if (v32_.v32 != 0) {
        v23 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v23 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v23, v32_.v32);
      }
    }
    else if (*(_BYTE*)(v18 + 32) != 0) {
      *v16 = 0;
      v16[1] = 0;
    }
    else {
      v19 = (__int64*)_48[0];
      v20 = (__int64*)_48[1];
      v21 = SceneCharacterAppearance_140f040_hr((__int64*)_48[0],
                                                (__int64*)_48[1]);
      v32_.v36 = 0;
      v32_.v37 = 0;
      v32_.v35 = 0;
      v31 = v21;
      v32_.v38 = 1;
      if (v21 != 0) {
        v22 = *(_QWORD*)(v21 + 112);
        if (v22 != 0) {
          v22 = *(unsigned __int8*)(v22 + 32);
        }
      }
      else {
        v22 = 0;
      }
      v24 = &GameData_21f4018[8 * v22];
      v25 = fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager, 88,
                                                16, 0);
      *(_QWORD*)(v25 + 16) = 0;
      *(_QWORD*)(v25 + 8) = 0;
      v26 = (atomic_ullong*)(v25 + 8);
      v27 = v25 + 24;
      v28 = v25;
      v29 = GameData_212f948[0];
      *(_WORD*)(v25 + 26) = 0;
      *(_DWORD*)(v25 + 28) = 0;
      *(_QWORD*)(v25 + 56) = 0;
      *(_QWORD*)(v25 + 64) = 0;
      *(_QWORD*)(v25 + 72) = 0;
      *(_QWORD*)(v25 + 80) = 0;
      *(_QWORD*)v25 = v29 + 2;
      *(_QWORD*)(v25 + 48) = 0;
      *(_QWORD*)(v25 + 40) = v25 + 48;
      game_Unit_Variables_op_assign_alt1(v25 + 24, (__int64)v24);
      v32_.v32 = v27;
      v32_.v33 = v28;
      v32_.v34 = SceneCharacterAppearance_140f1a0_hr(v19, v20);
      SceneCharacterAppearance_140ebb0((void*)(v16), v17, (__int64)&v31);
      if (atomic_fetch_add(v26, 0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v28 + 16LL))(v28);
        std___1___shared_weak_count___release_weak_alt1(v28);
      }
    }
    if (_48[0] != 0) {
      v30 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v30 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v30, _48[0]);
    }
  }
  else {
    *a3 = 0;
    a3[1] = 0;
  }
}

__attribute__((swiftcall)) void SceneCharacterAppearance_140f650(PSEUDO_X8 x8_,
                                                                 __int64* a1,
                                                                 _QWORD* a2,
                                                                 __int64 a3)
{
  __int64* a4 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v7;
  atomic_ullong* v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64 result;
  struct {
    _QWORD v13[7];
    char v14;
  } v13_;

  memset(&v13_.v13[4], 0, 24);
  v13_.v14 = 1;
  v13_.v13[0] = *a2;
  v7 = fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 88, 16, 0);
  *(_QWORD*)(v7 + 16) = 0;
  *(_QWORD*)(v7 + 8) = 0;
  v8 = (atomic_ullong*)(v7 + 8);
  v9 = v7 + 24;
  v10 = v7;
  v11 = GameData_212f948[0];
  *(_WORD*)(v7 + 26) = 0;
  *(_DWORD*)(v7 + 28) = 0;
  *(_QWORD*)(v7 + 56) = 0;
  *(_QWORD*)(v7 + 64) = 0;
  *(_QWORD*)(v7 + 72) = 0;
  *(_QWORD*)(v7 + 80) = 0;
  *(_QWORD*)v7 = v11 + 2;
  *(_QWORD*)(v7 + 48) = 0;
  *(_QWORD*)(v7 + 40) = v7 + 48;
  game_Unit_Variables_op_assign_alt1(v7 + 24, (__int64)GameData_212c8b0[0]);
  v13_.v13[1] = v9;
  v13_.v13[2] = v10;
  v13_.v13[3] = a3;
  result = X8CALL_X0(__int64, SceneCharacterAppearance_140ebb0(
                                  (void*)(a4), a1, (__int64)v13_.v13));
  if (atomic_fetch_add(v8, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
    {
      std___1___shared_weak_count___release_weak_alt1(v10);
      return;
    }
  }
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140f750(PSEUDO_X8 x8_, __int64 result, __int64* a2)
{
  __int64* a3 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v3;
  __int64 v6;
  __int64* v7;
  __int64* v8;
  __int64* v9;
  __int64 v10;
  atomic_ullong* v11;
  __int64 v12;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  struct {
    _QWORD v17[3];
    __int64 v18;
    __int64 v19;
    __int64 v20;
    __int64 v21;
    char v22;
  } v17_;

  if (result != 0 && (v3 = *a2, *a2 != 0)) {
    v17_.v20 = 0;
    v17_.v21 = 0;
    v17_.v18 = 0;
    v17_.v19 = 0;
    v6 = result;
    v17_.v17[0] = v3;
    v17_.v22 = 1;
    v7 = (__int64*)fw_memory_g_heap_manager_ptr;
    v8 = (__int64*)fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 2224, 16, 0);
    GameRoutine_6c2b50_alt1((__int64)v8);
    GameRoutine_95f500_alt1(0, (__int64)v8, v6, *a2);
    v9 = GameRoutine_6d36d0_alt1(v8);
    v10 = fw_memory_HeapManager_Allocate_alt1(*v7, 88, 16, 0);
    *(_QWORD*)(v10 + 8) = 0;
    v11 = (atomic_ullong*)(v10 + 8);
    *(_QWORD*)(v10 + 16) = 0;
    v12 = v10 + 24;
    v13 = v10;
    v14 = GameData_212f948[0];
    *(_WORD*)(v10 + 26) = 0;
    *(_DWORD*)(v10 + 28) = 0;
    *(_QWORD*)(v10 + 56) = 0;
    *(_QWORD*)(v10 + 64) = 0;
    *(_QWORD*)(v10 + 72) = 0;
    *(_QWORD*)(v10 + 80) = 0;
    *(_QWORD*)v10 = v14 + 2;
    *(_QWORD*)(v10 + 48) = 0;
    *(_QWORD*)(v10 + 40) = v10 + 48;
    game_Unit_Variables_op_assign_alt1(v10 + 24, (__int64)v9);
    v15 = *v8;
    v17_.v17[1] = v12;
    v17_.v17[2] = v13;
    (*(void (**)(__int64*))(v15 + 8))(v8);
    if (*(_QWORD*)(*a2 + 528) != 0) {
      v17_.v18 = *(_QWORD*)(*a2 + 528);
    }
    v16 = *(_QWORD*)(v6 + 392);
    result = X8CALL_X0(__int64, SceneCharacterAppearance_140ebb0(
                                    (void*)(a3), &v16, (__int64)v17_.v17));
    if (atomic_fetch_add(v11, 0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
      {
        std___1___shared_weak_count___release_weak_alt1(v13);
        return;
      }
    }
  }
  else {
    *a3 = 0;
    a3[1] = 0;
  }
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140f8e0(PSEUDO_X8 x8_, __int64* a1, __int64* a2)
{
  __int64* a3 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64* v6;
  __int64 v7;
  atomic_ullong* v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v17;
  unsigned __int64 v18;
  _QWORD* v19;
  _QWORD* v20;
  unsigned __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  struct {
    _QWORD v26[3];
    __int64 v27;
  } v26_;
  struct {
    _QWORD v28[3];
    char v29;
  } v28_;
  __int64 v30[3];

  if (*a1 == 0 || *a2 == 0) {
    *a3 = 0;
    a3[1] = 0;
    return;
  }
  v26_.v27 = 0;
  memset(v28_.v28, 0, sizeof(v28_.v28));
  v28_.v29 = 1;
  v26_.v26[0] = GameData_21c9988;
  v6 = (__int64*)fw_memory_g_heap_manager_ptr;
  v7 = fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 88, 16, 0);
  *(_QWORD*)(v7 + 8) = 0;
  v8 = (atomic_ullong*)(v7 + 8);
  *(_QWORD*)(v7 + 16) = 0;
  v9 = v7 + 24;
  v10 = v7;
  v11 = GameData_212f948[0];
  *(_WORD*)(v7 + 26) = 0;
  *(_DWORD*)(v7 + 28) = 0;
  *(_QWORD*)(v7 + 56) = 0;
  *(_QWORD*)(v7 + 64) = 0;
  *(_QWORD*)(v7 + 72) = 0;
  *(_QWORD*)(v7 + 80) = 0;
  *(_QWORD*)v7 = v11 + 2;
  *(_QWORD*)(v7 + 48) = 0;
  *(_QWORD*)(v7 + 40) = v7 + 48;
  game_Unit_Variables_op_assign_alt1(v7 + 24, (__int64)GameData_212c8b0[0]);
  v12 = *a2;
  v26_.v26[1] = v9;
  v26_.v26[2] = v10;
  v13 = *(_QWORD*)(v12 + 528);
  if (v13 != 0) {
    v26_.v27 = v13;
  }
  v14 = game_HashString_alt1((__int64)&GameData_1a8ec7c);
  if (v14 == 0) {
    goto LABEL_36;
  }
  v15 = *(_QWORD*)(*GameData_2131170 + 96);
  if (v15 == 0 || *(_QWORD*)(*GameData_2131170 + 112) == 0) {
    goto LABEL_36;
  }
  v17 = v15 - 1;
  if ((v15 & (v15 - 1)) != 0) {
    v18 = v14;
    if (v14 >= v15) {
      v18 = v14 % v15;
    }
  }
  else {
    v18 = v17 & v14;
  }
  v19 = *(_QWORD**)(*(_QWORD*)(*GameData_2131170 + 88) + 8 * v18);
  if (v19 == nullptr) {
    goto LABEL_36;
  }
  v20 = (_QWORD*)*v19;
  if (v20 == nullptr) {
    goto LABEL_36;
  }
  if ((v15 & v17) == 0) {
    while (1) {
      v22 = v20[1];
      if (v22 == v14) {
        if (v20[2] == v14) {
          goto LABEL_31;
        }
      }
      else if ((v22 & v17) != v18) {
        goto LABEL_36;
      }
      v20 = (_QWORD*)*v20;
      if (v20 == nullptr) {
        goto LABEL_36;
      }
    }
  }
  while (1) {
    v21 = v20[1];
    if (v21 == v14) {
      break;
    }
    if (v21 >= v15) {
      v21 %= v15;
    }
    if (v21 != v18) {
      goto LABEL_36;
    }
  LABEL_20:
    v20 = (_QWORD*)*v20;
    if (v20 == nullptr) {
      goto LABEL_36;
    }
  }
  if (v20[2] != v14) {
    goto LABEL_20;
  }
LABEL_31:
  if (v20[3] == 0) {
  LABEL_36:
    SceneCharacterAppearance_140ebb0((void*)(a3), a1, (__int64)v26_.v26);
    goto LABEL_37;
  }
  game_1391af0((void*)(v30), v20[3]);
  v23 = v30[0];
  qmemcpy(v28_.v28, v30, sizeof(v28_.v28));
  SceneCharacterAppearance_140ebb0((void*)(a3), a1, (__int64)v26_.v26);
  if (v23 != 0) {
    v24 = *v6;
    v28_.v28[1] = v23;
    v25 = 128;
    if (*(_QWORD*)(v24 + 200) == 0) {
      v25 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(v24 + v25, v23);
  }
LABEL_37:
  if (atomic_fetch_add(v8, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
    std___1___shared_weak_count___release_weak_alt1(v10);
  }
}

__attribute__((swiftcall)) void

SceneCharacterAppearance_140fb60(PSEUDO_X8 x8_, __int64* a1, __int64 a2)
{
  _QWORD* a3 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  __int64* v6;
  __int64 v7;
  atomic_ullong* v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  int v12;
  __int64 v13;
  __int64* v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  bool v21;
  __int64 v22;
  bool v23;
  __int64 v24;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  _QWORD* v32;
  _QWORD* v33;
  unsigned __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64* v40;
  struct {
    _QWORD v41[7];
    char v42;
  } v41_;
  __int64 v43[3];

  if (*a1 == 0 || a2 == 0) {
    *a3 = 0;
    a3[1] = 0;
    return;
  }
  memset(&v41_.v41[4], 0, 24);
  v41_.v42 = 1;
  v41_.v41[0] = GameData_21c9988;
  v6 = (__int64*)fw_memory_g_heap_manager_ptr;
  v7 = fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 88, 16, 0);
  *(_QWORD*)(v7 + 8) = 0;
  v8 = (atomic_ullong*)(v7 + 8);
  *(_QWORD*)(v7 + 16) = 0;
  v9 = v7 + 24;
  v10 = v7;
  v11 = GameData_212f948[0];
  *(_WORD*)(v7 + 26) = 0;
  *(_DWORD*)(v7 + 28) = 0;
  *(_QWORD*)(v7 + 56) = 0;
  *(_QWORD*)(v7 + 64) = 0;
  *(_QWORD*)(v7 + 72) = 0;
  *(_QWORD*)(v7 + 80) = 0;
  *(_QWORD*)v7 = v11 + 2;
  *(_QWORD*)(v7 + 48) = 0;
  *(_QWORD*)(v7 + 40) = v7 + 48;
  game_Unit_Variables_op_assign_alt1(v7 + 24, (__int64)GameData_212c8b0[0]);
  v12 = *(unsigned __int8*)(a2 + 104);
  v41_.v41[1] = v9;
  v41_.v41[2] = v10;
  if (v12 != 2) {
    goto LABEL_8;
  }
  v13 = *(_QWORD*)(a2 + 576);
  if (v13 != 0) {
    goto LABEL_9;
  }
  if ((*GameData_212cf08[0] & 4) == 0 || *(_WORD*)(a2 + 136) == 0 ||
      (v14 = *(__int64**)(*GameData_212c878[0] + 64),
       v40 = *(__int64**)(*GameData_212c878[0] + 72), v14 == v40)) {
  LABEL_8:
    v13 = 0;
    goto LABEL_9;
  }
  while (1) {
    v13 = *v14;
    if ((*(_BYTE*)(*v14 + 336) & 8) == 0) {
      v20 = *(unsigned __int8*)(v13 + 72);
      v21 = v20 > 7;
      v22 = 1LL << v20;
      v23 = v21 || ((1LL << *(_BYTE*)(v13 + 73)) & 0x7DC) == 0;
      v24 = v22 & 0x20FF;
      if (v23 && v24 != 0) {
        break;
      }
    }
  LABEL_18:
    ++v14;
    v13 = 0;
    v6 = (__int64*)fw_memory_g_heap_manager_ptr;
    if (v14 == v40) {
      goto LABEL_9;
    }
  }
  v26 = *(_QWORD*)(a2 + 24);
  if (*(_BYTE*)(v26 + 1122) == 1) {
    v27 = *(_QWORD*)(v13 + 24);
    v28 = *(_QWORD*)(v26 + 896);
    v29 = *(_QWORD*)(v26 + 904);
    v39 = *(_QWORD*)(a2 + 24);
    if (v29 != v28) {
      while (
          (unsigned int)game_Unit_SkillList_CountActive_alt1(
              v28, (_QWORD*)(v27 + 200)) !=
          (unsigned int)((*(_QWORD*)(v28 + 40) - *(_QWORD*)(v28 + 32)) >> 2)) {
        v28 += 96;
        if (v28 == v29) {
          goto LABEL_18;
        }
      }
    }
    v30 = *(_QWORD*)(v39 + 920);
    v31 = *(_QWORD*)(v39 + 928);
    if (v31 != v30) {
      while (
          (unsigned int)game_Unit_SkillList_CountActive_alt1(
              v30, (_QWORD*)(v27 + 200)) !=
          (unsigned int)((*(_QWORD*)(v30 + 40) - *(_QWORD*)(v30 + 32)) >> 2)) {
        v30 += 96;
        if (v30 == v31) {
          goto LABEL_35;
        }
      }
      goto LABEL_18;
    }
  }
LABEL_35:
  v6 = (__int64*)fw_memory_g_heap_manager_ptr;
LABEL_9:
  v41_.v41[3] = v13;
  v15 = game_HashString_alt1((__int64)&GameData_1a9e2f2);
  if (v15 == 0) {
    goto LABEL_58;
  }
  v16 = *(_QWORD*)(*GameData_2131170 + 96);
  if (v16 == 0 || *(_QWORD*)(*GameData_2131170 + 112) == 0) {
    goto LABEL_58;
  }
  v18 = v16 - 1;
  if ((v16 & (v16 - 1)) != 0) {
    v19 = v15;
    if (v15 >= v16) {
      v19 = v15 % v16;
    }
  }
  else {
    v19 = v18 & v15;
  }
  v32 = *(_QWORD**)(*(_QWORD*)(*GameData_2131170 + 88) + 8 * v19);
  if (v32 == nullptr) {
    goto LABEL_58;
  }
  v33 = (_QWORD*)*v32;
  if (v33 == nullptr) {
    goto LABEL_58;
  }
  if ((v16 & v18) == 0) {
    while (1) {
      v35 = v33[1];
      if (v35 == v15) {
        if (v33[2] == v15) {
          goto LABEL_53;
        }
      }
      else if ((v35 & v18) != v19) {
        goto LABEL_58;
      }
      v33 = (_QWORD*)*v33;
      if (v33 == nullptr) {
        goto LABEL_58;
      }
    }
  }
  while (1) {
    v34 = v33[1];
    if (v34 == v15) {
      break;
    }
    if (v34 >= v16) {
      v34 %= v16;
    }
    if (v34 != v19) {
      goto LABEL_58;
    }
  LABEL_42:
    v33 = (_QWORD*)*v33;
    if (v33 == nullptr) {
      goto LABEL_58;
    }
  }
  if (v33[2] != v15) {
    goto LABEL_42;
  }
LABEL_53:
  if (v33[3] == 0) {
  LABEL_58:
    SceneCharacterAppearance_140ebb0((void*)(a3), a1, (__int64)v41_.v41);
    goto LABEL_59;
  }
  game_1391af0((void*)(v43), v33[3]);
  v36 = v43[0];
  qmemcpy(&v41_.v41[4], v43, 24);
  SceneCharacterAppearance_140ebb0((void*)(a3), a1, (__int64)v41_.v41);
  if (v36 != 0) {
    v37 = *v6;
    v41_.v41[5] = v36;
    v38 = 128;
    if (*(_QWORD*)(v37 + 200) == 0) {
      v38 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(v37 + v38, v36);
  }
LABEL_59:
  if (atomic_fetch_add(v8, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
    std___1___shared_weak_count___release_weak_alt1(v10);
  }
}

__attribute__((swiftcall)) void SceneCharacterAppearance_140ff30(PSEUDO_X8 x8_,
                                                                 __int64 a1)
{
  _QWORD* a2 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  __int64* v7;
  __int64* v8;
  __int64 v9;
  atomic_ullong* v10;
  __int64 v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19[3];
  struct {
    _QWORD v20[5];
    __int64 v21;
    __int64 v22;
    char v23;
  } v20_;

  if (a1 != 0 && *(_WORD*)(a1 + 16) != 0) {
    v20_.v23 = 1;
    v3 = *(_QWORD*)(a1 + 56);
    v20_.v20[0] = v3;
    if (v3 != 0 && (v4 = *(_QWORD*)(v3 + 112)) != 0) {
      v5 = a2;
      v6 = *(unsigned __int8*)(v4 + 32);
    }
    else {
      v5 = a2;
      v6 = 0;
    }
    v7 = (__int64*)fw_memory_g_heap_manager_ptr;
    v8 = &GameData_21f4018[8 * v6];
    v9 = fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 88, 16, 0);
    *(_QWORD*)(v9 + 8) = 0;
    v10 = (atomic_ullong*)(v9 + 8);
    *(_QWORD*)(v9 + 16) = 0;
    v11 = v9 + 24;
    v12 = v9;
    v13 = GameData_212f948[0];
    *(_WORD*)(v9 + 26) = 0;
    *(_DWORD*)(v9 + 28) = 0;
    *(_QWORD*)(v9 + 56) = 0;
    *(_QWORD*)(v9 + 64) = 0;
    *(_QWORD*)(v9 + 72) = 0;
    *(_QWORD*)(v9 + 80) = 0;
    *(_QWORD*)v9 = v13 + 2;
    *(_QWORD*)(v9 + 48) = 0;
    *(_QWORD*)(v9 + 40) = v9 + 48;
    game_Unit_Variables_op_assign_alt1(v9 + 24, (__int64)v8);
    v14 = *(_QWORD*)(a1 + 72);
    v20_.v20[1] = v11;
    v20_.v20[2] = v12;
    v20_.v20[3] = v14;
    game_148f260_alt1((void*)(v19), a1);
    v15 = v19[0];
    v20_.v22 = v19[2];
    v16 = *(_QWORD*)(a1 + 40);
    v20_.v20[4] = v19[0];
    v20_.v21 = v19[1];
    v19[0] = v16;
    SceneCharacterAppearance_140ebb0((void*)(v5), v19, (__int64)v20_.v20);
    if (v15 != 0) {
      v17 = *v7;
      v20_.v21 = v15;
      v18 = 128;
      if (*(_QWORD*)(v17 + 200) == 0) {
        v18 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(v17 + v18, v15);
    }
    if (atomic_fetch_add(v10, 0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
      std___1___shared_weak_count___release_weak_alt1(v12);
    }
  }
  else {
    *a2 = 0;
    a2[1] = 0;
  }
}

__attribute__((swiftcall)) void SceneCharacterAppearance_14100c0(PSEUDO_X8 x8_,
                                                                 __int64* a1,
                                                                 _QWORD* a2,
                                                                 __int64 a3)
{
  __int64* a4 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v7;
  atomic_ullong* v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64 result;
  struct {
    _QWORD v13[7];
    char v14;
  } v13_;

  memset(&v13_.v13[4], 0, 24);
  v13_.v14 = 1;
  v13_.v13[0] = *a2;
  v7 = fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 88, 16, 0);
  *(_QWORD*)(v7 + 16) = 0;
  *(_QWORD*)(v7 + 8) = 0;
  v8 = (atomic_ullong*)(v7 + 8);
  v9 = v7 + 24;
  v10 = v7;
  v11 = GameData_212f948[0];
  *(_WORD*)(v7 + 26) = 0;
  *(_DWORD*)(v7 + 28) = 0;
  *(_QWORD*)(v7 + 56) = 0;
  *(_QWORD*)(v7 + 64) = 0;
  *(_QWORD*)(v7 + 72) = 0;
  *(_QWORD*)(v7 + 80) = 0;
  *(_QWORD*)v7 = v11 + 2;
  *(_QWORD*)(v7 + 48) = 0;
  *(_QWORD*)(v7 + 40) = v7 + 48;
  game_Unit_Variables_op_assign_alt1(v7 + 24, (__int64)GameData_212c8b0[0]);
  v13_.v13[1] = v9;
  v13_.v13[2] = v10;
  v13_.v13[3] = a3;
  result = X8CALL_X0(__int64, SceneCharacterAppearance_140ebb0(
                                  (void*)(a4), a1, (__int64)v13_.v13));
  if (atomic_fetch_add(v8, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
    {
      std___1___shared_weak_count___release_weak_alt1(v10);
      return;
    }
  }
  {
    result;
    return;
  }
}

void game_facility_SceneCharacterAppearance_SetAccout_lambda0_Invoke(
    __int64 a1, unsigned __int16* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  _QWORD* v7;
  __int64 v8;
  __int64 v9;
  char* v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  __int64 v20;

  v2 = *(_QWORD*)(a1 + 8);
  v3 = *a2;
  v4 = *GameData_212c878[0];
  if (*(_BYTE*)(v2 + 80) == 1) {
    v5 = *(_QWORD*)(*(_QWORD*)(v4 + 64) + 8 * v3);
    if ((*(_BYTE*)(v5 + 73) & 0xFE) != 0x1E) {
      return;
    }
  }
  else {
    v5 = *(_QWORD*)(*(_QWORD*)(v4 + 64) + 8 * v3);
  }
  v7 = *(_QWORD**)(v2 + 96);
  v6 = *(_QWORD*)(v2 + 104);
  if ((unsigned __int64)v7 >= v6) {
    v9 = *(_QWORD*)(v2 + 88);
    v10 = (char*)v7 - v9;
    v11 = ((__int64)v7 - v9) >> 3;
    v12 = v11 + 1;
    if ((unsigned __int64)(v11 + 1) >> 61 != 0) {
      std_vector_throw_length_error_alt1();
    }
    v13 = v6 - v9;
    v14 = fw_memory_g_heap_manager_ptr;
    if (v13 >> 2 > v12) {
      v12 = v13 >> 2;
    }
    if ((unsigned __int64)v13 >= 0x7FFFFFFFFFFFFFF8LL) {
      v15 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else {
      v15 = v12;
    }
    if (v15 != 0) {
      if (v15 >> 61 != 0) {
        std_throw_bad_array_new_length_alt1();
      }
      v16 = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v15, 16, 0);
    }
    else {
      v16 = 0;
    }
    v17 = v16 + 8 * v15;
    v18 = (unsigned __int64)v7 - v9;
    v19 = (__int64)&v10[v16 + -8 * v11];
    *(_QWORD*)&v10[v16] = v5;
    v8 = (__int64)&v10[v16 + 8];
    memcpy_alt1(v19, v9, v18);
    *(_QWORD*)(v2 + 88) = v19;
    *(_QWORD*)(v2 + 96) = v8;
    *(_QWORD*)(v2 + 104) = v17;
    if (v9 != 0) {
      v20 = 128;
      if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
        v20 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v14 + v20, v9);
    }
  }
  else {
    *v7 = v5;
    v8 = (__int64)(v7 + 1);
  }
  *(_QWORD*)(v2 + 96) = v8;
}

__int64 SceneCharacterAppearance_140f040(_QWORD* a1, _QWORD* a2)
{
  _QWORD* v3;
  __int64* v4;
  __int64 result;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v9;
  unsigned __int64 v10;
  _QWORD* v11;
  _QWORD* v12;
  unsigned __int64 v13;
  __int64 v14;

  if (a1 == a2) {
    return 0;
  }
  v3 = a1;
  v4 = GameData_212c868;
  while (1) {
    v6 = _ZN4game10HashStringEPKc(*v3);
    if (v6 != 0) {
      v7 = *(_QWORD*)(*v4 + 96);
      if (v7 != 0 && *(_QWORD*)(*v4 + 112) != 0) {
        v9 = v7 - 1;
        if ((v7 & (v7 - 1)) != 0) {
          v10 = v6;
          if (v6 >= v7) {
            v10 = v6 % v7;
          }
        }
        else {
          v10 = v9 & v6;
        }
        v11 = *(_QWORD**)(*(_QWORD*)(*v4 + 88) + 8 * v10);
        if (v11 != nullptr) {
          v12 = (_QWORD*)*v11;
          if (v12 != nullptr) {
            break;
          }
        }
      }
    }
  LABEL_4:
    if (++v3 == a2) {
      return 0;
    }
  }
  if ((v7 & v9) == 0) {
    while (1) {
      v14 = v12[1];
      if (v14 == v6) {
        if (v12[2] == v6) {
          goto LABEL_3;
        }
      }
      else if ((v14 & v9) != v10) {
        goto LABEL_4;
      }
      v12 = (_QWORD*)*v12;
      if (v12 == nullptr) {
        goto LABEL_4;
      }
    }
  }
  while (1) {
    v13 = v12[1];
    if (v13 == v6) {
      break;
    }
    if (v13 >= v7) {
      v13 %= v7;
    }
    if (v13 != v10) {
      goto LABEL_4;
    }
  LABEL_19:
    v12 = (_QWORD*)*v12;
    if (v12 == nullptr) {
      goto LABEL_4;
    }
  }
  if (v12[2] != v6) {
    goto LABEL_19;
  }
LABEL_3:
  result = v12[3];
  if (result == 0) {
    goto LABEL_4;
  }
  return result;
}

__int64 SceneCharacterAppearance_140f1a0(_QWORD* a1, _QWORD* a2)
{
  _QWORD* v3;
  __int64* v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v8;
  unsigned __int64 v9;
  _QWORD* v10;
  _QWORD* v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 result;

  if (a1 == a2) {
    return 0;
  }
  v3 = a1;
  v4 = GameData_212c878[0];
  while (1) {
    v5 = _ZN4game10HashStringEPKc(*v3);
    if (v5 != 0) {
      v6 = *(_QWORD*)(*v4 + 96);
      if (v6 != 0 && *(_QWORD*)(*v4 + 112) != 0) {
        v8 = v6 - 1;
        if ((v6 & (v6 - 1)) != 0) {
          v9 = v5;
          if (v5 >= v6) {
            v9 = v5 % v6;
          }
        }
        else {
          v9 = v8 & v5;
        }
        v10 = *(_QWORD**)(*(_QWORD*)(*v4 + 88) + 8 * v9);
        if (v10 != nullptr) {
          v11 = (_QWORD*)*v10;
          if (v11 != nullptr) {
            if ((v6 & v8) == 0) {
              while (1) {
                v13 = v11[1];
                if (v13 == v5) {
                  if (v11[2] == v5) {
                    goto LABEL_29;
                  }
                }
                else if ((v13 & v8) != v9) {
                  goto LABEL_3;
                }
                v11 = (_QWORD*)*v11;
                if (v11 == nullptr) {
                  goto LABEL_3;
                }
              }
            }
            while (1) {
              v12 = v11[1];
              if (v12 == v5) {
                break;
              }
              if (v12 >= v6) {
                v12 %= v6;
              }
              if (v12 != v9) {
                goto LABEL_3;
              }
            LABEL_18:
              v11 = (_QWORD*)*v11;
              if (v11 == nullptr) {
                goto LABEL_3;
              }
            }
            if (v11[2] != v5) {
              goto LABEL_18;
            }
          LABEL_29:
            result = v11[3];
            if (result != 0 && *(unsigned __int8*)(result + 72) < 8u) {
              return result;
            }
          }
        }
      }
    }
  LABEL_3:
    if (++v3 == a2) {
      return 0;
    }
  }
}

void SceneCharacterAppearance_140daf0(unsigned __int8* a1)
{
  __int64 v1;
  unsigned __int8* v2;
  unsigned int v3;
  _QWORD* v4;
  int* v5;
  __int64 v6;
  __int64 v7;
  __int64** v8;
  __int64** j;
  _QWORD* v10;
  __int64 v11;
  _QWORD* v12;
  __int64 v13;
  _QWORD* v14;
  __int64* v15;
  __int64 v16;
  _QWORD* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  unsigned __int8* v22;
  __int64 v23;
  bool v24;
  __int64 v25;
  _QWORD* v26;
  __int64 v27;
  _QWORD* v28;
  __int64* v29;
  _BYTE* v30;
  __int64 v31;
  __int64* v32;
  __int64 v33;
  __int64 v34;
  int v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64* v39;
  int v40;
  unsigned int v41;
  unsigned int v42;
  int v43;
  unsigned __int64 v44;
  __int64 v45;
  int v46;
  int* v47;
  __int64 v48;
  __int64 v49;
  __int64* v50;
  __int64* v51;
  __int64 v52;
  __int64** v53;
  __int64** i;
  _QWORD* v55;
  __int64 v56;
  _QWORD* v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  int v61;
  __int64 v62;
  _QWORD* v63;
  int* v64;
  __int64 v65;
  __int64 v66;
  unsigned __int8* v67;
  _QWORD* v68;
  __int64 v69;
  _QWORD* v70;
  __int64 v71;
  unsigned __int8* v72;
  __int64* v73;
  char v74;
  char v75;
  int* v76;
  __int64 v77;
  __int64 v78;
  _QWORD** v79;
  _QWORD** v80;
  _QWORD* v81;
  __int64* v82;
  __int64* v83;
  __int64** v84;
  __int64** v85;
  _QWORD* v86;
  __int64 v87;
  _QWORD* v88;
  __int64 v89;
  __int64* v90;
  unsigned __int64 v91[2];
  struct {
    __int64 v92;
    __int64 v93;
    _QWORD** v94;
    _QWORD* v95;
    __int64 v96;
    __int64 v97;
    __int64 v98;
    _BYTE* v99;
    __int64 v100;
    __int64 v101;
    __int64 v102;
    __int64 v103;
    __int64 v104;
    __int64 v105;
    __int64 v106;
    __int64 v107;
    __int64 v108;
    __int64 v109;
    __int64 v110;
    __int64 v111;
    __int64 v112;
    __int64 v113;
    __int64 v114;
    __int64 v115;
    __int64 v116;
    __int64 v117;
    __int64 v118;
    __int64 v119;
    char gap240_[8];
    __int64 v120;
    char gap256_[8];
    __int64 v121;
    char gap272_[64];
    __int64 v122;
    __int64 v123;
    char gap352_[8];
    __int64 v124;
    __int64 v125;
    __int64 v126;
    __int64 v127;
    __int64 v128;
    __int64 v129;
    __int64 v130;
    __int64 v131;
    __int64 v132;
    __int64 v133;
    __int64 v134;
    __int64 v135;
    __int64 v136;
    __int64 v137;
    __int64 v138;
    __int64 v139;
    __int64 v140;
    __int64 v141;
    __int64 v142;
    char gap512_[16];
    __int64 v143;
    __int64 v144;
    char gap544_[16];
    __int64 vars0;
    __int64 vars8;
  } v92_;

  if (*((_QWORD*)a1 + 15) != 0) {
    v1 = *((_QWORD*)a1 + 16);
    *((_QWORD*)a1 + 15) = 0;
    *((_QWORD*)a1 + 16) = 0;
    if (v1 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v1 + 8),
                                    0xFFFFFFFFFFFFFFFFLL) == 0) {
      v2 = a1;
      (*(void (**)(__int64))(*(_QWORD*)v1 + 16LL))(v1);
      std___1___shared_weak_count___release_weak_alt2(v1);
      a1 = v2;
    }
  }
  v3 = *a1;
  if (v3 > 1) {
    if (v3 == 2) {
      v92_.v143 = v92_.vars0;
      v92_.v144 = v92_.vars8;
      v63 = a1;
      v92_.v120 = 0;
      v92_.v121 = 0;
      v92_.v96 = 0;
      v92_.v97 = 0;
      v92_.v98 = 0;
      v92_.v99 = nullptr;
      v92_.v100 = 0;
      v92_.v101 = 0;
      v92_.v102 = 0;
      v92_.v103 = 0;
      v92_.v104 = 0;
      v92_.v105 = 0;
      v92_.v106 = 0;
      v92_.v107 = 0;
      LODWORD(v92_.v133) = 1065353216;
      v64 = (int*)GameData_21d9d18;
      v65 = GameData_21d9d20;
      v92_.v108 = 0;
      v92_.v109 = 0;
      v92_.v110 = 0;
      v92_.v111 = 0;
      v92_.v112 = 0;
      v92_.v113 = 0;
      v92_.v114 = 0;
      v92_.v115 = 0;
      v92_.v116 = 0;
      v92_.v117 = 0;
      v92_.v118 = 0;
      v92_.v119 = 0;
      v92_.v125 = 0;
      v92_.v126 = 0;
      v92_.v128 = 0;
      v92_.v129 = 0;
      v92_.v130 = 0;
      v92_.v131 = 0;
      v92_.v132 = 0;
      v92_.v134 = 0;
      v92_.v135 = 0;
      v92_.v136 = 0;
      v92_.v137 = 0;
      v92_.v138 = 0;
      v92_.v139 = 0;
      v92_.v140 = 0;
      v92_.v141 = 0;
      v92_.v142 = 0;
      if (GameData_21d9d18 != GameData_21d9d20) {
        do {
          v66 = *v64++;
          *(_QWORD*)(GameData_21d9d00 + 8 * v66) = 0;
        } while (v64 != (int*)v65);
        v64 = (int*)GameData_21d9d18;
      }
      GameData_21d9d20 = (__int64)v64;
      GameData_21d9d60 = 0;
      GameData_21d9d68 = 0;
      GameData_21d9d70 = 0;
      GameData_21d9d7c = 0;
      GameData_21d9d78 = 8;
      GameData_21d9d38 = GameData_21d9d30;
      GameData_21d9d50 = GameData_21d9d48;
      GameData_21d9cf0 = GameData_21d9ce8;
      v67 = *((unsigned __int8**)a1 + 5);
      if (*v67 != 0) {
        AssetTableFile_7eb500(v67);
      }
      v92_.v95 = *(_QWORD**)(v63[1] + 8LL);
      v92_.v94 = (_QWORD**)game_HashString_alt2((__int64)v92_.v95);
      AssetTableFile_7e7b20((__int64)&v92_.v96, (unsigned __int64*)&v92_.v94);
      GameHr_7e8000((__int64)&v92_.v96);
      v68 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 11832, 16, 0);
      v68[2] = 0;
      v69 = (__int64)(v68 + 3);
      v70 = v68;
      *v68 = GameData_212d3c8[0] + 2;
      v68[1] = 0;
      CharacterAppearance_10735d0((__int64)(v68 + 3));
      game_character_CharacterAppearance_Setup(v69, (__int64)&v92_.v96);
      v71 = v63[16];
      v63[15] = v69;
      v63[16] = v70;
      if (v71 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v71 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v71 + 16LL))(v71);
        std___1___shared_weak_count___release_weak_alt2(v71);
      }
      goto LABEL_113;
    }
    if (v3 != 3) {
      return;
    }
    v92_.v143 = v92_.vars0;
    v92_.v144 = v92_.vars8;
    v72 = a1;
    v73 = game_9a28e0(40);
    v74 = GameHr_717fc0((unsigned __int64*)v73, 1);
    v75 = v74;
    v92_.v120 = 0;
    v92_.v121 = 0;
    v92_.v96 = 0;
    v92_.v97 = 0;
    v92_.v98 = 0;
    v92_.v99 = nullptr;
    v92_.v100 = 0;
    v92_.v101 = 0;
    v92_.v102 = 0;
    v92_.v103 = 0;
    v92_.v104 = 0;
    v92_.v105 = 0;
    v92_.v106 = 0;
    v92_.v107 = 0;
    LODWORD(v92_.v133) = 1065353216;
    v76 = (int*)GameData_21d9d18;
    v77 = GameData_21d9d20;
    v92_.v108 = 0;
    v92_.v109 = 0;
    v92_.v110 = 0;
    v92_.v111 = 0;
    v92_.v112 = 0;
    v92_.v113 = 0;
    v92_.v114 = 0;
    v92_.v115 = 0;
    v92_.v116 = 0;
    v92_.v117 = 0;
    v92_.v118 = 0;
    v92_.v119 = 0;
    v92_.v125 = 0;
    v92_.v126 = 0;
    v92_.v128 = 0;
    v92_.v129 = 0;
    v92_.v130 = 0;
    v92_.v131 = 0;
    v92_.v132 = 0;
    v92_.v134 = 0;
    v92_.v135 = 0;
    v92_.v136 = 0;
    v92_.v137 = 0;
    v92_.v138 = 0;
    v92_.v139 = 0;
    v92_.v140 = 0;
    v92_.v141 = 0;
    v92_.v142 = 0;
    if (GameData_21d9d18 != GameData_21d9d20) {
      do {
        v78 = *v76++;
        *(_QWORD*)(GameData_21d9d00 + 8 * v78) = 0;
      } while (v76 != (int*)v77);
      v76 = (int*)GameData_21d9d18;
    }
    GameData_21d9d20 = (__int64)v76;
    GameData_21d9d60 = 0;
    GameData_21d9d68 = 0;
    GameData_21d9d70 = 0;
    GameData_21d9d7c = 0;
    GameData_21d9d78 = 8;
    GameData_21d9d38 = GameData_21d9d30;
    GameData_21d9d50 = GameData_21d9d48;
    GameData_21d9cf0 = GameData_21d9ce8;
    v79 = *((_QWORD***)v72 + 7);
    v80 = *((_QWORD***)v72 + 8);
    while (v79 != v80) {
      v81 = *v79++;
      v92_.v95 = v81;
      v92_.v94 = (_QWORD**)game_HashString_alt2((__int64)v81);
      AssetTableFile_7e7b20((__int64)&v92_.v96, (unsigned __int64*)&v92_.v94);
    }
    v82 = *((__int64**)v72 + 3);
    v83 = GameData_212c770[0];
    if (v82 != nullptr) {
      ConditionMap_7ea800(v82);
      game_anonymous_ConditionMap_Add_7ebae0(*v83);
    }
    AssetTableFile_7e95e0((__int64)&v92_.v96, *((_QWORD*)v72 + 1),
                          *((_DWORD*)v72 + 4));
    v84 = *((__int64***)v72 + 11);
    v85 = *((__int64***)v72 + 12);
    while (v84 != v85) {
      if (*v84 != nullptr) {
        ConditionMap_7ec000(*v84);
        game_anonymous_ConditionMap_Add_7ebae0(*v83);
      }
      ++v84;
    }
    GameHr_7e8000((__int64)&v92_.v96);
    v86 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 11832, 16, 0);
    v86[2] = 0;
    v87 = (__int64)(v86 + 3);
    v88 = v86;
    *v86 = GameData_212d3c8[0] + 2;
    v86[1] = 0;
    CharacterAppearance_10735d0((__int64)(v86 + 3));
    game_character_CharacterAppearance_Setup(v87, (__int64)&v92_.v96);
    v89 = *((_QWORD*)v72 + 16);
    *((_QWORD*)v72 + 15) = v87;
    *((_QWORD*)v72 + 16) = v88;
    if (v89 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v89 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v89 + 16LL))(v89);
      std___1___shared_weak_count___release_weak_alt2(v89);
      if ((v75 & 1) == 0) {
        goto LABEL_113;
      }
    }
    else if ((v75 & 1) == 0) {
    LABEL_113:
      TrickEntity_7d1480((__int64)&v92_.v96);
      return;
    }
    v90 = game_9a28e0(40);
    game_VariableManager_SetFlag((__int64)v90, 0);
    goto LABEL_113;
  }
  if (*a1 != 0) {
    v92_.v141 = v92_.vars0;
    v92_.v142 = v92_.vars8;
    v14 = a1;
    v15 = (__int64*)fw_memory_g_heap_manager_ptr;
    v16 = fw_memory_HeapManager_Allocate_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 2224, 16, 0);
    GameHr_6c2b50_alt1(v16);
    v92_.v92 = v14[1];
    if (v92_.v92 != 0) {
      if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21f4328,
                                memory_order_acquire) &
           1) == 0 &&
          __cxa_guard_acquire_alt1((__int64)&GameData_21f4328) != 0) {
        GameData_21f4320 = 81;
        __cxa_guard_release_alt1((__int64)&GameData_21f4328);
      }
      LODWORD(v91[0]) = GameData_21f4320;
      v17 = game_UnitPool_Find_6ead60_alt1(&v92_.v92, (int*)v91);
      if (v17 != nullptr) {
        GameHr_6c3980(v16, (__int64)v17);
      LABEL_33:
        v19 = v14[3];
        if (*(_QWORD*)(v16 + 400) != v19) {
          *(_QWORD*)(v16 + 400) = v19;
          game_Unit_Unknown6c8630(v16);
        }
        v20 = game_Unit_GetJob(v16);
        v14[3] = v20;
        v21 = *(_QWORD*)(v20 + 112);
        if (v21 != 0) {
          v22 = (unsigned __int8*)v14[5];
          if (v22 != nullptr && *v22 != 0) {
            UnitHeroes_6d2b90(v16, v22);
          }
          else if (*(_BYTE*)(v16 + 1880) == 0 ||
                   ((v23 = *(_QWORD*)(*(_QWORD*)(GameData_21c99a8 + 64) +
                                      8LL * *(unsigned __int8*)(v16 + 1880))) !=
                            0
                        ? (v24 = *(_BYTE*)(v20 + 96) == 2)
                        : (v24 = false),
                    !v24 || *(unsigned __int8*)(v23 + 32) !=
                                *(unsigned __int8*)(v21 + 32))) {
            v25 = *(unsigned __int8*)(v21 + 32);
            WORD1(v92_.v92) = 0;
            HIDWORD(v92_.v92) = 0;
            v92_.v96 = 0;
            v92_.v97 = 0;
            v92_.v98 = 0;
            v92_.v99 = nullptr;
            v92_.v94 = &v92_.v95;
            v92_.v95 = nullptr;
            _ZN4game4Unit9VariablesaSERKS1__alt1(
                (__int64)&v92_.v92, (__int64)&GameData_21f4018[8 * v25]);
            UnitHeroes_6d2b90(v16, (unsigned __int8*)&v92_.v92);
            LODWORD(v92_.v93) = 0;
            v92_.v92 = 0;
            if ((v92_.v97 & 1) != 0) {
              *v92_.v99 = 0;
              v92_.v98 = 0;
            }
            else {
              LOWORD(v92_.v97) = 0;
            }
            _ZNSt3__16__treeINS_12__value_typeIhtEENS_19__map_value_compareIhNS_4pairIKhtEENS_4lessIhEELb1EEENS_9allocatorIS6_EEE7destroyEPNS_11__tree_nodeIS2_PvEE(
                (__int64)&v92_.v94, v92_.v95);
            v92_.v95 = nullptr;
            v92_.v96 = 0;
            v92_.v94 = &v92_.v95;
            if ((v92_.v97 & 1) != 0) {
              v26 = v92_.v99;
              if (v92_.v99 != nullptr) {
                v27 = 128;
                if (*(_QWORD*)(*v15 + 200) == 0) {
                  v27 = 56;
                }
                nn_mem_StandardAllocator_Free_alt2(*v15 + v27,
                                                   (__int64)v92_.v99);
                v26 = v92_.v95;
              }
            }
            else {
              v26 = nullptr;
            }
            _ZNSt3__16__treeINS_12__value_typeIhtEENS_19__map_value_compareIhNS_4pairIKhtEENS_4lessIhEELb1EEENS_9allocatorIS6_EEE7destroyEPNS_11__tree_nodeIS2_PvEE(
                (__int64)&v92_.v94, v26);
          }
        }
        v28 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(*v15, 32, 16, 0);
        v29 = GameData_212ddb8[0];
        v28[2] = 0;
        v28[3] = 0;
        *v28 = v29 + 2;
        v28[1] = 0;
        game_Unit_ClearItems(v16);
        v30 = (_BYTE*)(v16 + 847);
        v31 = 2;
        v32 = GameData_212c878[0];
        v33 = *GameData_212c878[0];
        while (1) {
          if (*(_WORD*)(v30 - 19) != 0 && (*(v30 - 16) & 1) != 0 &&
              *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v33 + 64) +
                                             8LL * *(unsigned __int16*)(v30 -
                                                                        19)) +
                                  72LL) < 8u) {
            LODWORD(v31) = v31 - 2;
            goto LABEL_70;
          }
          if (*(_WORD*)(v30 - 11) != 0 && (*(v30 - 8) & 1) != 0 &&
              *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v33 + 64) +
                                             8LL * *(unsigned __int16*)(v30 -
                                                                        11)) +
                                  72LL) < 8u) {
            break;
          }
          if (*(_WORD*)(v30 - 3) != 0 && (*v30 & 1) != 0 &&
              *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v33 + 64) +
                                             8LL * *(unsigned __int16*)(v30 -
                                                                        3)) +
                                  72LL) < 8u) {
            goto LABEL_70;
          }
          v31 += 3;
          v30 += 24;
          if (v31 == 32) {
            goto LABEL_74;
          }
        }
        LODWORD(v31) = v31 - 1;
      LABEL_70:
        v34 = 8LL * (unsigned int)v31;
        if ((*(_BYTE*)(v16 + 831 + v34) & 1) != 0) {
          *(_BYTE*)(v16 + 831 + v34) &= ~1u;
          v35 = *(_DWORD*)(v16 + 416);
          if ((v35 & 0x10000000) == 0) {
            *(_DWORD*)(v16 + 416) = v35 | 0x10000000;
            game_6c51e0(v16);
            GameHr_6c6da0(v16);
            game_6c6ec0(v16);
            *(_DWORD*)(v16 + 416) &= ~0x10000000u;
          }
          game_UnitActor_TryReload((_QWORD*)v16);
        }
      LABEL_74:
        v36 = v14[4];
        if (v36 == 0) {
          goto LABEL_84;
        }
        v37 = *(unsigned __int8*)(v36 + 72);
        if ((unsigned int)v37 > 0xC ||
            (_DWORD)v37 != 7 && *(char*)(v14[3] + v37 + 398) < 0) {
          goto LABEL_84;
        }
        v38 = *(unsigned __int16*)(v36 + 16);
        if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*v32 + 64) + 8 * v38) + 73LL) ==
            17) {
          nn_os_LockMutex_alt1((__int64)&game_g_random_mutex);
          v39 = game_map_MapRandom_instance__ptr[0];
          v40 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                           (unsigned __int64)((_UNKNOWN**)0x8LL));
          v41 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                           (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
          v42 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
                (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
          *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
              *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
          *((_DWORD*)v39 + 1) = v40;
          v43 = (v42 >> 8) ^ (v41 >> 19) ^ v42 ^ v41;
          *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v39) = v41;
          *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v39 + 4) = v43;
          nn_os_UnlockMutex_alt1((__int64)&game_g_random_mutex);
          v44 = (unsigned __int64)((16 * ((_WORD)v43 -
                                          1000 *
                                              (unsigned __int16)((v43 &
                                                                  0x7FFFFFFFu) /
                                                                 0x3E8)) +
                                    16) &
                                       0x3FF0 |
                                   1u)
                << 32;
          if (v28[1] == 0) {
          LABEL_82:
            v28[1] = v16;
            v28[2] = v44 | v38;
            v45 = *(_QWORD*)(v16 + 2208);
            *(_QWORD*)(v16 + 2208) = v28;
            v28[3] = v45;
            v46 = *(_DWORD*)(v16 + 416);
            if ((v46 & 0x10000000) == 0) {
              *(_DWORD*)(v16 + 416) = v46 | 0x10000000;
              game_6c51e0(v16);
              GameHr_6c6da0(v16);
              game_6c6ec0(v16);
              *(_DWORD*)(v16 + 416) &= ~0x10000000u;
            }
          }
        }
        else {
          v44 = 0x100000000LL;
          if (v28[1] == 0) {
            goto LABEL_82;
          }
        }
      LABEL_84:
        v92_.v117 = 0;
        v92_.v119 = 0;
        v92_.v92 = 0;
        v92_.v93 = 0;
        v92_.v94 = nullptr;
        v92_.v95 = nullptr;
        v92_.v96 = 0;
        v92_.v97 = 0;
        v92_.v98 = 0;
        v92_.v99 = nullptr;
        v92_.v100 = 0;
        v92_.v101 = 0;
        v92_.v102 = 0;
        v92_.v103 = 0;
        v92_.v104 = 0;
        v92_.v105 = 0;
        LODWORD(v92_.v129) = 1065353216;
        v47 = (int*)GameData_21d9d18;
        v48 = GameData_21d9d20;
        v92_.v106 = 0;
        v92_.v107 = 0;
        v92_.v108 = 0;
        v92_.v109 = 0;
        v92_.v110 = 0;
        v92_.v111 = 0;
        v92_.v112 = 0;
        v92_.v113 = 0;
        v92_.v114 = 0;
        v92_.v115 = 0;
        v92_.v122 = 0;
        v92_.v123 = 0;
        v92_.v124 = 0;
        v92_.v125 = 0;
        v92_.v126 = 0;
        v92_.v127 = 0;
        v92_.v128 = 0;
        v92_.v130 = 0;
        v92_.v131 = 0;
        v92_.v132 = 0;
        v92_.v133 = 0;
        v92_.v134 = 0;
        v92_.v135 = 0;
        v92_.v136 = 0;
        v92_.v137 = 0;
        v92_.v138 = 0;
        if (GameData_21d9d18 != GameData_21d9d20) {
          do {
            v49 = *v47++;
            *(_QWORD*)(GameData_21d9d00 + 8 * v49) = 0;
          } while (v47 != (int*)v48);
          v47 = (int*)GameData_21d9d18;
        }
        GameData_21d9d20 = (__int64)v47;
        GameData_21d9d60 = 0;
        GameData_21d9d68 = 0;
        GameData_21d9d70 = 0;
        GameData_21d9d7c = 0;
        GameData_21d9d50 = GameData_21d9d48;
        GameData_21d9cf0 = GameData_21d9ce8;
        GameData_21d9d38 = GameData_21d9d30;
        GameData_21d9d78 = 8;
        AssetTableFile_7e7620((__int64)&v92_.v92, v16);
        AssetTableFile_7e7b20((__int64)&v92_.v92,
                              (unsigned __int64*)&GameData_2242738);
        v50 = (__int64*)v14[7];
        v51 = (__int64*)v14[8];
        while (v50 != v51) {
          v52 = *v50++;
          v91[1] = v52;
          v91[0] = game_HashString_alt2(v52);
          AssetTableFile_7e7b20((__int64)&v92_.v92, v91);
        }
        v53 = (__int64**)v14[11];
        for (i = (__int64**)v14[12]; v53 != i; ++v53) {
          if (*v53 != nullptr) {
            ConditionMap_7ec000(*v53);
            game_anonymous_ConditionMap_Add_7ebae0(GameData_21c96d8);
          }
        }
        GameHr_7e8000((__int64)&v92_.v92);
        v55 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(*v15, 11832, 16, 0);
        v55[2] = 0;
        v56 = (__int64)(v55 + 3);
        v57 = v55;
        *v55 = GameData_212d3c8[0] + 2;
        v55[1] = 0;
        CharacterAppearance_10735d0((__int64)(v55 + 3));
        game_character_CharacterAppearance_Setup(v56, (__int64)&v92_.v92);
        v58 = v14[16];
        v14[15] = v56;
        v14[16] = v57;
        if (v58 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v58 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v58 + 16LL))(v58);
          std___1___shared_weak_count___release_weak_alt2(v58);
        }
        v59 = v28[1];
        if (v59 != 0 && *(_QWORD**)(v59 + 2208) == v28) {
          *(_QWORD*)(v59 + 2208) = v28[3];
          v60 = v28[1];
          v61 = *(_DWORD*)(v60 + 416);
          if ((v61 & 0x10000000) == 0) {
            v62 = v28[1];
            *(_DWORD*)(v60 + 416) = v61 | 0x10000000;
            game_6c51e0(v62);
            GameHr_6c6da0(v60);
            game_6c6ec0(v60);
            *(_DWORD*)(v60 + 416) &= ~0x10000000u;
          }
          v28[1] = 0;
        }
        TrickEntity_7d1480((__int64)&v92_.v92);
        (*(void (**)(_QWORD*))(*v28 + 8LL))(v28);
        (*(void (**)(__int64))(*(_QWORD*)v16 + 8LL))(v16);
        return;
      }
      v18 = v14[1];
    }
    else {
      v18 = 0;
    }
    Unit_6d1530(v16, v18, 0, 0);
    goto LABEL_33;
  }
  v92_.v143 = v92_.vars0;
  v92_.v144 = v92_.vars8;
  v4 = a1;
  v92_.v120 = 0;
  v92_.v121 = 0;
  v92_.v96 = 0;
  v92_.v97 = 0;
  v92_.v98 = 0;
  v92_.v99 = nullptr;
  v92_.v100 = 0;
  v92_.v101 = 0;
  v92_.v102 = 0;
  v92_.v103 = 0;
  v92_.v104 = 0;
  v92_.v105 = 0;
  v92_.v106 = 0;
  v92_.v107 = 0;
  LODWORD(v92_.v133) = 1065353216;
  v5 = (int*)GameData_21d9d18;
  v6 = GameData_21d9d20;
  v92_.v108 = 0;
  v92_.v109 = 0;
  v92_.v110 = 0;
  v92_.v111 = 0;
  v92_.v112 = 0;
  v92_.v113 = 0;
  v92_.v114 = 0;
  v92_.v115 = 0;
  v92_.v116 = 0;
  v92_.v117 = 0;
  v92_.v118 = 0;
  v92_.v119 = 0;
  v92_.v125 = 0;
  v92_.v126 = 0;
  v92_.v128 = 0;
  v92_.v129 = 0;
  v92_.v130 = 0;
  v92_.v131 = 0;
  v92_.v132 = 0;
  v92_.v134 = 0;
  v92_.v135 = 0;
  v92_.v136 = 0;
  v92_.v137 = 0;
  v92_.v138 = 0;
  v92_.v139 = 0;
  v92_.v140 = 0;
  v92_.v141 = 0;
  v92_.v142 = 0;
  if (GameData_21d9d18 != GameData_21d9d20) {
    do {
      v7 = *v5++;
      *(_QWORD*)(GameData_21d9d00 + 8 * v7) = 0;
    } while (v5 != (int*)v6);
    v5 = (int*)GameData_21d9d18;
  }
  GameData_21d9d20 = (__int64)v5;
  GameData_21d9d60 = 0;
  GameData_21d9d68 = 0;
  GameData_21d9d70 = 0;
  GameData_21d9d7c = 0;
  GameData_21d9d78 = 8;
  GameData_21d9cf0 = GameData_21d9ce8;
  GameData_21d9d38 = GameData_21d9d30;
  GameData_21d9d50 = GameData_21d9d48;
  AssetTableFile_7e95e0((__int64)&v92_.v96, *((_QWORD*)a1 + 1),
                        *((_DWORD*)a1 + 4));
  AssetTableFile_7e7b20((__int64)&v92_.v96,
                        (unsigned __int64*)&GameData_2242728);
  v8 = (__int64**)v4[11];
  for (j = (__int64**)v4[12]; v8 != j; ++v8) {
    if (*v8 != nullptr) {
      ConditionMap_7ec000(*v8);
      game_anonymous_ConditionMap_Add_7ebae0(GameData_21c96d8);
    }
  }
  GameHr_7e8000((__int64)&v92_.v96);
  v10 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 11832, 16, 0);
  v10[2] = 0;
  v11 = (__int64)(v10 + 3);
  v12 = v10;
  *v10 = GameData_212d3c8[0] + 2;
  v10[1] = 0;
  CharacterAppearance_10735d0((__int64)(v10 + 3));
  game_character_CharacterAppearance_Setup(v11, (__int64)&v92_.v96);
  v13 = v4[16];
  v4[15] = v11;
  v4[16] = v12;
  if (v13 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
    std___1___shared_weak_count___release_weak_alt2(v13);
  }
  TrickEntity_7d1480((__int64)&v92_.v96);
}

#pragma GCC visibility pop
