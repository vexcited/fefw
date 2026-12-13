#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void wld_map_c24c40(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD);
__int64*
_ZNSt3__112__hash_tableINS_17__hash_value_typeImPN4game11UnrecoveredILj36EEEEENS_22__unordered_map_hasherImNS_4pairIKmS5_EENS_4hashImEENS_8equal_toImEELb1EEENS_21__unordered_map_equalImSA_SE_SC_Lb1EEENS_9allocatorISA_EEE11__do_rehashILb1EEEvm(
    __int64* result, unsigned __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 memcmp(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, long double);
__int64 std___1___hash_memory(_QWORD, _QWORD);
__int64 std___1___next_prime(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 wld_map_c21f20(_QWORD, _QWORD);
bool Layout_c13510(__int64, __int64, unsigned __int64);
extern __int64 fw_memory_g_heap_manager_ptr;

__attribute__((swiftcall)) void
wld_map_c21180_alt1(PSEUDO_X8 x8_, __int64 a1, unsigned int a2, __int64 a3,
                    unsigned __int64 a4) __asm__("wld_map_c21180");
__attribute__((swiftcall)) void
wld_map_c24c40_alt1(PSEUDO_X8, __int64, int, __int64,
                    unsigned __int64) __asm__("wld_map_c24c40");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void wld_map_c21f20_alt1(__int64*, __int64, char*, char*,
                         __int64) __asm__("wld_map_c21f20");
__attribute__((swiftcall)) void wld_map_c21180(PSEUDO_X8 x8_, __int64 a1,
                                               int a2, __int64 a3,
                                               unsigned __int64 a4);

__attribute__((swiftcall)) void wld_map_c21180(PSEUDO_X8 x8_, __int64 a1,
                                               int a2, __int64 a3,
                                               unsigned __int64 a4)
{
  __int64* a5 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v6;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  char* v14;
  char* v15;
  __int64 v16;
  _QWORD* i;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  char* v21;
  __int64 v22;
  struct {
    char* v23;
    char* v24;
    __int64 v25;
  } v23_;

  v6 = *(_QWORD*)(a1 + 96);
  a5[1] = 0;
  a5[2] = 0;
  *a5 = 0;
  if (v6 != 0 && Layout_c13510(v6, a3, a4)) {
    v11 = *(_QWORD*)(a1 + 96);
    v12 = *(_QWORD*)(v11 + 24);
    v13 = *(_QWORD*)(v11 + 32);
    if (v13 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v13 + 8), 1u,
                                memory_order_relaxed);
    }
    wld_map_c24c40_alt1((void*)(&v23_.v23), v12, a2, a3, a4);
    v15 = v23_.v23;
    v14 = v23_.v24;
    v23_.v23 = nullptr;
    v23_.v24 = nullptr;
    *a5 = (__int64)v15;
    a5[1] = (__int64)v14;
    v16 = v23_.v25;
    v23_.v25 = 0;
    a5[2] = v16;
    if (v13 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
      std___1___shared_weak_count___release_weak_alt1(v13);
    }
  }
  for (i = *(_QWORD**)(a1 + 120); i != nullptr; i = (_QWORD*)*i) {
    if (Layout_c13510(i[5], a3, a4)) {
      v18 = i[5];
      v19 = *(_QWORD*)(v18 + 24);
      v20 = *(_QWORD*)(v18 + 32);
      if (v20 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v20 + 8), 1u,
                                  memory_order_relaxed);
        wld_map_c24c40_alt1((void*)(&v23_.v23), v19, a2, a3, a4);
        if (atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
          std___1___shared_weak_count___release_weak_alt1(v20);
        }
      }
      else {
        wld_map_c24c40_alt1((void*)(&v23_.v23), v19, a2, a3, a4);
      }
      v21 = v23_.v23;
      if (v23_.v24 != v23_.v23) {
        wld_map_c21f20_alt1(a5, a5[1], v23_.v23, v23_.v24,
                            (v23_.v24 - v23_.v23) >> 3);
        v21 = v23_.v23;
      }
      if (v21 != nullptr) {
        v23_.v24 = v21;
        v22 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v22 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v22, (__int64)v21);
      }
    }
  }
}

#pragma GCC visibility pop
