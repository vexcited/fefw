#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_1553220(_QWORD);
__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ProcHelp_Destructor(__int64 a1);
__int64 ProcHelp_DeletingDestructor_alt1(__int64 a1) __asm__(
    "ProcHelp_DeletingDestructor");
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD, _QWORD, _QWORD,
                                               float, float);
__int64 GameHr_1553130(_QWORD);
__int64 GameHr_18a56f0(_QWORD);
__int64 LayoutAccessor_155e830(_QWORD, _QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, float);
__n128 ui_LayoutAccessor_SetPaneVisible(_QWORD, _QWORD, _QWORD);
extern __int64 GameData_212d8a8[4];
extern __int64 game_g_game_setting;
__int64 ProcHelp_18b0790(__int64 a1);
__int64 ProcHelp_18b0bd0(__int64 a1);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
extern __int64* GameData_212d890[2];
_QWORD* ProcHelp_Unknown5(_QWORD* a1);
__int64 GameRoutine_1553220_alt1(__int64 result) __asm__("GameHr_1553220");
__int64 game_ProcInst_Unregister_alt1(__int64 result) __asm__(
    "game_ProcInst_Unregister");
void GameRoutine_658c00_alt1(__int64*) __asm__(
    "_ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_"
    "EEED2B8nn210108Ev");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void ProcHelp_DeletingDestructor(__int64 a1);

extern __int64 GameData_21f1e08;
extern __int64 GameData_21f8020;
extern _UNKNOWN GameData_21f8028;
__attribute__((swiftcall)) void
    _ZN2ui6Layout10GetControlINS_7control7ElementEEENSt3__18weak_ptrIT_EEPN2nn4ui2d4PaneE(
        PSEUDO_X8, _QWORD, _QWORD);
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
extern __int64 as_g_base_frame_counter;
__int64* nn_ui2d_Pane_GetRuntimeTypeInfoStatic();
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 std___1___shared_weak_count_lock_alt2(__int64);
__int64 ProcHelp_18b0920(__int64 a1);

__int64 ProcHelp_Destructor(__int64 a1)
{
  __int64 v2;

  if (*(_BYTE*)(a1 + 196) == 1) {
    GameHr_1553220(*(unsigned int*)(a1 + 192));
    if (*(_BYTE*)(a1 + 196) == 1) {
      *(_BYTE*)(a1 + 196) = 0;
    }
  }
  v2 = *(_QWORD*)(a1 + 168);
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

void ProcHelp_DeletingDestructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;

  if (*(_BYTE*)(a1 + 196) == 1) {
    GameRoutine_1553220_alt1(*(unsigned int*)(a1 + 192));
    if (*(_BYTE*)(a1 + 196) == 1) {
      *(_BYTE*)(a1 + 196) = 0;
    }
  }
  v2 = *(_QWORD*)(a1 + 168);
  if (v2 != 0) {
    std___1___shared_weak_count___release_weak_alt1(v2);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister_alt1(a1);
  GameRoutine_658c00_alt1((__int64*)(a1 + 88));
  v3 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v3 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, a1);
}

_QWORD* ProcHelp_Unknown5(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  _QWORD* result;
  char v7[4];
  struct {
    __int64* v8;
    int v9;
    char gap20_[4];
    __int64 v10;
  } v8_;

  v2 = a1[21];
  if (v2 != 0) {
    v3 = std___1___shared_weak_count_lock_alt1(v2);
    if (v3 != 0) {
      v4 = v3;
      v5 = a1[20];
      if (v5 != 0 &&
          ((*(__int64 (**)(__int64))(*(_QWORD*)v5 + 32LL))(v5) & 1) != 0) {
        ProcHelp_18b0bd0((__int64)a1);
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
        std___1___shared_weak_count___release_weak_alt1(v4);
      }
    }
  }
  result = (_QWORD*)a1[19];
  if (result != nullptr) {
    v8_.v10 = 0;
    v8_.v8 = GameData_212d890[0] + 2;
    v8_.v9 = 1;
    result = X8CALL_X0(
        _QWORD*,
        (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD*, __int64**))(
            *result + 16LL))((void*)v7, result, &v8_.v8));
  }
  a1[19] = 0;
  return result;
}

