#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 Config_bc7520(_QWORD, _QWORD);
__int64 fw_text_String_Assign_explicit_length(_QWORD);
__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
        _QWORD, _QWORD, _QWORD);
__int64 GameHr_dbc2c0(_QWORD*, __int64);
__int64 GameHr_e02a40(__int64);
__int64 MapAnimModule_c08540(_QWORD, _QWORD, _QWORD, _QWORD, double);
__int64 SpineModel_64dde0(_QWORD, _QWORD, _QWORD);
__int64 __cxa_guard_acquire(_QWORD, long double, long double);
__int64 __cxa_guard_release(_QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 wld_Crc32(_QWORD, _QWORD, _QWORD);
extern _UNKNOWN* GameData_212d308;
extern __int64 (*GameData_1fe20f0[])();
extern __int64 (*game_hub_ObjectControllerDone_vtable[])();
extern __int64 GameData_21c9608;
extern __int64 eft_g_effectSystem;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern int* GameData_212d300;
__int64
HubObjectNatives_dfcc60_alt1(__int64 a1, __int64 a2,
                             __int64 a3) __asm__("HubObjectNatives_dfcc60");
__int64 HubObjectNatives_dfd9e0(__int64 a1);
_QWORD*
HubObjectNatives_dfdb40_alt1(_QWORD* a1,
                             _QWORD* a2) __asm__("HubObjectNatives_dfdb40");
_QWORD* std_basic_string_std_basic_string_assign_no_alias_alt1(
    _QWORD*, __int64,
    unsigned __int64) __asm__("_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_"
                              "9allocatorIcEEE17__assign_"
                              "no_aliasILb1EEERS5_PKcm");
__int64* SpineModel_64dde0_alt1(__int64*, __int64,
                                unsigned __int64) __asm__("SpineModel_64dde0");
__int64 GameHr_c08540(__int64, __int64, __int64, unsigned int, float);
__int64 wld_Crc32_alt1(int, unsigned __int8*,
                       unsigned __int64) __asm__("wld_Crc32");
char* fw_text_String_Assign_explicit_length_alt1(
    char*, __int64,
    unsigned __int64) __asm__("fw_text_String_Assign_explicit_length");
int __cxa_guard_acquire_alt1(__int64) __asm__("__cxa_guard_acquire");
void __cxa_guard_release_alt1(__int64) __asm__("__cxa_guard_release");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void HubObjectNatives_dfcc60(__int64 a1, __int64 a2, unsigned __int64 a3);
void HubObjectNatives_dfdb40(__int64* a1, __int64* a2);

void GameRoutine_6b7aa0_alt1(__int64, __int64*, __int64*,
                             unsigned __int64) __asm__("GameHr_6b7aa0");
__int64* SpineModel_64dde0_alt2(__int64*, __int64, unsigned __int64);
void __attribute__((noreturn)) String_60a1d0();
extern __int64* as_g_script_manager_ptr;
extern __int64 as_g_thread_info;
__int64 fw_memory_HeapManager_Allocate_alt1(__int64, __int64, __int64,
                                            unsigned int);
__int64 memmove_alt1(__int64, __int64, unsigned __int64) __asm__("memmove");
unsigned __int64 strlen(const char*);
extern __int64* util_g_handle_slots_ptr[2];
void HubObjectNatives_e0dce0(__int64 a1, __int64 a2, __int64 a3);

void HubObjectNatives_dfcc60(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6;
  __int64 v7;
  __int64 v8;
  atomic_uchar* v9;
  int* v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  int v16;
  __int64 v17;
  int v18;
  __int64 v19;

  fw_text_String_Assign_explicit_length_alt1((char*)(a1 + 776), a2, a3);
  v6 = *(_QWORD*)(a1 + 800);
  v7 = *(_QWORD*)(v6 + 8);
  v8 = *(_QWORD*)(v6 + 16);
  if (v7 != v8) {
    v9 = (atomic_uchar*)GameData_212d308;
    v10 = GameData_212d300;
    do {
      v11 = *(_QWORD*)(v7 + 8);
      if ((atomic_load_explicit(v9, memory_order_acquire) & 1) == 0) {
        v19 = v11;
        v18 = __cxa_guard_acquire_alt1((__int64)v9);
        v11 = v19;
        if (v18 != 0) {
          *v10 = wld_Crc32_alt1(0, "MapAnimModule", 0xDu);
          __cxa_guard_release_alt1((__int64)v9);
          v11 = v19;
        }
      }
      v13 = *(_QWORD*)(v11 + 504);
      v12 = *(_QWORD*)(v11 + 512);
      v14 = v12;
      v15 = v12;
      while (v15 != v13) {
        v16 = *(_DWORD*)(v15 - 16);
        v15 -= 16;
        v14 -= 16;
        if (v16 == *v10) {
          if (v12 != v14) {
            v17 = *(_QWORD*)(v14 + 8);
            if (v17 != 0) {
              GameHr_c08540(v17, a2, a3, 0, 0x0.0p+0f);
            }
          }
          break;
        }
      }
      v7 += 32;
    } while (v7 != v8);
  }
}

__int64 HubObjectNatives_dfd9e0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 result;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  *(_BYTE*)(a1 + 947) = 1;
  v2 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 48, 16, 0);
  *(_QWORD*)(v2 + 8) = 0;
  *(_QWORD*)(v2 + 16) = 0;
  *(_WORD*)(v2 + 40) = 0;
  v3 = v2;
  *(_QWORD*)(v2 + 32) = a1;
  *(_QWORD*)v2 = GameData_1fe20f0;
  *(_QWORD*)(v2 + 24) = game_hub_ObjectControllerDone_vtable;
  v4 = v2 + 24;
  GameHr_dbc2c0((_QWORD*)GameData_21c9608, a1);
  *(_QWORD*)(a1 + 736) = v4;
  v5 = *(_QWORD*)(a1 + 744);
  *(_QWORD*)(a1 + 744) = v3;
  if (v5 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
    std___1___shared_weak_count___release_weak(v5);
    v6 = *(_QWORD*)(a1 + 800);
    if (v6 != 0) {
    LABEL_4:
      result = (*(__int64 (**)(__int64))(*(_QWORD*)v6 + 24LL))(v6);
      if ((result & 1) != 0) {
        return result;
      }
    }
  }
  else {
    v6 = *(_QWORD*)(a1 + 800);
    if (v6 != 0) {
      goto LABEL_4;
    }
  }
  v8 = *(_QWORD*)(a1 + 824);
  v9 = *(_QWORD*)(a1 + 832);
  if (v8 == v9) {
  LABEL_13:
    result = *(_QWORD*)(a1 + 736);
    if (result != 0 && (*(_BYTE*)(result + 16) & 1) == 0) {
      return GameHr_e02a40(result);
    }
  }
  else {
    while (1) {
      v10 = (*(_BYTE*)v8 & 1) != 0 ? *(_QWORD*)(v8 + 16) : v8 + 1;
      result = Config_bc7520(eft_g_effectSystem, v10);
      if ((result & 1) == 0) {
        break;
      }
      v8 += 24;
      if (v8 == v9) {
        goto LABEL_13;
      }
    }
  }
  return result;
}

