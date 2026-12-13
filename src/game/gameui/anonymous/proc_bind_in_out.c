#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 (*game_gameui_anonymous_ProcBindInOut_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ProcBindInOut_Destructor(__int64 a1);
__int64 ProcBindInOut_DeletingDestructor(__int64 a1);
__int64 LayoutAccessor_1562680(_QWORD, _QWORD, float);
__int64 ProcInst_657850(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__n128 game_ProcInst_Register(_QWORD);
__n128 std___1___shared_weak_count___release_weak_alt1(_QWORD) __asm__(
    "std___1___shared_weak_count___release_weak");
extern _UNKNOWN GameData_21c6868;
extern __int64 (*game_gameui_anonymous_ProcInOut_vtable[])();
extern __int64 GameData_212c608[2];
extern __int64 GameData_21c67b0;
extern __int64 GameData_21c67b8;
extern __int64 GameData_21c67c0;
extern __int64 GameData_21c67d0;
extern __int64 GameData_21c67e0;
extern __int64 GameData_21c67f0;
extern __int64 GameData_21c67f8;
extern __int64 GameData_21c6800;
extern __int64 GameData_21c6810;
extern __int64 GameData_21c6820;
extern __int64 GameData_21c6830;
extern __int64 GameData_21c6838;
extern __int64 GameData_21c6840;
extern __int64 GameData_21c6850;
extern __int64 GameData_21c6860;
extern char GameData_21c67a8;
extern char GameData_21c67e8;
extern char GameData_21c6828;
extern int GameData_21c67c8;
extern int GameData_21c67d8;
extern int GameData_21c6808;
extern int GameData_21c6818;
extern int GameData_21c6848;
extern int GameData_21c6858;
void ProcBindInOut_1737bc0(__int64 a1, __int64 a2, __int64* a3, __int64 a4,
                           __int64 a5);

__int64 LayoutAccessor_155e830(__int64 result, char);
__attribute__((swiftcall)) void
LayoutAccessor_155ed40(PSEUDO_X8, __int64*, __int64*, __int64, const char*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 Pane_58dee0(__int64 result, __int64);
__int64 Pane_58df60(__int64 result, _QWORD*);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 std___1___shared_weak_count_lock_alt1(__int64);
void ProcBindInOut_1737ed0(__int64* a1, __int64* a2, __int64 a3, __int64** a4,
                           __int64 a5);
bool LayoutAccessor_1563380(__int64*, __int64, char);
__int64 LayoutAccessor_15636c0(__int64 result, __int64, char, float);
float LayoutAccessor_15638b0(__int64*, char*, char);
__int64 ProcBindInOut_Unknown2(__int64 a1);

void ProcBindInOut_1737bc0(__int64 a1, __int64 a2, __int64* a3, __int64 a4,
                           __int64 a5)
{
  __int64 v6;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  _QWORD* v16;
  __int64 v17;
  long double v18;
  __int64 v19;

  v6 = a3[1];
  if (v6 != 0) {
    v11 = std___1___shared_weak_count_lock(v6);
    if (v11 != 0) {
      v12 = *a3;
      if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                           0xFFFFFFFFFFFFFFFFLL) != 0) {
        if (v12 == 0) {
          return;
        }
      }
      else {
        v19 = v11;
        (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
        std___1___shared_weak_count___release_weak_alt1(v19);
        if (v12 == 0) {
          return;
        }
      }
      v13 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 192, 16, 0);
      v15 = *a3;
      v14 = a3[1];
      v16 = (_QWORD*)v13;
      if (v14 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v14 + 16), 1u,
                                  memory_order_relaxed);
      }
      v17 = GameData_212c608[0];
      *(_QWORD*)(v13 + 96) = 0;
      *(_QWORD*)(v13 + 104) = 0;
      *(_QWORD*)(v13 + 112) = 0;
      *(_QWORD*)(v13 + 120) = 0;
      *(_QWORD*)(v13 + 128) = 0;
      *(_WORD*)(v13 + 136) = 0;
      *(_QWORD*)(v13 + 16) = 0;
      *(_QWORD*)(v13 + 24) = "NULL";
      *(_QWORD*)(v13 + 138) = 0;
      *(_QWORD*)(v13 + 144) = 0;
      *(_QWORD*)(v13 + 32) = 0;
      *(_QWORD*)(v13 + 40) = 0;
      *(_QWORD*)(v13 + 48) = 0;
      *(_QWORD*)(v13 + 56) = 0;
      *(_QWORD*)(v13 + 64) = 0;
      *(_QWORD*)(v13 + 72) = 0;
      *(_QWORD*)(v13 + 80) = 0;
      *(_QWORD*)(v13 + 88) = 0;
      *(_QWORD*)v13 = v17 + 16;
      *(_QWORD*)(v13 + 8) = 0;
      *(__n128*)&v18 = game_ProcInst_Register(v13);
      v18 = COERCE_LONG_DOUBLE(
          (unsigned __int128)(unsigned int)(COERCE_UNSIGNED_INT((float)(1.0))));
      v16[19] = a2;
      v16[20] = a5;
      *v16 = game_gameui_anonymous_ProcInOut_vtable;
      LayoutAccessor_1562680(a2, "IO", COERCE_AS(float, v18));
      v16[21] = v15;
      v16[22] = v14;
      *v16 = game_gameui_anonymous_ProcBindInOut_vtable;
      if (v14 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v14 + 16), 1u,
                                  memory_order_relaxed);
        v16[23] = a4;
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21c6868,
                                  memory_order_acquire) &
             1) == 0 &&
            (unsigned int)__cxa_guard_acquire(&GameData_21c6868) != 0) {
          GameData_21c67a8 = 3;
          GameData_21c67d0 = 0;
          GameData_21c67d8 = 0;
          GameData_21c67e0 = 0;
          GameData_21c67b0 = 0;
          GameData_21c67b8 = 0;
          GameData_21c67c0 = 0;
          GameData_21c67c8 = 0;
          GameData_21c6808 = 0;
          GameData_21c6810 = 0;
          GameData_21c6818 = 0;
          GameData_21c6820 = 0;
          GameData_21c6828 = 0;
          GameData_21c6850 = 0;
          GameData_21c6858 = 0;
          GameData_21c6860 = 0;
          GameData_21c6848 = 0;
          GameData_21c6838 = 0;
          GameData_21c6840 = 0;
          GameData_21c6830 = 0;
          GameData_21c67e8 = 14;
          GameData_21c67f0 = 0;
          GameData_21c67f8 = 16;
          GameData_21c6800 = 1;
          __cxa_guard_release(&GameData_21c6868);
        }
        ProcInst_657850(v16, &GameData_21c67a8, "ProcBindInOut", 0, a1);
        std___1___shared_weak_count___release_weak_alt1(v14);
      }
      else {
        v16[23] = a4;
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21c6868,
                                  memory_order_acquire) &
             1) == 0 &&
            (unsigned int)__cxa_guard_acquire(&GameData_21c6868) != 0) {
          GameData_21c67a8 = 3;
          GameData_21c67d0 = 0;
          GameData_21c67d8 = 0;
          GameData_21c67e0 = 0;
          GameData_21c67b0 = 0;
          GameData_21c67b8 = 0;
          GameData_21c67c0 = 0;
          GameData_21c67c8 = 0;
          GameData_21c6808 = 0;
          GameData_21c6810 = 0;
          GameData_21c6818 = 0;
          GameData_21c6820 = 0;
          GameData_21c6828 = 0;
          GameData_21c6850 = 0;
          GameData_21c6858 = 0;
          GameData_21c6860 = 0;
          GameData_21c6848 = 0;
          GameData_21c6838 = 0;
          GameData_21c6840 = 0;
          GameData_21c6830 = 0;
          GameData_21c67e8 = 14;
          GameData_21c67f0 = 0;
          GameData_21c67f8 = 16;
          GameData_21c6800 = 1;
          __cxa_guard_release(&GameData_21c6868);
        }
        ProcInst_657850(v16, &GameData_21c67a8, "ProcBindInOut", 0, a1);
      }
    }
  }
}

