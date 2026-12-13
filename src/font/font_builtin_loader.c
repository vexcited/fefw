#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
        _QWORD, _QWORD, _QWORD);
__int64 FontBuiltinLoader_a46540_hr(__int64);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 nn_os_SleepThread(_QWORD);
__int64 nn_pl_GetBuiltInFontData(_QWORD, _QWORD, _QWORD);
__int64 strlen(_QWORD);
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
void __attribute__((noreturn)) String_60a1d0_rt(_QWORD, _QWORD, _QWORD, _QWORD,
                                                _QWORD);
__int64 FontBuiltinLoader_Destructor_alt1(__int64 result) __asm__(
    "FontBuiltinLoader_Destructor");
__int64 FontBuiltinLoader_DeletingDestructor_alt1(__int64 a1) __asm__(
    "FontBuiltinLoader_DeletingDestructor");
__int64
FontBuiltinLoader_Unknown2_alt1(__int64 result, __int64 a2,
                                int a3) __asm__("FontBuiltinLoader_Unknown2");
__int64 FontBuiltinLoader_Unknown3(__int64 result);
__int64 FontBuiltinLoader_Unknown4(__int64 a1);
__int64
plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
    __int64, const char*,
    unsigned __int64) __asm__("_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_"
                              "9allocatorIcEEE6appendEPKcm_plt");
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
unsigned __int64 strlen_alt1(const char*) __asm__("strlen");
void __attribute__((noreturn)) String_60a1d0();
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void FontBuiltinLoader_Destructor(__int64 a1);
void FontBuiltinLoader_DeletingDestructor(__int64 a1);
__int64 FontBuiltinLoader_Unknown2(__int64 result, const char* a2, int a3);

void GameHr_a5bc80(__int64 (**a1)());
__int64 memchr_plt(_QWORD, _QWORD, _QWORD);
__int64 FontBuiltinLoader_a46540(__int64 a1);

void FontBuiltinLoader_Destructor(__int64 a1)
{
  __int64 v1;
  __int64 v2;

  if ((*(_BYTE*)(a1 + 40) & 1) != 0) {
    v1 = *(_QWORD*)(a1 + 56);
    if (v1 != 0) {
      v2 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v2 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v2, v1);
    }
  }
}

void FontBuiltinLoader_DeletingDestructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v2 = fw_memory_g_heap_manager_ptr;
  if ((*(_BYTE*)(a1 + 40) & 1) != 0) {
    v3 = *(_QWORD*)(a1 + 56);
    if (v3 != 0) {
      v4 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v4 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v4, v3);
    }
  }
  v5 = 128;
  if (*(_QWORD*)(*(_QWORD*)v2 + 200LL) == 0) {
    v5 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v2 + v5, a1);
}

__int64 FontBuiltinLoader_Unknown2(__int64 result, const char* a2, int a3)
{
  char v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v7;
  const char* v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  char* v11;
  __int64 v12;
  char v13;
  char v14;
  __int64 v15;
  struct {
    _QWORD v16[2];
    char* v17;
  } v16_;

  if (a2 == nullptr) {
    return result;
  }
  v4 = result + 40;
  v3 = *(_BYTE*)(result + 40);
  v5 = result;
  *(_BYTE*)(result + 65) = 0;
  *(_BYTE*)(result + 64) = a3 != 0;
  if ((v3 & 1) != 0) {
    **(_BYTE**)(result + 56) = 0;
    *(_QWORD*)(result + 48) = 0;
  }
  else {
    *(_WORD*)(result + 40) = 0;
  }
  v7 = strlen_alt1(a2);
  plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
      v4, a2, v7);
  if ((*(_BYTE*)(v5 + 40) & 1) != 0) {
    v8 = *(const char**)(v5 + 56);
  }
  else {
    v8 = (const char*)(v5 + 41);
  }
  v9 = strlen_alt1(v8);
  if (v9 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v10 = v9;
  if (v9 >= 0x17) {
    if ((v9 | 7) == 0x17) {
      v12 = 26;
    }
    else {
      v12 = (v9 | 7) + 1;
    }
    v11 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                     v12, 16, 0);
    v16_.v16[1] = v10;
    v16_.v17 = v11;
    v16_.v16[0] = v12 | 1;
    goto LABEL_16;
  }
  LOBYTE(v16_.v16[0]) = 2 * v9;
  v11 = (char*)v16_.v16 + 1;
  if (v9 != 0) {
  LABEL_16:
    memcpy_alt1((__int64)v11, (__int64)v8, v10);
  }
  v11[v10] = 0;
  v13 = FontBuiltinLoader_a46540_hr((__int64)v16_.v16);
  if ((v16_.v16[0] & 1) != 0 && v16_.v17 != nullptr) {
    v14 = v13;
    v15 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v15 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v15, (__int64)v16_.v17);
    v13 = v14;
  }
  *(_BYTE*)(v5 + 32) = 0x30201040005uLL >> (8 * v13);
  do {
    *(_BYTE*)(v5 + 65) =
        (nn_pl_GetBuiltInFontData(v5 + 8, *(unsigned __int8*)(v5 + 32),
                                  *(unsigned __int8*)(v5 + 64)) &
         1) == 0;
    result = nn_os_SleepThread(8000000);
  } while (*(_BYTE*)(v5 + 65) != 1);
  *(_BYTE*)(v5 + 65) = 1;
  return result;
}

__int64 FontBuiltinLoader_Unknown3(__int64 result)
{
  *(_BYTE*)(result + 65) = 0;
  return result;
}

