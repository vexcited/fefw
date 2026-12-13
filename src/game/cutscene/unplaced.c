#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void
game_cutscene_17ffa60_alt1(__attribute__((swift_indirect_result)) void*,
                           __int64,
                           unsigned __int64) __asm__("game_cutscene_17ffa60");
__int64 Config_bc72a0(_QWORD);
__int64 GameHr_17fab10(_QWORD, long double);
__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
        _QWORD, _QWORD, _QWORD);
__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm_plt(
        _QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameHr_ce68a0(__int64);
__int64 ObjectDissolveModule_f8e6c0(_QWORD);
__int64 Manager_18cf680(_QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_809ba0(_QWORD, float);
__int64 game_809dc0(_QWORD, _QWORD, float);
__int64 game_GameView_Update(_QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 nn_oe_SetCpuBoostMode(_QWORD);
__int64 nn_os_ClearEvent(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__int64 strlen(_QWORD);
extern _DWORD GameData_21d925c[32];
extern _UNKNOWN* GameData_212c2a0;
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN* GameData_212c960;
extern _UNKNOWN GameData_21a55c0;
extern __int128 GameData_21a5580;
extern __int128 GameData_21a5590;
extern __int128 GameData_21a55a0;
extern __int128 GameData_21a55b0;
extern __int64* eft_g_effectSystem_ptr[3];
extern __int64* snd_g_fileIndex_ptr[2];
extern __int64 GameData_21c6978;
extern __int64 GameData_2265ea0;
extern __int64 as_g_base_frame_counter;
extern __int64 eft_g_effectSystem;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_ProcFadeView_instance_;
extern __int64 snd_g_fileIndex;
extern char GameData_21c9699;
extern int GameData_21d92dc;
extern int GameData_21d92e0;
unsigned __int64 game_cutscene_1811fa0(__int64, float, float);
void __attribute__((noreturn)) String_60a1d0(_QWORD);

__attribute__((swiftcall)) void game_cutscene_17ffa60(PSEUDO_X8 x8_, __int64 a1,
                                                      unsigned __int64 a2);
__int64 game_cutscene_17ffbf0(__int64 a1, unsigned __int64 a2);

__attribute__((swiftcall)) void game_cutscene_1800180(PSEUDO_X8 x8_,
                                                      unsigned __int8* a1);
__attribute__((swiftcall)) void game_cutscene_18002e0(PSEUDO_X8 x8_,
                                                      unsigned __int8* a1);
__int64 game_cutscene_181a060_alt1(__int64 a1,
                                   __n128 a2) __asm__("game_cutscene_181a060");
void game_cutscene_181aa10(__int64 a1, char a2);
unsigned __int64 fs_6360e0(__int64, __int64, unsigned __int64, char, int);
unsigned __int64 strlen_alt1(const char*) __asm__("strlen");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 GameHr_a84710(__int64);
__int64 GameHr_a867a0(__int64 result);
__int64 GameRoutine_17fab10_alt1() __asm__("GameHr_17fab10");
__int64
plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
    __int64, const char*,
    unsigned __int64) __asm__("_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_"
                              "9allocatorIcEEE6appendEPKcm_plt");
__int64
plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm_alt1(
    __int64, unsigned __int64, const char*,
    unsigned __int64) __asm__("_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_"
                              "9allocatorIcEEE6insertEmPKcm_plt");
__int64 Manager_18cf680_alt1(__int64) __asm__("Manager_18cf680");
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_809ba0_alt1(__int64, float) __asm__("game_809ba0");
__int64 game_GameView_Update_alt1() __asm__("game_GameView_Update");
__int64 memmove_alt1(__int64, __int64, unsigned __int64) __asm__("memmove");
__int64 nn_os_ClearEvent_alt1(__int64) __asm__("nn_os_ClearEvent");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void Config_bc72a0_alt1(__int64, unsigned int) __asm__("Config_bc72a0");
void GameHr_a86500(__int64*);
void GameHr_ce5aa0(__int64);
void __attribute__((noreturn)) String_60a1d0_alt1() __asm__("String_60a1d0");
void game_cutscene_181a060(__int64 a1);

__attribute__((swiftcall)) void game_cutscene_17ffa60(PSEUDO_X8 x8_, __int64 a1,
                                                      unsigned __int64 a2)
{
  _QWORD* a3 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  char* v6;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  struct {
    _QWORD v17[2];
    char* v18;
  } v17_;
  struct {
    _QWORD v19[2];
    __int64 v20;
  } v19_;

  if (a2 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  if (a2 >= 0x17) {
    if ((a2 | 7) == 0x17) {
      v7 = 26;
    }
    else {
      v7 = (a2 | 7) + 1;
    }
    v6 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                    v7, 16, 0);
    v17_.v17[1] = a2;
    v17_.v18 = v6;
    v17_.v17[0] = v7 | 1;
  }
  else {
    LOBYTE(v17_.v17[0]) = 2 * a2;
    v6 = (char*)v17_.v17 + 1;
    if (a2 == 0) {
      goto LABEL_10;
    }
  }
  memmove_alt1((__int64)v6, a1, a2);
LABEL_10:
  v6[a2] = 0;
  v8 = (_QWORD*)
      plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm_alt1(
          (__int64)v17_.v17, 0, "Contents:/Movie/CutScene/", 0x19u);
  v10 = v8[1];
  v9 = v8[2];
  v19_.v19[0] = *v8;
  v19_.v19[1] = v10;
  v19_.v20 = v9;
  v8[1] = 0;
  v8[2] = 0;
  *v8 = 0;
  v11 = (__int64*)
      plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
          (__int64)v19_.v19, "_tl.bin", 7u);
  v12 = *v11;
  v13 = v11[1];
  *v11 = 0;
  v11[1] = 0;
  *a3 = v12;
  a3[1] = v13;
  v14 = v11[2];
  v11[2] = 0;
  a3[2] = v14;
  if ((v19_.v19[0] & 1) != 0 && v19_.v20 != 0) {
    v15 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v15 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v15, v19_.v20);
  }
  if ((v17_.v17[0] & 1) != 0 && v17_.v18 != nullptr) {
    v16 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v16 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v16, (__int64)v17_.v18);
  }
}

