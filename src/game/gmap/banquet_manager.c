#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 (*game_gmap_BanquetManager_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
_QWORD* BanquetManager_Destructor_alt1(_QWORD* result) __asm__(
    "BanquetManager_Destructor");
__int64 BanquetManager_DeletingDestructor_alt1(_QWORD* a1) __asm__(
    "BanquetManager_DeletingDestructor");
__int64 Troop_133ed80(_QWORD, _QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HashString(_QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
extern _UNKNOWN GameData_1aa85de;
extern _UNKNOWN GameData_1ade171;
extern _UNKNOWN GameData_21f4970;
extern _UNKNOWN GameData_21f4988;
extern __int64 (*GameData_1fb0900[])();
extern __int64 GameData_21f4960;
extern __int64 GameData_21f4968;
extern __int64 GameData_21f4978;
extern __int64 GameData_21f4980;
extern __int64 fw_memory_g_heap_manager;
extern __int64 game_GameModeData_instance_;
extern __int64* GameData_212c790;
extern __int64* GameData_212c878[6];
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_6c1f60(_QWORD);
bool BanquetManager_96bae0(__int64 a1);
__int64 BanquetManager_96c9e0(__int64* a1, int* a2);
__int64 game_gmap_BanquetManager_GetHealHp_lambda0_Invoke(__int64 result,
                                                          unsigned __int16* a2,
                                                          _DWORD* a3);
__int64 game_gmap_BanquetManager_GetHealMagic_lambda0_Invoke(
    __int64 result, unsigned __int16* a2, _DWORD* a3);
__int64 game_gmap_BanquetManager_GetTaste_lambda0_Invoke(__int64 result,
                                                         unsigned __int16* a2,
                                                         _DWORD* a3);
__int64 game_gmap_BanquetManager_GetFood_lambda0_Invoke(__int64 result,
                                                        unsigned __int16* a2,
                                                        _DWORD* a3);
__int64 game_gmap_BanquetManager_GetUnits_lambda0_Invoke_alt1(
    __int64 result,
    __int64* a2) __asm__("game_gmap_BanquetManager_GetUnits_lambda0_Invoke");
__int64 game_gmap_BanquetManager_GetUnits_lambda1_Invoke(__int64 a1,
                                                         __int64* a2);
__attribute__((swiftcall)) void TransporterConst_89cb30(PSEUDO_X8,
                                                        __int64 result, int);
__int64 BanquetManager_96a680(__int64, __int64, __int64*);
__int64 BanquetManager_96bae0_alt1(void) __asm__("BanquetManager_96bae0");
__int64 GameHr_975940(__int64);
__int64 UnitItemList_711470(_QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*) __asm__(
    "game_GameVariableTable_Find");
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");
__int64 game_Unit_GetParam(_QWORD, _QWORD, _QWORD);
__int64 game_Unit_GetParam_alt1(_QWORD, _QWORD,
                                _QWORD) __asm__("game_Unit_GetParam");
__int64 game_Unit_OnHpChanged(_QWORD);
__int64 game_gmap_BanquetManager_EachItem(__int64, __int64);
__int64 nn_mem_StandardAllocator_Free_alt1(_QWORD, _QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
char* game_util_Format(const char*, __int64, __int64, __int64, __int64, __int64,
                       __int64, __int64, char);
extern _UNKNOWN GameData_1aa0ae7;
extern __int64 (*GameData_1fb0600[])();
extern __int64 (*GameData_1fb0690[])();
extern __int64 (*GameData_1fb0710[])();
extern __int64 (*GameData_1fb0790[])();
extern __int64 (*GameData_1fb0990[])();
extern const char GameData_1aa4876[];
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_96d280();
void __attribute__((noreturn)) std_vector_throw_length_error_96d3e0();
__int64 BanquetManager_96a420(__int64 a1, __int64 a2);
__attribute__((swiftcall)) void game_gmap_BanquetManager_GetFood(PSEUDO_X8 x8_,
                                                                 __int64 a1);
__attribute__((swiftcall)) void game_gmap_BanquetManager_GetTaste(PSEUDO_X8 x8_,
                                                                  __int64 a1);
__int64 BanquetManager_96af60(__int64 a1, __int64 a2, __int64 a3,
                              unsigned __int8** a4);
__int64 BanquetManager_96b520(__int64 a1, __int64 a2, __int64 a3,
                              unsigned __int8** a4);
bool game_gmap_BanquetManager_Exec(__int64 a1, __int64 a2);
__int64 game_gmap_BanquetManager_Exec_lambda0_Invoke(__int64 a1,
                                                     unsigned int* a2, int* a3);
__int64 UnitItemList_711470_alt1(__int64 result,
                                 int) __asm__("UnitItemList_711470");
__int64 game_Unit_OnHpChanged_alt1(__int64) __asm__("game_Unit_OnHpChanged");
char* game_util_Format_alt1(const char*, ...) __asm__("game_util_Format");
int __cxa_guard_acquire_alt1(__int64) __asm__("__cxa_guard_acquire");
void __attribute__((noreturn)) std_throw_bad_function_call_alt1() __asm__(
    "_ZNSt3__125__throw_bad_function_callB8nn210108Ev");
void __cxa_guard_release_alt1(__int64) __asm__("__cxa_guard_release");
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_6c1f60_alt1() __asm__(
    "std_vector_throw_length_error_6c1f60");
void game_gmap_BanquetManager_GetUnits_lambda0_Invoke(__int64 a1, __int64* a2);
void BanquetManager_Destructor(_QWORD* a1);
void BanquetManager_DeletingDestructor(_QWORD* a1);

extern __int64 (*GameData_1fb0810[])();
extern __int64 (*GameData_1fb0890[])();
extern __int64 GameData_212bf68;
extern __int64 GameData_21c96e8;
extern __int64 GameData_21caab0;
extern __int64 GameData_21f1618;
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 _ZN2nn3mem17StandardAllocator4FreeEPv_plt(_QWORD, _QWORD);
__int64
    _ZN4game4gmap8TroopMgr15EachPlayerTroopEPKNS0_4SpotERKNSt3__18functionIFvPNS0_5TroopEEEE(
        _QWORD, _QWORD);
__int64 _ZN4game8UnitPool4FindERKPKNS_10PersonDataERKNS_9ForceMaskE(_QWORD,
                                                                    _QWORD);
__int64 memcpy_plt(_QWORD, _QWORD, _QWORD);
__int64 BanquetManager_fn_96a680(__int64 a1, __int64 a2, __int64* a3);
bool BanquetManager_96bae0_alt2(__int64);
extern _UNKNOWN GameData_1aed8b3;
extern __int64 (*GameData_1fb0a10[])();
extern __int64 GameData_212c7b8[10];
__int64 GameSideStoryData_fn_12b3d60(__int64 result);
__int64 GameReliance_8e17a0(_QWORD*, __int64, __int64);
__int64
plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
    __int64, const char*,
    unsigned __int64) __asm__("_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_"
                              "9allocatorIcEEE6appendEPKcm_plt");
__int64 fw_memory_HeapManager_Allocate_alt2(__int64, __int64, __int64,
                                            unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_GameVariableTable_Find_alt2(_QWORD*, unsigned __int64*);
__int64 game_HashString_alt2(__int64 result);
int memcmp(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt3(__int64, __int64);
__int64 std___1___hash_memory(__int64, unsigned __int64);
__int64 std___1___next_prime(unsigned __int64);
unsigned __int64 strlen(const char*);
void BanquetManager_96bec0(__int64 a1, __int64 a2);

__int64 BanquetManager_96a420(__int64 a1, __int64 a2)
{
  __int64* v3;
  __int64* v4;
  int v5;
  __int64 v6;
  int v7;
  int v8;
  int v9;
  __int64 v10;
  int v11;
  unsigned int v12;
  __int64 v13;
  __int64* v14;
  __int64* v15;
  int v16;
  int v17;
  __int64 v18;
  int v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int v35;
  struct __attribute__((aligned(16))) {
    __int64 (**v32)();
    int* v33;
    char gap96_[16];
    unsigned __int64* v34;
  } v32_;
  struct {
    __int64* v29;
    __int64 v30;
    __int64 v31;
  } v29_;
  __int64 v28[3];
  unsigned __int8* v27[3];

  v29_.v30 = 0;
  v29_.v31 = 0;
  v29_.v29 = nullptr;
  BanquetManager_96a680(a1, a2, (__int64*)&v29_.v29);
  game_gmap_BanquetManager_GetFood((void*)(v28), a1);
  game_gmap_BanquetManager_GetTaste((void*)((__int64*)v27), a1);
  v3 = v29_.v29;
  v4 = (__int64*)v29_.v30;
  v5 = 0x7FFFFFFF;
  if (v29_.v29 != (__int64*)v29_.v30) {
    do {
      v6 = *v3++;
      v7 = BanquetManager_96af60(a1, v6, (__int64)v28, v27);
      v8 = *(__int16*)(v6 + 492);
      LOBYTE(v32_.v32) = 0;
      v9 = v7 + v8 - game_Unit_GetParam(v6, (_QWORD)&(unsigned char){0}, 1);
      if (v9 < v5) {
        v5 = v9;
      }
    } while (v3 != v4);
    if (v5 < 0) {
      v12 = 0;
      goto LABEL_27;
    }
  }
  v32_.v33 = (int*)&GameData_1aa0ae7;
  v32_.v32 =
      (__int64 (**)(void))game_HashString_alt1((__int64)&GameData_1aa0ae7);
  if (game_GameModeData_instance_ != 0 &&
      (v10 = game_GameVariableTable_Find_alt1(
           *(_QWORD**)(game_GameModeData_instance_ + 48),
           (unsigned __int64*)&v32_.v32)) != 0) {
    v11 = *(_DWORD*)(v10 + 32);
    if (v5 <= v11) {
    LABEL_9:
      v12 = 2;
      goto LABEL_27;
    }
  }
  else {
    v11 = 0;
    if (v5 <= 0) {
      goto LABEL_9;
    }
  }
  v35 = 0;
  v32_.v32 = GameData_1fb0600;
  v32_.v33 = &v35;
  v32_.v34 = (unsigned __int64*)&v32_.v32;
  game_gmap_BanquetManager_EachItem(a1, (__int64)&v32_.v32);
  if (v32_.v34 == (unsigned __int64*)&v32_.v32) {
    v13 = 32;
    goto LABEL_16;
  }
  if (v32_.v34 != nullptr) {
    v13 = 40;
  LABEL_16:
    (*(void (**)(__int64))(*v32_.v34 + v13))((__int64)v32_.v34);
  }
  v14 = v29_.v29;
  v15 = (__int64*)v29_.v30;
  if (v29_.v29 == (__int64*)v29_.v30) {
    v17 = 0x7FFFFFFF;
  }
  else {
    v16 = v35;
    v17 = 0x7FFFFFFF;
    do {
      v18 = *v14++;
      LOBYTE(v32_.v32) = 0;
      v19 = v16 + *(__int16*)(v18 + 492);
      v20 = v19 - game_Unit_GetParam(v18, (_QWORD)&(unsigned char){0}, 1);
      if (v20 < v17) {
        v17 = v20;
      }
    } while (v14 != v15);
  }
  if (v17 > v11) {
    v12 = 1;
  }
  else {
    v12 = 2;
  }
LABEL_27:
  v21 = fw_memory_g_heap_manager_ptr;
  if (v27[0] != nullptr) {
    v22 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v22 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v22, (__int64)v27[0]);
  }
  if (v28[0] != 0) {
    v23 = 128;
    if (*(_QWORD*)(*(_QWORD*)v21 + 200LL) == 0) {
      v23 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v21 + v23, v28[0]);
  }
  if (v29_.v29 != nullptr) {
    v24 = *(_QWORD*)v21;
    v29_.v30 = (__int64)v29_.v29;
    v25 = 128;
    if (*(_QWORD*)(v24 + 200) == 0) {
      v25 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(v24 + v25, (__int64)v29_.v29);
  }
  return v12;
}

__attribute__((swiftcall)) void game_gmap_BanquetManager_GetFood(PSEUDO_X8 x8_,
                                                                 __int64 a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64* v4;
  _DWORD* v5;
  __int64* v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 v21;
  int v22;
  int* v23;
  __int64 v24;
  __int64 v25;
  int v26;
  int v27;
  int v28;
  int* v29;
  int v30;
  int v31;
  _BYTE* v32;
  __int64 v33;
  unsigned __int64 v34;
  unsigned __int64 v35;
  _BYTE* v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  struct {
    __int64 v46;
    __int64 v47;
    __int64 v48;
  } v46_;
  struct __attribute__((aligned(16))) {
    _QWORD v44[4];
    _QWORD* v45;
  } v44_;

  v4 = (__int64*)fw_memory_g_heap_manager_ptr;
  v5 = (_DWORD*)fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 4, 16, 0);
  *v5 = 0;
  v6 = (__int64*)fw_memory_HeapManager_Allocate_alt1(*v4, 8, 16, 0);
  v7 = *v4;
  *v6 = 0;
  v8 = v6;
  if (*(_QWORD*)(v7 + 200) != 0) {
    v9 = 128;
  }
  else {
    v9 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(v7 + v9, (__int64)v5);
  v10 = fw_memory_HeapManager_Allocate_alt1(*v4, 16, 16, 0);
  v11 = *v8;
  *(_DWORD*)(v10 + 8) = 0;
  v12 = v10;
  v46_.v46 = v10;
  v46_.v48 = v10 + 16;
  v13 = *v4;
  *(_QWORD*)v10 = v11;
  if (*(_QWORD*)(v13 + 200) != 0) {
    v14 = 128;
  }
  else {
    v14 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(v13 + v14, (__int64)v8);
  v46_.v47 = v12 + 12;
  v44_.v45 = v44_.v44;
  v44_.v44[0] = GameData_1fb0790;
  v44_.v44[1] = &v46_.v46;
  game_gmap_BanquetManager_EachItem(a1, (__int64)v44_.v44);
  if (v44_.v45 == v44_.v44) {
    v15 = 32;
  }
  else {
    if (v44_.v45 == nullptr) {
      goto LABEL_12;
    }
    v15 = 40;
  }
  (*(void (**)(__int64))(*v44_.v45 + v15))((__int64)v44_.v45);
LABEL_12:
  v16 = v46_.v46;
  v17 = v46_.v47;
  a2[1] = 0;
  a2[2] = 0;
  v18 = v17 - v16;
  *a2 = 0;
  if (v17 == v16) {
    goto LABEL_62;
  }
  v19 = v18 >> 2;
  v20 = (v18 >> 2) & 7;
  if (v19 < 8) {
    v21 = 0;
    v22 = 0;
    if (v20 == 0) {
      goto LABEL_40;
    }
    goto LABEL_36;
  }
  v23 = (int*)(v16 + 16);
  v24 = 0;
  v22 = 0;
  v25 = -(__int64)(v19 & 0xFFFFFFFFFFFFFFF8LL);
  do {
    v26 = *(v23 - 4);
    v24 -= 8;
    if (v22 > v26) {
      v26 = v22;
    }
    if (v26 <= *(v23 - 3)) {
      v26 = *(v23 - 3);
    }
    if (v26 <= *(v23 - 2)) {
      v26 = *(v23 - 2);
    }
    if (v26 <= *(v23 - 1)) {
      v26 = *(v23 - 1);
    }
    if (v26 <= *v23) {
      v26 = *v23;
    }
    if (v26 <= v23[1]) {
      v26 = v23[1];
    }
    v27 = v23[2];
    v28 = v23[3];
    v23 += 8;
    if (v26 <= v27) {
      v26 = v27;
    }
    if (v26 <= v28) {
      v22 = v28;
    }
    else {
      v22 = v26;
    }
  } while (v25 != v24);
  v21 = -v24;
  if (v20 != 0) {
  LABEL_36:
    v29 = (int*)(v16 + 4 * v21);
    do {
      v31 = *v29++;
      v30 = v31;
      if (v22 <= v31) {
        v22 = v30;
      }
      --v20;
    } while (v20 != 0);
  }
LABEL_40:
  if (v22 >= 1) {
    v32 = nullptr;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    do {
      if (*(_DWORD*)(v16 + 4 * v35) == v22) {
        if ((unsigned __int64)v32 < v34) {
          *v32++ = v35;
        }
        else {
          v36 = &v32[-v33];
          v37 = (__int64)&v32[-v33 + 1];
          if (v37 < 0) {
            a2[1] = (__int64)v32;
            a2[2] = v34;
            *a2 = v33;
            std_vector_throw_length_error_96d3e0();
          }
          if (2 * (v34 - v33) > v37) {
            v37 = 2 * (v34 - v33);
          }
          if (v34 - v33 >= 0x3FFFFFFFFFFFFFFFLL) {
            v38 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else {
            v38 = v37;
          }
          if (v38 != 0) {
            v39 = fw_memory_HeapManager_Allocate_alt1(*v4, v38, 16, 0);
          }
          else {
            v39 = 0;
          }
          v34 = v39 + v38;
          v40 = (unsigned __int64)&v32[-v33];
          v36[v39] = v35;
          v32 = &v36[v39 + 1];
          memcpy_alt1(v39, v33, v40);
          if (v33 != 0) {
            v41 = 128;
            if (*(_QWORD*)(*v4 + 200) == 0) {
              v41 = 56;
            }
            nn_mem_StandardAllocator_Free_alt2(*v4 + v41, v33);
          }
          v33 = v39;
        }
        v16 = v46_.v46;
        v17 = v46_.v47;
      }
      ++v35;
    } while (v35 < (v17 - v16) >> 2);
    a2[1] = (__int64)v32;
    a2[2] = v34;
    *a2 = v33;
  LABEL_62:
    if (v16 == 0) {
      return;
    }
  }
  v42 = *v4;
  v46_.v47 = v16;
  v43 = 128;
  if (*(_QWORD*)(v42 + 200) == 0) {
    v43 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(v42 + v43, v16);
}

__attribute__((swiftcall)) void game_gmap_BanquetManager_GetTaste(PSEUDO_X8 x8_,
                                                                  __int64 a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64* v4;
  _DWORD* v5;
  __int64* v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 v21;
  int v22;
  int* v23;
  __int64 v24;
  __int64 v25;
  int v26;
  int v27;
  int v28;
  int* v29;
  int v30;
  int v31;
  _BYTE* v32;
  __int64 v33;
  unsigned __int64 v34;
  unsigned __int64 v35;
  _BYTE* v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  struct {
    __int64 v46;
    __int64 v47;
    __int64 v48;
  } v46_;
  struct __attribute__((aligned(16))) {
    _QWORD v44[4];
    _QWORD* v45;
  } v44_;

  v4 = (__int64*)fw_memory_g_heap_manager_ptr;
  v5 = (_DWORD*)fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 4, 16, 0);
  *v5 = 0;
  v6 = (__int64*)fw_memory_HeapManager_Allocate_alt1(*v4, 8, 16, 0);
  v7 = *v4;
  *v6 = 0;
  v8 = v6;
  if (*(_QWORD*)(v7 + 200) != 0) {
    v9 = 128;
  }
  else {
    v9 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(v7 + v9, (__int64)v5);
  v10 = fw_memory_HeapManager_Allocate_alt1(*v4, 16, 16, 0);
  v11 = *v8;
  *(_DWORD*)(v10 + 8) = 0;
  v12 = v10;
  v13 = v10 + 16;
  v46_.v46 = v10;
  v46_.v48 = v10 + 16;
  *(_QWORD*)v10 = v11;
  if (*(_QWORD*)(*v4 + 200) != 0) {
    v14 = 128;
  }
  else {
    v14 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(*v4 + v14, (__int64)v8);
  *(_DWORD*)(v12 + 12) = 0;
  v46_.v47 = v13;
  v44_.v44[0] = GameData_1fb0710;
  v44_.v44[1] = &v46_.v46;
  v44_.v45 = v44_.v44;
  game_gmap_BanquetManager_EachItem(a1, (__int64)v44_.v44);
  if (v44_.v45 == v44_.v44) {
    v15 = 32;
  }
  else {
    if (v44_.v45 == nullptr) {
      goto LABEL_12;
    }
    v15 = 40;
  }
  (*(void (**)(__int64))(*v44_.v45 + v15))((__int64)v44_.v45);
LABEL_12:
  v16 = v46_.v46;
  v17 = v46_.v47;
  a2[1] = 0;
  a2[2] = 0;
  v18 = v17 - v16;
  *a2 = 0;
  if (v17 == v16) {
    goto LABEL_62;
  }
  v19 = v18 >> 2;
  v20 = (v18 >> 2) & 7;
  if (v19 < 8) {
    v21 = 0;
    v22 = 0;
    if (v20 == 0) {
      goto LABEL_40;
    }
    goto LABEL_36;
  }
  v23 = (int*)(v16 + 16);
  v24 = 0;
  v22 = 0;
  v25 = -(__int64)(v19 & 0xFFFFFFFFFFFFFFF8LL);
  do {
    v26 = *(v23 - 4);
    v24 -= 8;
    if (v22 > v26) {
      v26 = v22;
    }
    if (v26 <= *(v23 - 3)) {
      v26 = *(v23 - 3);
    }
    if (v26 <= *(v23 - 2)) {
      v26 = *(v23 - 2);
    }
    if (v26 <= *(v23 - 1)) {
      v26 = *(v23 - 1);
    }
    if (v26 <= *v23) {
      v26 = *v23;
    }
    if (v26 <= v23[1]) {
      v26 = v23[1];
    }
    v27 = v23[2];
    v28 = v23[3];
    v23 += 8;
    if (v26 <= v27) {
      v26 = v27;
    }
    if (v26 <= v28) {
      v22 = v28;
    }
    else {
      v22 = v26;
    }
  } while (v25 != v24);
  v21 = -v24;
  if (v20 != 0) {
  LABEL_36:
    v29 = (int*)(v16 + 4 * v21);
    do {
      v31 = *v29++;
      v30 = v31;
      if (v22 <= v31) {
        v22 = v30;
      }
      --v20;
    } while (v20 != 0);
  }
LABEL_40:
  if (v22 >= 1) {
    v32 = nullptr;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    do {
      if (*(_DWORD*)(v16 + 4 * v35) == v22) {
        if ((unsigned __int64)v32 < v34) {
          *v32++ = v35;
        }
        else {
          v36 = &v32[-v33];
          v37 = (__int64)&v32[-v33 + 1];
          if (v37 < 0) {
            a2[1] = (__int64)v32;
            a2[2] = v34;
            *a2 = v33;
            std_vector_throw_length_error_96d280();
          }
          if (2 * (v34 - v33) > v37) {
            v37 = 2 * (v34 - v33);
          }
          if (v34 - v33 >= 0x3FFFFFFFFFFFFFFFLL) {
            v38 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else {
            v38 = v37;
          }
          if (v38 != 0) {
            v39 = fw_memory_HeapManager_Allocate_alt1(*v4, v38, 16, 0);
          }
          else {
            v39 = 0;
          }
          v34 = v39 + v38;
          v40 = (unsigned __int64)&v32[-v33];
          v36[v39] = v35;
          v32 = &v36[v39 + 1];
          memcpy_alt1(v39, v33, v40);
          if (v33 != 0) {
            v41 = 128;
            if (*(_QWORD*)(*v4 + 200) == 0) {
              v41 = 56;
            }
            nn_mem_StandardAllocator_Free_alt2(*v4 + v41, v33);
          }
          v33 = v39;
        }
        v16 = v46_.v46;
        v17 = v46_.v47;
      }
      ++v35;
    } while (v35 < (v17 - v16) >> 2);
    a2[1] = (__int64)v32;
    a2[2] = v34;
    *a2 = v33;
  LABEL_62:
    if (v16 == 0) {
      return;
    }
  }
  v42 = *v4;
  v46_.v47 = v16;
  v43 = 128;
  if (*(_QWORD*)(v42 + 200) == 0) {
    v43 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(v42 + v43, v16);
}

__int64 BanquetManager_96af60(__int64 a1, __int64 a2, __int64 a3,
                              unsigned __int8** a4)
{
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  int v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8* v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  int v25;
  unsigned int v26;
  unsigned __int8* v27;
  unsigned __int8* v28;
  __int64 v29;
  __int64 i;
  int v31;
  int v32;
  unsigned int v33;
  int v34;
  __int64 v35;
  int v36;
  unsigned __int64 v38;
  int v39;
  int v40;
  unsigned int v41;
  int v42;
  int v43;
  unsigned int v44;
  int v45;
  int v46;
  unsigned int v47;
  int v48;
  int v49;
  unsigned int v50;
  int v51;
  int v52;
  unsigned int v53;
  int v54;
  int v55;
  unsigned int v56;
  int v57;
  int v58;
  unsigned int v59;
  int v60;
  int v61;
  unsigned int v62;
  struct {
    __int64 (**v63)();
    char* v64;
    char gap16_[16];
    unsigned __int64* v65;
  } v63_;
  int v66;

  v10 = COERCE_AS(__typeof__(v10),
                  PSEUDO_REGISTER(unsigned long long, "x5", "=r")),
  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x6", "=r")),
  v12 = COERCE_AS(__typeof__(v12),
                  PSEUDO_REGISTER(unsigned long long, "x7", "=r")),
  v7 = COERCE_AS(__typeof__(v7),
                 PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v8 = COERCE_AS(__typeof__(v8),
                 PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x4", "=r"));
  v66 = 0;
  v63_.v63 = GameData_1fb0600;
  v63_.v64 = (char*)&v66;
  v63_.v65 = (unsigned __int64*)&v63_.v63;
  game_gmap_BanquetManager_EachItem(a1, (__int64)&v63_.v63),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x5", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x6", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x7", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x4", "=r"));
  if (v63_.v65 == (unsigned __int64*)&v63_.v63) {
    v13 = 32;
    goto LABEL_5;
  }
  if (v63_.v65 != nullptr) {
    v13 = 40;
  LABEL_5:
    (*(void (**)(__int64))(*v63_.v65 + v13))((__int64)v63_.v65),
        v10 = COERCE_AS(__typeof__(v10),
                        PSEUDO_REGISTER(unsigned long long, "x5", "=r")),
        v11 = COERCE_AS(__typeof__(v11),
                        PSEUDO_REGISTER(unsigned long long, "x6", "=r")),
        v12 = COERCE_AS(__typeof__(v12),
                        PSEUDO_REGISTER(unsigned long long, "x7", "=r")),
        v7 = COERCE_AS(__typeof__(v7),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v8 = COERCE_AS(__typeof__(v8),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x4", "=r"));
  }
  v14 = v66;
  if (a2 == 0 || (v15 = *(_QWORD*)(*(_QWORD*)(a2 + 392) + 288LL)) == 0 ||
      (v16 = GameHr_975940(v15)) == 0) {
    v23 = 0;
    goto LABEL_46;
  }
  v17 = *(unsigned __int8**)a3;
  v18 = *(_QWORD*)(a3 + 8);
  v19 = *(_QWORD*)a3 - v18;
  if (*(_QWORD*)a3 != v18) {
    v20 = v18 - (_QWORD)v17;
    v21 = v16 + 168;
    v22 = (v18 - (_QWORD)v17) & 3;
    if (v19 > 0xFFFFFFFFFFFFFFFCLL) {
      LODWORD(v19) = 0;
    LABEL_12:
      if (v22 != 0) {
        while (1) {
          v26 = *(unsigned __int8*)(v21 + *v17);
          if (v26 > 3) {
            if (v26 == 4) {
              v25 = -2;
              goto LABEL_17;
            }
            if (v26 == 5) {
              v25 = 4;
              goto LABEL_17;
            }
          }
          else {
            if (v26 == 2) {
              v24 = 1;
              goto LABEL_16;
            }
            if (v26 == 3) {
              v24 = 2;
              goto LABEL_16;
            }
          }
          v24 = 0;
        LABEL_16:
          v25 = (__PAIR64__(v24, (unsigned __int8)v26 & 0xFB) - 1) >> 32;
        LABEL_17:
          LODWORD(v19) = v25 + v19;
          ++v17;
          if (--v22 == 0) {
            goto LABEL_27;
          }
        }
      }
      goto LABEL_27;
    }
    v38 = v20 & 0xFFFFFFFFFFFFFFFCLL;
    LODWORD(v19) = 0;
    while (1) {
      v41 = *(unsigned __int8*)(v21 + *v17);
      if (v41 <= 3) {
        break;
      }
      if (v41 != 5) {
        if (v41 == 4) {
          v43 = -2;
          goto LABEL_66;
        }
      LABEL_62:
        v42 = 0;
      LABEL_64:
        v43 = (__PAIR64__(v42, (unsigned __int8)v41 & 0xFB) - 1) >> 32;
        goto LABEL_66;
      }
      v43 = 4;
    LABEL_66:
      v44 = *(unsigned __int8*)(v21 + v17[1]);
      if (v44 <= 3) {
        if (v44 == 2) {
          v45 = 1;
        }
        else {
          if (v44 != 3) {
            goto LABEL_73;
          }
          v45 = 2;
        }
        goto LABEL_75;
      }
      if (v44 != 4) {
        if (v44 == 5) {
          v46 = 4;
          goto LABEL_77;
        }
      LABEL_73:
        v45 = 0;
      LABEL_75:
        v46 = (__PAIR64__(v45, (unsigned __int8)v44 & 0xFB) - 1) >> 32;
        goto LABEL_77;
      }
      v46 = -2;
    LABEL_77:
      v47 = *(unsigned __int8*)(v21 + v17[2]);
      if (v47 <= 3) {
        if (v47 == 2) {
          v48 = 1;
        }
        else {
          if (v47 != 3) {
            goto LABEL_84;
          }
          v48 = 2;
        }
        goto LABEL_86;
      }
      if (v47 != 4) {
        if (v47 == 5) {
          v49 = 4;
          goto LABEL_88;
        }
      LABEL_84:
        v48 = 0;
      LABEL_86:
        v49 = (__PAIR64__(v48, (unsigned __int8)v47 & 0xFB) - 1) >> 32;
        goto LABEL_88;
      }
      v49 = -2;
    LABEL_88:
      v50 = *(unsigned __int8*)(v21 + v17[3]);
      if (v50 > 3) {
        if (v50 == 4) {
          v40 = -2;
          goto LABEL_54;
        }
        if (v50 == 5) {
          v40 = 4;
          goto LABEL_54;
        }
      }
      else {
        if (v50 == 2) {
          v39 = 1;
          goto LABEL_53;
        }
        if (v50 == 3) {
          v39 = 2;
          goto LABEL_53;
        }
      }
      v39 = 0;
    LABEL_53:
      v40 = (__PAIR64__(v39, (unsigned __int8)v50 & 0xFB) - 1) >> 32;
    LABEL_54:
      v17 += 4;
      v38 -= 4LL;
      LODWORD(v19) = v40 + v49 + v46 + v43 + v19;
      if (v38 == 0) {
        goto LABEL_12;
      }
    }
    if (v41 == 2) {
      v42 = 1;
    }
    else {
      if (v41 != 3) {
        goto LABEL_62;
      }
      v42 = 2;
    }
    goto LABEL_64;
  }
LABEL_27:
  v27 = *a4;
  v28 = a4[1];
  if (*a4 != v28) {
    v29 = v16 + 171;
    for (i = ((_BYTE)v28 - (_BYTE)v27) & 3; i != 0; --i) {
      v33 = *(unsigned __int8*)(v29 + *v27);
      if (v33 > 3) {
        if (v33 == 4) {
          v32 = -2;
          goto LABEL_32;
        }
        if (v33 == 5) {
          v32 = 4;
          goto LABEL_32;
        }
      }
      else {
        if (v33 == 2) {
          v31 = 1;
          goto LABEL_31;
        }
        if (v33 == 3) {
          v31 = 2;
          goto LABEL_31;
        }
      }
      v31 = 0;
    LABEL_31:
      v32 = (__PAIR64__(v31, (unsigned __int8)v33 & 0xFB) - 1) >> 32;
    LABEL_32:
      LODWORD(v19) = v32 + v19;
      ++v27;
    }
    if ((unsigned __int64)(*a4 - v28) <= 0xFFFFFFFFFFFFFFFCLL) {
      while (1) {
        v53 = *(unsigned __int8*)(v29 + *v27);
        if (v53 <= 3) {
          break;
        }
        if (v53 != 5) {
          if (v53 == 4) {
            v55 = -2;
            goto LABEL_112;
          }
        LABEL_108:
          v54 = 0;
        LABEL_110:
          v55 = (__PAIR64__(v54, (unsigned __int8)v53 & 0xFB) - 1) >> 32;
          goto LABEL_112;
        }
        v55 = 4;
      LABEL_112:
        v56 = *(unsigned __int8*)(v29 + v27[1]);
        if (v56 <= 3) {
          if (v56 == 2) {
            v57 = 1;
          }
          else {
            if (v56 != 3) {
              goto LABEL_119;
            }
            v57 = 2;
          }
          goto LABEL_121;
        }
        if (v56 != 4) {
          if (v56 == 5) {
            v58 = 4;
            goto LABEL_123;
          }
        LABEL_119:
          v57 = 0;
        LABEL_121:
          v58 = (__PAIR64__(v57, (unsigned __int8)v56 & 0xFB) - 1) >> 32;
          goto LABEL_123;
        }
        v58 = -2;
      LABEL_123:
        v59 = *(unsigned __int8*)(v29 + v27[2]);
        if (v59 <= 3) {
          if (v59 == 2) {
            v60 = 1;
          }
          else {
            if (v59 != 3) {
              goto LABEL_130;
            }
            v60 = 2;
          }
          goto LABEL_132;
        }
        if (v59 != 4) {
          if (v59 == 5) {
            v61 = 4;
            goto LABEL_134;
          }
        LABEL_130:
          v60 = 0;
        LABEL_132:
          v61 = (__PAIR64__(v60, (unsigned __int8)v59 & 0xFB) - 1) >> 32;
          goto LABEL_134;
        }
        v61 = -2;
      LABEL_134:
        v62 = *(unsigned __int8*)(v29 + v27[3]);
        if (v62 > 3) {
          if (v62 == 4) {
            v52 = -2;
            goto LABEL_100;
          }
          if (v62 == 5) {
            v52 = 4;
            goto LABEL_100;
          }
        }
        else {
          if (v62 == 2) {
            v51 = 1;
            goto LABEL_99;
          }
          if (v62 == 3) {
            v51 = 2;
            goto LABEL_99;
          }
        }
        v51 = 0;
      LABEL_99:
        v52 = (__PAIR64__(v51, (unsigned __int8)v62 & 0xFB) - 1) >> 32;
      LABEL_100:
        v27 += 4;
        LODWORD(v19) = v52 + v61 + v58 + v55 + v19;
        if (v27 == v28) {
          goto LABEL_43;
        }
      }
      if (v53 == 2) {
        v54 = 1;
      }
      else {
        if (v53 != 3) {
          goto LABEL_108;
        }
        v54 = 2;
      }
      goto LABEL_110;
    }
  }
LABEL_43:
  v34 = v19 & ~((int)v19 >> 31);
  if (v34 >= 4) {
    v23 = 4;
  }
  else {
    v23 = (unsigned int)v34;
  }
LABEL_46:
  v63_.v64 = game_util_Format(GameData_1aa4876, v23, v7, v8, v9, v10, v11, v12,
                              (char)v63_.v63),
  v10 = COERCE_AS(__typeof__(v10),
                  PSEUDO_REGISTER(unsigned long long, "x5", "=r")),
  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x6", "=r")),
  v12 = COERCE_AS(__typeof__(v12),
                  PSEUDO_REGISTER(unsigned long long, "x7", "=r")),
  v7 = COERCE_AS(__typeof__(v7),
                 PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v8 = COERCE_AS(__typeof__(v8),
                 PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x4", "=r"));
  v63_.v63 = (__int64 (**)(void))game_HashString_alt1((__int64)v63_.v64),
  v10 = COERCE_AS(__typeof__(v10),
                  PSEUDO_REGISTER(unsigned long long, "x5", "=r")),
  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x6", "=r")),
  v12 = COERCE_AS(__typeof__(v12),
                  PSEUDO_REGISTER(unsigned long long, "x7", "=r")),
  v7 = COERCE_AS(__typeof__(v7),
                 PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v8 = COERCE_AS(__typeof__(v8),
                 PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x4", "=r"));
  if (game_GameModeData_instance_ != 0 &&
      (v35 = game_GameVariableTable_Find_alt1(
           *(_QWORD**)(game_GameModeData_instance_ + 48),
           (unsigned __int64*)&v63_.v63)) != 0) {
    v36 = *(_DWORD*)(v35 + 32) + 100;
  }
  else {
    v36 = 100;
  }
  return (unsigned int)(v36 * v14 / 100);
}

__int64 BanquetManager_96b520(__int64 a1, __int64 a2, __int64 a3,
                              unsigned __int8** a4)
{
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8* v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v18;
  int v19;
  unsigned int v20;
  unsigned __int8* v21;
  unsigned __int8* v22;
  __int64 v23;
  __int64 i;
  int v25;
  int v26;
  unsigned int v27;
  int v28;
  __int64 v29;
  int v30;
  unsigned __int64 v32;
  int v33;
  int v34;
  unsigned int v35;
  int v36;
  int v37;
  unsigned int v38;
  int v39;
  int v40;
  unsigned int v41;
  int v42;
  int v43;
  unsigned int v44;
  int v45;
  int v46;
  unsigned int v47;
  int v48;
  int v49;
  unsigned int v50;
  int v51;
  int v52;
  unsigned int v53;
  int v54;
  int v55;
  unsigned int v56;
  int v60;
  struct __attribute__((aligned(16))) {
    __int64 (**v57)();
    char* v58;
    char gap16_[16];
    unsigned __int64* v59;
  } v57_;

  v60 = 0;
  v57_.v57 = GameData_1fb0690;
  v57_.v58 = (char*)&v60;
  v57_.v59 = (unsigned __int64*)&v57_.v57;
  game_gmap_BanquetManager_EachItem(a1, (__int64)&v57_.v57);
  if (v57_.v59 == (unsigned __int64*)&v57_.v57) {
    v7 = 32;
    goto LABEL_5;
  }
  if (v57_.v59 != nullptr) {
    v7 = 40;
  LABEL_5:
    (*(void (**)(__int64))(*v57_.v59 + v7))((__int64)v57_.v59);
  }
  v8 = v60;
  if (a2 == 0 || (v9 = *(_QWORD*)(*(_QWORD*)(a2 + 392) + 288LL)) == 0 ||
      (v10 = GameHr_975940(v9)) == 0) {
    v17 = 0;
    goto LABEL_46;
  }
  v11 = *(unsigned __int8**)a3;
  v12 = *(_QWORD*)(a3 + 8);
  v13 = *(_QWORD*)a3 - v12;
  if (*(_QWORD*)a3 != v12) {
    v14 = v12 - (_QWORD)v11;
    v15 = v10 + 168;
    v16 = (v12 - (_QWORD)v11) & 3;
    if (v13 > 0xFFFFFFFFFFFFFFFCLL) {
      LODWORD(v13) = 0;
    LABEL_12:
      if (v16 != 0) {
        while (1) {
          v20 = *(unsigned __int8*)(v15 + *v11);
          if (v20 > 3) {
            if (v20 == 4) {
              v19 = -2;
              goto LABEL_17;
            }
            if (v20 == 5) {
              v19 = 4;
              goto LABEL_17;
            }
          }
          else {
            if (v20 == 2) {
              v18 = 1;
              goto LABEL_16;
            }
            if (v20 == 3) {
              v18 = 2;
              goto LABEL_16;
            }
          }
          v18 = 0;
        LABEL_16:
          v19 = (__PAIR64__(v18, (unsigned __int8)v20 & 0xFB) - 1) >> 32;
        LABEL_17:
          LODWORD(v13) = v19 + v13;
          ++v11;
          if (--v16 == 0) {
            goto LABEL_27;
          }
        }
      }
      goto LABEL_27;
    }
    v32 = v14 & 0xFFFFFFFFFFFFFFFCLL;
    LODWORD(v13) = 0;
    while (1) {
      v35 = *(unsigned __int8*)(v15 + *v11);
      if (v35 <= 3) {
        break;
      }
      if (v35 != 5) {
        if (v35 == 4) {
          v37 = -2;
          goto LABEL_66;
        }
      LABEL_62:
        v36 = 0;
      LABEL_64:
        v37 = (__PAIR64__(v36, (unsigned __int8)v35 & 0xFB) - 1) >> 32;
        goto LABEL_66;
      }
      v37 = 4;
    LABEL_66:
      v38 = *(unsigned __int8*)(v15 + v11[1]);
      if (v38 <= 3) {
        if (v38 == 2) {
          v39 = 1;
        }
        else {
          if (v38 != 3) {
            goto LABEL_73;
          }
          v39 = 2;
        }
        goto LABEL_75;
      }
      if (v38 != 4) {
        if (v38 == 5) {
          v40 = 4;
          goto LABEL_77;
        }
      LABEL_73:
        v39 = 0;
      LABEL_75:
        v40 = (__PAIR64__(v39, (unsigned __int8)v38 & 0xFB) - 1) >> 32;
        goto LABEL_77;
      }
      v40 = -2;
    LABEL_77:
      v41 = *(unsigned __int8*)(v15 + v11[2]);
      if (v41 <= 3) {
        if (v41 == 2) {
          v42 = 1;
        }
        else {
          if (v41 != 3) {
            goto LABEL_84;
          }
          v42 = 2;
        }
        goto LABEL_86;
      }
      if (v41 != 4) {
        if (v41 == 5) {
          v43 = 4;
          goto LABEL_88;
        }
      LABEL_84:
        v42 = 0;
      LABEL_86:
        v43 = (__PAIR64__(v42, (unsigned __int8)v41 & 0xFB) - 1) >> 32;
        goto LABEL_88;
      }
      v43 = -2;
    LABEL_88:
      v44 = *(unsigned __int8*)(v15 + v11[3]);
      if (v44 > 3) {
        if (v44 == 4) {
          v34 = -2;
          goto LABEL_54;
        }
        if (v44 == 5) {
          v34 = 4;
          goto LABEL_54;
        }
      }
      else {
        if (v44 == 2) {
          v33 = 1;
          goto LABEL_53;
        }
        if (v44 == 3) {
          v33 = 2;
          goto LABEL_53;
        }
      }
      v33 = 0;
    LABEL_53:
      v34 = (__PAIR64__(v33, (unsigned __int8)v44 & 0xFB) - 1) >> 32;
    LABEL_54:
      v11 += 4;
      v32 -= 4LL;
      LODWORD(v13) = v34 + v43 + v40 + v37 + v13;
      if (v32 == 0) {
        goto LABEL_12;
      }
    }
    if (v35 == 2) {
      v36 = 1;
    }
    else {
      if (v35 != 3) {
        goto LABEL_62;
      }
      v36 = 2;
    }
    goto LABEL_64;
  }
LABEL_27:
  v21 = *a4;
  v22 = a4[1];
  if (*a4 != v22) {
    v23 = v10 + 171;
    for (i = ((_BYTE)v22 - (_BYTE)v21) & 3; i != 0; --i) {
      v27 = *(unsigned __int8*)(v23 + *v21);
      if (v27 > 3) {
        if (v27 == 4) {
          v26 = -2;
          goto LABEL_32;
        }
        if (v27 == 5) {
          v26 = 4;
          goto LABEL_32;
        }
      }
      else {
        if (v27 == 2) {
          v25 = 1;
          goto LABEL_31;
        }
        if (v27 == 3) {
          v25 = 2;
          goto LABEL_31;
        }
      }
      v25 = 0;
    LABEL_31:
      v26 = (__PAIR64__(v25, (unsigned __int8)v27 & 0xFB) - 1) >> 32;
    LABEL_32:
      LODWORD(v13) = v26 + v13;
      ++v21;
    }
    if ((unsigned __int64)(*a4 - v22) <= 0xFFFFFFFFFFFFFFFCLL) {
      while (1) {
        v47 = *(unsigned __int8*)(v23 + *v21);
        if (v47 <= 3) {
          break;
        }
        if (v47 != 5) {
          if (v47 == 4) {
            v49 = -2;
            goto LABEL_112;
          }
        LABEL_108:
          v48 = 0;
        LABEL_110:
          v49 = (__PAIR64__(v48, (unsigned __int8)v47 & 0xFB) - 1) >> 32;
          goto LABEL_112;
        }
        v49 = 4;
      LABEL_112:
        v50 = *(unsigned __int8*)(v23 + v21[1]);
        if (v50 <= 3) {
          if (v50 == 2) {
            v51 = 1;
          }
          else {
            if (v50 != 3) {
              goto LABEL_119;
            }
            v51 = 2;
          }
          goto LABEL_121;
        }
        if (v50 != 4) {
          if (v50 == 5) {
            v52 = 4;
            goto LABEL_123;
          }
        LABEL_119:
          v51 = 0;
        LABEL_121:
          v52 = (__PAIR64__(v51, (unsigned __int8)v50 & 0xFB) - 1) >> 32;
          goto LABEL_123;
        }
        v52 = -2;
      LABEL_123:
        v53 = *(unsigned __int8*)(v23 + v21[2]);
        if (v53 <= 3) {
          if (v53 == 2) {
            v54 = 1;
          }
          else {
            if (v53 != 3) {
              goto LABEL_130;
            }
            v54 = 2;
          }
          goto LABEL_132;
        }
        if (v53 != 4) {
          if (v53 == 5) {
            v55 = 4;
            goto LABEL_134;
          }
        LABEL_130:
          v54 = 0;
        LABEL_132:
          v55 = (__PAIR64__(v54, (unsigned __int8)v53 & 0xFB) - 1) >> 32;
          goto LABEL_134;
        }
        v55 = -2;
      LABEL_134:
        v56 = *(unsigned __int8*)(v23 + v21[3]);
        if (v56 > 3) {
          if (v56 == 4) {
            v46 = -2;
            goto LABEL_100;
          }
          if (v56 == 5) {
            v46 = 4;
            goto LABEL_100;
          }
        }
        else {
          if (v56 == 2) {
            v45 = 1;
            goto LABEL_99;
          }
          if (v56 == 3) {
            v45 = 2;
            goto LABEL_99;
          }
        }
        v45 = 0;
      LABEL_99:
        v46 = (__PAIR64__(v45, (unsigned __int8)v56 & 0xFB) - 1) >> 32;
      LABEL_100:
        v21 += 4;
        LODWORD(v13) = v46 + v55 + v52 + v49 + v13;
        if (v21 == v22) {
          goto LABEL_43;
        }
      }
      if (v47 == 2) {
        v48 = 1;
      }
      else {
        if (v47 != 3) {
          goto LABEL_108;
        }
        v48 = 2;
      }
      goto LABEL_110;
    }
  }
LABEL_43:
  v28 = v13 & ~((int)v13 >> 31);
  if (v28 >= 4) {
    v17 = 4;
  }
  else {
    v17 = (unsigned int)v28;
  }
LABEL_46:
  v57_.v58 = game_util_Format_alt1(GameData_1aa4876, v17);
  v57_.v57 = (__int64 (**)(void))game_HashString_alt1((__int64)v57_.v58);
  if (game_GameModeData_instance_ != 0 &&
      (v29 = game_GameVariableTable_Find_alt1(
           *(_QWORD**)(game_GameModeData_instance_ + 48),
           (unsigned __int64*)&v57_.v57)) != 0) {
    v30 = *(_DWORD*)(v29 + 32) + 100;
  }
  else {
    v30 = 100;
  }
  return (unsigned int)(v30 * v8 / 100);
}

bool BanquetManager_96bae0(__int64 a1)
{
  int v2;
  __int64 v3;
  int v4;
  int v6;
  __int64 v7;

  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21f4970,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire_alt1((__int64)&GameData_21f4970) != 0) {
    GameData_21f4968 = (__int64)&GameData_1ade171;
    GameData_21f4960 = game_HashString_alt1((__int64)&GameData_1ade171);
    __cxa_guard_release_alt1((__int64)&GameData_21f4970);
  }
  v2 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v3 = game_GameVariableTable_Find_alt1(
        *(_QWORD**)(game_GameModeData_instance_ + 48),
        (unsigned __int64*)&GameData_21f4960);
    if (v3 != 0) {
      v2 = *(_DWORD*)(v3 + 32);
    }
    else {
      v2 = 0;
    }
  }
  v4 = *(_DWORD*)(a1 + 8);
  if (v2 > v4) {
    return false;
  }
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21f4988,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire_alt1((__int64)&GameData_21f4988) != 0) {
    GameData_21f4980 = (__int64)&GameData_1aa85de;
    GameData_21f4978 = game_HashString_alt1((__int64)&GameData_1aa85de);
    __cxa_guard_release_alt1((__int64)&GameData_21f4988);
  }
  v6 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v7 = game_GameVariableTable_Find_alt1(
        *(_QWORD**)(game_GameModeData_instance_ + 48),
        (unsigned __int64*)&GameData_21f4978);
    if (v7 != 0) {
      v6 = *(_DWORD*)(v7 + 32);
    }
    else {
      v6 = 0;
    }
  }
  return v4 <= v6;
}

bool game_gmap_BanquetManager_Exec(__int64 a1, __int64 a2)
{
  _BOOL8 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64* v8;
  __int64* v9;
  __int64 v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v17;
  __int64* v18;
  _QWORD* v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  struct {
    _QWORD v28[4];
    _QWORD* v29;
  } v28_;
  unsigned __int8* v30[3];
  __int64 v31[3];
  struct {
    __int64* v32;
    __int64 v33;
    __int64 v34;
  } v32_;
  int v35;
  int v36;

  v4 = BanquetManager_96bae0(a1);
  if (!v4) {
    return false;
  }
  v32_.v33 = 0;
  v32_.v34 = 0;
  v32_.v32 = nullptr;
  BanquetManager_96a680(v4, a2, (__int64*)&v32_.v32);
  v6 = (__int64)v32_.v32;
  v5 = v32_.v33;
  v7 = fw_memory_g_heap_manager_ptr;
  if ((__int64*)v32_.v33 == v32_.v32) {
    v24 = (__int64)v32_.v32;
    if (v32_.v32 == nullptr) {
      return v5 != v6;
    }
    goto LABEL_41;
  }
  game_gmap_BanquetManager_GetFood((void*)(v31), a1);
  game_gmap_BanquetManager_GetTaste((void*)((__int64*)v30), a1);
  v8 = v32_.v32;
  v9 = (__int64*)v32_.v33;
  while (v8 != v9) {
    v10 = *v8;
    v11 = BanquetManager_96af60(a1, *v8, (__int64)v31, v30);
    v12 = BanquetManager_96b520(a1, v10, (__int64)v31, v30);
    if (v11 >= 1) {
      if (*(_WORD*)(v10 + 494) != 0) {
        *(_WORD*)(v10 + 494) = 0;
      }
      if ((*(_BYTE*)(v10 + 416) & 8) == 0) {
        v13 = *(__int16*)(v10 + 492);
        LOBYTE(v28_.v28[0]) = 0;
        v14 = v11 + v13;
        v15 = game_Unit_GetParam(v10, (_QWORD)&(unsigned char){0}, 1);
        if (*(_WORD*)(v10 + 494) != 0 && v14 != *(__int16*)(v10 + 494)) {
          *(_WORD*)(v10 + 494) = 0;
        }
        if (v15 >= v14) {
          v17 = v14;
        }
        else {
          v17 = v15;
        }
        if (v14 < 0) {
          v17 = 0;
        }
        if (v17 != *(__int16*)(v10 + 492)) {
          *(_WORD*)(v10 + 492) = v17;
          game_Unit_OnHpChanged_alt1(v10);
        }
      }
    }
    if (v12 >= 1) {
      UnitItemList_711470_alt1(v10 + 828, v12);
    }
    ++v8;
  }
  v18 = *(__int64**)(a1 + 32);
  v19 = v28_.v28;
  v28_.v28[0] = GameData_1fb0990;
  v28_.v29 = v28_.v28;
  if (v18 == nullptr) {
    goto LABEL_30;
  }
  do {
    v20 = *((_DWORD*)v18 + 4);
    v35 = *((_DWORD*)v18 + 5);
    v36 = v20;
    if (v28_.v29 == nullptr) {
      std_throw_bad_function_call_alt1();
    }
    (*(void (**)(_QWORD*, int*, int*))(*v28_.v29 + 48LL))(v28_.v29, &v36, &v35);
    v18 = (__int64*)*v18;
  } while (v18 != nullptr);
  v19 = v28_.v29;
  if (v28_.v29 == v28_.v28) {
  LABEL_30:
    v21 = 32;
  }
  else {
    if (v28_.v29 == nullptr) {
      goto LABEL_32;
    }
    v21 = 40;
  }
  (*(void (**)(_QWORD*))(*v19 + v21))(v19);
LABEL_32:
  if (v30[0] != nullptr) {
    v22 = 128;
    if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) == 0) {
      v22 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v7 + v22, (__int64)v30[0]);
  }
  if (v31[0] != 0) {
    v23 = 128;
    if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) == 0) {
      v23 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v7 + v23, v31[0]);
  }
  v24 = (__int64)v32_.v32;
  if (v32_.v32 != nullptr) {
  LABEL_41:
    v25 = *(_QWORD*)v7;
    v32_.v33 = v24;
    v26 = 128;
    if (*(_QWORD*)(v25 + 200) == 0) {
      v26 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(v25 + v26, v24);
  }
  return v5 != v6;
}

__int64 BanquetManager_96c9e0(__int64* a1, int* a2)
{
  unsigned __int64 v2;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  __int64* v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64* v13;
  __int64* v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  __int64 v17;
  unsigned __int64 v18;
  __int64 v19;

  v2 = a1[1];
  if (v2 == 0 || a1[3] == 0) {
    return 0;
  }
  v5 = *a2;
  v6 = v2 - 1;
  if ((v2 & (v2 - 1)) != 0) {
    v7 = *a2;
    if (v2 <= v5) {
      v7 = v5 % v2;
    }
  }
  else {
    v7 = v6 & v5;
  }
  v8 = *a1;
  v9 = *(__int64**)(*a1 + 8 * v7);
  if (v9 == nullptr) {
    return 0;
  }
  v10 = *v9;
  if (*v9 == 0) {
    return 0;
  }
  if ((v2 & v6) == 0) {
    while (1) {
      v12 = *(_QWORD*)(v10 + 8);
      if (v12 == v5) {
        if (*(_DWORD*)(v10 + 16) == (_DWORD)v5) {
          goto LABEL_28;
        }
      }
      else if ((v12 & v6) != v7) {
        return 0;
      }
      v10 = *(_QWORD*)v10;
      if (v10 == 0) {
        return 0;
      }
    }
  }
  while (1) {
    v11 = *(_QWORD*)(v10 + 8);
    if (v11 == v5) {
      break;
    }
    if (v11 >= v2) {
      v11 %= v2;
    }
    if (v11 != v7) {
      return 0;
    }
  LABEL_16:
    v10 = *(_QWORD*)v10;
    if (v10 == 0) {
      return 0;
    }
  }
  if (*(_DWORD*)(v10 + 16) != (_DWORD)v5) {
    goto LABEL_16;
  }
LABEL_28:
  if ((v2 & v6) != 0) {
    if (v2 <= v5) {
      v5 %= v2;
    }
  }
  else {
    v5 &= v6;
  }
  v13 = *(__int64**)(v8 + 8 * v5);
  do {
    v14 = v13;
    v13 = (__int64*)*v13;
  } while (v13 != (__int64*)v10);
  if (v14 == a1 + 2) {
    goto LABEL_45;
  }
  v15 = v14[1];
  if ((v2 & v6) != 0) {
    if (v15 >= v2) {
      v15 %= v2;
    }
  }
  else {
    v15 &= v6;
  }
  if (v15 != v5) {
  LABEL_45:
    if (*(_QWORD*)v10 == 0) {
      goto LABEL_46;
    }
    v16 = *(_QWORD*)(*(_QWORD*)v10 + 8LL);
    if ((v2 & v6) != 0) {
      if (v16 >= v2) {
        v16 %= v2;
      }
    }
    else {
      v16 &= v6;
    }
    if (v16 != v5) {
    LABEL_46:
      *(_QWORD*)(v8 + 8 * v5) = 0;
    }
  }
  v17 = *(_QWORD*)v10;
  if (*(_QWORD*)v10 != 0) {
    v18 = *(_QWORD*)(v17 + 8);
    if ((v2 & v6) != 0) {
      if (v18 >= v2) {
        v18 %= v2;
      }
    }
    else {
      v18 &= v6;
    }
    if (v18 != v5) {
      *(_QWORD*)(*a1 + 8 * v18) = v14;
      v17 = *(_QWORD*)v10;
    }
  }
  *v14 = v17;
  *(_QWORD*)v10 = 0;
  --a1[3];
  v19 = 128;
  if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
    v19 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v19, v10);
  return 1;
}

__int64 game_gmap_BanquetManager_GetHealHp_lambda0_Invoke(__int64 result,
                                                          unsigned __int16* a2,
                                                          _DWORD* a3)
{
  **(_DWORD**)(result + 8) +=
      *a3 *
      *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                                     8LL * *a2) +
                          97LL);
  return result;
}

__int64 game_gmap_BanquetManager_GetHealMagic_lambda0_Invoke(
    __int64 result, unsigned __int16* a2, _DWORD* a3)
{
  **(_DWORD**)(result + 8) +=
      *a3 *
      *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                                     8LL * *a2) +
                          98LL);
  return result;
}

__int64 game_gmap_BanquetManager_GetTaste_lambda0_Invoke(__int64 result,
                                                         unsigned __int16* a2,
                                                         _DWORD* a3)
{
  __int64 v3;

  v3 = *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                                      8LL * *a2) +
                           95LL);
  *(_DWORD*)(**(_QWORD**)(result + 8) + 4 * v3) += *a3;
  return result;
}

__int64 game_gmap_BanquetManager_GetFood_lambda0_Invoke(__int64 result,
                                                        unsigned __int16* a2,
                                                        _DWORD* a3)
{
  __int64 v3;

  v3 = *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                                      8LL * *a2) +
                           94LL);
  *(_DWORD*)(**(_QWORD**)(result + 8) + 4 * v3) += *a3;
  return result;
}