__int64 ProcBindInOut_Destructor(__int64 a1)
{
  __int64 v2;

  *(_QWORD*)a1 = game_gameui_anonymous_ProcBindInOut_vtable;
  v2 = *(_QWORD*)(a1 + 176);
  if (v2 != 0) {
    std___1___shared_weak_count___release_weak(v2);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
}

__int64 ProcBindInOut_DeletingDestructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;

  *(_QWORD*)a1 = game_gameui_anonymous_ProcBindInOut_vtable;
  v2 = *(_QWORD*)(a1 + 176);
  if (v2 != 0) {
    std___1___shared_weak_count___release_weak(v2);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
  v3 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v3 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, a1);
}

void ProcBindInOut_1737ed0(__int64* a1, __int64* a2, __int64 a3, __int64** a4,
                           __int64 a5)
{
  __int64 v6;
  __int64 v11;
  const char* v12;
  __int64 v13;
  __int64 v14;
  const char* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24[2];
  bool v25;

  v6 = (__int64)a4[1];
  if (v6 != 0) {
    v11 = std___1___shared_weak_count_lock_alt1(v6);
    if (v11 != 0 && *a4 != nullptr) {
      if ((*(_BYTE*)a3 & 1) != 0) {
        v12 = *(const char**)(a3 + 16);
      }
      else {
        v12 = (const char*)(a3 + 1);
      }
      LayoutAccessor_155ed40((void*)(v24), a2 + 21, *a4, a5, v12);
      v14 = v24[0];
      v13 = v24[1];
      goto LABEL_23;
    }
  }
  else {
    v11 = 0;
  }
  if ((*(_BYTE*)a3 & 1) != 0) {
    v15 = *(const char**)(a3 + 16);
  }
  else {
    v15 = (const char*)(a3 + 1);
  }
  LayoutAccessor_1560070((void*)(v24), a2 + 21, v15);
  v14 = v24[0];
  v13 = v24[1];
  if (v24[1] != 0) {
    v16 = std___1___shared_weak_count_lock_alt1(v24[1]);
    if (v16 != 0) {
      v17 = v16;
      if (v14 != 0) {
        v18 = std___1___shared_weak_count_lock_alt1(*(_QWORD*)(v14 + 8));
        v25 = 1;
        if (v18 != 0) {
          if (*(_QWORD*)v14 != 0) {
            v25 = (*(_BYTE*)(*(_QWORD*)v14 + 24) != 0
                       ? *(_QWORD*)v14 + 152
                       : 0) != *(_QWORD*)(v14 + 16);
          }
          if (atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            v19 = v18;
            (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18);
            std___1___shared_weak_count___release_weak_alt2(v19);
          }
        }
        if (v25) {
          (void)*(volatile __int64*)(*(_QWORD*)(v14 + 8) + 8);
        }
        v20 = a2[34];
        v21 = *(_QWORD*)(*(_QWORD*)(v14 + 16) + 24LL);
        if (*(_QWORD*)(v21 + 24) == v20) {
          Pane_58df60(v20, *(_QWORD**)(*(_QWORD*)(v14 + 16) + 24LL));
          Pane_58dee0(a2[35], v21);
        }
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17);
        std___1___shared_weak_count___release_weak_alt2(v17);
      }
    }
  }
  if (v11 == 0) {
  LABEL_24:
    if (v13 != 0) {
      goto LABEL_25;
    }
  LABEL_30:
    *a1 = 0;
    a1[1] = 0;
    return;
  }