void HubObjectNatives_dfdb40(__int64* a1, __int64* a2)
{
  __int64* v3;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  bool v8;
  unsigned __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  char v16;
  __int64 v17;
  __int64 v18;

  v3 = a1 + 109;
  if (v3 != a2) {
    v4 = *(unsigned __int8*)a2;
    if ((*(_BYTE*)v3 & 1) != 0) {
      v7 = a2[1];
      v8 = (v4 & 1) == 0;
      v9 = v4 >> 1;
      if (v8) {
        v10 = (__int64)a2 + 1;
      }
      else {
        v10 = a2[2];
      }
      if (v8) {
        v11 = v9;
      }
      else {
        v11 = v7;
      }
      SpineModel_64dde0_alt1(v3, v10, v11);
    }
    else if ((v4 & 1) != 0) {
      std_basic_string_std_basic_string_assign_no_alias_alt1(v3, a2[2], a2[1]);
    }
    else {
      v5 = *a2;
      v6 = a2[2];
      v3[1] = a2[1];
      v3[2] = v6;
      *v3 = v5;
    }
  }
  v12 = a1[113];
  v13 = a1[112];
  if (v13 != v12) {
    v14 = a1[113];
    v15 = fw_memory_g_heap_manager_ptr;
    do {
      v16 = *(_BYTE*)(v14 - 24);
      v14 -= 24;
      if ((v16 & 1) != 0) {
        v17 = *(_QWORD*)(v12 - 8);
        if (v17 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v15 + 200LL) != 0) {
            v18 = 128;
          }
          else {
            v18 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v15 + v18, v17);
        }
      }
      v12 = v14;
    } while (v14 != v13);
  }
  a1[113] = v13;
}