void game_gmap_BanquetManager_GetUnits_lambda0_Invoke(__int64 a1, __int64* a2)
{
  __int64* v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  _QWORD* v6;
  unsigned __int64 v7;
  __int64 v8;
  _QWORD* v9;
  unsigned __int64 v10;
  __int64 v11;
  char* v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  __int64 v22;

  v2 = *(__int64**)(a1 + 8);
  v3 = *a2;
  v4 = *v2;
  v5 = (_QWORD*)v2[1];
  v6 = (_QWORD*)*v2;
  if ((_QWORD*)*v2 == v5) {
    goto LABEL_17;
  }
  v7 = (unsigned __int64)v5 - v4 - 8;
  v6 = (_QWORD*)*v2;
  if ((~(_BYTE)v7 & 0x18) != 0) {
    v8 = ((unsigned __int8)((unsigned int)v7 >> 3) + 1) & 3;
    v6 = (_QWORD*)*v2;
    while (*v6 != v3) {
      ++v6;
      if (--v8 == 0) {
        goto LABEL_6;
      }
    }
  LABEL_17:
    if (v6 != v5) {
      return;
    }
    goto LABEL_18;
  }
LABEL_6:
  if (v7 >= 0x18) {
    v6 += 2;
    while (1) {
      if (*(v6 - 2) == v3) {
        if (v6 - 2 != v5) {
          return;
        }
        goto LABEL_18;
      }
      if (*(v6 - 1) == v3) {
        --v6;
        goto LABEL_17;
      }
      if (*v6 == v3) {
        goto LABEL_17;
      }
      if (v6[1] == v3) {
        break;
      }
      v9 = v6 + 2;
      v6 += 4;
      if (v9 == v5) {
        goto LABEL_18;
      }
    }
    if (v6 + 1 != v5) {
      return;
    }
  }
LABEL_18:
  v10 = v2[2];
  if ((unsigned __int64)v5 >= v10) {
    v12 = (char*)v5 - v4;
    v13 = ((__int64)v5 - v4) >> 3;
    v14 = v13 + 1;
    if ((unsigned __int64)(v13 + 1) >> 61 != 0) {
      std_vector_throw_length_error_6c1f60_alt1();
    }
    v15 = v10 - v4;
    v16 = fw_memory_g_heap_manager_ptr;
    if (v15 >> 2 > v14) {
      v14 = v15 >> 2;
    }
    if ((unsigned __int64)v15 >= 0x7FFFFFFFFFFFFFF8LL) {
      v17 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else {
      v17 = v14;
    }
    if (v17 != 0) {
      if (v17 >> 61 != 0) {
        std_throw_bad_array_new_length_alt1();
      }
      v18 = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v17, 16, 0);
    }
    else {
      v18 = 0;
    }
    v19 = v18 + 8 * v17;
    v20 = (unsigned __int64)v5 - v4;
    v21 = (__int64)&v12[v18 + -8 * v13];
    *(_QWORD*)&v12[v18] = v3;
    v11 = (__int64)&v12[v18 + 8];
    memcpy_alt1(v21, v4, v20);
    *v2 = v21;
    v2[1] = v11;
    v2[2] = v19;
    if (v4 != 0) {
      v22 = 128;
      if (*(_QWORD*)(*(_QWORD*)v16 + 200LL) == 0) {
        v22 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v16 + v22, v4);
    }
  }
  else {
    *v5 = v3;
    v11 = (__int64)(v5 + 1);
  }
  v2[1] = v11;
}