__int64 game_cutscene_17ffbf0(__int64 a1, unsigned __int64 a2)
{
  int v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  struct {
    _QWORD v9[2];
    __int64 v10;
  } v9_;

  game_cutscene_17ffa60((void*)(v9_.v9), a1, a2);
  v2 = v9_.v9[0] & 1;
  v3 = (unsigned __int64)LOBYTE(v9_.v9[0]) >> 1;
  if (v2 != 0) {
    v3 = v9_.v9[1];
  }
  if (v3 == 0) {
    LOBYTE(v4) = 0;
    if (v2 == 0) {
      return v4 & 1;
    }
    goto LABEL_12;
  }
  if (v2 != 0) {
    v4 = v9_.v10;
  }
  else {
    v4 = (__int64)v9_.v9 + 1;
  }
  if (v4 != 0) {
    v5 = *snd_g_fileIndex_ptr[0];
    v6 = strlen_alt1((const char*)v4);
    LOBYTE(v4) = fs_6360e0(v5, v4, v6, 0, 0);
    v2 = v9_.v9[0] & 1;
  }
  if (v2 != 0) {
  LABEL_12:
    if (v9_.v10 != 0) {
      v7 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v7 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v7, v9_.v10);
    }
  }
  return v4 & 1;
}

// Two points come back in v0 and v1, each falling back to the default.

