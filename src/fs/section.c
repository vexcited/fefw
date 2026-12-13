#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 fw_memory_g_heap_manager_ptr;
__int64* Section_18db560_alt1(__int64* result) __asm__("Section_18db560");
__int64 Section_18db600_alt1(__int64 result) __asm__("Section_18db600");
__int64* Section_18db740_alt1(__int64* result) __asm__("Section_18db740");
__int64
    _ZNSt3__113unordered_mapINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEENS_4hashIS6_EENS_8equal_toIS6_EENS4_INS_4pairIKS6_SA_EEEEED2B8nn210108Ev(
        _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
extern _UNKNOWN* GameData_212ce38;
extern _UNKNOWN* std___1_piecewise_construct_ptr;
extern __int64 fw_memory_g_heap_manager;
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error(void);
__attribute__((swiftcall)) void Section_18d9aa0(PSEUDO_X8 x8_, __int64 result);
__int64 Section_18dabe0_alt1(__int64 result,
                             __int64* a2) __asm__("Section_18dabe0");
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_templates_a93ea0(float*, unsigned __int8*, __int64, __int64**);
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
__int64 memmove_alt1(__int64, __int64, unsigned __int64) __asm__("memmove");
void std_unordered_map_dtor_alt1(__int64*) __asm__(
    "_ZNSt3__113unordered_mapINS_12basic_stringIcNS_11char_traitsIcEENS_"
    "9allocatorIcEEEEPN4game11UnrecoveredILj3EEENS_4hashIS6_EENS_8equal_toIS6_"
    "EENS4_INS_4pairIKS6_SA_EEEEED2B8nn210108Ev");
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_alt1() __asm__("std_vector_throw_length_error");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void Section_18dabe0(__int64 a1, __int64 a2);
void Section_18db560(__int64* a1);
void Section_18db600(__int64* a1);
void Section_18db740(__int64* a1);
__attribute__((swiftcall)) void timeline_6530(PSEUDO_X8, int*, _BYTE*);
__int64 GameHr_7aa0(int**, _QWORD*);
__int64 GameHr_634d80(__int64, __int64);
__int64 as_6544c0(__int64, __int64);
__int64 Value_7f50(__int64*);
__int64 game_6b8c20(unsigned __int8*, __int64);
__int64 timeline_7910(__int64, int8x16_t*);
extern __int64 (***GameData_212c3c8)();
extern __int64 (*fs_Section_MasterFiles_vtable[])();
extern __int64* GameData_212ce30;
extern __int64* snd_g_fileIndex_ptr[2];
unsigned int* game_6b7f00(unsigned int*, unsigned __int64, unsigned int*,
                          __int64, __int64*);
unsigned __int128 game_6b7f00_pair(unsigned int*, unsigned __int64,
                                   unsigned int*, __int64,
                                   __int64*) __asm__("game_6b7f00");
void GameHr_6b55a0(__int64, unsigned __int8);
void Value_77d0(_QWORD*);
__int64 Section_18db840(__int64 a1, __int64* a2, __int64 a3);

extern __int64 GameData_212ce30_alt1;
extern int (*GameData_212ce38_alt1)[29];
unsigned int GameHr_7aa0_alt1(int**, _QWORD*);
__int64 GameHr_dbf0(unsigned __int8);
void __attribute__((noreturn)) std_vector_throw_length_error_18db820();
void __attribute__((noreturn)) std_vector_throw_length_error_18dcac0();
void __attribute__((noreturn)) std_vector_throw_length_error_6706a0();
__attribute__((swiftcall)) void Section_18d9aa0_alt1(PSEUDO_X8, __int64);
void Section_18dabe0_alt2(__int64, __int64);
void Section_18db560_alt2(__int64*);
void Section_18db600_alt2(__int64*);
void Section_18db740_alt2(__int64*);
void Value_77d0_alt1(__int64*);
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v_alt1();
void collision_6704c0(__int64*, unsigned __int64);
extern __int64 (*fs_Memory_vtable_ptr)();
extern __int64 (*fs_Section_MasterConfig_vtable[])();
__int64 fw_memory_HeapManager_Allocate_alt2(__int64, __int64, __int64,
                                            unsigned int);
__int64 memcpy_alt2(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
extern __int64 snd_g_fileIndex;
__attribute__((swiftcall)) void timeline_6530_alt1(PSEUDO_X8, _DWORD*, _BYTE*);
unsigned int timeline_7910_alt1(__int64, __int64);
__int64 Section_18d9d20(__int64 a1, __int64 a2, __int64 a3);

__attribute__((swiftcall)) void Section_18d9aa0(PSEUDO_X8 x8_, __int64 a1)
{
  __int64 a2 = (__int64)PSEUDO_X8_VALUE(x8_);
  unsigned int* v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  _DWORD* v10;
  unsigned __int64 v11;
  unsigned __int8* v12;
  int v13;
  __int64 v14;
  int v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;

  if (*(_BYTE*)a1 != 7) {
    *(_QWORD*)(a2 + 8) = 0;
    *(_QWORD*)(a2 + 16) = 0;
    *(_QWORD*)(a2 + 24) = 0;
    *(_DWORD*)a2 = 13;
    return;
  }
  v2 = *(unsigned int**)(a1 + 1);
  v3 = v2[1];
  if ((_DWORD)v3 == 0) {
    v5 = 0;
    v10 = nullptr;
    v7 = 0;
  LABEL_31:
    *(_DWORD*)a2 = 0;
    *(_QWORD*)(a2 + 8) = v7;
    *(_QWORD*)(a2 + 16) = v10;
    *(_QWORD*)(a2 + 24) = v5;
    return;
  }
  v4 = fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v3, 16, 0);
  v5 = v4 + 4 * v3;
  v6 = 16 * v3;
  v7 = v4;
  v8 = 0;
  v9 = 0;
  v10 = (_DWORD*)v4;
  while (1) {
    v11 = *v2;
    if (v9 >= v11) {
      v13 = v9 - v11;
      v14 = __clz(v13 + 16);
      v12 =
          (unsigned __int8*)(*(_QWORD*)(*((_QWORD*)v2 + 2) + 8 * (27 - v14) +
                                        8) +
                             16LL * (unsigned int)(v13 -
                                                   *((_DWORD*)GameData_212ce38 +
                                                     28 - v14)));
    }
    else {
      v12 = (unsigned __int8*)(*((_QWORD*)v2 + 1) + v8);
    }
    v15 = *v12;
    v16 = *((_QWORD*)v12 + 1);
    if (v15 != 2) {
      break;
    }
    if (v16 >> 31 != 0) {
    LABEL_32:
      v24 = 34;
      goto LABEL_34;
    }
  LABEL_14:
    if ((unsigned __int64)v10 < v5) {
      *v10 = v16;
    }
    else {
      v17 = (unsigned __int64)v10 - v7;
      v18 = ((__int64)v10 - v7) >> 2;
      v19 = v18 + 1;
      if ((unsigned __int64)(v18 + 1) >> 62 != 0) {
        std_vector_throw_length_error_alt1();
      }
      if ((__int64)(v5 - v7) >> 1 > v19) {
        v19 = (__int64)(v5 - v7) >> 1;
      }
      if (v5 - v7 >= 0x7FFFFFFFFFFFFFFCLL) {
        v20 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else {
        v20 = v19;
      }
      if (v20 != 0) {
        if (v20 >> 62 != 0) {
          std_throw_bad_array_new_length_alt1();
        }
        v21 = fw_memory_HeapManager_Allocate_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v20, 16, 0);
      }
      else {
        v21 = 0;
      }
      v10 = (_DWORD*)(v21 + v17);
      v5 = v21 + 4 * v20;
      *(_DWORD*)(v21 + v17) = v16;
      v22 = v21 + v17 - 4 * v18;
      memcpy_alt1(v22, v7, v17);
      if (v7 != 0) {
        v23 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v23 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v23, v7);
      }
      v7 = v22;
    }
    ++v10;
    ++v9;
    v8 += 16;
    if (v6 == v8) {
      goto LABEL_31;
    }
  }
  if (v15 == 3) {
    if (v16 != (int)v16) {
      goto LABEL_32;
    }
    goto LABEL_14;
  }
  v24 = 13;
LABEL_34:
  *(_DWORD*)a2 = v24;
  *(_QWORD*)(a2 + 8) = v7;
  *(_QWORD*)(a2 + 16) = v10;
  *(_QWORD*)(a2 + 24) = v5;
}