__int64 game_gmap_BanquetManager_GetUnits_lambda1_Invoke(__int64 a1,
                                                         __int64* a2)
{
  __int64 result;
  __int64 v4;
  int v5;
  __int64* v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  struct {
    _QWORD v12[4];
    _QWORD* v13;
  } v12_;

  result = *a2;
  v4 = *(_QWORD*)(*GameData_212c790 + 8);
  v5 = *(_DWORD*)(v4 + 56);
  v6 = *(__int64**)(v4 + 8);
  v7 = *(__int64**)(v4 + 16);
  if (v5 < 0) {
    if (v6 == v7) {
    LABEL_7:
      if (result == 0) {
        return result;
      }
      goto LABEL_15;
    }
    while (1) {
      v8 = *v6;
      if (*(_QWORD*)(*v6 + 96) == 0 && *(_QWORD*)(v8 + 552) == 0) {
        break;
      }
      if (++v6 == v7) {
        goto LABEL_7;
      }
    }
  }
  else if (v6 == v7) {
    v8 = 0;
  }
  else {
    while (1) {
      v9 = *v6++;
      v8 = v9;
      if (*(_DWORD*)(v9 + 84) == v5) {
        break;
      }
      if (v6 == v7) {
        goto LABEL_7;
      }
    }
  }
  if (v8 == result) {
    return result;
  }
LABEL_15:
  v10 = *(_QWORD*)(a1 + 8);
  v12_.v13 = v12_.v12;
  v12_.v12[0] = GameData_1fb0900;
  v12_.v12[1] = v10;
  Troop_133ed80(result, v12_.v12);
  result = (__int64)v12_.v13;
  if (v12_.v13 == v12_.v12) {
    v11 = 32;
  }
  else {
    if (v12_.v13 == nullptr) {
      return result;
    }
    v11 = 40;
  }
  return (*(__int64 (**)(__int64))(*v12_.v13 + v11))((__int64)v12_.v13);
}