LABEL_23:
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    goto LABEL_24;
  }
  (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
  std___1___shared_weak_count___release_weak_alt2(v11);
  if (v13 == 0) {
    goto LABEL_30;
  }
LABEL_25:
  v22 = std___1___shared_weak_count_lock_alt1(v13);
  if (v22 != 0) {
    v23 = v22;
    if (v14 != 0) {
      LayoutAccessor_155e830(v14, 1);
      *a1 = v14;
      a1[1] = v23;
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v23 + 16), 1u,
                                memory_order_relaxed);
      if (atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
        std___1___shared_weak_count___release_weak_alt2(v23);
      }
      goto LABEL_34;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v22 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22);
      std___1___shared_weak_count___release_weak_alt2(v23);
    }
  }
  *a1 = 0;
  a1[1] = 0;
LABEL_34:
  std___1___shared_weak_count___release_weak_alt2(v13);
}

__int64 ProcBindInOut_Unknown2(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  _QWORD* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  char v10;
  __int64 v11;
  __int64* v12;
  float v13;
  __int64 result;
  __int64* v15;
  __int64 v16;
  __int64* v17;
  __int64 v18;
  __int64 v19;
  unsigned __int8* v20;
  unsigned int v21;
  bool v22;
  int v23;
  struct {
    __int64 v25;
    __int64 v26;
  } v25_;

  v2 = *(_QWORD*)(a1 + 176);
  if (v2 == 0) {
    goto LABEL_17;
  }
  v3 = std___1___shared_weak_count_lock_alt1(v2);
  if (v3 == 0) {
    goto LABEL_17;
  }
  v4 = v3;
  if (*(_QWORD*)(a1 + 168) == 0) {
    if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
      std___1___shared_weak_count___release_weak_alt2(v4);
    }
    goto LABEL_17;
  }
  v5 = std___1___shared_weak_count_lock_alt1(*(_QWORD*)(a1 + 176));
  v6 = *(_QWORD**)(a1 + 168);
  v7 = v5;
  v8 = v6[1];
  if (v8 != 0 && (v9 = std___1___shared_weak_count_lock_alt1(v8)) != 0) {
    v10 = *(_BYTE*)(*v6 + 2368LL);
    if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      v11 = v9;
      (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
      std___1___shared_weak_count___release_weak_alt2(v11);
    }
  }
  else {
    v10 = (*(_UNKNOWN*)0x940LL);
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
    std___1___shared_weak_count___release_weak_alt2(v7);
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
    std___1___shared_weak_count___release_weak_alt2(v4);
  }
  if ((v10 & 1) == 0) {
  LABEL_17:
    v12 = *(__int64**)(a1 + 152);
    v13 = LayoutAccessor_15638b0(v12, "IO", 0);
    LayoutAccessor_15636c0((__int64)v12, (__int64)"IO", 0, v13);
  }
  result = ((__int64 (*)(__int64*, __int64, char))LayoutAccessor_1563380)(
      *(__int64**)(a1 + 152), (__int64)"IO", 0);
  if ((result & 1) != 0) {
    v15 = *(__int64**)(a1 + 152);
    v16 = *(_QWORD*)(a1 + 160);
    v17 = *(__int64**)(a1 + 184);
    v18 = std___1___shared_weak_count_lock_alt1(v15[1]);
    if (v18 != 0) {
      // An expired weak owner reads the use count again, the load is dead.
      __int64 wk1_o = *(__int64*)(__int64)(v15);
      int wk1_f =
          wk1_o != 0 ? (*(unsigned char*)(wk1_o + 24) != 0 ? wk1_o + 152 : 0) !=
                           *(__int64*)((__int64)(v15) + 16)
                     : 1;
      if (atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        v19 = v18;
        (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18);
        std___1___shared_weak_count___release_weak_alt2(v19);
      }
      if (wk1_f == 0) {
        goto WK1_SKIP;
      }
    }
    (void)*(volatile __int64*)(*(__int64*)((__int64)(v15) + 8) + 8);
  WK1_SKIP:;
    LayoutAccessor_155ed40((void*)(&v25_.v25), v15, v17, v16,
                           (const char*)(*(_QWORD*)(v15[2] + 24) + 176LL));
    result = v25_.v26;
    if (v25_.v26 != 0) {
      result = std___1___shared_weak_count___release_weak_alt2(v25_.v26);
    }
    v20 = *(unsigned __int8**)(a1 + 16);
    if (v20 != nullptr) {
      v21 = *v20;
      v22 = v21 > 0x10;
      v23 = (1 << v21) & 0x1CE00;
      if (!v22 & v23 != 0) {
        *(_WORD*)(a1 + 136) |= 0x80u;
      }
    }
    *(_WORD*)(a1 + 136) |= 8u;
  }
  return result;
}

#pragma GCC visibility pop