__attribute__((swiftcall)) void game_cutscene_1800180(PSEUDO_X8 x8_,
                                                      unsigned __int8* a1)
{
  _QWORD* a2 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  unsigned __int64 v3;
  bool v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  char v9;
  __int64 v10;
  __int64 v11;
  char* v12;
  char* v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  struct {
    __int64 v19;
    unsigned __int64 v20;
    __int64 v21;
  } v19_;

  v3 = *a1;
  v4 = (v3 & 1) == 0;
  v5 = v3 >> 1;
  if (v4) {
    v6 = v5;
  }
  else {
    v6 = *((_QWORD*)a1 + 1);
  }
  if (v4) {
    v7 = (__int64)(a1 + 1);
  }
  else {
    v7 = *((_QWORD*)a1 + 2);
  }
  v8 = v6 + 16;
  if (v6 + 16 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  if (v8 > 0x16) {
    if ((v8 | 7) == 0x17) {
      v11 = 26;
    }
    else {
      v11 = (v8 | 7) + 1;
    }
    v10 = fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager, v11, 16,
                                              0);
    v19_.v20 = v6 + 16;
    v19_.v21 = v10;
    v19_.v19 = v11 | 1;
    v9 = v11 | 1;
  }
  else {
    v9 = 2 * v8;
    v10 = 0;
    v19_.v20 = 0;
    v19_.v21 = 0;
    v19_.v19 = (unsigned __int8)(2 * v8);
  }
  if ((v9 & 1) != 0) {
    v12 = (char*)v10;
  }
  else {
    v12 = (char*)&v19_.v19 + 1;
  }
  qmemcpy(v12, "Contents:/Movie/", 16);
  if ((v9 & 1) != 0) {
    v13 = (char*)(v10 + 16);
  }
  else {
    v13 = (char*)&v19_.v21 + 1;
  }
  if (v6 != 0) {
    memmove_alt1((__int64)v13, v7, v6);
  }
  v13[v6] = 0;
  v14 = (__int64*)
      plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
          (__int64)&v19_.v19, ".webm", 5u);
  v15 = *v14;
  v16 = v14[1];
  *v14 = 0;
  v14[1] = 0;
  *a2 = v15;
  a2[1] = v16;
  v17 = v14[2];
  v14[2] = 0;
  a2[2] = v17;
  if ((v19_.v19 & 1) != 0 && v19_.v21 != 0) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v18, v19_.v21);
  }
}

__attribute__((swiftcall)) void game_cutscene_18002e0(PSEUDO_X8 x8_,
                                                      unsigned __int8* a1)
{
  _QWORD* a2 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  unsigned __int64 v3;
  bool v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  char v9;
  __int64 v10;
  __int64 v11;
  char* v12;
  char* v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  struct {
    __int64 v19;
    unsigned __int64 v20;
    __int64 v21;
  } v19_;

  v3 = *a1;
  v4 = (v3 & 1) == 0;
  v5 = v3 >> 1;
  if (v4) {
    v6 = v5;
  }
  else {
    v6 = *((_QWORD*)a1 + 1);
  }
  if (v4) {
    v7 = (__int64)(a1 + 1);
  }
  else {
    v7 = *((_QWORD*)a1 + 2);
  }
  v8 = v6 + 16;
  if (v6 + 16 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  if (v8 > 0x16) {
    if ((v8 | 7) == 0x17) {
      v11 = 26;
    }
    else {
      v11 = (v8 | 7) + 1;
    }
    v10 = fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager, v11, 16,
                                              0);
    v19_.v20 = v6 + 16;
    v19_.v21 = v10;
    v19_.v19 = v11 | 1;
    v9 = v11 | 1;
  }
  else {
    v9 = 2 * v8;
    v10 = 0;
    v19_.v20 = 0;
    v19_.v21 = 0;
    v19_.v19 = (unsigned __int8)(2 * v8);
  }
  if ((v9 & 1) != 0) {
    v12 = (char*)v10;
  }
  else {
    v12 = (char*)&v19_.v19 + 1;
  }
  qmemcpy(v12, "Contents:/Movie/", 16);
  if ((v9 & 1) != 0) {
    v13 = (char*)(v10 + 16);
  }
  else {
    v13 = (char*)&v19_.v21 + 1;
  }
  if (v6 != 0) {
    memmove_alt1((__int64)v13, v7, v6);
  }
  v13[v6] = 0;
  v14 = (__int64*)
      plt_ZNSt3_112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_alt1(
          (__int64)&v19_.v19, "F.webm", 6u);
  v15 = *v14;
  v16 = v14[1];
  *v14 = 0;
  v14[1] = 0;
  *a2 = v15;
  a2[1] = v16;
  v17 = v14[2];
  v14[2] = 0;
  a2[2] = v17;
  if ((v19_.v19 & 1) != 0 && v19_.v21 != 0) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v18, v19_.v21);
  }
}