__int64 game_gmap_BanquetManager_Exec_lambda0_Invoke(__int64 a1,
                                                     unsigned int* a2, int* a3)
{
  _BYTE v4[8];

  return X8CALL_X0(__int64,
                   TransporterConst_89cb30((void*)((__int64)v4), *a2, *a3));
}

void BanquetManager_Destructor(_QWORD* a1)
{
  _QWORD* v1;
  __int64 v3;
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;

  v1 = (_QWORD*)a1[4];
  *a1 = game_gmap_BanquetManager_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != nullptr) {
    do {
      v4 = (_QWORD*)*v1;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
        v5 = 128;
      }
      else {
        v5 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v5, (__int64)v1);
      v1 = v4;
    } while (v4 != nullptr);
  }
  v6 = a1[2];
  a1[2] = 0;
  if (v6 != 0) {
    v7 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v7 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v7, v6);
  }
}

void BanquetManager_DeletingDestructor(_QWORD* a1)
{
  _QWORD* v1;
  __int64 v3;
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  v1 = (_QWORD*)a1[4];
  *a1 = game_gmap_BanquetManager_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != nullptr) {
    do {
      v4 = (_QWORD*)*v1;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
        v5 = 128;
      }
      else {
        v5 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v5, (__int64)v1);
      v1 = v4;
    } while (v4 != nullptr);
  }
  v6 = a1[2];
  a1[2] = 0;
  if (v6 != 0) {
    v7 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v7 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v7, v6);
  }
  v8 = 128;
  if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
    v8 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v8, (__int64)a1);
}