__int64 FontBuiltinLoader_Unknown4(__int64 a1)
{
  if ((*(_BYTE*)(a1 + 40) & 1) != 0) {
    return *(_QWORD*)(a1 + 56);
  }
  else {
    return a1 + 41;
  }
}

__int64 FontBuiltinLoader_a46540(__int64 a1)
{
  char* v1;
  __int64 v2;
  char* v3;
  __int64 v4;
  char* v5;
  char* v6;
  __int64 v8;
  char* v9;
  char* v10;
  __int64 v14;
  char* v15;
  char* v16;
  __int64 v19;
  char* v20;
  char* v21;
  __int64 v25;
  char* v26;
  char* v27;
  char* v31;
  char* v32;

  if ((*(_BYTE*)a1 & 1) != 0) {
    v1 = *(char**)(a1 + 16);
  }
  else {
    v1 = (char*)(a1 + 1);
  }
  if ((*(_BYTE*)a1 & 1) != 0) {
    v2 = *(_QWORD*)(a1 + 8);
  }
  else {
    v2 = *(_BYTE*)a1 >> 1;
  }
  if (v2 >= 16) {
    v3 = &v1[v2];
    v4 = v2;
    v5 = v1;
    do {
      v6 = (char*)memchr_plt(v5, 110, v4 - 15);
      if (v6 == nullptr) {
        break;
      }
      if (*(_QWORD*)v6 == 0x6F646E65746E696ELL &&
          *((_QWORD*)v6 + 1) == 0x3330305F7478655FLL) {
        if (v6 != v3 && v6 - v1 != -1) {
          return 0;
        }
        break;
      }
      v5 = v6 + 1;
      v4 = v3 - v5;
    } while (v3 - v5 >= 16);
    if (v2 > 22) {
      v8 = v2;
      v9 = v1;
      do {
        v10 = (char*)memchr_plt(v9, 110, v8 - 22);
        if (v10 == nullptr) {
          break;
        }
        if (*(_QWORD*)v10 == 0x6F646E65746E696ELL &&
            *((_QWORD*)v10 + 1) == 0x5F722D677364755FLL &&
            *(_QWORD*)(v10 + 15) == 0x3330305F6474735FLL) {
          if (v10 != v3 && v10 - v1 != -1) {
            return 1;
          }
          break;
        }
        v9 = v10 + 1;
        v8 = v3 - v9;
      } while (v3 - v9 > 22);
    }
    if (v2 >= 22) {
      v14 = v2;
      v15 = v1;
      do {
        v16 = (char*)memchr_plt(v15, 110, v14 - 21);
        if (v16 == nullptr) {
          break;
        }
        if (*(_QWORD*)v16 == 0x6F646E65746E696ELL &&
            *((_QWORD*)v16 + 1) == 0x5F722D677364755FLL &&
            *(_QWORD*)(v16 + 14) == 0x3330305F6F6B5F72LL) {
          if (v16 != v3 && v16 - v1 != -1) {
            return 2;
          }
          break;
        }
        v15 = v16 + 1;
        v14 = v3 - v15;
      } while (v3 - v15 >= 22);
      if (v2 >= 29) {
        v19 = v2;
        v20 = v1;
        do {
          v21 = (char*)memchr_plt(v20, 110, v19 - 28);
          if (v21 == nullptr) {
            break;
          }
          if (*(_QWORD*)v21 == 0x6F646E65746E696ELL &&
              *((_QWORD*)v21 + 1) == 0x5F722D677364755FLL &&
              *((_QWORD*)v21 + 2) == 0x632D687A5F67726FLL &&
              *(_QWORD*)(v21 + 21) == 0x3330305F6E632D68LL) {
            if (v21 != v3 && v21 - v1 != -1) {
              return 3;
            }
            break;
          }
          v20 = v21 + 1;
          v19 = v3 - v20;
        } while (v3 - v20 >= 29);
        v25 = v2;
        v26 = v1;
        do {
          v27 = (char*)memchr_plt(v26, 110, v25 - 28);
          if (v27 == nullptr) {
            break;
          }
          if (*(_QWORD*)v27 == 0x6F646E65746E696ELL &&
              *((_QWORD*)v27 + 1) == 0x5F722D677364755FLL &&
              *((_QWORD*)v27 + 2) == 0x632D687A5F747865LL &&
              *(_QWORD*)(v27 + 21) == 0x3330305F6E632D68LL) {
            if (v27 != v3 && v27 - v1 != -1) {
              return 4;
            }
            break;
          }
          v26 = v27 + 1;
          v25 = v3 - v26;
        } while (v3 - v26 >= 29);
      }
      if (v2 >= 27) {
        v31 = v1;
        do {
          v32 = (char*)memchr_plt(v31, 110, v2 - 26);
          if (v32 == nullptr) {
            break;
          }
          if (*(_QWORD*)v32 == 0x6F646E65746E696ELL &&
              *((_QWORD*)v32 + 1) == 0x642D68786A64755FLL &&
              *((_QWORD*)v32 + 2) == 0x5F77742D687A5F62LL &&
              *(_QWORD*)(v32 + 19) == 0x3330305F77742D68LL) {
            if (v32 != v3 && v32 - v1 != -1) {
              return 5;
            }
            return 0;
          }
          v31 = v32 + 1;
          v2 = v3 - v31;
        } while (v3 - v31 >= 27);
      }
    }
  }
  return 0;
}

#pragma GCC visibility pop