__int64 ProcHelp_18b0790(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  __int64 result;
  struct {
    __int64 v9;
    char gap8_[4];
  } v9_;
  _BYTE v10[200];

  v2 = *(_QWORD*)(a1 + 168);
  if (v2 != 0) {
    v3 = std___1___shared_weak_count_lock(v2);
    if (v3 != 0) {
      v4 = *(_QWORD*)(a1 + 160);
      v5 = v3;
      if (v4 != 0) {
        GameHr_18a56f0(*(_QWORD*)(a1 + 160));
        if (*(_BYTE*)(game_g_game_setting + 807) == 1 &&
                ((*(_BYTE*)(game_g_game_setting + 804) & 1) != 0 ||
                 *(_BYTE*)(game_g_game_setting + 940) == 1 &&
                     (*(_BYTE*)(game_g_game_setting + 805) & 1) != 0 &&
                     (*(_BYTE*)(game_g_game_setting + 806) & 1) != 0) ||
            *(_BYTE*)(game_g_game_setting + 903) == 1 &&
                ((*(_BYTE*)(game_g_game_setting + 900) & 1) != 0 ||
                 *(_BYTE*)(game_g_game_setting + 940) == 1 &&
                     (*(_BYTE*)(game_g_game_setting + 901) & 1) != 0 &&
                     (*(_BYTE*)(game_g_game_setting + 902) & 1) != 0)) {
          v6 = 0;
          v7 = 1;
        }
        else {
          v6 = 1;
          v7 = 0;
        }
        ui_LayoutAccessor_SetPaneVisible(v4 + 88, "L_Cursor", v6);
        LayoutAccessor_155e830(*(_QWORD*)GameData_212d8a8[0] + 24LL, v7);
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
        std___1___shared_weak_count___release_weak(v5);
      }
    }
  }
  snd_Fade_Fade_10c830(v10, 0.0f);
  snd_play_ff2d0((void*)(&v9_.v9), "SE_SYS_Help_Open", "SE_SYS_Help_Open", v10,
                 0, 65537, 0, 0.0f, 1.0f);
  result = snd_Fade_Destroy_Fade(v10);
  if ((*(_BYTE*)(a1 + 196) & 1) == 0) {
    result = GameHr_1553130(10);
    *(_DWORD*)(a1 + 192) = 10;
    *(_BYTE*)(a1 + 196) = 1;
  }
  return result;
}

__int64 ProcHelp_18b0bd0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  _BYTE* v4;
  __int64 v5;
  __int64 result;
  struct {
    __int64 v7;
    char gap8_[4];
  } v7_;
  _BYTE v8[200];

  v2 = *(_QWORD*)(a1 + 168);
  if (v2 != 0) {
    v3 = std___1___shared_weak_count_lock(v2);
    if (v3 != 0) {
      v4 = *(_BYTE**)(a1 + 160);
      v5 = v3;
      if (v4 != nullptr) {
        (*(void (**)(_QWORD, _QWORD))(*(_QWORD*)v4 + 40LL))(
            *(_QWORD*)(a1 + 160), 0);
        if (v4[1076] == 1) {
          v4[1076] = 0;
        }
        if (v4[1092] == 1) {
          v4[1092] = 0;
        }
        LayoutAccessor_155e830(*(_QWORD*)GameData_212d8a8[0] + 24LL, 0);
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
        std___1___shared_weak_count___release_weak(v5);
      }
    }
  }
  snd_Fade_Fade_10c830(v8, 0.0f);
  snd_play_ff2d0((void*)(&v7_.v7), "SE_SYS_Help_Close", "SE_SYS_Help_Close", v8,
                 0, 65537, 0, 0.0f, 1.0f);
  result = snd_Fade_Destroy_Fade(v8);
  if (*(_BYTE*)(a1 + 196) == 1) {
    result = GameHr_1553220(*(unsigned int*)(a1 + 192));
    if (*(_BYTE*)(a1 + 196) == 1) {
      *(_BYTE*)(a1 + 196) = 0;
    }
  }
  return result;
}