void Section_18dabe0(__int64 a1, __int64 a2)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  unsigned int* v4;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  unsigned __int8* v10;
  int v11;
  __int64 v12;
  int v13;
  unsigned __int64 v14;
  __int64 v15;
  char* v16;
  unsigned int* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64* v21;
  int v22;
  unsigned __int64 v23;
  char v24;
  __int64 v25;
  unsigned __int64 v26;
  unsigned __int64 v27;
  __int64 v28;
  float v29;
  __int64 v30;
  unsigned __int64 v31;
  _QWORD* v32;
  __int64 v33;
  unsigned __int64 v34;
  __int64 v35;
  unsigned __int64 v36;
  unsigned __int64 v37;
  _QWORD* v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  _QWORD* v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  __int64 v54;
  unsigned __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  _QWORD* v60;
  int v61;
  __int64 v62;
  unsigned __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v71;
  unsigned __int64 v72;
  struct {
    _QWORD* v73;
    __int64 v74;
    int v75;
    char gap76_[4];
    int v76;
  } v73_;
  struct {
    __int64** v77;
    unsigned __int64 v78;
    __int64 v79;
  } v77_;
  struct {
    __int64 v80;
    unsigned __int64 v81;
    _QWORD* v82;
    __int64 v83;
    int v84;
  } v80_;
  struct {
    __int64** v85;
    unsigned __int64 v86;
    __int64 v87;
  } v85_;

  v2 = a2;
  v3 = fw_memory_g_heap_manager_ptr;
  if (*(_BYTE*)a1 != 8) {
    v80_.v82 = nullptr;
    v80_.v83 = 0;
    v71 = 0;
    v72 = 0;
    v80_.v80 = 0;
    v80_.v81 = 0;
    v73_.v73 = nullptr;
    v73_.v74 = 0;
    v80_.v84 = 1065353216;
    v73_.v75 = 1065353216;
    std_unordered_map_dtor_alt1(&v80_.v80);
    if (*(_QWORD*)(v2 + 24) == 0) {
      goto LABEL_93;
    }
    goto LABEL_72;
  }
  v4 = *(unsigned int**)(a1 + 1);
  v80_.v82 = nullptr;
  v80_.v83 = 0;
  v80_.v80 = 0;
  v80_.v81 = 0;
  v80_.v84 = 1065353216;
  v5 = v4[1];
  if ((_DWORD)v5 != 0) {
    v6 = 0;
    v7 = 0;
    v8 = 32 * v5;
    while (1) {
      v9 = *v4;
      if (v7 >= v9) {
        v11 = v7 - v9;
        v12 = __clz(v11 + 16);
        v10 =
            (unsigned __int8*)(*(_QWORD*)(*((_QWORD*)v4 + 2) + 8 * (27 - v12) +
                                          8) +
                               32LL *
                                   (unsigned int)(v11 -
                                                  *((_DWORD*)GameData_212ce38 +
                                                    28 - v12)));
      }
      else {
        v10 = (unsigned __int8*)(*((_QWORD*)v4 + 1) + v6);
      }
      v13 = *v10;
      if ((v13 & 0x7F) != 6) {
        v77_.v77 = nullptr;
        v77_.v78 = 0;
        v77_.v79 = 0;
        v73_.v76 = 13;
        v73_.v73 = v80_.v82;
        v73_.v74 = v80_.v83;
        v35 = v80_.v80;
        v36 = v80_.v81;
        v80_.v80 = 0;
        v80_.v81 = 0;
        v71 = v35;
        v72 = v36;
        v73_.v75 = v80_.v84;
        if (v80_.v83 != 0) {
          v37 = v80_.v82[1];
          if ((v36 & (v36 - 1)) != 0) {
            if (v37 >= v36) {
              v37 %= v36;
            }
          }
          else {
            v37 &= v36 - 1;
          }
          *(_QWORD*)(v35 + 8 * v37) = &v73_.v73;
          v80_.v82 = nullptr;
          v80_.v83 = 0;
          if (((unsigned __int8)v77_.v77 & 1) != 0 && v77_.v79 != 0) {
            v69 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v69 = 56;
            }
            nn_mem_StandardAllocator_Free_alt1(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v69, v77_.v79);
          }
        }
        goto LABEL_55;
      }
      v14 = v13 == 134 ? v10[1] : *((unsigned int*)v10 + 1);
      v15 = v13 == 6 ? *((_QWORD*)v10 + 1) : (__int64)(v10 + 2);
      if ((unsigned int)v14 >= 0x17) {
        break;
      }
      v16 = (char*)&v85_.v85 + 1;
      LOBYTE(v85_.v85) = 2 * v14;
      if ((_DWORD)v14 != 0) {
        goto LABEL_21;
      }
    LABEL_22:
      v16[v14] = 0;
      v73_.v76 = 0;
      v77_.v77 = v85_.v85;
      v77_.v78 = v85_.v86;
      v77_.v79 = v85_.v87;
      v22 = v10[16];
      v23 = *((_QWORD*)v10 + 3);
      if (v22 == 2) {
        if (v23 >> 31 == 0) {
          goto LABEL_27;
        }
      }
      else if (v22 == 3 && v23 == (int)v23) {
      LABEL_27:
        v85_.v85 = (__int64**)&v77_.v77;
        *(_DWORD*)(game_templates_a93ea0(
                       (float*)&v80_.v80, (unsigned __int8*)&v77_.v77,
                       (__int64)std___1_piecewise_construct_ptr,
                       (__int64**)&v85_.v85) +
                   40) = v23;
        v24 = 1;
        if (((unsigned __int8)v77_.v77 & 1) != 0) {
          goto LABEL_37;
        }
        goto LABEL_41;
      }
      v25 = v80_.v80;
      v26 = v80_.v81;
      v80_.v80 = 0;
      v80_.v81 = 0;
      v71 = v25;
      v72 = v26;
      v73_.v73 = v80_.v82;
      v73_.v74 = v80_.v83;
      v73_.v75 = v80_.v84;
      if (v80_.v83 != 0) {
        v27 = v80_.v82[1];
        if ((v26 & (v26 - 1)) != 0) {
          if (v27 >= v26) {
            v27 %= v26;
          }
        }
        else {
          v27 &= v26 - 1;
        }
        v24 = 0;
        *(_QWORD*)(v25 + 8 * v27) = &v73_.v73;
        v80_.v82 = nullptr;
        v80_.v83 = 0;
        if (((unsigned __int8)v77_.v77 & 1) == 0) {
          goto LABEL_41;
        }
      LABEL_37:
        if (v77_.v79 != 0) {
          v28 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v28 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v28, v77_.v79);
        }
        goto LABEL_41;
      }
      v24 = 0;
      if (((unsigned __int8)v77_.v77 & 1) != 0) {
        goto LABEL_37;
      }
    LABEL_41:
      if ((v24 & 1) == 0) {
        goto LABEL_55;
      }
      ++v7;
      v6 += 32;
      if (v8 == v6) {
        v29 = *(float*)&v80_.v84;
        v30 = v80_.v80;
        v31 = v80_.v81;
        v32 = v80_.v82;
        v33 = v80_.v83;
        goto LABEL_45;
      }
    }
    v17 = v4;
    v18 = v8;
    if ((v14 | 7) == 0x17) {
      v19 = 26;
    }
    else {
      v19 = (v14 | 7) + 1;
    }
    v20 = fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager, v19, 16,
                                              0);
    v21 = (__int64*)(v19 | 1);
    v16 = (char*)v20;
    v85_.v86 = v14;
    v85_.v87 = v20;
    v8 = v18;
    v4 = v17;
    v85_.v85 = (__int64**)v21;
  LABEL_21:
    memmove_alt1((__int64)v16, v15, v14);
    goto LABEL_22;
  }
  v33 = 0;
  v32 = nullptr;
  v31 = 0;
  v30 = 0;
  v29 = 0x1.0000000000000p+0f;
LABEL_45:
  v71 = v30;
  v72 = v31;
  v80_.v80 = 0;
  v80_.v81 = 0;
  v73_.v73 = v32;
  v73_.v74 = v33;
  v73_.v75 = LODWORD(v29);
  if (v33 != 0) {
    v34 = v32[1];
    if ((v31 & (v31 - 1)) != 0) {
      if (v34 >= v31) {
        v34 %= v31;
      }
    }
    else {
      v34 &= v31 - 1;
    }
    *(_QWORD*)(v30 + 8 * v34) = &v73_.v73;
    v80_.v82 = nullptr;
    v80_.v83 = 0;
  }
LABEL_55:
  v38 = v80_.v82;
  v3 = fw_memory_g_heap_manager_ptr;
  v2 = a2;
  while (v38 != nullptr) {
    v40 = (__int64)v38;
    v38 = (_QWORD*)*v38;
    if ((*(_BYTE*)(v40 + 16) & 1) != 0 && *(_QWORD*)(v40 + 32) != 0) {
      v41 = v40;
      v42 = *(_QWORD*)(v40 + 32);
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
        v43 = 128;
      }
      else {
        v43 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v43, v42);
      v40 = v41;
    }
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
      v39 = 128;
    }
    else {
      v39 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v39, v40);
  }
  v44 = v80_.v80;
  v80_.v80 = 0;
  if (v44 != 0) {
    v45 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v45 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v45, v44);
  }
  if (*(_QWORD*)(a2 + 24) != 0) {
  LABEL_72:
    v46 = *(_QWORD**)(v2 + 16);
    while (v46 != nullptr) {
      v48 = (__int64)v46;
      v46 = (_QWORD*)*v46;
      if ((*(_BYTE*)(v48 + 16) & 1) != 0 && *(_QWORD*)(v48 + 32) != 0) {
        v49 = v48;
        v50 = *(_QWORD*)(v48 + 32);
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v51 = 128;
        }
        else {
          v51 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v51, v50);
        v48 = v49;
      }
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
        v47 = 128;
      }
      else {
        v47 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v47, v48);
    }
    v52 = *(_QWORD*)(v2 + 8);
    *(_QWORD*)(v2 + 16) = 0;
    if (v52 != 0) {
      v53 = v52 & 7;
      if (v52 >= 8) {
        v55 = v52 & 0xFFFFFFFFFFFFFFF8LL;
        v54 = 0;
        do {
          *(_QWORD*)(*(_QWORD*)v2 + 8 * v54) = 0;
          *(_QWORD*)(*(_QWORD*)v2 + 8 * v54 + 8) = 0;
          *(_QWORD*)(*(_QWORD*)v2 + 8 * v54 + 16) = 0;
          *(_QWORD*)(*(_QWORD*)v2 + 8 * v54 + 24) = 0;
          *(_QWORD*)(*(_QWORD*)v2 + 8 * v54 + 32) = 0;
          *(_QWORD*)(*(_QWORD*)v2 + 8 * v54 + 40) = 0;
          *(_QWORD*)(*(_QWORD*)v2 + 8 * v54 + 48) = 0;
          v56 = *(_QWORD*)v2 + 8 * v54;
          v54 += 8;
          *(_QWORD*)(v56 + 56) = 0;
        } while (v55 != v54);
      }
      else {
        v54 = 0;
      }
      if (v53 != 0) {
        v57 = 8 * v54;
        do {
          --v53;
          *(_QWORD*)(*(_QWORD*)v2 + v57) = 0;
          v57 += 8;
        } while (v53 != 0);
      }
    }
    *(_QWORD*)(v2 + 24) = 0;
  }
LABEL_93:
  v58 = *(_QWORD*)v2;
  *(_QWORD*)v2 = v71;
  if (v58 != 0) {
    v59 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v59 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v59, v58);
  }
  v60 = v73_.v73;
  v61 = v73_.v75;
  v62 = v73_.v74;
  *(_QWORD*)(v2 + 16) = v73_.v73;
  *(_QWORD*)(v2 + 8) = v72;
  *(_QWORD*)(v2 + 24) = v62;
  *(_DWORD*)(v2 + 32) = v61;
  if (v62 != 0) {
    v63 = v60[1];
    if ((v72 & (v72 - 1)) != 0) {
      if (v63 >= v72) {
        v63 %= v72;
      }
    }
    else {
      v63 &= v72 - 1;
    }
    *(_QWORD*)(*(_QWORD*)v2 + 8 * v63) = v2 + 16;
    v73_.v73 = nullptr;
    v73_.v74 = 0;
  }
  else {
    while (v60 != nullptr) {
      v65 = (__int64)v60;
      v60 = (_QWORD*)*v60;
      if ((*(_BYTE*)(v65 + 16) & 1) != 0 && *(_QWORD*)(v65 + 32) != 0) {
        v66 = v65;
        v67 = *(_QWORD*)(v65 + 32);
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v68 = 128;
        }
        else {
          v68 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v68, v67);
        v65 = v66;
      }
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
        v64 = 128;
      }
      else {
        v64 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v64, v65);
    }
  }
}