void HubObjectNatives_e0dce0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64* v12;
  _QWORD* v13;
  const char* v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  __int64* v17;
  char* v18;
  __int64 v19;
  __int64 v20;
  __int64* v21;
  unsigned __int64 v22;
  __int64* v23;
  __int64 v24;
  _QWORD* v25;
  _QWORD* v26;
  const char* v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  char* v30;
  __int64 v31;
  __int64* v32;
  unsigned __int64 v33;
  char* v34;
  unsigned __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  struct {
    __int64 v40;
    unsigned __int64 v41;
    char* v42;
  } v40_;

  v6 = *as_g_script_manager_ptr;
  v7 = *(
      _QWORD*)(v6 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v7 != 0) {
    v8 = (*(__int64 (**)(__int64))(*(_QWORD*)v7 + 472LL))(v7);
  }
  else {
    v8 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v8 + 24) + 448LL))(
      *(_QWORD*)(v8 + 24), 1);
  v9 = *(_QWORD**)(v8 + 2240);
  *(_QWORD*)(v8 + 2240) = 0;
  if (v9 == (_QWORD*)(v8 + 2208)) {
    v10 = 32;
    goto LABEL_8;
  }
  if (v9 != nullptr) {
    v10 = 40;
  LABEL_8:
    (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
  }
  v11 = *(unsigned int*)(a1 + 16);
  if ((_DWORD)v11 == 0x4000) {
    return;
  }
  v12 = util_g_handle_slots_ptr[0];
  v13 = (_QWORD*)(util_g_handle_slots_ptr[0][*(unsigned int*)(a1 + 20)] +
                  16 * v11);
  if (v13[1] == 0 || *v13 != *(_QWORD*)(a1 + 8)) {
    return;
  }
  if ((*(_BYTE*)a3 & 1) != 0) {
    v14 = *(const char**)(a3 + 16);
  }
  else {
    v14 = (const char*)(a3 + 1);
  }
  v15 = strlen(v14);
  if (v15 >= 0xFFFFFFFFFFFFFFF7LL) {
  LABEL_68:
    String_60a1d0();
  }
  v16 = v15;
  v17 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v15 >= 0x17) {
    if ((v15 | 7) == 0x17) {
      v19 = 26;
    }
    else {
      v19 = (v15 | 7) + 1;
    }
    v18 = (char*)fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v19, 16, 0);
    v40_.v41 = v16;
    v40_.v42 = v18;
    v40_.v40 = v19 | 1;
  }
  else {
    LOBYTE(v40_.v40) = 2 * v15;
    v18 = (char*)&v40_.v40 + 1;
    if (v15 == 0) {
      goto LABEL_24;
    }
  }
  memmove_alt1((__int64)v18, (__int64)v14, v16);
LABEL_24:
  v20 = *v17;
  v18[v16] = 0;
  v21 = (__int64*)fw_memory_HeapManager_Allocate_alt1(v20, 24, 16, 0);
  v22 = v40_.v41;
  v23 = v21;
  *v21 = v40_.v40;
  v21[1] = v22;
  v21[2] = (__int64)v40_.v42;
  v24 = *(unsigned int*)(a1 + 16);
  if ((_DWORD)v24 == 0x4000 ||
      (v25 = (_QWORD*)(v12[*(unsigned int*)(a1 + 20)] + 16 * v24))[1] == 0) {
    v26 = nullptr;
  }
  else if (*v25 == *(_QWORD*)(a1 + 8)) {
    v26 = (_QWORD*)v25[1];
  }
  else {
    v26 = nullptr;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v27 = *(const char**)(a2 + 16);
  }
  else {
    v27 = (const char*)(a2 + 1);
  }
  v28 = strlen(v27);
  if (v28 >= 0xFFFFFFFFFFFFFFF7LL) {
    goto LABEL_68;
  }
  v29 = v28;
  if (v28 >= 0x17) {
    if ((v28 | 7) == 0x17) {
      v31 = 26;
    }
    else {
      v31 = (v28 | 7) + 1;
    }
    v30 = (char*)fw_memory_HeapManager_Allocate_alt1(*v17, v31, 16, 0);
    v40_.v41 = v29;
    v40_.v42 = v30;
    v40_.v40 = v31 | 1;
  }
  else {
    LOBYTE(v40_.v40) = 2 * v28;
    v30 = (char*)&v40_.v40 + 1;
    if (v28 == 0) {
      goto LABEL_42;
    }
  }
  memmove_alt1((__int64)v30, (__int64)v27, v29);
LABEL_42:
  v32 = v26 + 109;
  v30[v29] = 0;
  if (v26 + 109 != &v40_.v40) {
    if ((*(_BYTE*)v32 & 1) != 0) {
      if ((v40_.v40 & 1) != 0) {
        v34 = v40_.v42;
      }
      else {
        v34 = (char*)&v40_.v40 + 1;
      }
      if ((v40_.v40 & 1) != 0) {
        v35 = v40_.v41;
      }
      else {
        v35 = (unsigned __int64)(unsigned __int8)v40_.v40 >> 1;
      }
      SpineModel_64dde0_alt2(v32, (__int64)v34, v35);
    }
    else if ((v40_.v40 & 1) != 0) {
      std_basic_string_std_basic_string_assign_no_alias_alt1(
          v32, (__int64)v40_.v42, v40_.v41);
    }
    else {
      v33 = v40_.v41;
      *v32 = v40_.v40;
      v26[110] = v33;
      v26[111] = v40_.v42;
    }
  }
  GameRoutine_6b7aa0_alt1((__int64)(v26 + 112), v23, v23 + 3, 1u);
  if ((v40_.v40 & 1) != 0 && v40_.v42 != nullptr) {
    v36 = 128;
    if (*(_QWORD*)(*v17 + 200) == 0) {
      v36 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*v17 + v36, (__int64)v40_.v42);
  }
  if ((*(_BYTE*)v23 & 1) != 0) {
    v37 = v23[2];
    if (v37 != 0) {
      v38 = 128;
      if (*(_QWORD*)(*v17 + 200) == 0) {
        v38 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*v17 + v38, v37);
    }
  }
  v39 = 128;
  if (*(_QWORD*)(*v17 + 200) == 0) {
    v39 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(*v17 + v39, (__int64)v23);
}

#pragma GCC visibility pop