__int64 ProcHelp_18b0920(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 result;
  _QWORD* v4;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64* v9;
  _QWORD* v11;
  _QWORD* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  struct {
    __int64 v21;
    __int64 v22;
  } v21_;

  if ((*(_BYTE*)(a1 + 176) & 1) != 0) {
    return 0;
  }
  if ((*(_BYTE*)(game_g_game_setting + 952) & 2) != 0) {
    return 0;
  }
  v4 = (_QWORD*)GameData_21f1e08;
  if (GameData_21f1e08 == 0 || *(_QWORD*)(GameData_21f1e08 + 168) ==
                                   *(_QWORD*)(GameData_21f1e08 + 176)) {
    return 0;
  }
  result = *(_QWORD*)(GameData_21f1e08 + 224);
  if (result == 0) {
    return result;
  }
  if (*(_QWORD*)(result + 8) == -1) {
    return 0;
  }
  v6 = std___1___shared_weak_count_lock_alt2(result);
  v7 = *(_QWORD*)(v4[27] + 8LL);
  if (v7 != 0) {
    v8 = *(_QWORD*)(v7 + 24);
  }
  else {
    v8 = 0;
  }
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21f8028,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire((__int64)&GameData_21f8028) != 0) {
    GameData_21f8020 = (__int64)nn_ui2d_Pane_GetRuntimeTypeInfoStatic();
    __cxa_guard_release((__int64)&GameData_21f8028);
  }
  if (v8 == 0) {
    goto LABEL_20;
  }
  v9 = (__int64*)(*(__int64 (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
  if (v9 != &GameData_21f8020) {
    do {
      v9 = (__int64*)*v9;
    } while (v9 != &GameData_21f8020 && v9 != nullptr);
    if (v9 == nullptr) {
    LABEL_20:
      v8 = 0;
    }
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    std___1___shared_weak_count___release_weak_alt2(v6);
  }
  if (v8 == 0) {
    return 0;
  }
  v12 = (_QWORD*)v4[21];
  v11 = (_QWORD*)v4[22];
  if (v12 == v11) {
    return 0;
  }
  while (1) {
    v13 = v12[1];
    if (v13 != 0) {
      v14 = std___1___shared_weak_count_lock_alt2(v13);
      if (v14 == 0) {
        goto LABEL_26;
      }
      v15 = v14;
      if (*v12 != 0) {
        _ZN2ui6Layout10GetControlINS_7control7ElementEEENSt3__18weak_ptrIT_EEPN2nn4ui2d4PaneE(
            (void*)(&v21_.v21), *v12, v8);
        if (v21_.v22 != 0) {
          v16 = *(_QWORD*)(v21_.v22 + 8);
          std___1___shared_weak_count___release_weak_alt2(v21_.v22);
          if (v16 != -1) {
            break;
          }
        }
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
        std___1___shared_weak_count___release_weak_alt2(v15);
      }
    }
  LABEL_26:
    v12 += 2;
    result = 0;
    if (v12 == v11) {
      return result;
    }
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
    std___1___shared_weak_count___release_weak_alt2(v15);
  }
  if (*(_BYTE*)(a1 + 178) == 1) {
    if (*(_BYTE*)(a1 + 177) == 1 &&
        (*(_BYTE*)(game_g_game_setting + 952) & 4) != 0) {
      return 0;
    }
  }
  else if ((*(_BYTE*)(game_g_game_setting + 944) & 4) == 0) {
    *(_BYTE*)(a1 + 178) = 1;
  }
  v17 = *(_QWORD*)(a1 + 168);
  if (v17 != 0) {
    v18 = std___1___shared_weak_count_lock_alt2(v17);
    if (v18 != 0) {
      v19 = v18;
      v20 = *(_QWORD*)(a1 + 160);
      if (v20 != 0) {
        (*(void (**)(__int64, float))(*(_QWORD*)v20 + 24LL))(
            v20, *(float*)(as_g_base_frame_counter + 104));
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
        std___1___shared_weak_count___release_weak_alt2(v19);
      }
    }
  }
  return 1;
}

#pragma GCC visibility pop