void Section_18db560(__int64* a1)
{
  __int64 v1;
  __int64* v2;
  __int64 v4;
  __int64 v5;

  v1 = *a1;
  if (*a1 != 0) {
    v2 = (__int64*)a1[1];
    if ((__int64*)v1 == v2) {
      goto LABEL_5;
    }
    do {
      v2 -= 9;
      Section_18db600(v2);
    } while (v2 != (__int64*)v1);
    v4 = *a1;
    a1[1] = v1;
    v1 = v4;
    if (v4 != 0) {
    LABEL_5:
      v5 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v5 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v5, v1);
    }
  }
}

void Section_18db600(__int64* a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;

  v1 = a1[6];
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    v4 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    a1[7] = v1;
    v5 = 128;
    if (*(_QWORD*)(v4 + 200) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(v4 + v5, v1);
  }
  v6 = a1[3];
  if (v6 != 0) {
    v7 = a1[4];
    if (v6 == v7) {
      goto LABEL_15;
    }
    v8 = a1[4];
    do {
      v10 = *(_QWORD*)(v8 - 24);
      v8 -= 24;
      v9 = v10;
      if (v10 != 0) {
        *(_QWORD*)(v7 - 16) = v9;
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v11 = 128;
        }
        else {
          v11 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v11, v9);
      }
      v7 = v8;
    } while (v8 != v6);
    v12 = a1[3];
    a1[4] = v6;
    v6 = v12;
    if (v12 != 0) {
    LABEL_15:
      v13 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v13 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v13, v6);
    }
  }
  if (*a1 != 0) {
    v14 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v14 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v14, *a1);
  }
}

void Section_18db740(__int64* a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  v1 = *a1;
  if (*a1 != 0) {
    v2 = a1[1];
    v4 = fw_memory_g_heap_manager_ptr;
    if (v1 == v2) {
      goto LABEL_11;
    }
    v5 = a1[1];
    do {
      v7 = *(_QWORD*)(v5 - 24);
      v5 -= 24;
      v6 = v7;
      if (v7 != 0) {
        *(_QWORD*)(v2 - 16) = v6;
        if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
          v8 = 128;
        }
        else {
          v8 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v8, v6);
      }
      v2 = v5;
    } while (v5 != v1);
    v9 = *a1;
    a1[1] = v1;
    v1 = v9;
    if (v9 != 0) {
    LABEL_11:
      v10 = 128;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
        v10 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v10, v1);
    }
  }
}

