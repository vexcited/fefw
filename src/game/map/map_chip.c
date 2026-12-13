#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void LayoutAccessor_1560070_rt(PSEUDO_X8, _QWORD,
                                                          _QWORD);
__int64
    _ZNSt3__16vectorINS_10shared_ptrIN4game11UnrecoveredILj12EEEEENS_9allocatorIS5_EEE9push_backB8nn210108EOS5_(
        _QWORD, _QWORD);
__int64 LayoutAccessor_155e830(_QWORD, _QWORD);
__int64 fw_text_String_CopyTerminated(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
extern __int64 fw_memory_g_heap_manager;
__int64 MapChip_19fc0b0(__int64 a1, __int64* a2);
__int64* MapChip_19fc2e0_alt1(__int64* result,
                              __int64* a2) __asm__("MapChip_19fc2e0");
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 LayoutAccessor_155e830_alt1(__int64 result,
                                    char) __asm__("LayoutAccessor_155e830");
__int64 fw_text_String_CopyTerminated_alt1(
    __int64*, __int64,
    unsigned __int64) __asm__("fw_text_String_CopyTerminated");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void MapChip_19fc2e0(__int64* a1, __int64 a2);

extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 std___1___shared_weak_count_lock_alt2(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
extern __int64 ui_Manager_instance_;
__int64 MapChip_1125f00(__int64 a1, __int64 a2, __int64 a3);

__int64 MapChip_19fc0b0(__int64 a1, __int64* a2)
{
  __int64 result;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  // The shared pointer, its object then its control block.
  struct __attribute__((packed, aligned(16))) {
    __int64 v9;
    __int64 v10;
  } v9_;

  result = a2[1];
  if (result == 0) {
    return result;
  }
  result = std___1___shared_weak_count_lock(result);
  if (result == 0) {
    return result;
  }
  v5 = *a2;
  if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v5 != 0) {
      goto LABEL_5;
    }
    return 0;
  }
  v8 = result;
  (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
  std___1___shared_weak_count___release_weak(v8);
  if (v5 == 0) {
    return 0;
  }
LABEL_5:
  v6 = a2[1];
  v9_.v9 = 0;
  v9_.v10 = 0;
  if (v6 != 0) {
    v9_.v10 = std___1___shared_weak_count_lock(v6);
    if (v9_.v10 != 0) {
      v9_.v9 = *a2;
    }
  }
  _ZNSt3__16vectorINS_10shared_ptrIN4game11UnrecoveredILj12EEEEENS_9allocatorIS5_EEE9push_backB8nn210108EOS5_(
      a1, &v9_.v9);
  v7 = v9_.v10;
  if (v9_.v10 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v9_.v10 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
    std___1___shared_weak_count___release_weak(v7);
  }
  return 1;
}

void MapChip_19fc2e0(__int64* a1, __int64 a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  const char* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  struct {
    __int64 v17[2];
    const char* v18;
  } v17_;
  struct {
    __int64 v19;
    __int64 v20;
  } v19_;

  v2 = *a1;
  v3 = a1[1];
  if (*a1 != v3) {
    while (1) {
      if (*(_QWORD*)v2 != 0) {
        v6 = *(_QWORD*)(a2 + 8);
        if (v6 != 0) {
          v7 = std___1___shared_weak_count_lock_alt1(v6);
          if (v7 != 0) {
            break;
          }
        }
      }
    LABEL_5:
      v2 += 16;
      if (v2 == v3) {
        v2 = *a1;
        v3 = a1[1];
        goto LABEL_35;
      }
    }
    v8 = *(__int64**)a2;
    v9 = v7;
    if (*(_QWORD*)a2 == 0) {
    LABEL_3:
      if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
        std___1___shared_weak_count___release_weak_alt1(v9);
      }
      goto LABEL_5;
    }
    if ((*(_BYTE*)(*(_QWORD*)v2 + 8LL) & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(v17_.v17,
                                         *(_QWORD*)(*(_QWORD*)v2 + 24LL),
                                         *(_QWORD*)(*(_QWORD*)v2 + 16LL));
    }
    else {
      v10 = *(_QWORD*)(*(_QWORD*)v2 + 16LL);
      v11 = *(_QWORD*)(*(_QWORD*)v2 + 24LL);
      v17_.v17[0] = *(_QWORD*)(*(_QWORD*)v2 + 8LL);
      v17_.v17[1] = v10;
      v17_.v18 = (const char*)v11;
    }
    if ((v17_.v17[0] & 1) != 0) {
      v12 = v17_.v18;
    }
    else {
      v12 = (char*)v17_.v17 + 1;
    }
    LayoutAccessor_1560070((void*)(&v19_.v19), v8, v12);
    if (v19_.v20 != 0) {
      v13 = std___1___shared_weak_count_lock_alt1(v19_.v20);
      if (v13 != 0) {
        v14 = v19_.v19;
      }
      else {
        v14 = 0;
      }
      if (v19_.v20 != 0) {
        std___1___shared_weak_count___release_weak_alt1(v19_.v20);
      }
      if ((v17_.v17[0] & 1) == 0) {
        goto LABEL_29;
      }
    }
    else {
      v13 = 0;
      v14 = 0;
      if ((v17_.v17[0] & 1) == 0) {
      LABEL_29:
        if (v14 != 0) {
          LayoutAccessor_155e830_alt1(v14, 0);
        }
        if (v13 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
          std___1___shared_weak_count___release_weak_alt1(v13);
        }
        goto LABEL_3;
      }
    }
    if (v17_.v18 != nullptr) {
      v15 = 128;
      if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
        v15 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v15,
                                         (__int64)v17_.v18);
    }
    goto LABEL_29;
  }
LABEL_35:
  while (v3 != v2) {
    v16 = *(_QWORD*)(v3 - 8);
    if (v16 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v16 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v16 + 16LL))(v16);
      std___1___shared_weak_count___release_weak_alt1(v16);
    }
    v3 -= 16;
  }
  a1[1] = v2;
}