__int64 BanquetManager_fn_96a680(__int64 a1, __int64 a2, __int64* a3)
{
  __int64 v5;
  unsigned __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  int v21;
  __int64* v22;
  __int64 v23;
  __int64* v24;
  __int64 v25;
  __int64 v26;
  __int64 result;
  __int64 v28;
  __int64 v29;
  struct {
    _QWORD v30[4];
    _QWORD* v31;
  } v30_;
  int v32;

  if (GameData_21caab0 != 0 && *(_DWORD*)(GameData_21caab0 + 60) == 3) {
    v30_.v30[0] = *(_QWORD*)(GameData_21caab0 + 96);
    v32 = 241;
    v5 = _ZN4game8UnitPool4FindERKPKNS_10PersonDataERKNS_9ForceMaskE(v30_.v30,
                                                                     &v32);
    v7 = (__int64*)a3[1];
    v6 = a3[2];
    if ((unsigned __int64)v7 >= v6) {
      v9 = *a3;
      v10 = (__int64)v7 - *a3;
      v11 = (v10 >> 3) + 1;
      if (v11 >> 61 != 0) {
        std_vector_throw_length_error_6c1f60(v5);
      }
      v12 = v6 - v9;
      v13 = GameData_212bf68;
      if (v12 >> 2 > v11) {
        v11 = v12 >> 2;
      }
      if ((unsigned __int64)v12 >= 0x7FFFFFFFFFFFFFF8LL) {
        v14 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v14 = v11;
      }
      if (v14 != 0) {
        if (v14 >> 61 != 0) {
          _ZSt28__throw_bad_array_new_lengthB8nn210108v(v5);
        }
        v15 = v5;
        v16 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68,
                                                    8 * v14, 16, 0);
        v5 = v15;
      }
      else {
        v16 = 0;
      }
      v17 = v16 + 8 * v14;
      v18 = v16 + v10 - 8 * (v10 >> 3);
      *(_QWORD*)(v16 + v10) = v5;
      v8 = v16 + v10 + 8;
      memcpy_plt(v18, v9, v10);
      *a3 = v18;
      a3[1] = v8;
      a3[2] = v17;
      if (v9 != 0) {
        v19 = 128;
        if (*(_QWORD*)(*(_QWORD*)v13 + 200LL) == 0) {
          v19 = 56;
        }
        _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*(_QWORD*)v13 + v19, v9);
      }
    }
    else {
      *v7 = v5;
      v8 = (__int64)(v7 + 1);
    }
    a3[1] = v8;
  }
  v20 = *(_QWORD*)(GameData_21c96e8 + 8);
  v21 = *(_DWORD*)(v20 + 56);
  v22 = *(__int64**)(v20 + 8);
  if (v21 < 0) {
    while (1) {
      v23 = *v22;
      if (*(_QWORD*)(*v22 + 96) == 0 && *(_QWORD*)(v23 + 552) == 0) {
        break;
      }
      ++v22;
    }
  }
  else {
    v25 = *v22;
    v24 = v22 + 1;
    v23 = v25;
    if (*(_DWORD*)(v25 + 84) != v21) {
      do {
        v26 = *v24++;
        v23 = v26;
      } while (*(_DWORD*)(v26 + 84) != v21);
    }
  }
  v30_.v30[0] = GameData_1fb0810;
  v30_.v30[1] = a3;
  v30_.v31 = v30_.v30;
  Troop_133ed80(v23, v30_.v30);
  result = (__int64)v30_.v31;
  if (v30_.v31 == v30_.v30) {
    v28 = 32;
  }
  else {
    if (v30_.v31 == nullptr) {
      goto LABEL_32;
    }
    v28 = 40;
  }
  result = (*(__int64 (**)(__int64))(*v30_.v31 + v28))((__int64)v30_.v31);