__int64 Section_18db840(__int64 a1, __int64* a2, __int64 a3)
{
  __int64 v3;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 result;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  unsigned __int8* v16;
  __int64 v17;
  __int64 v18;
  unsigned int* v19;
  unsigned int* v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  int v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  unsigned int* v29;
  unsigned int* v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  __int64 v33;
  int v34;
  __int64 v35;
  unsigned int* v36;
  unsigned int* v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  __int64 v40;
  int v41;
  __int64 v42;
  unsigned int* v43;
  unsigned int* v44;
  unsigned __int64 v45;
  unsigned __int64 v46;
  __int64 v47;
  int v48;
  __int64 v49;
  unsigned int* v50;
  unsigned int* v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  __int64 v54;
  const char* v55;
  int v56;
  __int64 v57;
  unsigned int* v58;
  unsigned int* v59;
  unsigned __int64 v60;
  unsigned __int64 v61;
  __int64 v62;
  int v63;
  __int64 v64;
  unsigned int* v65;
  unsigned int* v66;
  unsigned __int64 v67;
  unsigned __int64 v68;
  __int64 v69;
  int v70;
  __int64 v71;
  unsigned int* v72;
  unsigned int* v73;
  unsigned __int64 v74;
  unsigned __int64 v75;
  __int64 v76;
  int v77;
  __int64 v78;
  unsigned __int8* v79;
  int v80;
  __int64 v81;
  __int64 v82;
  struct {
    const char* v83;
    int v84;
    char gap28_[4];
    __int64 v85;
    __int64 v86;
    __int64 v87;
    __int64 v88;
    unsigned __int8* v89;
  } v83_;
  _QWORD v90[7];
  struct {
    __int64* v96;
    __int64 v97;
    __int64 (***v98)();
    __int64 v99;
    __int64 v100;
    __int64 v101;
    __int64 v102;
    __int16 v103;
    char gap186_[2];
    int v104;
    __int64 v105;
    __int64 v106;
  } v96_;
  unsigned __int8* v107;
  struct {
    const char* v108;
    __int64 v109;
    __int64 v110;
    __int64 v111;
    __int64 v112;
    __int64 v113;
  } v108_;

  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v31 = COERCE_AS(__typeof__(v31),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v38 = COERCE_AS(__typeof__(v38),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v52 = COERCE_AS(__typeof__(v52),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v60 = COERCE_AS(__typeof__(v60),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v67 = COERCE_AS(__typeof__(v67),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  *(_QWORD*)(a1 + 8) = 0;
  v3 = a1 + 8;
  *(_QWORD*)(a1 + 24) = 0;
  *(_QWORD*)(a1 + 32) = 0;
  *(_DWORD*)(a1 + 40) = 1065353216;
  *(_DWORD*)(a1 + 80) = 1065353216;
  *(_DWORD*)(a1 + 120) = 1065353216;
  *(_DWORD*)(a1 + 160) = 1065353216;
  *(_QWORD*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 48) = 0;
  v5 = a1 + 48;
  *(_QWORD*)(a1 + 56) = 0;
  *(_QWORD*)(a1 + 64) = 0;
  *(_QWORD*)(a1 + 72) = 0;
  *(_QWORD*)(a1 + 96) = 0;
  *(_QWORD*)(a1 + 104) = 0;
  *(_QWORD*)(a1 + 88) = 0;
  v6 = a1 + 88;
  *(_QWORD*)(a1 + 112) = 0;
  *(_QWORD*)(a1 + 128) = 0;
  v7 = a1 + 128;
  *(_QWORD*)(a1 + 136) = 0;
  *(_QWORD*)(a1 + 144) = 0;
  *(_QWORD*)(a1 + 152) = 0;
  *(_QWORD*)a1 = fs_Section_MasterFiles_vtable;
  *(_QWORD*)(a1 + 168) = 0;
  v8 = (__int64*)(a1 + 168);
  *(_QWORD*)(a1 + 224) = 0;
  *(_QWORD*)(a1 + 232) = 0;
  *(_QWORD*)(a1 + 192) = 0;
  v9 = a1 + 192;
  *(_QWORD*)(a1 + 216) = 0;
  v10 = a1 + 216;
  *(_QWORD*)(a1 + 200) = 0;
  *(_QWORD*)(a1 + 208) = 0;
  *(_QWORD*)(a1 + 176) = 0;
  *(_QWORD*)(a1 + 184) = 0;
  v11 = *snd_g_fileIndex_ptr[0];
  v96_.v96 = a2;
  v96_.v97 = a3;
  v96_.v98 = GameData_212c3c8;
  LODWORD(v96_.v99) = 1;
  result = as_6544c0(v11, (__int64)&v96_.v96),
  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v31 = COERCE_AS(__typeof__(v31),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v38 = COERCE_AS(__typeof__(v38),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v52 = COERCE_AS(__typeof__(v52),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v60 = COERCE_AS(__typeof__(v60),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v67 = COERCE_AS(__typeof__(v67),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v13 = *(_QWORD*)(result + 592);
  if (v13 == 0) {
    return result;
  }
  v14 = result;
  v15 = *(_QWORD*)(result + 576);
  v96_.v103 = 257;
  v90[5] = 0;
  v96_.v98 = nullptr;
  v96_.v99 = 0;
  v96_.v101 = 0;
  v96_.v102 = 0;
  v96_.v104 = 0;
  v96_.v100 = -1;
  v90[6] = 0;
  v108_.v108 = nullptr;
  LODWORD(v108_.v109) = 0;
  v108_.v110 = 0xFFFFFFFFLL;
  v108_.v111 = 0;
  v108_.v112 = 0;
  v108_.v113 = 0;
  v90[2] = 2048;
  v90[3] = 16;
  v96_.v105 = v13;
  v96_.v106 = v15;
  v96_.v96 = GameData_212ce30 + 2;
  v96_.v97 = 0;
  v90[0] = 0x2000;
  v90[1] = 0x8000;
  v90[4] = 2;
  v82 = v7;
  if ((unsigned int)timeline_7910((__int64)&v108_.v108, (int8x16_t*)v90) != 0) {
    v16 = nullptr;
    LODWORD(v108_.v109) = 14;
    v83_.v84 = 14;
    v83_.v83 = v108_.v108;
  LABEL_6:
    v17 = v108_.v110;
    v18 = v108_.v111;
    v108_.v108 = nullptr;
    v83_.v89 = nullptr;
    goto LABEL_7;
  }
  if ((unsigned int)GameHr_7aa0((int**)&v108_.v108, &v96_.v96) != 0) {
    v16 = nullptr;
    v83_.v83 = v108_.v108;
    v83_.v84 = v108_.v109;
    goto LABEL_6;
  }
  timeline_6530((void*)(&v107), (int*)&v108_.v108, nullptr),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v31 = COERCE_AS(__typeof__(v31),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v38 = COERCE_AS(__typeof__(v38),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v52 = COERCE_AS(__typeof__(v52),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v60 = COERCE_AS(__typeof__(v60),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v67 = COERCE_AS(__typeof__(v67),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v16 = v107;
  v55 = v108_.v108;
  v108_.v108 = nullptr;
  v83_.v83 = v55;
  v83_.v84 = v108_.v109;
  v17 = v108_.v110;
  v18 = v108_.v111;
  v83_.v89 = v107;
LABEL_7:
  v83_.v85 = v17;
  v83_.v86 = v18;
  v108_.v111 = 0;
  v83_.v87 = v108_.v112;
  v83_.v88 = v108_.v113;
  Value_77d0(&v108_.v108),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v31 = COERCE_AS(__typeof__(v31),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v38 = COERCE_AS(__typeof__(v38),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v52 = COERCE_AS(__typeof__(v52),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v60 = COERCE_AS(__typeof__(v60),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v67 = COERCE_AS(__typeof__(v67),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if ((*v16 & 0x7F) == 8) {
    v19 = *(unsigned int**)(v16 + 1);
    v108_.v108 = "ReleaseVersions";
    v108_.v109 = 15;
    v20 = ({
      unsigned __int128 r_ =
          game_6b7f00_pair(v19, 0, v19, v19[1], (__int64*)&v108_.v108);
      v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
      v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
      v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
      v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
      v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
      v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
      v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
      v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
      (unsigned int*)(unsigned long long)r_;
    });
    if (v21 != v19[1]) {
      v22 = *v20;
      if (v21 >= v22) {
        v24 = v21 - v22;
        v25 = __clz(v24 + 16);
        v23 = *(_QWORD*)(*((_QWORD*)v20 + 2) + 8 * (27 - v25) + 8) +
              32LL *
                  (unsigned int)(v24 - *((_DWORD*)GameData_212ce38 + 28 - v25));
      }
      else {
        v23 = *((_QWORD*)v20 + 1) + 32 * v21;
      }
      Section_18d9aa0((void*)((__int64)&v108_.v108), v23 + 16),
          v21 = COERCE_AS(__typeof__(v21),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v31 = COERCE_AS(__typeof__(v31),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v38 = COERCE_AS(__typeof__(v38),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v45 = COERCE_AS(__typeof__(v45),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v52 = COERCE_AS(__typeof__(v52),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v60 = COERCE_AS(__typeof__(v60),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v67 = COERCE_AS(__typeof__(v67),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v26 = *v8;
      if (*v8 != 0) {
        *(_QWORD*)(a1 + 176) = v26;
        v27 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v27 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v27, v26),
            v21 = COERCE_AS(__typeof__(v21),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v31 = COERCE_AS(__typeof__(v31),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v38 = COERCE_AS(__typeof__(v38),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v45 = COERCE_AS(__typeof__(v45),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v52 = COERCE_AS(__typeof__(v52),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v60 = COERCE_AS(__typeof__(v60),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v67 = COERCE_AS(__typeof__(v67),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      v28 = v108_.v110;
      *(_QWORD*)(a1 + 168) = v108_.v109;
      *(_QWORD*)(a1 + 176) = v28;
      *(_QWORD*)(a1 + 184) = v108_.v111;
    }
  }
  if ((*v16 & 0x7F) == 8) {
    v29 = *(unsigned int**)(v16 + 1);
    v108_.v108 = "ContentsName";
    v108_.v109 = 12;
    v30 = ({
      unsigned __int128 r_ =
          game_6b7f00_pair(v29, 0, v29, v29[1], (__int64*)&v108_.v108);
      v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
      v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
      v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
      v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
      v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
      v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
      v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
      v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
      (unsigned int*)(unsigned long long)r_;
    });
    if (v31 != v29[1]) {
      v32 = *v30;
      if (v31 >= v32) {
        v34 = v31 - v32;
        v35 = __clz(v34 + 16);
        v33 = *(_QWORD*)(*((_QWORD*)v30 + 2) + 8 * (27 - v35) + 8) +
              32LL *
                  (unsigned int)(v34 - *((_DWORD*)GameData_212ce38 + 28 - v35));
      }
      else {
        v33 = *((_QWORD*)v30 + 1) + 32 * v31;
      }
      game_6b8c20((unsigned __int8*)(v33 + 16), v9),
          v21 = COERCE_AS(__typeof__(v21),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v31 = COERCE_AS(__typeof__(v31),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v38 = COERCE_AS(__typeof__(v38),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v45 = COERCE_AS(__typeof__(v45),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v52 = COERCE_AS(__typeof__(v52),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v60 = COERCE_AS(__typeof__(v60),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v67 = COERCE_AS(__typeof__(v67),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  }
  if ((*v16 & 0x7F) == 8) {
    v36 = *(unsigned int**)(v16 + 1);
    v108_.v108 = "ReleaseName";
    v108_.v109 = 11;
    v37 = ({
      unsigned __int128 r_ =
          game_6b7f00_pair(v36, 0, v36, v36[1], (__int64*)&v108_.v108);
      v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
      v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
      v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
      v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
      v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
      v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
      v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
      v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
      (unsigned int*)(unsigned long long)r_;
    });
    if (v38 != v36[1]) {
      v39 = *v37;
      if (v38 >= v39) {
        v41 = v38 - v39;
        v42 = __clz(v41 + 16);
        v40 = *(_QWORD*)(*((_QWORD*)v37 + 2) + 8 * (27 - v42) + 8) +
              32LL *
                  (unsigned int)(v41 - *((_DWORD*)GameData_212ce38 + 28 - v42));
      }
      else {
        v40 = *((_QWORD*)v37 + 1) + 32 * v38;
      }
      game_6b8c20((unsigned __int8*)(v40 + 16), v10),
          v21 = COERCE_AS(__typeof__(v21),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v31 = COERCE_AS(__typeof__(v31),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v38 = COERCE_AS(__typeof__(v38),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v45 = COERCE_AS(__typeof__(v45),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v52 = COERCE_AS(__typeof__(v52),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v60 = COERCE_AS(__typeof__(v60),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v67 = COERCE_AS(__typeof__(v67),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  }
  if ((*v16 & 0x7F) == 8) {
    v43 = *(unsigned int**)(v16 + 1);
    v108_.v108 = "Fs";
    v108_.v109 = 2;
    v44 = ({
      unsigned __int128 r_ =
          game_6b7f00_pair(v43, 0, v43, v43[1], (__int64*)&v108_.v108);
      v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
      v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
      v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
      v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
      v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
      v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
      v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
      v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
      (unsigned int*)(unsigned long long)r_;
    });
    if (v45 != v43[1]) {
      v46 = *v44;
      if (v45 >= v46) {
        v48 = v45 - v46;
        v49 = __clz(v48 + 16);
        v47 = *(_QWORD*)(*((_QWORD*)v44 + 2) + 8 * (27 - v49) + 8) +
              32LL *
                  (unsigned int)(v48 - *((_DWORD*)GameData_212ce38 + 28 - v49));
      }
      else {
        v47 = *((_QWORD*)v44 + 1) + 32 * v45;
      }
      if ((*(_BYTE*)(v47 + 16) & 0x7F) == 8) {
        v50 = *(unsigned int**)(v47 + 17);
        v108_.v108 = "Section";
        v108_.v109 = 7;
        v51 = ({
          unsigned __int128 r_ =
              game_6b7f00_pair(v50, 0, v50, v50[1], (__int64*)&v108_.v108);
          v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
          v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
          v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
          v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
          v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
          v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
          v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
          v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
          (unsigned int*)(unsigned long long)r_;
        });
        if (v52 != v50[1]) {
          v53 = *v51;
          if (v52 >= v53) {
            v56 = v52 - v53;
            v57 = __clz(v56 + 16);
            v54 = *(_QWORD*)(*((_QWORD*)v51 + 2) + 8 * (27 - v57) + 8) +
                  32LL * (unsigned int)(v56 - *((_DWORD*)GameData_212ce38 + 28 -
                                                v57));
          }
          else {
            v54 = *((_QWORD*)v51 + 1) + 32 * v52;
          }
          Section_18dabe0(v54 + 16, v3),
              v21 = COERCE_AS(__typeof__(v21),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v31 = COERCE_AS(__typeof__(v31),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v38 = COERCE_AS(__typeof__(v38),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v45 = COERCE_AS(__typeof__(v45),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v52 = COERCE_AS(__typeof__(v52),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v60 = COERCE_AS(__typeof__(v60),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v67 = COERCE_AS(__typeof__(v67),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
      }
      if ((*(_BYTE*)(v47 + 16) & 0x7F) == 8) {
        v58 = *(unsigned int**)(v47 + 17);
        v108_.v108 = "SectionRule";
        v108_.v109 = 11;
        v59 = ({
          unsigned __int128 r_ =
              game_6b7f00_pair(v58, 0, v58, v58[1], (__int64*)&v108_.v108);
          v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
          v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
          v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
          v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
          v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
          v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
          v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
          v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
          (unsigned int*)(unsigned long long)r_;
        });
        if (v60 != v58[1]) {
          v61 = *v59;
          if (v60 >= v61) {
            v63 = v60 - v61;
            v64 = __clz(v63 + 16);
            v62 = *(_QWORD*)(*((_QWORD*)v59 + 2) + 8 * (27 - v64) + 8) +
                  32LL * (unsigned int)(v63 - *((_DWORD*)GameData_212ce38 + 28 -
                                                v64));
          }
          else {
            v62 = *((_QWORD*)v59 + 1) + 32 * v60;
          }
          Section_18dabe0(v62 + 16, v5),
              v21 = COERCE_AS(__typeof__(v21),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v31 = COERCE_AS(__typeof__(v31),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v38 = COERCE_AS(__typeof__(v38),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v45 = COERCE_AS(__typeof__(v45),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v52 = COERCE_AS(__typeof__(v52),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v60 = COERCE_AS(__typeof__(v60),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v67 = COERCE_AS(__typeof__(v67),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
      }
      if ((*(_BYTE*)(v47 + 16) & 0x7F) == 8) {
        v65 = *(unsigned int**)(v47 + 17);
        v108_.v108 = "ExportContentsRule";
        v108_.v109 = 18;
        v66 = ({
          unsigned __int128 r_ =
              game_6b7f00_pair(v65, 0, v65, v65[1], (__int64*)&v108_.v108);
          v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
          v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
          v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
          v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
          v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
          v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
          v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
          v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
          (unsigned int*)(unsigned long long)r_;
        });
        if (v67 != v65[1]) {
          v68 = *v66;
          if (v67 >= v68) {
            v70 = v67 - v68;
            v71 = __clz(v70 + 16);
            v69 = *(_QWORD*)(*((_QWORD*)v66 + 2) + 8 * (27 - v71) + 8) +
                  32LL * (unsigned int)(v70 - *((_DWORD*)GameData_212ce38 + 28 -
                                                v71));
          }
          else {
            v69 = *((_QWORD*)v66 + 1) + 32 * v67;
          }
          Section_18dabe0(v69 + 16, v6),
              v21 = COERCE_AS(__typeof__(v21),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v31 = COERCE_AS(__typeof__(v31),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v38 = COERCE_AS(__typeof__(v38),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v45 = COERCE_AS(__typeof__(v45),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v52 = COERCE_AS(__typeof__(v52),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v60 = COERCE_AS(__typeof__(v60),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v67 = COERCE_AS(__typeof__(v67),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
      }
      if ((*(_BYTE*)(v47 + 16) & 0x7F) == 8) {
        v72 = *(unsigned int**)(v47 + 17);
        v108_.v108 = "Contents";
        v108_.v109 = 8;
        v73 = ({
          unsigned __int128 r_ =
              game_6b7f00_pair(v72, 0, v72, v72[1], (__int64*)&v108_.v108);
          v21 = COERCE_AS(__typeof__(v21), (unsigned long long)(r_ >> 64));
          v31 = COERCE_AS(__typeof__(v31), (unsigned long long)(r_ >> 64));
          v38 = COERCE_AS(__typeof__(v38), (unsigned long long)(r_ >> 64));
          v45 = COERCE_AS(__typeof__(v45), (unsigned long long)(r_ >> 64));
          v52 = COERCE_AS(__typeof__(v52), (unsigned long long)(r_ >> 64));
          v60 = COERCE_AS(__typeof__(v60), (unsigned long long)(r_ >> 64));
          v67 = COERCE_AS(__typeof__(v67), (unsigned long long)(r_ >> 64));
          v74 = COERCE_AS(__typeof__(v74), (unsigned long long)(r_ >> 64));
          (unsigned int*)(unsigned long long)r_;
        });
        if (v74 != v72[1]) {
          v75 = *v73;
          if (v74 >= v75) {
            v77 = v74 - v75;
            v78 = __clz(v77 + 16);
            v76 = *(_QWORD*)(*((_QWORD*)v73 + 2) + 8 * (27 - v78) + 8) +
                  32LL * (unsigned int)(v77 - *((_DWORD*)GameData_212ce38 + 28 -
                                                v78));
          }
          else {
            v76 = *((_QWORD*)v73 + 1) + 32 * v74;
          }
          Section_18dabe0(v76 + 16, v82),
              v21 = COERCE_AS(__typeof__(v21),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v31 = COERCE_AS(__typeof__(v31),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v38 = COERCE_AS(__typeof__(v38),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v45 = COERCE_AS(__typeof__(v45),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v52 = COERCE_AS(__typeof__(v52),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v60 = COERCE_AS(__typeof__(v60),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v67 = COERCE_AS(__typeof__(v67),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
      }
    }
  }
  Value_7f50((__int64*)&v83_.v83),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v31 = COERCE_AS(__typeof__(v31),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v38 = COERCE_AS(__typeof__(v38),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v52 = COERCE_AS(__typeof__(v52),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v60 = COERCE_AS(__typeof__(v60),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v67 = COERCE_AS(__typeof__(v67),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameHr_634d80(*(_QWORD*)(v14 + 8), v14),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v31 = COERCE_AS(__typeof__(v31),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v38 = COERCE_AS(__typeof__(v38),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v52 = COERCE_AS(__typeof__(v52),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v60 = COERCE_AS(__typeof__(v60),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v67 = COERCE_AS(__typeof__(v67),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v79 = v83_.v89;
  v83_.v89 = nullptr;
  if (v79 != nullptr) {
    v80 = *v79;
    if ((unsigned int)(v80 - 6) <= 4) {
      GameHr_6b55a0((__int64)v79, v80),
          v21 = COERCE_AS(__typeof__(v21),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v31 = COERCE_AS(__typeof__(v31),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v38 = COERCE_AS(__typeof__(v38),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v45 = COERCE_AS(__typeof__(v45),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v52 = COERCE_AS(__typeof__(v52),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v60 = COERCE_AS(__typeof__(v60),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v67 = COERCE_AS(__typeof__(v67),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    v81 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v81 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v81, (__int64)v79),
        v21 = COERCE_AS(__typeof__(v21),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v38 = COERCE_AS(__typeof__(v38),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v45 = COERCE_AS(__typeof__(v45),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v52 = COERCE_AS(__typeof__(v52),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v60 = COERCE_AS(__typeof__(v60),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v67 = COERCE_AS(__typeof__(v67),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  Value_77d0(&v83_.v83),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v31 = COERCE_AS(__typeof__(v31),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v38 = COERCE_AS(__typeof__(v38),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v52 = COERCE_AS(__typeof__(v52),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v60 = COERCE_AS(__typeof__(v60),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v67 = COERCE_AS(__typeof__(v67),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  return ((__int64 (*)(__int64**))v96_.v96[3])(&v96_.v96);
}

__int64 Section_18d9d20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3;
  __int64* v5;
  __int64 result;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int8* v10;
  __int64 v11;
  unsigned __int64 v12;
  unsigned int* v13;
  unsigned int* v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  __int64 v17;
  int v18;
  __int64 v19;
  unsigned int* v20;
  unsigned int* v21;
  unsigned __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  const char* v25;
  int v26;
  __int64 v27;
  unsigned int* v28;
  unsigned int* v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  int v33;
  __int64 v34;
  unsigned int* v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  __int64* v41;
  __int64 v42;
  unsigned __int64 v43;
  unsigned __int64 v44;
  __int64 v45;
  int v46;
  __int64 v47;
  unsigned int* v48;
  unsigned int* v49;
  unsigned __int64 v50;
  __int64 v51;
  unsigned __int64 v52;
  int* v53;
  unsigned __int64 v54;
  __int64 v55;
  int v56;
  __int64 v57;
  unsigned int* v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  unsigned __int64 v62;
  __int64 v63;
  unsigned __int64 v64;
  unsigned __int8* v65;
  int v66;
  __int64 v67;
  __int64 v68;
  unsigned __int64 v69;
  __int64 v70;
  unsigned __int64 v71;
  unsigned __int64 v72;
  __int64 v73;
  unsigned int* v74;
  unsigned int* v75;
  unsigned __int64 v76;
  unsigned __int64 v77;
  __int64 v78;
  int v79;
  __int64 v80;
  unsigned int* v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  unsigned __int64 v86;
  __int64 v87;
  __int64 v88;
  unsigned __int64 v89;
  __int64 v90;
  char* v91;
  unsigned __int64 v92;
  __int64 v93;
  int v94;
  __int64 v95;
  __int64 v96;
  char* v97;
  unsigned __int64 v98;
  unsigned __int64 v99;
  __int64 v100;
  unsigned __int64* v101;
  unsigned __int64 v102;
  __int64 v103;
  __int64 v104;
  unsigned int* v105;
  unsigned int* v106;
  unsigned __int64 v107;
  __int64 v108;
  __int64 v109;
  unsigned __int64 v110;
  unsigned __int64 v111;
  __int64 v112;
  int v113;
  __int64 v114;
  unsigned __int64 v115;
  __int64 v116;
  __int64* v117;
  __int64* v118;
  _QWORD* v119;
  __int64* v120;
  __int64 v121;
  __int64 v122;
  char* v123;
  __int64 v124;
  __int64 v125;
  __int64 v126;
  __int64 v127;
  __int64 v128;
  __int64 v129;
  __int64* v130;
  __int64 v131;
  __int64 v132;
  unsigned __int8* v133;
  int v134;
  __int64 v135;
  __int64 v136;
  __int64* v137;
  __int64 v138;
  _QWORD* v139;
  unsigned int* v140;
  __int64 v141;
  unsigned __int64 v142;
  __int64 v143;
  unsigned __int64 v144;
  int* v145;
  __int64 v146;
  unsigned __int64 v147;
  __int64 v148;
  __int64* v149;
  __int64 v150;
  struct {
    const char* v151;
    int v152;
    char gap124_[4];
    __int64 v153;
    unsigned __int64 v154;
    __int64 v155;
    __int64 v156;
    unsigned __int8* v157;
  } v151_;
  _QWORD v158[7];
  struct {
    __int64 v159;
    __int64 v160;
    __int64 (**v161)();
    __int64 v162;
    __int64 v163;
    __int64 v164;
    __int64 v165;
    __int16 v166;
    char gap282_[2];
    int v167;
    __int64 v168;
    __int64 v169;
  } v159_;
  unsigned __int8* v170;
  struct {
    const char* v171;
    unsigned __int64 v172;
    __int64 v173;
    unsigned __int64 v174;
    __int64 v175;
    __int64 v176;
  } v171_;

  v107 = COERCE_AS(__typeof__(v107),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v15 = COERCE_AS(__typeof__(v15),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v22 = COERCE_AS(__typeof__(v22),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v30 = COERCE_AS(__typeof__(v30),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v50 = COERCE_AS(__typeof__(v50),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v76 = COERCE_AS(__typeof__(v76),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  *(_QWORD*)(a1 + 8) = 0;
  v3 = a1 + 8;
  *(_QWORD*)(a1 + 24) = 0;
  *(_QWORD*)(a1 + 32) = 0;
  *(_QWORD*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 48) = 0;
  v5 = (__int64*)(a1 + 48);
  *(_QWORD*)(a1 + 56) = 0;
  *(_QWORD*)(a1 + 64) = 0;
  *(_DWORD*)(a1 + 40) = 1065353216;
  *(_QWORD*)a1 = fs_Section_MasterConfig_vtable;
  v159_.v159 = a2;
  v159_.v160 = a3;
  v159_.v161 = &fs_Memory_vtable_ptr;
  LODWORD(v159_.v162) = 1;
  result = as_6544c0(snd_g_fileIndex, (__int64)&v159_.v159),
  v107 = COERCE_AS(__typeof__(v107),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v15 = COERCE_AS(__typeof__(v15),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v22 = COERCE_AS(__typeof__(v22),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v30 = COERCE_AS(__typeof__(v30),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v50 = COERCE_AS(__typeof__(v50),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v76 = COERCE_AS(__typeof__(v76),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v7 = *(_QWORD*)(result + 592);
  if (v7 == 0) {
    return result;
  }
  v8 = result;
  v9 = *(_QWORD*)(result + 576);
  v159_.v166 = 257;
  v158[5] = 0;
  v159_.v161 = nullptr;
  v159_.v162 = 0;
  v159_.v164 = 0;
  v159_.v165 = 0;
  v159_.v167 = 0;
  v159_.v163 = -1;
  v158[6] = 0;
  v171_.v171 = nullptr;
  LODWORD(v171_.v172) = 0;
  v171_.v173 = 0xFFFFFFFFLL;
  v171_.v174 = 0;
  v171_.v175 = 0;
  v171_.v176 = 0;
  v158[2] = 2048;
  v158[3] = 16;
  v159_.v168 = v7;
  v159_.v169 = v9;
  v159_.v159 = GameData_212ce30_alt1 + 16;
  v159_.v160 = 0;
  v158[0] = 0x2000;
  v158[1] = 0x8000;
  v158[4] = 2;
  if ((unsigned int)timeline_7910_alt1((__int64)&v171_.v171, (__int64)v158) !=
      0) {
    v10 = nullptr;
    LODWORD(v171_.v172) = 14;
    v151_.v152 = 14;
    v151_.v151 = v171_.v171;
  LABEL_6:
    v11 = v171_.v173;
    v12 = v171_.v174;
    v171_.v171 = nullptr;
    v151_.v157 = nullptr;
    goto LABEL_7;
  }
  if ((unsigned int)GameHr_7aa0_alt1((int**)&v171_.v171, &v159_.v159) != 0) {
    v10 = nullptr;
    v151_.v151 = v171_.v171;
    v151_.v152 = v171_.v172;
    goto LABEL_6;
  }
  timeline_6530_alt1((void*)(&v170), &v171_.v171, nullptr),
      v107 = COERCE_AS(__typeof__(v107),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v22 = COERCE_AS(__typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v30 = COERCE_AS(__typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v50 = COERCE_AS(__typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v76 = COERCE_AS(__typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v10 = v170;
  v25 = v171_.v171;
  v171_.v171 = nullptr;
  v151_.v151 = v25;
  v151_.v152 = v171_.v172;
  v11 = v171_.v173;
  v12 = v171_.v174;
  v151_.v157 = v170;
LABEL_7:
  v151_.v153 = v11;
  v151_.v154 = v12;
  v171_.v174 = 0;
  v151_.v155 = v171_.v175;
  v151_.v156 = v171_.v176;
  Value_77d0_alt1((__int64*)&v171_.v171),
      v107 = COERCE_AS(__typeof__(v107),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v22 = COERCE_AS(__typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v30 = COERCE_AS(__typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v50 = COERCE_AS(__typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v76 = COERCE_AS(__typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if ((*v10 & 0x7F) != 8) {
    goto LABEL_149;
  }
  v13 = *(unsigned int**)(v10 + 1);
  v171_.v171 = "Config";
  v171_.v172 = 6;
  v14 = ({
    unsigned __int128 r_ =
        game_6b7f00_pair(v13, 0, v13, v13[1], (__int64*)&v171_.v171);
    v107 = COERCE_AS(__typeof__(v107), (unsigned long long)(r_ >> 64));
    v15 = COERCE_AS(__typeof__(v15), (unsigned long long)(r_ >> 64));
    v22 = COERCE_AS(__typeof__(v22), (unsigned long long)(r_ >> 64));
    v30 = COERCE_AS(__typeof__(v30), (unsigned long long)(r_ >> 64));
    v50 = COERCE_AS(__typeof__(v50), (unsigned long long)(r_ >> 64));
    v76 = COERCE_AS(__typeof__(v76), (unsigned long long)(r_ >> 64));
    (unsigned int*)(unsigned long long)r_;
  });
  if (v15 == v13[1]) {
    goto LABEL_149;
  }
  v16 = *v14;
  if (v15 >= v16) {
    v18 = v15 - v16;
    v19 = __clz(v18 + 16);
    v17 = *(_QWORD*)(*((_QWORD*)v14 + 2) + 8 * (27 - v19) + 8) +
          32LL * (unsigned int)(v18 - (*GameData_212ce38_alt1)[28 - v19]);
  }
  else {
    v17 = *((_QWORD*)v14 + 1) + 32 * v15;
  }
  if ((*(_BYTE*)(v17 + 16) & 0x7F) == 8) {
    v20 = *(unsigned int**)(v17 + 17);
    v171_.v171 = "ContentsNameToIndex";
    v171_.v172 = 19;
    v21 = ({
      unsigned __int128 r_ =
          game_6b7f00_pair(v20, 0, v20, v20[1], (__int64*)&v171_.v171);
      v107 = COERCE_AS(__typeof__(v107), (unsigned long long)(r_ >> 64));
      v15 = COERCE_AS(__typeof__(v15), (unsigned long long)(r_ >> 64));
      v22 = COERCE_AS(__typeof__(v22), (unsigned long long)(r_ >> 64));
      v30 = COERCE_AS(__typeof__(v30), (unsigned long long)(r_ >> 64));
      v50 = COERCE_AS(__typeof__(v50), (unsigned long long)(r_ >> 64));
      v76 = COERCE_AS(__typeof__(v76), (unsigned long long)(r_ >> 64));
      (unsigned int*)(unsigned long long)r_;
    });
    if (v22 != v20[1]) {
      v23 = *v21;
      if (v22 >= v23) {
        v26 = v22 - v23;
        v27 = __clz(v26 + 16);
        v24 = *(_QWORD*)(*((_QWORD*)v21 + 2) + 8 * (27 - v27) + 8) +
              32LL * (unsigned int)(v26 - (*GameData_212ce38_alt1)[28 - v27]);
      }
      else {
        v24 = *((_QWORD*)v21 + 1) + 32 * v22;
      }
      Section_18dabe0_alt2(v24 + 16, v3),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  }
  if ((*(_BYTE*)(v17 + 16) & 0x7F) != 8) {
    goto LABEL_149;
  }
  v28 = *(unsigned int**)(v17 + 17);
  v171_.v171 = "SectionRules";
  v171_.v172 = 12;
  v29 = ({
    unsigned __int128 r_ =
        game_6b7f00_pair(v28, 0, v28, v28[1], (__int64*)&v171_.v171);
    v107 = COERCE_AS(__typeof__(v107), (unsigned long long)(r_ >> 64));
    v15 = COERCE_AS(__typeof__(v15), (unsigned long long)(r_ >> 64));
    v22 = COERCE_AS(__typeof__(v22), (unsigned long long)(r_ >> 64));
    v30 = COERCE_AS(__typeof__(v30), (unsigned long long)(r_ >> 64));
    v50 = COERCE_AS(__typeof__(v50), (unsigned long long)(r_ >> 64));
    v76 = COERCE_AS(__typeof__(v76), (unsigned long long)(r_ >> 64));
    (unsigned int*)(unsigned long long)r_;
  });
  if (v30 == v28[1]) {
    goto LABEL_149;
  }
  v31 = *v29;
  if (v30 >= v31) {
    v33 = v30 - v31;
    v34 = __clz(v33 + 16);
    v32 = *(_QWORD*)(*((_QWORD*)v29 + 2) + 8 * (27 - v34) + 8) +
          32LL * (unsigned int)(v33 - (*GameData_212ce38_alt1)[28 - v34]);
  }
  else {
    v32 = *((_QWORD*)v29 + 1) + 32 * v30;
  }
  v138 = v8;
  v139 = (_QWORD*)a1;
  v137 = v5;
  if (*(_BYTE*)(v32 + 16) != 7) {
    v171_.v172 = 0;
    v171_.v173 = 0;
    v171_.v171 = nullptr;
    Section_18db560_alt2((__int64*)&v171_.v171),
        v107 = COERCE_AS(__typeof__(v107),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v15 = COERCE_AS(__typeof__(v15),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v22 = COERCE_AS(__typeof__(v22),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v30 = COERCE_AS(__typeof__(v30),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v50 = COERCE_AS(__typeof__(v50),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v76 = COERCE_AS(__typeof__(v76),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    goto LABEL_140;
  }
  v35 = *(unsigned int**)(v32 + 17);
  v36 = v35[1];
  if ((_DWORD)v36 == 0) {
  LABEL_140:
    v41 = nullptr;
    v147 = 0;
    v42 = 0;
    goto LABEL_141;
  }
  v37 = 9 * v36;
  v38 = fw_memory_HeapManager_Allocate_alt2(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 72 * v36, 16, 0),
  v107 = COERCE_AS(__typeof__(v107),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v15 = COERCE_AS(__typeof__(v15),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v22 = COERCE_AS(__typeof__(v22),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v30 = COERCE_AS(__typeof__(v30),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v50 = COERCE_AS(__typeof__(v50),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v76 = COERCE_AS(__typeof__(v76),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v39 = v38;
  v147 = v38 + 8 * v37;
  v141 = v35[1];
  if ((_DWORD)v141 == 0) {
    v41 = (__int64*)v38;
    goto LABEL_116;
  }
  v40 = 0;
  v41 = (__int64*)v38;
  v140 = v35;
  while (1) {
    v44 = *v35;
    if (v40 >= v44) {
      v46 = v40 - v44;
      v47 = __clz(v46 + 16);
      v45 = *(_QWORD*)(*((_QWORD*)v35 + 2) + 8 * (27 - v47) + 8) +
            16LL * (unsigned int)(v46 - (*GameData_212ce38_alt1)[28 - v47]);
    }
    else {
      v45 = *((_QWORD*)v35 + 1) + 16 * v40;
    }
    v148 = v45;
    if ((*(_BYTE*)v45 & 0x7F) != 8 ||
        (v48 = *(unsigned int**)(v45 + 1), v171_.v171 = "SplitEncryptFlags",
         v171_.v172 = 17,
         v49 = ({
           unsigned __int128 r_ =
               game_6b7f00_pair(v48, 0, v48, v48[1], (__int64*)&v171_.v171);
           v50 = COERCE_AS(__typeof__(v50), (unsigned long long)(r_ >> 64));
           (unsigned int*)(unsigned long long)r_;
         }),
         v50 == v48[1])) {
      v51 = 0;
      v52 = 0;
      v53 = nullptr;
      goto LABEL_59;
    }
    v54 = *v49;
    if (v50 >= v54) {
      v56 = v50 - v54;
      v57 = __clz(v56 + 16);
      v55 = *(_QWORD*)(*((_QWORD*)v49 + 2) + 8 * (27 - v57) + 8) +
            32LL * (unsigned int)(v56 - (*GameData_212ce38_alt1)[28 - v57]);
    }
    else {
      v55 = *((_QWORD*)v49 + 1) + 32 * v50;
    }
    if (*(_BYTE*)(v55 + 16) != 7) {
      goto LABEL_116;
    }
    v58 = *(unsigned int**)(v55 + 17);
    v171_.v172 = 0;
    v171_.v173 = 0;
    v171_.v171 = nullptr;
    collision_6704c0((__int64*)&v171_.v171, v58[1]),
        v107 = COERCE_AS(__typeof__(v107),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v15 = COERCE_AS(__typeof__(v15),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v22 = COERCE_AS(__typeof__(v22),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v30 = COERCE_AS(__typeof__(v30),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v50 = COERCE_AS(__typeof__(v50),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v76 = COERCE_AS(__typeof__(v76),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v59 = v58[1];
    if ((_DWORD)v59 != 0) {
      break;
    }
  LABEL_58:
    v52 = v171_.v172;
    v51 = v171_.v173;
    v53 = (int*)v171_.v171;
    v45 = v148;
  LABEL_59:
    v149 = v41;
    v145 = v53;
    v146 = v39;
    v143 = v51;
    v144 = v40;
    v142 = v52;
    if ((*(_BYTE*)v45 & 0x7F) != 8) {
      goto LABEL_90;
    }
    v74 = *(unsigned int**)(v45 + 1);
    v171_.v171 = "ContentsReleaseVersions";
    v171_.v172 = 23;
    v75 = ({
      unsigned __int128 r_ =
          game_6b7f00_pair(v74, 0, v74, v74[1], (__int64*)&v171_.v171);
      v107 = COERCE_AS(__typeof__(v107), (unsigned long long)(r_ >> 64));
      v15 = COERCE_AS(__typeof__(v15), (unsigned long long)(r_ >> 64));
      v22 = COERCE_AS(__typeof__(v22), (unsigned long long)(r_ >> 64));
      v30 = COERCE_AS(__typeof__(v30), (unsigned long long)(r_ >> 64));
      v50 = COERCE_AS(__typeof__(v50), (unsigned long long)(r_ >> 64));
      v76 = COERCE_AS(__typeof__(v76), (unsigned long long)(r_ >> 64));
      (unsigned int*)(unsigned long long)r_;
    });
    if (v76 == v74[1]) {
      goto LABEL_90;
    }
    v77 = *v75;
    if (v76 >= v77) {
      v79 = v76 - v77;
      v80 = __clz(v79 + 16);
      v78 = *(_QWORD*)(*((_QWORD*)v75 + 2) + 8 * (27 - v80) + 8) +
            32LL * (unsigned int)(v79 - (*GameData_212ce38_alt1)[28 - v80]);
    }
    else {
      v78 = *((_QWORD*)v75 + 1) + 32 * v76;
    }
    if (*(_BYTE*)(v78 + 16) != 7) {
      v171_.v172 = 0;
      v171_.v173 = 0;
      v171_.v171 = nullptr;
      Section_18db740_alt2((__int64*)&v171_.v171),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      goto LABEL_134;
    }
    v81 = *(unsigned int**)(v78 + 17);
    v82 = v81[1];
    if ((_DWORD)v82 != 0) {
      v83 = 3 * v82;
      v84 = fw_memory_HeapManager_Allocate_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 24 * v82, 16, 0),
      v107 = COERCE_AS(__typeof__(v107),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v22 = COERCE_AS(__typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v30 = COERCE_AS(__typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v50 = COERCE_AS(__typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v76 = COERCE_AS(__typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v85 = v81[1];
      v86 = v84 + 8 * v83;
      v87 = v84;
      if ((_DWORD)v85 != 0) {
        v88 = 0;
        v89 = 0;
        v90 = 16 * v85;
        v91 = (char*)v84;
        while (1) {
          v92 = *v81;
          if (v89 >= v92) {
            v94 = v89 - v92;
            v95 = __clz(v94 + 16);
            v93 =
                *(_QWORD*)(*((_QWORD*)v81 + 2) + 8 * (27 - v95) + 8) +
                16LL * (unsigned int)(v94 - (*GameData_212ce38_alt1)[28 - v95]);
          }
          else {
            v93 = *((_QWORD*)v81 + 1) + v88;
          }
          Section_18d9aa0_alt1((void*)((__int64)&v171_.v171), v93),
              v107 = COERCE_AS(__typeof__(v107),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v15 = COERCE_AS(__typeof__(v15),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v22 = COERCE_AS(__typeof__(v22),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v30 = COERCE_AS(__typeof__(v30),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v50 = COERCE_AS(__typeof__(v50),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v76 = COERCE_AS(__typeof__(v76),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
          if ((_DWORD)v171_.v171 != 0) {
            break;
          }
          if ((unsigned __int64)v91 < v86) {
            *((_QWORD*)v91 + 1) = 0;
            *((_QWORD*)v91 + 2) = 0;
            *(_QWORD*)v91 = 0;
            *(_QWORD*)v91 = v171_.v172;
            *((_QWORD*)v91 + 1) = v171_.v173;
            *((_QWORD*)v91 + 2) = v171_.v174;
            v91 += 24;
          }
          else {
            v96 = v90;
            v97 = &v91[-v87];
            v98 = 0xAAAAAAAAAAAAAAABLL * ((__int64)&v91[-v87] >> 3) + 1;
            if (v98 > 0xAAAAAAAAAAAAAAALL) {
              std_vector_throw_length_error_18dcac0(),
                  v107 = COERCE_AS(
                      __typeof__(v107),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v15 = COERCE_AS(
                      __typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v22 = COERCE_AS(
                      __typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v30 = COERCE_AS(
                      __typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v50 = COERCE_AS(
                      __typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v76 = COERCE_AS(
                      __typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
            }
            if (0x5555555555555556LL * ((__int64)(v86 - v87) >> 3) > v98) {
              v98 = 0x5555555555555556LL * ((__int64)(v86 - v87) >> 3);
            }
            if (0xAAAAAAAAAAAAAAABLL * ((__int64)(v86 - v87) >> 3) >=
                0x555555555555555LL) {
              v99 = 0xAAAAAAAAAAAAAAALL;
            }
            else {
              v99 = v98;
            }
            if (v99 != 0) {
              if (v99 > 0xAAAAAAAAAAAAAAALL) {
                goto LABEL_159;
              }
              v100 = fw_memory_HeapManager_Allocate_alt2(
                  fw_memory_g_heap_manager, 24 * v99, 16, 0),
              v107 = COERCE_AS(__typeof__(v107),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v15 = COERCE_AS(__typeof__(v15),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v22 = COERCE_AS(__typeof__(v22),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v30 = COERCE_AS(__typeof__(v30),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v50 = COERCE_AS(__typeof__(v50),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v76 = COERCE_AS(__typeof__(v76),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
            }
            else {
              v100 = 0;
            }
            v101 = (unsigned __int64*)&v97[v100];
            v102 = (unsigned __int64)&v91[-v87];
            v86 = v100 + 24 * v99;
            v103 = v171_.v173;
            v91 = &v97[v100 + 24];
            *v101 = v171_.v172;
            v101[1] = v103;
            v101[2] = v171_.v174;
            memcpy_alt2(v100, v87, v102),
                v107 =
                    COERCE_AS(__typeof__(v107),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v15 =
                    COERCE_AS(__typeof__(v15),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v22 =
                    COERCE_AS(__typeof__(v22),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v30 =
                    COERCE_AS(__typeof__(v30),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v50 =
                    COERCE_AS(__typeof__(v50),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v76 =
                    COERCE_AS(__typeof__(v76),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
            if (v87 != 0) {
              v104 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v104 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v104, v87),
                  v107 = COERCE_AS(
                      __typeof__(v107),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v15 = COERCE_AS(
                      __typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v22 = COERCE_AS(
                      __typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v30 = COERCE_AS(
                      __typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v50 = COERCE_AS(
                      __typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v76 = COERCE_AS(
                      __typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
            }
            v90 = v96;
            v41 = v149;
            v87 = v100;
          }
          ++v89;
          v88 += 16;
          if (v90 == v88) {
            goto LABEL_91;
          }
        }
        if (v171_.v172 != 0) {
          v122 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v122 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v122, v171_.v172),
              v107 = COERCE_AS(__typeof__(v107),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v15 = COERCE_AS(__typeof__(v15),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v22 = COERCE_AS(__typeof__(v22),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v30 = COERCE_AS(__typeof__(v30),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v50 = COERCE_AS(__typeof__(v50),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v76 = COERCE_AS(__typeof__(v76),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
        v53 = v145;
        v39 = v146;
        if (v87 == 0) {
          goto LABEL_134;
        }
      LABEL_123:
        if ((char*)v87 != v91) {
          v123 = v91;
          do {
            v125 = *((_QWORD*)v123 - 3);
            v123 -= 24;
            v124 = v125;
            if (v125 != 0) {
              *((_QWORD*)v91 - 2) = v124;
              if (*(_QWORD*)(fw_memory_g_heap_manager + 200) != 0) {
                v126 = 128;
              }
              else {
                v126 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(
                  fw_memory_g_heap_manager + v126, v124),
                  v107 = COERCE_AS(
                      __typeof__(v107),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v15 = COERCE_AS(
                      __typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v22 = COERCE_AS(
                      __typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v30 = COERCE_AS(
                      __typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v50 = COERCE_AS(
                      __typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v76 = COERCE_AS(
                      __typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
            }
            v91 = v123;
          } while (v123 != (char*)v87);
        }
        v127 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v127 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v127, v87),
            v107 = COERCE_AS(__typeof__(v107),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v15 = COERCE_AS(__typeof__(v15),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v22 = COERCE_AS(__typeof__(v22),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v30 = COERCE_AS(__typeof__(v30),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v50 = COERCE_AS(__typeof__(v50),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v76 = COERCE_AS(__typeof__(v76),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        goto LABEL_134;
      }
      v91 = (char*)v84;
    }
    else {
    LABEL_90:
      v87 = 0;
      v91 = nullptr;
      v86 = 0;
    }
  LABEL_91:
    if ((*(_BYTE*)v148 & 0x7F) == 8 &&
        (v105 = *(unsigned int**)(v148 + 1), v171_.v171 = "Contents",
         v171_.v172 = 8,
         v106 = ({
           unsigned __int128 r_ =
               game_6b7f00_pair(v105, 0, v105, v105[1], (__int64*)&v171_.v171);
           v107 = COERCE_AS(__typeof__(v107), (unsigned long long)(r_ >> 64));
           (unsigned int*)(unsigned long long)r_;
         }),
         v107 != v105[1])) {
      v111 = *v106;
      if (v107 >= v111) {
        v113 = v107 - v111;
        v114 = __clz(v113 + 16);
        v112 =
            *(_QWORD*)(*((_QWORD*)v106 + 2) + 8 * (27 - v114) + 8) +
            32LL * (unsigned int)(v113 - (*GameData_212ce38_alt1)[28 - v114]);
      }
      else {
        v112 = *((_QWORD*)v106 + 1) + 32 * v107;
      }
      Section_18d9aa0_alt1((void*)((__int64)&v171_.v171), v112 + 16),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v110 = v171_.v172;
      if ((_DWORD)v171_.v171 != 0) {
        if (v171_.v172 != 0) {
          v136 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v136 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v136, v171_.v172),
              v107 = COERCE_AS(__typeof__(v107),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v15 = COERCE_AS(__typeof__(v15),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v22 = COERCE_AS(__typeof__(v22),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v30 = COERCE_AS(__typeof__(v30),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v50 = COERCE_AS(__typeof__(v50),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v76 = COERCE_AS(__typeof__(v76),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
        v53 = v145;
        v39 = v146;
        v41 = v149;
        if (v87 == 0) {
          goto LABEL_134;
        }
        goto LABEL_123;
      }
      v109 = v171_.v173;
      v108 = v171_.v174;
    }
    else {
      v108 = 0;
      v109 = 0;
      v110 = 0;
    }
    if ((unsigned __int64)v41 < v147) {
      v41[6] = v110;
      v41[7] = v109;
      v39 = v146;
      v42 = v146;
      v41[4] = (__int64)v91;
      v41[5] = v86;
      v41[8] = v108;
      v35 = v140;
      v43 = v144;
      *v41 = (__int64)v145;
      v41[1] = v142;
      v41[2] = v143;
      v41[3] = v87;
    }
    else {
      v115 = 1 - 0x71C71C71C71C71C7LL * (((__int64)v41 - v146) >> 3);
      if (v115 > 0x38E38E38E38E38ELL) {
        std_vector_throw_length_error_18db820(),
            v107 = COERCE_AS(__typeof__(v107),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v15 = COERCE_AS(__typeof__(v15),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v22 = COERCE_AS(__typeof__(v22),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v30 = COERCE_AS(__typeof__(v30),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v50 = COERCE_AS(__typeof__(v50),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v76 = COERCE_AS(__typeof__(v76),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      if (0x1C71C71C71C71C72LL * ((__int64)(v147 - v146) >> 3) > v115) {
        v115 = 0x1C71C71C71C71C72LL * ((__int64)(v147 - v146) >> 3);
      }
      if (0x8E38E38E38E38E39LL * ((__int64)(v147 - v146) >> 3) >=
          0x1C71C71C71C71C7LL) {
        v115 = 0x38E38E38E38E38ELL;
      }
      if (v115 > 0x38E38E38E38E38ELL) {
      LABEL_159:
        _ZSt28__throw_bad_array_new_lengthB8nn210108v_alt1(),
            v107 = COERCE_AS(__typeof__(v107),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v15 = COERCE_AS(__typeof__(v15),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v22 = COERCE_AS(__typeof__(v22),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v30 = COERCE_AS(__typeof__(v30),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v50 = COERCE_AS(__typeof__(v50),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v76 = COERCE_AS(__typeof__(v76),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      v150 = 9 * v115;
      v116 = fw_memory_HeapManager_Allocate_alt2(fw_memory_g_heap_manager,
                                                 72 * v115, 16, 0),
      v107 = COERCE_AS(__typeof__(v107),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v22 = COERCE_AS(__typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v30 = COERCE_AS(__typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v50 = COERCE_AS(__typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v76 = COERCE_AS(__typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v117 = (__int64*)((char*)v41 + v116 - v146);
      v42 = v116;
      v117[4] = (__int64)v91;
      v117[5] = v86;
      v117[8] = v108;
      v35 = v140;
      v43 = v144;
      v117[6] = v110;
      v117[7] = v109;
      *v117 = (__int64)v145;
      v117[1] = v142;
      v117[2] = v143;
      v117[3] = v87;
      if ((__int64*)v146 != v41) {
        v118 = (__int64*)v146;
        v119 = (_QWORD*)v116;
        do {
          *v119 = *v118;
          v119[1] = v118[1];
          v119[2] = v118[2];
          v118[1] = 0;
          v118[2] = 0;
          *v118 = 0;
          v119[3] = v118[3];
          v119[4] = v118[4];
          v119[5] = v118[5];
          v118[4] = 0;
          v118[5] = 0;
          v118[3] = 0;
          v119[6] = v118[6];
          v119[7] = v118[7];
          v119[8] = v118[8];
          v118[7] = 0;
          v118[8] = 0;
          v118[6] = 0;
          v118 += 9;
          v119 += 9;
        } while (v118 != v41);
        v120 = (__int64*)v146;
        do {
          Section_18db600_alt2(v120),
              v107 = COERCE_AS(__typeof__(v107),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v15 = COERCE_AS(__typeof__(v15),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v22 = COERCE_AS(__typeof__(v22),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v30 = COERCE_AS(__typeof__(v30),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v50 = COERCE_AS(__typeof__(v50),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v76 = COERCE_AS(__typeof__(v76),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
          v120 += 9;
        } while (v120 != v41);
      }
      v147 = v42 + 8 * v150;
      v121 = 128;
      if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
        v121 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v121, v146),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v41 = v117;
      v39 = v42;
    }
    v41 += 9;
    v40 = v43 + 1;
    if (v40 == v141) {
      goto LABEL_141;
    }
  }
  v60 = 16 * v59;
  v61 = 0;
  v62 = 0;
  while (1) {
    v64 = *v58;
    if (v62 >= v64) {
      v66 = v62 - v64;
      v67 = __clz(v66 + 16);
      v65 =
          (unsigned __int8*)(*(_QWORD*)(*((_QWORD*)v58 + 2) + 8 * (27 - v67) +
                                        8) +
                             16LL *
                                 (unsigned int)(v66 -
                                                (*GameData_212ce38_alt1)[28 -
                                                                         v67]));
    }
    else {
      v65 = (unsigned __int8*)(*((_QWORD*)v58 + 1) + v61);
    }
    v68 = GameHr_dbf0(*v65),
    v107 = COERCE_AS(__typeof__(v107),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v15 = COERCE_AS(__typeof__(v15),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v22 = COERCE_AS(__typeof__(v22),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v30 = COERCE_AS(__typeof__(v30),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v50 = COERCE_AS(__typeof__(v50),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v76 = COERCE_AS(__typeof__(v76),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if ((_DWORD)v68 != 0) {
      break;
    }
    v69 = v171_.v172;
    if (v171_.v172 == v171_.v173 << 6) {
      if ((__int64)(v171_.v172 + 1) < 0) {
        std_vector_throw_length_error_6706a0(),
            v107 = COERCE_AS(__typeof__(v107),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v15 = COERCE_AS(__typeof__(v15),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v22 = COERCE_AS(__typeof__(v22),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v30 = COERCE_AS(__typeof__(v30),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v50 = COERCE_AS(__typeof__(v50),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v76 = COERCE_AS(__typeof__(v76),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      v70 = v171_.v173 << 7;
      if (v171_.v173 << 7 <= (v171_.v172 & 0x3FFFFFFFFFFFFFC0LL) + 64) {
        v70 = (v171_.v172 & 0x3FFFFFFFFFFFFFC0LL) + 64;
      }
      if (v171_.v172 <= 0x3FFFFFFFFFFFFFFELL) {
        v71 = v70;
      }
      else {
        v71 = 0x7FFFFFFFFFFFFFFFLL;
      }
      collision_6704c0((__int64*)&v171_.v171, v71),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v69 = v171_.v172;
    }
    v72 = v69 >> 6;
    v171_.v172 = v69 + 1;
    v73 = 1LL << v69;
    if ((v68 & 0x100000000LL) != 0) {
      v63 = *(_QWORD*)&v171_.v171[8 * v72] | v73;
    }
    else {
      v63 = *(_QWORD*)&v171_.v171[8 * v72] & ~v73;
    }
    ++v62;
    v61 += 16;
    *(_QWORD*)&v171_.v171[8 * v72] = v63;
    if (v60 == v61) {
      goto LABEL_58;
    }
  }
  v53 = (int*)v171_.v171;
LABEL_134:
  if (v53 != nullptr) {
    v128 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v128 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v128, (__int64)v53),
        v107 = COERCE_AS(__typeof__(v107),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v15 = COERCE_AS(__typeof__(v15),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v22 = COERCE_AS(__typeof__(v22),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v30 = COERCE_AS(__typeof__(v30),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v50 = COERCE_AS(__typeof__(v50),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v76 = COERCE_AS(__typeof__(v76),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
LABEL_116:
  v42 = v39;
LABEL_141:
  v129 = *v137;
  if (*v137 != 0) {
    v130 = (__int64*)v139[7];
    if ((__int64*)v129 == v130) {
      goto LABEL_145;
    }
    do {
      v130 -= 9;
      Section_18db600_alt2(v130),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    } while (v130 != (__int64*)v129);
    v131 = v139[6];
    v139[7] = v129;
    v129 = v131;
    if (v131 != 0) {
    LABEL_145:
      v132 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v132 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v132, v129),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  }
  v139[6] = v42;
  v139[7] = v41;
  v8 = v138;
  v139[8] = v147;
LABEL_149:
  Value_7f50((__int64*)&v151_.v151),
      v107 = COERCE_AS(__typeof__(v107),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v22 = COERCE_AS(__typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v30 = COERCE_AS(__typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v50 = COERCE_AS(__typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v76 = COERCE_AS(__typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameHr_634d80(*(_QWORD*)(v8 + 8), v8),
      v107 = COERCE_AS(__typeof__(v107),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v22 = COERCE_AS(__typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v30 = COERCE_AS(__typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v50 = COERCE_AS(__typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v76 = COERCE_AS(__typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v133 = v151_.v157;
  v151_.v157 = nullptr;
  if (v133 != nullptr) {
    v134 = *v133;
    if ((unsigned int)(v134 - 6) <= 4) {
      GameHr_6b55a0((__int64)v133, v134),
          v107 = COERCE_AS(__typeof__(v107),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v15 = COERCE_AS(__typeof__(v15),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v22 = COERCE_AS(__typeof__(v22),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v30 = COERCE_AS(__typeof__(v30),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v50 = COERCE_AS(__typeof__(v50),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v76 = COERCE_AS(__typeof__(v76),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    v135 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v135 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v135, (__int64)v133),
        v107 = COERCE_AS(__typeof__(v107),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v15 = COERCE_AS(__typeof__(v15),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v22 = COERCE_AS(__typeof__(v22),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v30 = COERCE_AS(__typeof__(v30),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v50 = COERCE_AS(__typeof__(v50),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v76 = COERCE_AS(__typeof__(v76),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  Value_77d0_alt1((__int64*)&v151_.v151),
      v107 = COERCE_AS(__typeof__(v107),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v22 = COERCE_AS(__typeof__(v22),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v30 = COERCE_AS(__typeof__(v30),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v50 = COERCE_AS(__typeof__(v50),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v76 = COERCE_AS(__typeof__(v76),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  return (*(__int64 (**)(__int64*))(v159_.v159 + 24))(&v159_.v159);
}

#pragma GCC visibility pop