__int64 MapChip_1125f00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 result;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;

  if ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)a3 + 184LL))(a3) == 1) {
    v5 = *(_QWORD*)(a2 + 8);
    if (v5 != 0) {
      v6 = *(__int64**)a2;
      v7 = *(_QWORD*)(a2 + 8);
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 16), 1u,
                                memory_order_relaxed);
      v8 = std___1___shared_weak_count_lock_alt2(v7);
      if (v8 != 0) {
        v9 = v8;
        if (v6 != nullptr) {
          v10 = ui_LayoutAccessor_FindPane(v6, (__int64)"MapChip_Object");
          if (v10 != 0) {
            v11 = __dynamic_cast(v10, GameData_212d670[0], GameData_212d678[0],
                                 0);
            if (v11 != 0) {
              Manager_136a920(ui_Manager_instance_ + 1264, v11, 0, 8u,
                              "Battle_MiniMap_Object_Device_Red");
            }
          }
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
          std___1___shared_weak_count___release_weak_alt2(v9);
        }
      }
      std___1___shared_weak_count___release_weak_alt2(v5);
    }
  }
  result = (*(__int64 (**)(__int64))(*(_QWORD*)a3 + 184LL))(a3);
  if ((_BYTE)result == 0) {
    v13 = *(_QWORD*)(a2 + 8);
    if (v13 != 0) {
      v14 = *(__int64**)a2;
      v15 = *(_QWORD*)(a2 + 8);
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v13 + 16), 1u,
                                memory_order_relaxed);
      v16 = std___1___shared_weak_count_lock_alt2(v15);
      if (v16 != 0) {
        v17 = v16;
        if (v14 != nullptr) {
          v18 = ui_LayoutAccessor_FindPane(v14, (__int64)"MapChip_Object");
          if (v18 != 0) {
            v19 = __dynamic_cast(v18, GameData_212d670[0], GameData_212d678[0],
                                 0);
            if (v19 != 0) {
              Manager_136a920(ui_Manager_instance_ + 1264, v19, 0, 8u,
                              "Battle_MiniMap_Object_Device_Blue");
            }
          }
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17);
          std___1___shared_weak_count___release_weak_alt2(v17);
        }
      }
      return std___1___shared_weak_count___release_weak_alt2(v13);
    }
  }
  return result;
}

#pragma GCC visibility pop