void game_cutscene_181a060(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v1;
  unsigned int v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  __int64* v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int128 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  struct {
    __int64 v28[3];
    char v29;
    char gap25_[3];
    char v30;
    char gap29_[3];
    __int64 v31;
    __int64 v32;
    __int64 v33;
    __int64 v34;
    __int64 v35;
    __int64 v36;
    char v37;
    char gap81_[7];
    __int64 v38;
    __int64 v39;
    __int64 v40;
  } v28_;

  v1 = *(_QWORD*)(a1 + 72);
  if (*(_BYTE*)v1 == 1) {
    v3 = *(_DWORD*)(v1 + 4);
    *(_BYTE*)v1 = 0;
    if (v3 != -1) {
      Config_bc72a0_alt1(eft_g_effectSystem, v3);
    }
    v4 = *(_DWORD*)(v1 + 8);
    if (v4 != -1) {
      Config_bc72a0_alt1(eft_g_effectSystem, v4);
    }
  }
  v5 = *(_QWORD*)(a1 + 64);
  *(_QWORD*)(a1 + 56) = 0;
  *(_QWORD*)(a1 + 64) = 0;
  if (v5 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
    std___1___shared_weak_count___release_weak_alt1(v5);
  }
  v6 = *(_QWORD*)(a1 + 72);
  *(_QWORD*)(a1 + 72) = 0;
  if (v6 != 0) {
    if (*(_BYTE*)v6 == 1) {
      *(_BYTE*)v6 = 0;
      v7 = *(_DWORD*)(v6 + 4);
      v8 = eft_g_effectSystem_ptr[0];
      if (v7 != -1) {
        Config_bc72a0_alt1(*eft_g_effectSystem_ptr[0], v7);
      }
      v9 = *(_DWORD*)(v6 + 8);
      if (v9 != -1) {
        Config_bc72a0_alt1(*v8, v9);
      }
    }
    v10 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v10, v6);
  }
  v11 = *(_QWORD*)(a1 + 48);
  *(_QWORD*)(a1 + 48) = 0;
  if (v11 != 0) {
    GameHr_ce5aa0(v11);
    v12 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v12 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v12, v11);
  }
  if (*(_BYTE*)(a1 + 42) == 1 && game_ProcFadeView_instance_ != 0) {
    v13 = game_ProcFadeView_instance_ +
          ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                 480)
           << 6);
    if (*(float*)(v13 + 172) == *(float*)(v13 + 168)) {
      v14 = COERCE_AS(__typeof__(v14),
                      (*(__n128(**)(unsigned __int64))(*(_QWORD*)(v13 + 160) +
                                                       16LL))(v13 + 160));
    }
    else {
      v14 = *(_OWORD*)(v13 + 208);
    }
    if (*((float*)&v14 + 3) == 0x1.0000000000000p+0f &&
        LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                     (_QWORD*)(*(_QWORD*)(v13 + 160) + 16LL))(
                        v13 + 160, *((float*)&v14 + 3)))
                .n128_f32[3] == 0x1.0000000000000p+0f &&
        game_ProcFadeView_instance_ != 0) {
      game_809ba0_alt1(game_ProcFadeView_instance_, 0x1.0000000000000p+1f);
    }
  }
  if (*(_QWORD*)(a1 + 80) != 0) {
    v28_.v30 = 0;
    memset(v28_.v28, 0, sizeof(v28_.v28));
    v28_.v29 = 0;
    v28_.v31 = 0;
    v28_.v32 = 0;
    v28_.v33 = 0;
    v28_.v34 = 0;
    v28_.v35 = 0;
    v28_.v36 = 0;
    v28_.v38 = 0;
    v28_.v39 = 0;
    v28_.v40 = 0;
    v28_.v37 = 1;
    GameHr_a867a0(a1 + 80);
    GameHr_a86500(v28_.v28);
    *(_QWORD*)(a1 + 80) = 0;
  }
  *(_DWORD*)(as_g_base_frame_counter + 100) = 1065353216;
  GameRoutine_17fab10_alt1();
  Manager_18cf680_alt1(GameData_2265ea0);
  v15 = --GameData_21d92dc;
  GameData_21d92e0 = GameData_21d925c[v15];
  game_GameView_Update_alt1();
  GameHr_a84710(GameData_21c6978);
  if (GameData_21c9699 == 1) {
    nn_oe_SetCpuBoostMode(0);
    v16 = snd_g_fileIndex;
    if (*(_DWORD*)(snd_g_fileIndex + 4736) != 0) {
      *(_DWORD*)(snd_g_fileIndex + 4736) = 0;
      nn_os_ClearEvent_alt1(v16 + 4144);
    }
    v17 = *(_QWORD*)(*(_QWORD*)(GameData_21c6978 + 32) - 8LL);
    GameData_21c9699 = 0;
    *(_BYTE*)(*(_QWORD*)(*(_QWORD*)(v17 + 40) + 16LL) + 48LL) = 1;
  }
  v18 = *(_QWORD*)(a1 + 72);
  *(_QWORD*)(a1 + 72) = 0;
  if (v18 != 0) {
    if (*(_BYTE*)v18 == 1) {
      v19 = *(_DWORD*)(v18 + 4);
      *(_BYTE*)v18 = 0;
      if (v19 != -1) {
        Config_bc72a0_alt1(eft_g_effectSystem, v19);
      }
      v20 = *(_DWORD*)(v18 + 8);
      if (v20 != -1) {
        Config_bc72a0_alt1(eft_g_effectSystem, v20);
      }
    }
    v21 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v21 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v21, v18);
  }
  v22 = *(_QWORD*)(a1 + 64);
  if (v22 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v22 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22);
    std___1___shared_weak_count___release_weak_alt1(v22);
  }
  v23 = *(_QWORD*)(a1 + 48);
  *(_QWORD*)(a1 + 48) = 0;
  if (v23 != 0) {
    GameHr_ce5aa0(v23);
    v24 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v24 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v24, v23);
  }
  v25 = *(_QWORD*)(a1 + 32);
  *(_QWORD*)(a1 + 32) = 0;
  if (v25 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v25 + 8LL))(v25);
  }
  if ((*(_BYTE*)(a1 + 8) & 1) != 0) {
    v26 = *(_QWORD*)(a1 + 24);
    if (v26 != 0) {
      v27 = 128;
      if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
        v27 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v27, v26);
    }
  }
}