LABEL_32:
  if (GameData_21f1618 == 0) {
    return result;
  }
  v30_.v30[0] = GameData_1fb0890;
  v30_.v30[1] = a3;
  v30_.v31 = v30_.v30;
  _ZN4game4gmap8TroopMgr15EachPlayerTroopEPKNS0_4SpotERKNSt3__18functionIFvPNS0_5TroopEEEE(
      a2, v30_.v30);
  result = (__int64)v30_.v31;
  if (v30_.v31 == v30_.v30) {
    v29 = 32;
  }
  else {
    if (v30_.v31 == nullptr) {
      return result;
    }
    v29 = 40;
  }
  return (*(__int64 (**)(__int64))(*v30_.v31 + v29))((__int64)v30_.v31);
}

void BanquetManager_96bec0(__int64 a1, __int64 a2)
{

#pragma clang fp contract(off)
  _BOOL8 v3;
  __int64 v4;
  __int64* v5;
  __int64 (**v6)();
  __int64 v7;
  __int64 (***v8)();
  __int64 (***v9)();
  __int64 (**v10)();
  __int64 v11;
  __int64 (*v12)();
  int v13;
  __int64 (*v14)();
  __int64 (*v15)();
  bool v16;
  __int64 (**v17)();
  unsigned __int64 v18;
  const char* v19;
  unsigned __int64 v20;
  const char* v21;
  unsigned __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  int v25;
  unsigned __int64 v26;
  char* v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  __int64** v33;
  __int64* v34;
  unsigned __int64 v35;
  unsigned __int64 v36;
  unsigned __int64 v37;
  __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  unsigned __int64 v41;
  __int64 v42;
  char* v43;
  unsigned __int64 v44;
  unsigned __int64 v45;
  __int64 v46;
  unsigned __int64 v47;
  _QWORD* v48;
  _QWORD* i;
  _QWORD* v50;
  unsigned __int64 v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  unsigned __int64 v54;
  __int64 v55;
  void* v56;
  float v57;
  float v58;
  _BOOL8 v59;
  unsigned __int64 v60;
  unsigned __int64 v61;
  unsigned __int64 primeEm;
  unsigned __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  unsigned __int64 v68;
  __int64 v69;
  __int64 v70;
  unsigned __int64 v71;
  __int64 v72;
  _QWORD** v73;
  unsigned __int64 v74;
  unsigned __int64 v75;
  _QWORD* v76;
  unsigned __int64 v77;
  unsigned __int64 v78;
  _QWORD* v79;
  unsigned __int64 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  _QWORD* v84;
  _QWORD* v85;
  unsigned __int64 v86;
  __int64 v87;
  __int64 (**v88)();
  int v89;
  __int64 v90;
  _QWORD* v91;
  __int64 (***v92)();
  __int64 v93;
  __int64 v94;
  __int64* v95;
  __int64* v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  _QWORD* v100;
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
  __int64 (***v111)();
  __int64 (**v112)();
  unsigned __int64 v113;
  __int64 (**v114)();
  unsigned __int64 v115;
  unsigned __int64 v116;
  unsigned __int64 v117;
  struct {
    __int64 (**v118)();
    void* v119;
    char* v120;
    char gap120_[8];
    unsigned __int64* v121;
  } v118_;
  struct {
    __int64 (**v122)();
    __int64 (*v123)();
    __int64 (*v124)();
  } v122_;
  struct {
    __int64 (***v125)();
    __int64 v126;
    __int64 v127;
    __int64 v128;
    unsigned __int64 v129;
  } v125_;
  struct {
    _QWORD* v130;
    unsigned __int64 v131;
    float v132;
  } v130_;
  __int64 v133;

  v3 = BanquetManager_96bae0_alt2(a1);
  if (!v3) {
    return;
  }
  v130_.v130 = nullptr;
  v130_.v131 = 0;
  v125_.v128 = 0;
  v125_.v129 = 0;
  v125_.v126 = 0;
  v125_.v127 = 0;
  v125_.v125 = nullptr;
  v130_.v132 = 0x1.0000000000000p+0f;
  BanquetManager_96a680(v3, a2, (__int64*)&v125_.v125);
  v4 = (__int64)v125_.v125;
  v5 = (__int64*)fw_memory_g_heap_manager_ptr;
  v108 = v125_.v126;
  if ((__int64 (***)(void))v125_.v126 == v125_.v125) {
    goto LABEL_198;
  }
  do {
    v6 = *(__int64 (***)(void))v4;
    v110 = v4;
    v7 = *(_QWORD*)(*(_QWORD*)v4 + 392LL);
    if (v7 != 0 && *(_QWORD*)(v7 + 272) != 0) {
      v8 = v125_.v125;
      v9 = (__int64 (***)(void))v125_.v126;
      if (v125_.v125 != (__int64 (***)(void))v125_.v126) {
        v111 = (__int64 (***)(void))v125_.v126;
        v112 = *(__int64 (***)(void))v4;
        while (1) {
          v10 = *v8;
          if (v6 != *v8) {
            v11 = (__int64)v6[49];
            v118_.v120 = nullptr;
            v118_.v118 = v6;
            v118_.v119 = (void*)v11;
            if (v11 != 0) {
              v11 =
                  *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v11 + 24) + 1784LL) + 272LL);
            }
            v118_.v120 = (char*)v11;
            v122_.v122 = v10;
            v122_.v123 = nullptr;
            v122_.v124 = nullptr;
            if (v10 != nullptr) {
              v12 = v10[49];
              v122_.v123 = v12;
              if (v12 != nullptr) {
                v12 = *(__int64 (**)(void))(
                    *(_QWORD*)(*((_QWORD*)v12 + 3) + 1784LL) + 272LL);
              }
              v122_.v124 = v12;
            }
            v13 = GameReliance_8e17a0(
                *(_QWORD**)(game_GameModeData_instance_ + 128),
                (__int64)&v118_.v118, (__int64)&v122_.v122);
            if (v10 != nullptr && (v13 & 0x80000000) == 0) {
              break;
            }
          }
        LABEL_10:
          if (++v8 == v9) {
            goto LABEL_4;
          }
        }
        v14 = v6[49];
        v15 = v10[49];
        v118_.v118 = nullptr;
        LODWORD(v14) = *((unsigned __int16*)v14 + 8);
        LODWORD(v15) = *((unsigned __int16*)v15 + 8);
        v118_.v119 = nullptr;
        v118_.v120 = nullptr;
        v16 = (unsigned int)v14 > (unsigned int)v15;
        if ((unsigned int)v14 <= (unsigned int)v15) {
          v17 = v6;
        }
        else {
          v17 = v10;
        }
        if (v16) {
          v18 = (unsigned __int64)v6;
        }
        else {
          v18 = (unsigned __int64)v10;
        }
        v114 = v17;
        v19 = *((const char**)v17[49] + 1);
        v20 = strlen(v19);
        plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
            (__int64)&v118_.v118, v19, v20);
        plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
            (__int64)&v118_.v118, "_", 1u);
        v115 = v18;
        v21 = *(const char**)(*(_QWORD*)(v18 + 392) + 8LL);
        v22 = strlen(v21);
        plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
            (__int64)&v118_.v118, v21, v22);
        v23 = v125_.v129;
        v113 = v130_.v131;
        if (v125_.v129 != 0 && v130_.v131 != 0) {
          v24 = (__int64)v118_.v120;
          v25 = (unsigned __int8)v118_.v118 & 1;
          v26 = (unsigned __int64)(unsigned __int8)v118_.v118 >> 1;
          if (v25 != 0) {
            v27 = v118_.v120;
          }
          else {
            v27 = (char*)&v118_.v118 + 1;
          }
          if (((unsigned __int8)v118_.v118 & 1) != 0) {
            v18 = (unsigned __int64)v118_.v119;
          }
          else {
            v18 = (unsigned __int64)(unsigned __int8)v118_.v118 >> 1;
          }
          v116 = (unsigned __int64)v118_.v119;
          v28 = std___1___hash_memory((__int64)v27, v18);
          v29 = v23 - 1;
          v30 = v28;
          if ((v23 & (v23 - 1)) != 0) {
            v31 = v28;
            if (v28 >= v23) {
              v31 = v28 % v23;
            }
          }
          else {
            v31 = v28 & v29;
          }
          v33 = *(__int64***)(v125_.v128 + 8 * v31);
          if (v33 != nullptr) {
            v109 = v24;
            v34 = *v33;
            if (*v33 != nullptr) {
              if ((v23 & v29) != 0) {
                v5 = (__int64*)fw_memory_g_heap_manager_ptr;
                while (1) {
                  v35 = v34[1];
                  if (v35 == v30) {
                    v36 = *((unsigned __int8*)v34 + 16);
                    v37 = v34[3];
                    if ((v36 & 1) == 0) {
                      v37 = v36 >> 1;
                    }
                    if (v37 == v18) {
                      v38 = (v36 & 1) != 0 ? v34[4] : (__int64)v34 + 17;
                      if (memcmp(v38, (__int64)v27, v18) == 0) {
                        goto LABEL_67;
                      }
                    }
                  }
                  else {
                    if (v35 >= v23) {
                      v35 %= v23;
                    }
                    if (v35 != v31) {
                      goto LABEL_71;
                    }
                  }
                  v34 = (__int64*)*v34;
                  if (v34 == nullptr) {
                    goto LABEL_71;
                  }
                }
              }
              do {
                v39 = v34[1];
                if (v39 == v30) {
                  v40 = *((unsigned __int8*)v34 + 16);
                  v41 = v34[3];
                  if ((v40 & 1) == 0) {
                    v41 = v40 >> 1;
                  }
                  if (v41 == v18) {
                    v42 = (v40 & 1) != 0 ? v34[4] : (__int64)v34 + 17;
                    if (memcmp(v42, (__int64)v27, v18) == 0) {
                      v5 = (__int64*)fw_memory_g_heap_manager_ptr;
                    LABEL_67:
                      v6 = v112;
                      if (v25 == 0) {
                      LABEL_9:
                        v9 = v111;
                        goto LABEL_10;
                      }
                    LABEL_179:
                      if (v118_.v120 != nullptr) {
                        v87 = 56;
                        if (*(_QWORD*)(*v5 + 200) != 0) {
                          v87 = 128;
                        }
                        nn_mem_StandardAllocator_Free_alt3(*v5 + v87,
                                                           (__int64)v118_.v120);
                      }
                      goto LABEL_9;
                    }
                  }
                }
                else if ((v39 & v29) != v31) {
                  break;
                }
                v34 = (__int64*)*v34;
              } while (v34 != nullptr);
            }
            v5 = (__int64*)fw_memory_g_heap_manager_ptr;
          LABEL_71:
            v24 = v109;
          }
          else {
            v5 = (__int64*)fw_memory_g_heap_manager_ptr;
          }
          v32 = v116;
        }
        else {
          v32 = (unsigned __int64)v118_.v119;
          v24 = (__int64)v118_.v120;
          v25 = (unsigned __int8)v118_.v118 & 1;
          v26 = (unsigned __int64)(unsigned __int8)v118_.v118 >> 1;
        }
        v117 = v32;
        if (v25 != 0) {
          v26 = v32;
          v43 = (char*)v24;
        }
        else {
          v43 = (char*)&v118_.v118 + 1;
        }
        v44 = std___1___hash_memory((__int64)v43, v26);
        v45 = v44;
        if (v23 != 0) {
          v46 = v24;
          v47 = v23 - 1;
          if ((v23 & (v23 - 1)) != 0) {
            v18 = v44;
            if (v44 >= v23) {
              v18 = v44 % v23;
            }
          }
          else {
            v18 = v44 & v47;
          }
          v48 = *(_QWORD**)(v125_.v128 + 8 * v18);
          if (v48 != nullptr) {
            for (i = (_QWORD*)*v48; i != nullptr; i = (_QWORD*)*i) {
              v52 = i[1];
              if (v52 == v45) {
                v53 = *((unsigned __int8*)i + 16);
                v54 = i[3];
                if ((v53 & 1) == 0) {
                  v54 = v53 >> 1;
                }
                if (v54 == v26) {
                  v55 = (v53 & 1) != 0 ? i[4] : (__int64)i + 17;
                  if (memcmp(v55, (__int64)v43, v26) == 0) {
                    v5 = (__int64*)fw_memory_g_heap_manager_ptr;
                    goto LABEL_178;
                  }
                }
              }
              else {
                if ((v23 & v47) != 0) {
                  if (v52 >= v23) {
                    v52 %= v23;
                  }
                }
                else {
                  v52 &= v47;
                }
                if (v52 != v18) {
                  break;
                }
              }
            }
          }
          v24 = v46;
          v5 = (__int64*)fw_memory_g_heap_manager_ptr;
        }
        v50 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(*v5, 56, 16, 0);
        i = v50;
        *v50 = 0;
        v50[1] = v45;
        if (v25 != 0) {
          fw_text_String_CopyTerminated(v50 + 2, v24, v117);
          v51 = v130_.v131;
        }
        else {
          v56 = v118_.v119;
          v50[2] = v118_.v118;
          v50[3] = v56;
          v50[4] = v118_.v120;
          v51 = v113;
        }
        v57 = v130_.v132;
        i[5] = 0;
        i[6] = 0;
        v58 = (float)(v51 + 1);
        if (v23 != 0 && !((float)(v57 * (float)v23) < v58)) {
        LABEL_169:
          v83 = v125_.v128;
          v84 = *(_QWORD**)(v125_.v128 + 8 * v18);
          if (v84 != nullptr) {
            *i = *v84;
            *v84 = i;
          }
          else {
            v85 = v130_.v130;
            v130_.v130 = i;
            *i = v85;
            *(_QWORD*)(v83 + 8 * v18) = &v130_.v130;
            if (*i != 0) {
              v86 = *(_QWORD*)(*i + 8LL);
              if ((v23 & (v23 - 1)) != 0) {
                if (v86 >= v23) {
                  v86 %= v23;
                }
              }
              else {
                v86 &= v23 - 1;
              }
              *(_QWORD*)(v125_.v128 + 8 * v86) = i;
            }
          }
          ++v130_.v131;
          v25 = (unsigned __int8)v118_.v118 & 1;
        LABEL_178:
          i[5] = v114;
          i[6] = v115;
          v6 = v112;
          if (v25 == 0) {
            goto LABEL_9;
          }
          goto LABEL_179;
        }
        v59 = v23 < 3 || (v23 & (v23 - 1)) != 0;
        v60 = v59 | (2 * v23);
        v61 = vcvtps_u64_f32(v58 / v57);
        if (v60 <= v61) {
          primeEm = v61;
        }
        else {
          primeEm = v60;
        }
        if (primeEm == 1) {
          primeEm = 2;
        }
        else if ((primeEm & (primeEm - 1)) != 0) {
          primeEm = std___1___next_prime(primeEm);
        }
        v63 = v125_.v129;
        if (primeEm <= v125_.v129) {
          if (primeEm >= v125_.v129) {
            goto LABEL_164;
          }
          v68 = vcvtps_u64_f32((float)v130_.v131 / v130_.v132);
          if (v125_.v129 < 3 || (v125_.v129 & (v125_.v129 - 1)) != 0) {
            v68 = std___1___next_prime(v68);
          }
          else {
            v69 = 1LL << (-(char)__clz(v68 - 1) & 63);
            if (v68 >= 2) {
              v68 = v69;
            }
          }
          if (primeEm <= v68) {
            primeEm = v68;
          }
          if (primeEm >= v63) {
            goto LABEL_164;
          }
          if (primeEm == 0) {
            v81 = v125_.v128;
            v125_.v128 = 0;
            if (v81 != 0) {
              v82 = 56;
              if (*(_QWORD*)(*v5 + 200) != 0) {
                v82 = 128;
              }
              nn_mem_StandardAllocator_Free_alt3(*v5 + v82, v81);
            }
            v125_.v129 = 0;
            goto LABEL_164;
          }
        }
        if (primeEm >> 61 != 0) {
          std_throw_bad_array_new_length_alt1();
        }
        v64 = fw_memory_HeapManager_Allocate_alt2(*v5, 8 * primeEm, 16, 0);
        v65 = v125_.v128;
        v125_.v128 = v64;
        if (v65 != 0) {
          v66 = 56;
          if (*(_QWORD*)(*v5 + 200) != 0) {
            v66 = 128;
          }
          nn_mem_StandardAllocator_Free_alt3(*v5 + v66, v65);
        }
        v125_.v129 = primeEm;
        if (primeEm >= 8) {
          v67 = 0;
          do {
            *(_QWORD*)(v125_.v128 + 8 * v67) = 0;
            *(_QWORD*)(v125_.v128 + 8 * v67 + 8) = 0;
            *(_QWORD*)(v125_.v128 + 8 * v67 + 16) = 0;
            *(_QWORD*)(v125_.v128 + 8 * v67 + 24) = 0;
            *(_QWORD*)(v125_.v128 + 8 * v67 + 32) = 0;
            *(_QWORD*)(v125_.v128 + 8 * v67 + 40) = 0;
            *(_QWORD*)(v125_.v128 + 8 * v67 + 48) = 0;
            v70 = v125_.v128 + 8 * v67;
            v67 += 8;
            *(_QWORD*)(v70 + 56) = 0;
          } while ((primeEm & 0x1FFFFFFFFFFFFFF8LL) != v67);
        }
        else {
          v67 = 0;
        }
        v71 = primeEm & 7;
        if ((primeEm & 7) != 0) {
          v72 = 8 * v67;
          do {
            --v71;
            *(_QWORD*)(v125_.v128 + v72) = 0;
            v72 += 8;
          } while (v71 != 0);
        }
        v73 = (_QWORD**)v130_.v130;
        if (v130_.v130 != nullptr) {
          v74 = v130_.v130[1];
          v75 = primeEm - 1;
          if ((primeEm & (primeEm - 1)) != 0) {
            if (v74 >= primeEm) {
              v74 %= primeEm;
            }
            *(_QWORD*)(v125_.v128 + 8 * v74) = &v130_.v130;
            v76 = *v73;
            if (*v73 == nullptr) {
              goto LABEL_164;
            }
            while (1) {
              v77 = v76[1];
              if (v77 >= primeEm) {
                v77 %= primeEm;
              }
              if (v77 != v74) {
                if (*(_QWORD*)(v125_.v128 + 8 * v77) == 0) {
                  *(_QWORD*)(v125_.v128 + 8 * v77) = v73;
                  goto LABEL_141;
                }
                *v73 = (_QWORD*)*v76;
                *v76 = **(_QWORD**)(v125_.v128 + 8 * v77);
                **(_QWORD**)(v125_.v128 + 8 * v77) = v76;
                v76 = v73;
              }
              v77 = v74;
            LABEL_141:
              v73 = (_QWORD**)v76;
              v76 = (_QWORD*)*v76;
              v74 = v77;
              if (v76 == nullptr) {
                goto LABEL_164;
              }
            }
          }
          v78 = v74 & v75;
          *(_QWORD*)(v125_.v128 + 8 * v78) = &v130_.v130;
          while (1) {
            v79 = *v73;
            if (*v73 == nullptr) {
              break;
            }
            v80 = v79[1] & v75;
            if (v80 == v78) {
              v73 = (_QWORD**)*v73;
            }
            else if (*(_QWORD*)(v125_.v128 + 8 * v80) != 0) {
              *v73 = (_QWORD*)*v79;
              *v79 = **(_QWORD**)(v125_.v128 + 8 * v80);
              **(_QWORD**)(v125_.v128 + 8 * v80) = v79;
            }
            else {
              *(_QWORD*)(v125_.v128 + 8 * v80) = v73;
              v73 = (_QWORD**)v79;
              v78 = v80;
            }
          }
        }
      LABEL_164:
        v23 = v125_.v129;
        if ((v23 & (v23 - 1)) != 0) {
          if (v45 >= v125_.v129) {
            v18 = v45 % v125_.v129;
          }
          else {
            v18 = v45;
          }
        }
        else {
          v18 = (v125_.v129 - 1) & v45;
        }
        goto LABEL_169;
      }
    }
  LABEL_4:
    v4 = v110 + 8;
  } while (v110 + 8 != v108);
  v118_.v119 = &GameData_1aed8b3;
  v88 = (__int64 (**)(void))game_HashString_alt2((__int64)&GameData_1aed8b3);
  v89 = game_GameModeData_instance_;
  v118_.v118 = v88;
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_186;
  }
  v90 = game_GameVariableTable_Find_alt2(
      *(_QWORD**)(game_GameModeData_instance_ + 48),
      (unsigned __int64*)&v118_.v118);
  if (v90 != 0) {
    v89 = *(_DWORD*)(v90 + 32);
  LABEL_186:
    if (v130_.v131 != 0) {
    LABEL_187:
      v91 = v130_.v130;
      v92 = &v118_.v118;
      LODWORD(v118_.v119) = v89;
      v118_.v118 = GameData_1fb0a10;
      v118_.v121 = (unsigned __int64*)&v118_.v118;
      if (v130_.v130 == nullptr) {
        goto LABEL_193;
      }
      do {
        v93 = v91[6];
        v122_.v122 = (__int64 (**)(void))v91[5];
        v133 = v93;
        if (v118_.v121 == nullptr) {
          std_throw_bad_function_call_alt1();
        }
        (*(void (**)(unsigned __int64*, __int64 (***)(void), __int64*))(
            *v118_.v121 + 48))(v118_.v121, &v122_.v122, &v133);
        v91 = (_QWORD*)*v91;
      } while (v91 != nullptr);
      v92 = (__int64 (***)(void))v118_.v121;
      if (v118_.v121 == (unsigned __int64*)&v118_.v118) {
      LABEL_193:
        v94 = 4;
      LABEL_194:
        ((__int64 (*)(__int64))(*v92)[v94])((__int64)v92);
      }
      else if (v118_.v121 != nullptr) {
        v94 = 5;
        goto LABEL_194;
      }
      v95 = *(__int64**)(*(_QWORD*)GameData_212c7b8[0] + 16LL);
      v96 = *(__int64**)(*(_QWORD*)GameData_212c7b8[0] + 24LL);
      while (v95 != v96) {
        v97 = *v95++;
        GameSideStoryData_fn_12b3d60(v97);
      }
    }
  }
  else {
    v89 = 0;
    if (v130_.v131 != 0) {
      goto LABEL_187;
    }
  }
  v4 = (__int64)v125_.v125;