void game_cutscene_181aa10(__int64 a1, char a2)
{
  __int64 v3;
  unsigned __int64 v4;
  float v5;
  __int64 v6;
  unsigned __int64 v7;
  __int128 v8;

  v3 = *(_QWORD*)(a1 + 48);
  if ((a2 & 1) != 0) {
    *(_BYTE*)(v3 + 112) = 1;
    game_cutscene_1811fa0(*(_QWORD*)(a1 + 56), -1.0f, 0.0f);
    if (game_ProcFadeView_instance_ != 0) {
      v4 = game_ProcFadeView_instance_ +
           ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                  480)
            << 6);
      if (*(float*)(v4 + 172) == *(float*)(v4 + 168)) {
        game_809ba0(game_ProcFadeView_instance_, 0.0f);
      }
    }
  }
  else {
    v5 = *(float*)(v3 + 104);
    GameHr_ce68a0(v3);
    game_cutscene_1811fa0(*(_QWORD*)(a1 + 56), v5,
                          *(float*)(*(_QWORD*)(a1 + 48) + 104LL));
    v6 = *(_QWORD*)(a1 + 48);
    if (*(float*)(v6 + 104) >= *(float*)(v6 + 24) &&
        (*(_BYTE*)(v6 + 28) & 1) == 0) {
      if (game_ProcFadeView_instance_ != 0) {
        v7 = game_ProcFadeView_instance_ +
             ((unsigned __int64)*(
                  unsigned __int8*)(game_ProcFadeView_instance_ + 480)
              << 6);
        if (*(float*)(v7 + 172) == *(float*)(v7 + 168)) {
          v8 = COERCE_AS(__typeof__(v8),
                         (*(__n128(**)(unsigned __int64))(*(_QWORD*)(v7 + 160) +
                                                          16LL))(v7 + 160));
        }
        else {
          v8 = *(_OWORD*)(v7 + 208);
        }
        if ((*((float*)&v8 + 3) != 1.0f ||
             LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                          (_QWORD*)(*(_QWORD*)(v7 + 160) + 16LL))(
                             v7 + 160, *((float*)&v8 + 3)))
                     .n128_f32[3] != 1.0f) &&
            game_ProcFadeView_instance_ != 0) {
          game_809dc0(game_ProcFadeView_instance_, GameData_212c960, 0.0f);
        }
      }
      *(_DWORD*)(a1 + 4) = 5;
    }
  }
}

#pragma GCC visibility pop