LABEL_198:
  if (v4 != 0) {
    v98 = *v5;
    v125_.v126 = v4;
    v99 = 128;
    if (*(_QWORD*)(v98 + 200) == 0) {
      v99 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(v98 + v99, v4);
  }
  v100 = v130_.v130;
  while (v100 != nullptr) {
    v102 = (__int64)v100;
    v100 = (_QWORD*)*v100;
    if ((*(_BYTE*)(v102 + 16) & 1) != 0 && *(_QWORD*)(v102 + 32) != 0) {
      v103 = v102;
      v104 = *(_QWORD*)(v102 + 32);
      if (*(_QWORD*)(*v5 + 200) != 0) {
        v105 = 128;
      }
      else {
        v105 = 56;
      }
      nn_mem_StandardAllocator_Free_alt3(*v5 + v105, v104);
      v102 = v103;
    }
    if (*(_QWORD*)(*v5 + 200) != 0) {
      v101 = 128;
    }
    else {
      v101 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(*v5 + v101, v102);
  }
  v106 = v125_.v128;
  v125_.v128 = 0;
  if (v106 != 0) {
    v107 = 128;
    if (*(_QWORD*)(*v5 + 200) == 0) {
      v107 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(*v5 + v107, v106);
  }
}

#pragma GCC visibility pop
